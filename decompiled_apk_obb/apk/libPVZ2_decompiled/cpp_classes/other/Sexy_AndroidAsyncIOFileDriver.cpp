// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AndroidAsyncIOFileDriver | VTable: 0x24e4518 (48 virtual slots) | type_info 0x24e46c0
// C++ name: Sexy::AndroidAsyncIOFileDriver
// Inheritance (RTTI primary bases): Sexy::AndroidAsyncIOFileDriver -> Sexy::IFileDriver
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AndroidAsyncIOFileDriver : public Sexy_IFileDriver {
public:
    // Member Fields (16 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    uint8_t u8_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int32_t i32_f8; // +0xf8
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108
    int64_t ptr_110; // +0x110

    // vtable[0] @ 0x1689dec (392 bytes, 98 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_Sexy_AndroidAsyncIOFileDriver;
        x8 = 1;
        x20 = (int64_t)((this + 0xf4));
        loc_1689e20:
        x9 = (int64_t)(*(int32_t*)(x20));
        do {
            uint32_t excl_3_1 = *(volatile uint32_t*)(x20);
            if (((int32_t)(excl_3_1)) != ((int32_t)x9)) goto loc_1689e1c;
            *(volatile uint32_t*)(x20) = ((int32_t)x8);
        } while (0 != 0);
        if (((int32_t)(this->i32_f8)) != 0) {
            loc_1689e40: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != 0) {
                usleep@plt(100000);
                goto loc_1689e40;
            }
        }
        if (this->ptr_110 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_108)) + 0x8) = *(int64_t*)((char*)(this->ptr_100) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_100) + 0x8)) = *(int64_t*)(this->ptr_108);
            this->ptr_110 = 0;
            x0 = (int64_t)(this->ptr_108);
            x20 = (int64_t)((this + 256));
            if (x0 != x20) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x20);
            }
        }
        pthread_cond_destroy@plt((this + 192));
        pthread_mutex_destroy@plt((this + 152));
        auto call_11_3 = pthread_mutex_destroy@plt((this + 112));
        x0 = (int64_t)(call_11_3);
        if (((this->u8_58) & 1) == 0) {
            if (((this->u8_40) & 1) != 0) goto loc_1689ef4;
            loc_1689ec4: // loop header
            if (((this->u8_28) & 1) != 0) goto loc_1689f04;
            loc_1689ecc: // loop header
            if (((this->u8_10) & 1) != 0) goto loc_1689f14;
            loc_1689ed4: // loop header
            return x0;
        }
        auto call_16_1 = operator_delete@plt(this->ptr_68);
        x0 = (int64_t)(call_16_1);
        if (((this->u8_40) & 1) == 0) goto loc_1689ec4;
        loc_1689ef4:
        auto call_17_1 = operator_delete@plt(this->ptr_50);
        x0 = (int64_t)(call_17_1);
        if (((this->u8_28) & 1) == 0) goto loc_1689ecc;
        loc_1689f04:
        auto call_18_1 = operator_delete@plt(this->ptr_38);
        x0 = (int64_t)(call_18_1);
        if (((this->u8_10) & 1) == 0) goto loc_1689ed4;
        loc_1689f14:
        return operator_delete@plt(this->ptr_20);
        loc_1689e1c: // loop header
        goto loc_1689e20;
        // 0x1689dec..0x1689f74: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1689fd4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_AndroidAsyncIOFileDriver_vfunc_0_0x1689dec(this);
        return operator_delete@plt(this);
        // 0x1689fd4..0x1689ff8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1689ff8 (516 bytes, 129 instructions)
    // strings: ["ASSET:"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->ptr_8 = arg1;
        auto call_0_1 = strlen@plt(0x1c5bc30);
        sub_5afa28((this + 40), 0x1c5bc30, call_0_1);
        sub_166b3c0(*(int64_t*)((char*)(this->ptr_8) + 0x10), /* sret_x8= */ sp);
        x20 = (int64_t)((this + 0x10));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            this->vtable = 0;
        } else {
            *(uint8_t*)(this->ptr_20) = 0;
            this->ptr_18 = 0;
        }
        sub_5c4644(this, 0);
        this->vtable = *(__int128*)(&local_0);
        this->ptr_10 = local_10;
        x9 = (int64_t)(this->vtable);
        if (((x9) & 1) == 0) {
            x8 = (int64_t)((this + 1));
            x9 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x8 = (int64_t)(this->ptr_20);
            x9 = (int64_t)(this->ptr_18);
        }
        if (((int32_t)(*(uint8_t*)((char*)((x8 + x9)) - 0x1))) != 47) {
            sub_6363d8(this, 47);
        }
        sub_166b510(*(int64_t*)((char*)(this->ptr_8) + 0x10), /* sret_x8= */ sp);
        x20 = (int64_t)((this + 0x40));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(this->ptr_50) = 0;
            this->ptr_48 = 0;
        }
        sub_5c4644(x20, 0);
        *(__int128*)(x20) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        x9 = (int64_t)(*(uint8_t*)(x20));
        if (((x9) & 1) == 0) {
            x8 = (int64_t)((x20 + 1));
            x9 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x8 = (int64_t)(this->ptr_50);
            x9 = (int64_t)(this->ptr_48);
        }
        if (((int32_t)(*(uint8_t*)((char*)((x8 + x9)) - 0x1))) != 47) {
            sub_6363d8(x20, 47);
        }
        sub_166b660(*(int64_t*)((char*)(this->ptr_8) + 0x10), /* sret_x8= */ sp);
        x20 = (int64_t)((this + 0x58));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(this->ptr_68) = 0;
            this->ptr_60 = 0;
        }
        sub_5c4644(x20, 0);
        *(__int128*)(x20) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        x9 = (int64_t)(*(uint8_t*)(x20));
        if (((x9) & 1) == 0) {
            x8 = (int64_t)((x20 + 1));
            x9 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x8 = (int64_t)(this->ptr_68);
            x9 = (int64_t)(this->ptr_60);
        }
        if (((int32_t)(*(uint8_t*)((char*)((x8 + x9)) - 0x1))) != 47) {
            sub_6363d8(x20, 47);
        }
        return 1;
        // 0x1689ff8..0x168a1fc: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x168a1fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x168a1fc..0x168a200: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16893c4 (272 bytes, 68 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        strcpy@plt(&local_8, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x8 = 47;
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(&local_8);
        loc_1689418:
        x9 = (int64_t)(*(uint8_t*)(x20));
        if (((int32_t)(x9)) != 92) {
            if (((int32_t)x9) != 0) goto loc_1689414;
            goto loc_1689434;
        }
        *(uint8_t*)(x20) = ((int32_t)x8);
        goto loc_1689414;
        loc_1689414: // loop header
        x20 = (int64_t)((x20 + 1));
        goto loc_1689418;
        loc_1689434:
        *(int64_t*)(x19) = 0;
        *(int64_t*)((char*)(x19) + 0x8) = 0;
        *(int64_t*)((char*)(x19) + 0x10) = 0;
        auto call_6_1 = strlen@plt(&local_8);
        x0 = (int64_t)(call_6_1);
        x20 = (int64_t)(call_6_1);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(x19) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((x19 + 0x1));
                if (x20 != 0) goto loc_1689488;
                goto loc_1689498;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x8) = x20;
            *(int64_t*)((char*)(x19) + 0x10) = call_10_1;
            *(int64_t*)(x19) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_10_1);
            loc_1689488:
            auto call_11_1 = memcpy@plt(x19, &local_8, x20);
            x0 = (int64_t)(call_11_1);
            loc_1689498:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            return x0;
        }
        throw_length_error_0x5ac64c(x19);
        // 0x16893c4..0x16894d4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x168be24 (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf760(arg1, 0, /* sret_x8= */ &local_8);
        this->vfunc_4(&local_8, /* sret_x8= */ &local_20) /* Sexy::AndroidAsyncIOFileDriver::vfunc_4 */;
        auto call_0_3 = sub_14cf60c(&local_20, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_3);
        if (((local_20) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x168be24..0x168bf14: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[6] @ 0x168a714 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x10));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x10)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_168a7bc;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_168a798;
                goto loc_168a7a8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_168a798:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_168a7a8:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_168a7bc:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x168a714..0x168a7c4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x168a89c (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x28));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x28)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_168a944;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_168a920;
                goto loc_168a930;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_168a920:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_168a930:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_168a944:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x168a89c..0x168a94c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x168a200 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x10));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x10)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_168a2a8;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_168a284;
                goto loc_168a294;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_168a284:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_168a294:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_168a2a8:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x168a200..0x168a2b0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x168a2b0 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(sret_x8);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c5bc1c
                case 0: goto loc_168a2d0;
                case 1: goto loc_168a2e8;
                case 2: goto loc_168a2f4;
                case 3: goto loc_168a300;
                case 4: goto loc_168a30c;
                default: goto loc_168a2dc;
            }
            loc_168a2d0:
            return x0->vfunc_10();
        }
        loc_168a2dc:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        return x0;
        loc_168a2e8:
        return x0->vfunc_11();
        loc_168a2f4:
        return x0->vfunc_12();
        loc_168a300:
        return x0->vfunc_13();
        loc_168a30c:
        return x0->vfunc_14();
        // 0x168a2b0..0x168a318: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x168a318 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x10));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x10)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_168a3c0;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_168a39c;
                goto loc_168a3ac;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_168a39c:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_168a3ac:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_168a3c0:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x168a318..0x168a3c8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x168a3c8 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x28));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x28)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_168a470;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_168a44c;
                goto loc_168a45c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_168a44c:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_168a45c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_168a470:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x168a3c8..0x168a478: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x168a478 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x40));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x40)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_168a520;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_168a4fc;
                goto loc_168a50c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_168a4fc:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_168a50c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_168a520:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x168a478..0x168a528: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x168a528 (16 bytes, 4 instructions)
    // strings: ["No_Backup/"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_66f5bc((this + 88), "No_Backup/");
        // 0x168a528..0x168a538: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x168a538 (16 bytes, 4 instructions)
    // strings: ["Backup/"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_66f5bc((this + 88), "Backup/");
        // 0x168a538..0x168a548: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x168a548 (460 bytes, 115 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        this->vfunc_7(/* sret_x8= */ sp) /* Sexy::AndroidAsyncIOFileDriver::vfunc_7 */;
        sub_14d50c4(sp, /* sret_x8= */ &local_18);
        sub_14d4ea4(&local_18, 1, /* sret_x8= */ &local_30);
        x20 = (int64_t)(arg1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(local_40);
        x21 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x22 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
        x25 = (int64_t)(local_30);
        x26 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (x21 != 0) {
            int64_t prev_x8_5 = x8;
            x8 = (int64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg1) + 0x8)));
            x27 = (int64_t)((x26 + (((((int32_t)prev_x8_5) & 1) == 0) ? ((uint64_t)(prev_x8_5) >> 1) : *(int64_t*)((char*)(arg1) + 0x8))));
            if (x8 >= x21) {
                x0 = (int64_t)(x26);
                x20 = (int64_t)(*(uint8_t*)(x22));
                loc_168a61c: // loop header
                if (((x8 - x21) + 1) != 0) {
                    auto call_8_1 = memchr@plt(x0, ((int32_t)x20));
                    x23 = (int64_t)(call_8_1);
                    if (x23 != 0) {
                        auto call_9_1 = memcmp@plt(x23, x22, x21);
                        if (((int32_t)(call_9_1)) == 0) goto loc_168a660;
                        x0 = (int64_t)((x23 + 1));
                        x8 = (int64_t)((x27 - (x23 + 1)));
                        if ((x27 - x0) >= x21) goto loc_168a61c;
                    }
                }
            }
            x23 = (int64_t)(x27);
            loc_168a660:
            x20 = (int64_t)((((int32_t)(((x23 - x26) != -1))) & ((int32_t)((x23 != x27)))));
            if ((((int32_t)x25) & 1) != 0) {
                loc_168a67c: // loop header
                operator_delete@plt(x19);
            }
            loc_168a684: // loop header
            return ((int32_t)x20);
        }
        x20 = 1;
        if ((((int32_t)x25) & 1) != 0) goto loc_168a67c;
        goto loc_168a684;
        // 0x168a548..0x168a714: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // vtable[16] @ 0x168a7c4 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        getcwd@plt(&local_8, 0x1000);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto call_0_2 = strlen@plt(&local_8);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(call_0_2);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_168a850;
                goto loc_168a860;
            }
            auto call_4_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_4_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_4_1);
            loc_168a850:
            auto call_5_1 = memcpy@plt(x19, &local_8, x20);
            x0 = (int64_t)(call_5_1);
            loc_168a860:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x168a7c4..0x168a89c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x168a984 (360 bytes, 90 instructions)
    // strings: ["ASSET:"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_80 = 0, local_90 = 0;
        this->vfunc_4(/* sret_x8= */ &local_80) /* Sexy::AndroidAsyncIOFileDriver::vfunc_4 */;
        auto call_0_2 = strncmp@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), 0x1c5bc30, 6);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(&local_80);
        if (((int32_t)(call_0_2)) != 0) {
            auto call_1_1 = stat@plt(((((local_80) & 1) == 0) ? (x21 | 1) : local_90), sp);
            if (((int32_t)(call_1_1)) != 0) goto loc_168aab8;
            if (((int32_t)(arg1)) != -1) goto loc_168aa28;
            goto loc_168aab8;
        }
        auto call_4_1 = sub_166b7b0(arg1);
        x20 = (int64_t)(call_4_1);
        if (((int32_t)(x20)) != -1) {
            loc_168aa28:
            auto v5_1 = (((int32_t)(((((int32_t)x20) < 0) ? ((int32_t)((((int32_t)x20) + 2047))) : ((int32_t)x20)))) & 0xfffff800);
            auto call_5_2 = malloc@plt(((int32_t)((((int32_t)((((int32_t)x20) + 2048))) - ((int32_t)((((int32_t)x20) - ((int32_t)(v5_1)))))))));
            x8 = (int64_t)(call_5_2);
            x21 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x20) + 2048))) - ((int32_t)((((int32_t)x20) - ((int32_t)(v5_1)))))))));
            if (x8 != 0) {
                auto vcall_6_1 = this->vfunc_47(&local_80, x8, x21, ((int32_t)(x20)), 1) /* Sexy::AndroidAsyncIOFileDriver::vfunc_47 */;
                x19 = (int64_t)(vcall_6_1);
                if (((local_80) & 1) != 0) {
                    loc_168aa88: // loop header
                    operator_delete@plt(local_90);
                }
                loc_168aa90: // loop header
                return x19;
            }
        }
        loc_168aab8:
        x19 = 0;
        if (((local_80) & 1) != 0) goto loc_168aa88;
        goto loc_168aa90;
        // 0x168a984..0x168aaec: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[18] @ 0x168bf14 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf760(arg1, 0, /* sret_x8= */ sp);
        auto vcall_0_2 = this->vfunc_17(sp) /* Sexy::AndroidAsyncIOFileDriver::vfunc_17 */;
        x19 = (int64_t)(vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x168bf14..0x168bfb8: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[19] @ 0x168ac7c (356 bytes, 89 instructions)
    // strings: ["ASSET:"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x24 = 0;
        int64_t local_30 = 0, local_80 = 0, local_90 = 0;
        this->vfunc_4(/* sret_x8= */ &local_80) /* Sexy::AndroidAsyncIOFileDriver::vfunc_4 */;
        auto call_0_2 = strncmp@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), 0x1c5bc30, 6);
        x19 = (int64_t)(arg3);
        x24 = (int64_t)(&local_80);
        if (((int32_t)(call_0_2)) != 0) {
            auto call_1_1 = stat@plt(((((local_80) & 1) == 0) ? (x24 | 1) : local_90), sp);
            if (((int32_t)(call_1_1)) != 0) goto loc_168ad50;
            x0 = (int64_t)(local_30);
            if (((int32_t)(x0)) != -1) goto loc_168ad28;
            goto loc_168ad50;
        }
        auto call_4_1 = sub_166b7b0(arg1);
        x0 = (int64_t)(call_4_1);
        if (((int32_t)(x0)) != -1) {
            loc_168ad28:
            auto v5_1 = (((int32_t)x0) - ((int32_t)((((int32_t)(((((int32_t)x0) < 0) ? ((int32_t)((((int32_t)x0) + 2047))) : ((int32_t)x0)))) & 0xfffff800))));
            if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)x0) + 2048))) - ((int32_t)(v5_1)))))) <= (uint64_t)(arg3)) goto loc_168ad90;
        }
        loc_168ad50:
        x19 = 0;
        loc_168ad54: // loop header
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        return x19;
        loc_168ad90:
        auto vcall_11_1 = this->vfunc_47(&local_80, arg2, arg3, ((int32_t)(x0)), 0) /* Sexy::AndroidAsyncIOFileDriver::vfunc_47 */;
        x19 = (int64_t)(vcall_11_1);
        goto loc_168ad54;
        // 0x168ac7c..0x168ade0: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[20] @ 0x168bfb8 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf760(arg1, 0, /* sret_x8= */ sp);
        auto vcall_0_2 = this->vfunc_19(sp, arg2, arg3) /* Sexy::AndroidAsyncIOFileDriver::vfunc_19 */;
        x19 = (int64_t)(vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x168bfb8..0x168c074: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[21] @ 0x168aaec (400 bytes, 100 instructions)
    // strings: ["ASSET:"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_30 = 0, local_80 = 0, local_90 = 0;
        this->vfunc_4(/* sret_x8= */ &local_80) /* Sexy::AndroidAsyncIOFileDriver::vfunc_4 */;
        auto call_0_2 = strncmp@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), 0x1c5bc30, 6);
        x20 = (int64_t)(&local_80);
        if (((int32_t)(call_0_2)) != 0) {
            auto call_1_1 = stat@plt(((((local_80) & 1) == 0) ? (x20 | 1) : local_90), sp);
            if (((int32_t)(call_1_1)) != 0) goto loc_168ac08;
            if (((int32_t)(local_30)) != -1) goto loc_168ab8c;
            goto loc_168ac08;
        }
        auto call_4_1 = sub_166b7b0(arg1);
        if (((int32_t)(call_4_1)) != -1) {
            loc_168ab8c:
            auto call_5_1 = operator_new@plt(120);
            auto vcall_5_2 = this->vfunc_26(arg1) /* Sexy::AndroidAsyncIOFileDriver::vfunc_26 */;
            *(uint8_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(uint16_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x58) = this;
            *(int32_t*)((char*)(call_5_1) + 0x70) = 0;
            *(uint8_t*)((char*)(call_5_1) + 0x6c) = 0;
            *(uint8_t*)((char*)(call_5_1) + 0x60) = 1;
            *(int64_t*)(call_5_1) = &vtable_Sexy_AndroidAsyncIOFile;
            *(int64_t*)((char*)(call_5_1) + 0x64) = 0;
            auto call_5_3 = sub_1689570(call_5_1, &local_80, vcall_5_2);
            x20 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_168ac0c;
            *(uint8_t*)((char*)(x20) + 0x21) = 1;
            if (((local_80) & 1) != 0) goto loc_168ac14;
            goto loc_168ac1c;
        }
        loc_168ac08:
        x20 = 0;
        loc_168ac0c:
        if (((local_80) & 1) != 0) {
            loc_168ac14:
            operator_delete@plt(local_90);
        }
        loc_168ac1c:
        return x20;
        // 0x168aaec..0x168ac7c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[22] @ 0x168c074 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf760(arg1, 0, /* sret_x8= */ sp);
        auto vcall_0_2 = this->vfunc_21(sp) /* Sexy::AndroidAsyncIOFileDriver::vfunc_21 */;
        x19 = (int64_t)(vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x168c074..0x168c118: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[23] @ 0x168c118 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x168c118..0x168c120: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x168c120 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x168c120..0x168c128: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x168c128 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf760(arg1, 0, /* sret_x8= */ sp);
        auto vcall_0_2 = this->vfunc_24(sp) /* Sexy::AndroidAsyncIOFileDriver::vfunc_24 */;
        x19 = (int64_t)(vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x168c128..0x168c1cc: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[26] @ 0x168ae9c (244 bytes, 61 instructions)
    // strings: ["ASSET:"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_30 = 0, local_80 = 0, local_90 = 0;
        this->vfunc_4(/* sret_x8= */ &local_80) /* Sexy::AndroidAsyncIOFileDriver::vfunc_4 */;
        auto call_0_2 = strncmp@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), 0x1c5bc30, 6);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(&local_80);
        if (((int32_t)(call_0_2)) != 0) {
            auto call_1_1 = stat@plt(((((local_80) & 1) == 0) ? (x21 | 1) : local_90), sp);
            x19 = (int64_t)(((((int32_t)(call_1_1)) == 0) ? local_30 : 0));
            if (((local_80) & 1) != 0) goto loc_168af40;
            goto loc_168af48;
        }
        auto call_3_1 = sub_166b7b0(arg1);
        x19 = (int64_t)(call_3_1);
        if (((local_80) & 1) != 0) {
            loc_168af40:
            operator_delete@plt(local_90);
        }
        loc_168af48:
        return x19;
        // 0x168ae9c..0x168af90: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[27] @ 0x168c1cc (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf760(arg1, 0, /* sret_x8= */ sp);
        auto vcall_0_2 = this->vfunc_26(sp) /* Sexy::AndroidAsyncIOFileDriver::vfunc_26 */;
        x19 = (int64_t)(vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x168c1cc..0x168c270: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[28] @ 0x168af90 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_60 = 0;
        this->vfunc_4(/* sret_x8= */ sp) /* Sexy::AndroidAsyncIOFileDriver::vfunc_4 */;
        auto call_0_2 = stat@plt(((((local_0) & 1) == 0) ? (sp | 1) : local_10), &local_18);
        x19 = (int64_t)(((((int32_t)(call_0_2)) == 0) ? local_60 : 0));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x168af90..0x168b020: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x168c270 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf760(arg1, 0, /* sret_x8= */ sp);
        auto vcall_0_2 = this->vfunc_28(sp) /* Sexy::AndroidAsyncIOFileDriver::vfunc_28 */;
        x19 = (int64_t)(vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x168c270..0x168c314: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[30] @ 0x168b020 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_70 = 0;
        this->vfunc_4(/* sret_x8= */ sp) /* Sexy::AndroidAsyncIOFileDriver::vfunc_4 */;
        auto call_0_2 = stat@plt(((((local_0) & 1) == 0) ? (sp | 1) : local_10), &local_18);
        x19 = (int64_t)(((((int32_t)(call_0_2)) == 0) ? local_70 : 0));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x168b020..0x168b0b0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x168c314 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf760(arg1, 0, /* sret_x8= */ sp);
        auto vcall_0_2 = this->vfunc_30(sp) /* Sexy::AndroidAsyncIOFileDriver::vfunc_30 */;
        x19 = (int64_t)(vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x168c314..0x168c3b8: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[32] @ 0x168b0b0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_30() /* Sexy::AndroidAsyncIOFileDriver::vfunc_30 */;
        // 0x168b0b0..0x168b0bc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x168c3b8 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf760(arg1, 0, /* sret_x8= */ sp);
        auto vcall_0_2 = this->vfunc_32(sp) /* Sexy::AndroidAsyncIOFileDriver::vfunc_32 */;
        x19 = (int64_t)(vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x168c3b8..0x168c45c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[34] @ 0x168b0bc (284 bytes, 71 instructions)
    // strings: ["ASSET:"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        int64_t local_10 = 0, local_80 = 0, local_90 = 0;
        this->vfunc_4(/* sret_x8= */ &local_80) /* Sexy::AndroidAsyncIOFileDriver::vfunc_4 */;
        auto call_0_2 = strncmp@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), 0x1c5bc30, 6);
        x19 = (int64_t)(arg2);
        x22 = (int64_t)(&local_80);
        if (((int32_t)(call_0_2)) != 0) {
            auto call_1_1 = stat@plt(((((local_80) & 1) == 0) ? (x22 | 1) : local_90), sp);
            if (((int32_t)(call_1_1)) != 0) goto loc_168b17c;
            if (arg2 == 0) goto loc_168b16c;
            *(uint8_t*)(arg2) = ((int32_t)((((int32_t)((((int32_t)(local_10)) & 0xf000))) == 16384)));
            goto loc_168b16c;
        }
        auto call_4_1 = sub_166b7b0(arg1);
        if ((((int32_t)(call_4_1)) & (1ULL << 31)) == 0) {
            if (arg2 != 0) {
                *(uint8_t*)(arg2) = 0;
            }
            loc_168b16c:
            x19 = 1;
            if (((local_80) & 1) == 0) goto loc_168b190;
            goto loc_168b188;
        }
        loc_168b17c:
        x19 = 0;
        if (((local_80) & 1) != 0) {
            loc_168b188:
            operator_delete@plt(local_90);
        }
        loc_168b190:
        return ((int32_t)x19);
        // 0x168b0bc..0x168b1d8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[35] @ 0x168c45c (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf760(arg1, 0, /* sret_x8= */ sp);
        auto vcall_0_2 = this->vfunc_34(sp, arg2) /* Sexy::AndroidAsyncIOFileDriver::vfunc_34 */;
        x19 = (int64_t)(((int32_t)(vcall_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x168c45c..0x168c508: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[36] @ 0x168b1d8 (700 bytes, 175 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        this->vfunc_4(/* sret_x8= */ &local_40) /* Sexy::AndroidAsyncIOFileDriver::vfunc_4 */;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        if (((local_40) & 1) == 0) {
            local_30 = (int64_t)(local_50);
            *(__int128*)(&local_20) = *(__int128*)(&local_40);
        } else {
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_168b438;
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_168b288;
                goto loc_168b298;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_168b288:
            memcpy@plt(x21, x20, x19);
            loc_168b298:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        x19 = 0;
        x24 = (int64_t)((&local_20 | 1));
        x25 = (int64_t)((&local_8 | 1));
        loc_168b2bc: // loop header
        bool cond_11 = ((uint64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28)) <= (uint64_t)(((int32_t)(x19))));
        x8 = (int64_t)(local_20);
        x9 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        x10 = (int64_t)(((int32_t)(x19)));
        x19 = (int64_t)(((((local_20) & 1) == 0) ? x24 : local_30));
        if (!cond_11) {
            x11 = (int64_t)((x19 + x9));
            do {
                x12 = (int64_t)(*(uint8_t*)((char*)(x19) + x10));
                if (((int32_t)(x12)) == 92) goto loc_168b31c;
                if (((int32_t)x12) == 47) goto loc_168b31c;
                x10 = (int64_t)((x10 + 1));
            } while (x9 != x10);
            x10 = (int64_t)(x11);
            goto loc_168b320;
        }
        x26 = 0xffffffffffffffff;
        if (x26 == -1) {
        } else {
            loc_168b334:
            local_8 = 0;
            local_18 = 0;
            x20 = (int64_t)((((uint64_t)(x9) < (uint64_t)(((int32_t)(x26)))) ? x9 : ((int32_t)(x26))));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_168b42c;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)(x25);
                if (x20 != 0) goto loc_168b390;
                goto loc_168b3a0;
            }
            auto call_25_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_25_1);
            loc_168b390:
            memcpy@plt(x21, x19, x20);
            loc_168b3a0:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            mkdir@plt(((((local_8) & 1) == 0) ? x25 : local_18), 509);
            x19 = (int64_t)((x26 + 1));
            if (((local_8) & 1) == 0) goto loc_168b2bc;
            goto loc_168b2b4;
        }
        do {
            mkdir@plt(x19, 509);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            return 1;
            loc_168b2b4: // loop header
            operator_delete@plt(local_18);
            goto loc_168b2bc;
            loc_168b31c:
            x10 = (int64_t)((x19 + x10));
            loc_168b320:
            x26 = (int64_t)(((x10 != x11) ? (x10 - x19) : (~0)));
        } while (((int32_t)(x26)) == -1);
        goto loc_168b334;
        loc_168b42c:
        throw_length_error_0x5ac64c(&local_8);
        loc_168b438:
        throw_length_error_0x5ac64c(&local_20);
        // 0x168b1d8..0x168b494: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // vtable[37] @ 0x168c508 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf760(arg1, 0, /* sret_x8= */ sp);
        auto vcall_0_2 = this->vfunc_36(sp) /* Sexy::AndroidAsyncIOFileDriver::vfunc_36 */;
        x19 = (int64_t)(((int32_t)(vcall_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x168c508..0x168c5ac: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[38] @ 0x168b494 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16c1208((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), 1);
        // 0x168b494..0x168b4ac: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[39] @ 0x168c5ac (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf760(arg1, 0, /* sret_x8= */ sp);
        auto vcall_0_2 = this->vfunc_38(sp) /* Sexy::AndroidAsyncIOFileDriver::vfunc_38 */;
        x19 = (int64_t)(((int32_t)(vcall_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x168c5ac..0x168c650: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[40] @ 0x168b4ac (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_4(/* sret_x8= */ sp) /* Sexy::AndroidAsyncIOFileDriver::vfunc_4 */;
        auto call_0_2 = unlink@plt(((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((((int32_t)x19) == 0));
        return x0;
        // 0x168b4ac..0x168b534: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x168c650 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf760(arg1, 0, /* sret_x8= */ sp);
        auto vcall_0_2 = this->vfunc_40(sp) /* Sexy::AndroidAsyncIOFileDriver::vfunc_40 */;
        x19 = (int64_t)(((int32_t)(vcall_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x168c650..0x168c6f4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[42] @ 0x168b534 (756 bytes, 189 instructions)
    // strings: ["*.*","*"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_168b7ac;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_30 | 1));
                if (x21 != 0) goto loc_168b5d8;
                goto loc_168b5e8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_168b5d8:
            memcpy@plt(x23, x22, x21);
            loc_168b5e8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_14d4ea4(&local_30, 1, /* sret_x8= */ sp);
        this->vfunc_4(sp, /* sret_x8= */ &local_18) /* Sexy::AndroidAsyncIOFileDriver::vfunc_4 */;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_14d4994(&local_30, 0, /* sret_x8= */ sp);
        if (((local_30) & 1) == 0) {
            local_30 = 0;
        } else {
            *(uint8_t*)(local_40) = 0;
            local_38 = 0;
        }
        sub_5c4644(&local_30, 0);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        local_40 = (int64_t)(local_10);
        x8 = (int64_t)(local_30);
        x9 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_38) != 0) {
            if (x9 != 3) goto loc_168b6c8;
            auto call_16_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_30 | 1) : local_40), "*.*", 3);
            if (((int32_t)(call_16_1)) != 0) goto loc_168b6c8;
        }
        sub_5afa28(&local_30, "*", 1);
        loc_168b6c8:
        auto call_18_1 = opendir@plt(((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28));
        x22 = (int64_t)(call_18_1);
        if (x22 != 0) {
            auto call_19_1 = operator_new@plt(72);
            sub_168b828(call_19_1, &local_30, &local_18, x22);
            auto vcall_19_3 = this->vfunc_44(call_19_1, arg2) /* Sexy::AndroidAsyncIOFileDriver::vfunc_44 */;
            x21 = (int64_t)(call_19_1);
            if (((vcall_19_3) & 1) != 0) {
                if (((local_18) & 1) != 0) goto loc_168b794;
                loc_168b730: // loop header
                if (((local_30) & 1) != 0) {
                    loc_168b738: // loop header
                    operator_delete@plt(local_40);
                }
                loc_168b740: // loop header
                return x21;
            }
            x21->vfunc_1();
            closedir@plt(x22);
        }
        x21 = 0;
        if (((local_18) & 1) == 0) goto loc_168b730;
        loc_168b794:
        operator_delete@plt(local_28);
        if (((local_30) & 1) != 0) goto loc_168b738;
        goto loc_168b740;
        loc_168b7ac:
        throw_length_error_0x5ac64c(&local_30);
        // 0x168b534..0x168b828: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 44 basic blocks (5 unwind)
    }

    // vtable[43] @ 0x168c6f4 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf760(arg1, 0, /* sret_x8= */ sp);
        auto vcall_0_2 = this->vfunc_42(sp, arg2) /* Sexy::AndroidAsyncIOFileDriver::vfunc_42 */;
        x19 = (int64_t)(vcall_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x168c6f4..0x168c7a0: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[44] @ 0x168b918 (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_48 = 0, local_60 = 0, local_70 = 0, local_80 = 0;
        if (arg1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if (x0 == 0) goto loc_168b9f0;
            auto call_2_1 = readdir@plt();
            x0 = (int64_t)(call_2_1);
            if (x0 == 0) goto loc_168b9f0;
            x21 = (int64_t)((arg1 + 24));
            x25 = (int64_t)((arg1 + 48));
            x26 = (int64_t)((arg1 + 49));
            x27 = (int64_t)((sp | 1));
            do {
                x8 = (int64_t)(x26);
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
                }
                auto call_6_1 = sub_16c78b8(x8, (x0 + 19), 0);
                x22 = (int64_t)((x0 + 19));
                if (((call_6_1) & 1) != 0) {
                    sub_66f5bc(x21, x22, /* sret_x8= */ sp);
                    auto call_7_2 = stat@plt(((((local_0) & 1) == 0) ? x27 : local_10), &local_18);
                    x23 = (int64_t)(((int32_t)(call_7_2)));
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    if (((int32_t)x23) == 0) goto loc_168ba20;
                }
                auto call_10_1 = readdir@plt(*(int64_t*)((char*)(arg1) + 0x10));
                x0 = (int64_t)(call_10_1);
            } while (x0 != 0);
            goto loc_168b9f0;
        }
        x0 = 0;
        loc_168b9f0: // loop header
        return x0;
        loc_168ba20:
        *(int64_t*)((char*)(arg2) + 0x20) = local_80;
        *(int64_t*)((char*)(arg2) + 0x30) = local_60;
        *(int64_t*)((char*)(arg2) + 0x28) = local_70;
        *(int64_t*)((char*)(arg2) + 0x40) = local_48;
        *(uint8_t*)((char*)(arg2) + 0x18) = ((int32_t)((((int32_t)((((int32_t)(local_28)) & 0xf000))) == 16384)));
        auto call_15_1 = strlen@plt(x22);
        sub_5afa28(arg2, x22, call_15_1);
        x0 = 1;
        goto loc_168b9f0;
        // 0x168b918..0x168ba78: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[45] @ 0x168ba78 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (arg1 != 0) {
            if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
                closedir@plt();
                arg1->vfunc_1();
                x0 = 1;
                goto loc_168bac4;
            }
            arg1->vfunc_1();
        }
        x0 = 0;
        loc_168bac4:
        return x0;
        // 0x168ba78..0x168bad0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x168bad0 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_166bac4(arg1);
        *(int64_t*)(arg2) = call_0_1;
        auto call_0_2 = sub_166bb84(arg1);
        *(int64_t*)((char*)(arg2) + 0x8) = call_0_2;
        auto call_0_3 = sub_166bc44(arg1);
        *(int64_t*)((char*)(arg2) + 0x10) = call_0_3;
        return ((int32_t)((((int32_t)((call_0_3 != 0))) & ((int32_t)((*(int64_t*)(arg2) != 0))))));
        // 0x168bad0..0x168bb30: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x168ade0 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = operator_new@plt(120);
        *(int64_t*)((char*)(call_0_1) + 0x10) = arg2;
        *(int32_t*)((char*)(call_0_1) + 0x18) = ((int32_t)(arg3));
        *(int32_t*)((char*)(call_0_1) + 0x1c) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = this;
        *(uint8_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x70) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x6c) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x8) = ((int32_t)((((int32_t)(((int32_t)(arg5)))) & 1)));
        *(int64_t*)(call_0_1) = &vtable_Sexy_AndroidAsyncIOFile;
        *(int64_t*)((char*)(call_0_1) + 0x64) = 0;
        auto call_0_2 = sub_1689570(call_0_1, arg1, ((int32_t)(arg4)));
        x19 = (int64_t)(call_0_1);
        if (((call_0_2) & 1) == 0) {
            *(uint8_t*)((char*)(x19) + 0x21) = 1;
        }
        return x19;
        // 0x168ade0..0x168ae9c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14d4640 (356 bytes, 89 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d4640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            if (((int32_t)(*(uint8_t*)(arg0))) == 92) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1))) == 92) {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 4;
                    local_1 = 12124;
                    x8 = (int64_t)(*(uint8_t*)((arg0 + 0x2)));
                    x19 = (int64_t)((arg0 + 0x2));
                    if (((int32_t)(x8)) == 0) goto loc_14d4770;
                    x9 = (int64_t)((sp | 2));
                    do {
                        x10 = (int64_t)(x9);
                        x11 = 92;
                        do {
                            if (((int32_t)((((int32_t)x8) & 255))) == ((uint8_t)(((int32_t)x11)))) goto loc_14d4798;
                            bool cond_7 = (((int32_t)(*(uint8_t*)(x10))) != 0);
                            int64_t prev_x10_7 = x10;
                            x10 = (int64_t)((x10 + 0x1));
                            x11 = (int64_t)(*(uint8_t*)(prev_x10_7));
                        } while (cond_7);
                        x8 = (int64_t)(*(uint8_t*)((x19 + 0x1)));
                        x19 = (int64_t)((x19 + 0x1));
                    } while (((int32_t)(x8)) != 0);
                    goto loc_14d4770;
                }
            }
            x21 = 0;
            loc_14d46d8: // loop header
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 6;
            local_1 = 0x3a2f5c;
            auto call_11_1 = strlen@plt(x19);
            x8 = (int64_t)(((x19 + ((int64_t)(int32_t)(((int32_t)(call_11_1))))) - 1));
            x10 = 0;
            if ((uint64_t)(x8) >= (uint64_t)(x19)) {
                x9 = (int64_t)((sp | 2));
                loc_14d4718: // loop header
                x10 = (int64_t)(*(uint8_t*)(x8));
                x11 = (int64_t)(x9);
                x12 = 92;
                loc_14d4724: // loop header
                if (((int32_t)x10) != ((uint8_t)(((int32_t)x12)))) {
                    bool cond_15 = (((int32_t)(*(uint8_t*)(x11))) != 0);
                    int64_t prev_x11_15 = x11;
                    x11 = (int64_t)((x11 + 0x1));
                    x12 = (int64_t)(*(uint8_t*)(prev_x11_15));
                    if (cond_15) goto loc_14d4724;
                    x8 = (int64_t)((x8 - 1));
                    x10 = 0;
                    if ((uint64_t)(x8) >= (uint64_t)(x19)) goto loc_14d4718;
                    goto loc_14d474c;
                }
                x10 = (int64_t)(x8);
            }
            loc_14d474c:
            x8 = (int64_t)(((x10 == 0) ? ((((int32_t)x21) != 0) ? x10 : x19) : (x10 + 1)));
            if (x8 != 0) {
                x0 = (int64_t)(((((int32_t)(*(uint8_t*)(x8))) == 0) ? 0 : x8));
            } else {
                loc_14d4770:
                x0 = 0;
            }
        }
        return x0;
        loc_14d4798:
        x21 = 1;
        goto loc_14d46d8;
        // 0x14d4640..0x14d47a4: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x14d4994 (360 bytes, 90 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d4994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_14d4640((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            if ((((int32_t)x21) & 1) != 0) {
                local_0 = 0;
                local_0 = 11778;
                auto call_2_1 = strlen@plt(x20);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(((x20 + ((int64_t)(int32_t)(((int32_t)(call_2_1))))) - 1));
                if ((uint64_t)(((x20 + ((int64_t)(int32_t)(((int32_t)(x0))))) - 1)) >= (uint64_t)(x20)) goto loc_14d4aa8;
            }
            loc_14d4a0c: // loop header
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            auto call_3_1 = strlen@plt(x20);
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            if ((uint64_t)(x0) >= (uint64_t)(-16)) goto loc_14d4af0;
            loc_14d4a28: // loop header
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14d4a4c;
            *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
            x19 = (int64_t)((sret_x8 + 0x1));
            if (x21 != 0) goto loc_14d4a6c;
            goto loc_14d4a7c;
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        loc_14d4a80:
        return x0;
        loc_14d4a4c:
        auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
        *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
        x19 = (int64_t)(call_8_1);
        loc_14d4a6c:
        auto call_9_1 = memcpy@plt(x19, x20, x21);
        x0 = (int64_t)(call_9_1);
        loc_14d4a7c:
        *(uint8_t*)((char*)(x19) + x21) = 0;
        goto loc_14d4a80;
        loc_14d4aa8:
        x9 = (int64_t)((sp | 2));
        loc_14d4ab0: // loop header
        x10 = (int64_t)(*(uint8_t*)(x8));
        x11 = (int64_t)(x9);
        x12 = 46;
        loc_14d4abc: // loop header
        if (((int32_t)x10) != ((uint8_t)(((int32_t)x12)))) {
            bool cond_16 = (((int32_t)(*(uint8_t*)(x11))) != 0);
            int64_t prev_x11_16 = x11;
            x11 = (int64_t)((x11 + 0x1));
            x12 = (int64_t)(*(uint8_t*)(prev_x11_16));
            if (cond_16) goto loc_14d4abc;
            x8 = (int64_t)((x8 - 1));
            if ((uint64_t)(x8) >= (uint64_t)(x20)) goto loc_14d4ab0;
            goto loc_14d4a0c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x21 = (int64_t)((x8 - x20));
        if ((uint64_t)(x21) < (uint64_t)(-16)) goto loc_14d4a28;
        loc_14d4af0:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14d4994..0x14d4afc: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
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

    // helper @ 0x14d50c4 (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d50c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg0));
        x10 = (int64_t)(v0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(x10)) >= 1) {
            auto v1_1 = *(uint8_t*)((char*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1))) + ((int64_t)((0xffffffff00000000 + (x10 << 32))) >> 32));
            x8 = (int64_t)(((int64_t)((0xffffffff00000000 + (x10 << 32))) >> 32));
            x11 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
            if (((int32_t)(x11)) != 92) {
                if (((int32_t)x11) != 47) goto loc_14d5150;
            }
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            x20 = (int64_t)((((uint64_t)(x10) < (uint64_t)(x8)) ? x10 : x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14d51c8;
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_14d5184;
            loc_14d5140: // loop header
            *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
            x19 = (int64_t)((sret_x8 + 0x1));
            if (x20 != 0) goto loc_14d51a4;
            goto loc_14d51b4;
        }
        loc_14d5150:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x9) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14d51c8;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_14d5140;
            loc_14d5184:
            auto call_11_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_11_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_11_1);
            loc_14d51a4:
            auto call_12_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_12_1);
            loc_14d51b4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_14d51c8:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14d50c4..0x14d51d0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x14e286c (48 bytes, 12 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e286c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_cond_destroy@plt((arg0 + 40));
        auto call_0_2 = pthread_mutex_destroy@plt(arg0);
        return call_0_2;
        // 0x14e286c..0x14e289c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x14e28ac (24 bytes, 6 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e28ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = pthread_mutex_destroy@plt();
        return call_0_1;
        // 0x14e28ac..0x14e28c4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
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

    // helper @ 0x166b3c0 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166b3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            auto call_3_1 = sub_166529c(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x118));
            local_0 = 0;
            local_10 = 0;
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            if (x0 != 0) {
                auto vcall_4_1 = x20->vfunc_169(x21, 0);
                x22 = (int64_t)(vcall_4_1);
                if (x22 != 0) {
                    auto call_5_1 = strlen@plt(x22);
                    sub_5afa28(sp, x22, call_5_1);
                }
                x20->vfunc_170(x21, x22);
                auto vcall_6_2 = x20->vfunc_23(x21);
                x0 = (int64_t)(vcall_6_2);
            }
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_10;
            *(__int128*)(sret_x8) = *(__int128*)(&local_0);
            goto loc_166b4c8;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_166b4c8:
        return x0;
        // 0x166b3c0..0x166b510: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x166b510 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166b510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            auto call_3_1 = sub_166529c(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x120));
            local_0 = 0;
            local_10 = 0;
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            if (x0 != 0) {
                auto vcall_4_1 = x20->vfunc_169(x21, 0);
                x22 = (int64_t)(vcall_4_1);
                if (x22 != 0) {
                    auto call_5_1 = strlen@plt(x22);
                    sub_5afa28(sp, x22, call_5_1);
                }
                x20->vfunc_170(x21, x22);
                auto vcall_6_2 = x20->vfunc_23(x21);
                x0 = (int64_t)(vcall_6_2);
            }
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_10;
            *(__int128*)(sret_x8) = *(__int128*)(&local_0);
            goto loc_166b618;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_166b618:
        return x0;
        // 0x166b510..0x166b660: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x166b660 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166b660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1664e60();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto vcall_1_1 = x20->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x22 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_1)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            }
            auto call_3_1 = sub_166529c(x20, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x128));
            local_0 = 0;
            local_10 = 0;
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            if (x0 != 0) {
                auto vcall_4_1 = x20->vfunc_169(x21, 0);
                x22 = (int64_t)(vcall_4_1);
                if (x22 != 0) {
                    auto call_5_1 = strlen@plt(x22);
                    sub_5afa28(sp, x22, call_5_1);
                }
                x20->vfunc_170(x21, x22);
                auto vcall_6_2 = x20->vfunc_23(x21);
                x0 = (int64_t)(vcall_6_2);
            }
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_10;
            *(__int128*)(sret_x8) = *(__int128*)(&local_0);
            goto loc_166b768;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_166b768:
        return x0;
        // 0x166b660..0x166b7b0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x166b7b0 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166b7b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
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
            auto call_3_1 = sub_166b870(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x130), x20);
            x19->vfunc_23(x20);
            x0 = (int64_t)(call_3_1);
            goto loc_166b860;
        }
        x0 = 0xffffffffffffffff;
        loc_166b860:
        return x0;
        // 0x166b7b0..0x166b870: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x166b870 (160 bytes, 40 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166b870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto vcall_0_1 = arg0->vfunc_53(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x166b870..0x166b910: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x166b910 (436 bytes, 109 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166b910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg0);
        if (x0 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_180(2);
            auto vcall_1_3 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x1 = 0;
            x21 = (int64_t)(vcall_1_1);
            x23 = (int64_t)(vcall_1_2);
            x26 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_3)) & 255))) != 1) {
                x1 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
            }
            auto call_3_1 = sub_166529c(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x25) + 0x628)) + 0x138), x21, x23);
            x25 = (int64_t)(call_3_1);
            if (x25 != 0) {
                auto vcall_4_1 = x19->vfunc_169(x25, 0);
                x26 = (int64_t)(vcall_4_1);
                if (x26 != 0) {
                    auto call_5_1 = strlen@plt(x26);
                    sub_5afa28(arg1, x26, call_5_1);
                }
                x19->vfunc_170(x25, x26);
                x19->vfunc_23(x25);
                auto vcall_6_3 = x19->vfunc_222(x23, 0);
                *(int64_t*)(arg2) = *(int64_t*)(vcall_6_3);
                *(int64_t*)(arg3) = *(int64_t*)((char*)(vcall_6_3) + 0x8);
                x19->vfunc_223(x23, vcall_6_3, 2);
            }
            x19->vfunc_23(x23);
            x19->vfunc_23(x21);
            x0 = 1;
        }
        return x0;
        // 0x166b910..0x166bac4: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x166bac4 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166bac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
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
            auto call_3_1 = sub_166b870(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x140), x20);
            x19->vfunc_23(x20);
            x0 = (int64_t)(call_3_1);
            goto loc_166bb74;
        }
        x0 = 0xffffffffffffffff;
        loc_166bb74:
        return x0;
        // 0x166bac4..0x166bb84: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x166bb84 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166bb84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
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
            auto call_3_1 = sub_166b870(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x148), x20);
            x19->vfunc_23(x20);
            x0 = (int64_t)(call_3_1);
            goto loc_166bc34;
        }
        x0 = 0xffffffffffffffff;
        loc_166bc34:
        return x0;
        // 0x166bb84..0x166bc44: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x166bc44 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_166bc44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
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
            auto call_3_1 = sub_166b870(x19, x1, *(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x628)) + 0x150), x20);
            x19->vfunc_23(x20);
            x0 = (int64_t)(call_3_1);
            goto loc_166bcf4;
        }
        x0 = 0xffffffffffffffff;
        loc_166bcf4:
        return x0;
        // 0x166bc44..0x166bd04: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1689570 (408 bytes, 102 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1689570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        *(__int128*)((arg0 + 0x28)) = 0.0;
        *(__int128*)((char*)((arg0 + 0x28)) + 0x10) = 0.0;
        *(__int128*)((char*)((arg0 + 0x28)) + 0x20) = 0.0;
        *(int32_t*)((char*)((arg0 + 0x28)) - 0xc) = ((int32_t)(((int32_t)(arg2))));
        *(int32_t*)((arg0 + 0x28)) = -1;
        local_18 = 0;
        local_20 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = sub_166b910(arg1, sp, &local_20, &local_18);
        x20 = (int64_t)((arg0 + 0x28));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_1) & 1) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x6c) = 1;
            *(int32_t*)((char*)(arg0) + 0x70) = ((int32_t)(local_20));
            auto call_1_1 = open@plt(((((local_0) & 1) == 0) ? (sp | 1) : local_10), 0);
            *(int32_t*)(arg0) = ((int32_t)(call_1_1));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == -1) goto loc_1689634;
            lseek@plt(x0, *(int32_t*)((char*)(arg0) + 0x70), 0);
        }
        if (((int32_t)(*(int32_t*)(arg0))) == -1) {
            loc_1689634:
            auto call_4_1 = open@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), 0);
            *(int32_t*)(arg0) = ((int32_t)(call_4_1));
            if (((int32_t)(call_4_1)) == -1) goto loc_16896d0;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) == 0) {
            *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg0) + 0x58);
            *(int64_t*)((char*)(arg0) + 0x38) = ((int32_t)x21);
            *(int64_t*)((char*)(arg0) + 0x40) = *(int32_t*)((char*)(arg0) + 0x70);
            auto vcall_6_1 = arg0->vfunc_6();
            *(int64_t*)((char*)(arg0) + 0x30) = vcall_6_1;
            sub_168c844(arg0);
        }
        x20 = 1;
        if (((local_0) & 1) != 0) {
            loc_168969c: // loop header
            operator_delete@plt(local_10);
        }
        loc_16896a4: // loop header
        return ((int32_t)x20);
        loc_16896d0:
        *(uint8_t*)((char*)(arg0) + 0x21) = 1;
        x20 = 0;
        if (((local_0) & 1) != 0) goto loc_168969c;
        goto loc_16896a4;
        // 0x1689570..0x1689708: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x1689d90 (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1689d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x0 != arg0) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != arg0);
            }
        }
        return x0;
        // 0x1689d90..0x1689dec: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x168b828 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_168b828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_AndroidFileSearch;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)((arg0 + 0x18));
        x22 = (int64_t)((arg0 + 0x30));
        if ((x0 + 0x30) != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        if (arg0 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_3_2 = sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        *(int64_t*)((char*)(arg0) + 0x10) = arg3;
        return x0;
        // 0x168b828..0x168b918: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x168bd78 (172 bytes, 43 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_168bd78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        pthread_mutex_lock@plt((arg0 + 112));
        auto call_0_2 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_2) + 0x8) = (arg0 + 256);
        *(int64_t*)((char*)(call_0_2) + 0x10) = arg1;
        *(int64_t*)(call_0_2) = *(int64_t*)((char*)(arg0) + 0x100);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x100)) + 0x8) = call_0_2;
        *(int64_t*)((char*)(arg0) + 0x100) = call_0_2;
        *(int64_t*)((char*)(arg0) + 0x110) = (*(int64_t*)((char*)(arg0) + 0x110) + 1);
        pthread_mutex_lock@plt((arg0 + 152));
        *(int32_t*)((char*)(arg0) + 0xf0) = 1;
        pthread_cond_signal@plt((arg0 + 192));
        pthread_mutex_unlock@plt((arg0 + 152));
        pthread_mutex_unlock@plt((arg0 + 112));
        return 0;
        // 0x168bd78..0x168be24: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x168c844 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_168c844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(double*)((char*)(arg0) + 0x20) = 4.6683907458e-313;
        return sub_168bd78(*(int64_t*)((char*)(arg0) + 0x28), arg0);
        // 0x168c844..0x168c860: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16c0e08 (716 bytes, 179 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c0e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        int64_t local_1000 = 0, local_1808 = 0, local_1818 = 0, local_1820 = 0, local_1830 = 0, local_8 = 0, local_808 = 0, local_818 = 0, local_820 = 0, local_830 = 0;
        x19 = (int64_t)(arg0);
        if (((arg1) & 1) != 0) {
            EA_StdC_Strlcpy@plt(&local_8, arg0, 0x400);
            auto call_1_2 = EA_StdC_Strlen@plt(&local_8);
            auto call_1_3 = sub_179fb80();
            local_1820 = (int64_t)(call_1_3);
            local_1818 = (int64_t)(((char*)(((char*)(&local_1000) + 2056)) + 240));
            sub_16c6120(((char*)(&local_1000) + 2056), &local_8, ((char*)(&local_8) + (call_1_2 << 1)), /* sret_x8= */ ((char*)(((char*)(&local_1000) + 2056)) + 240));
            auto call_1_5 = EA_StdC_Strlcpy@plt(&local_808, local_1808, 0x400, call_1_2);
            auto call_1_6 = sub_16c6344(&local_808, ((int32_t)(call_1_5)));
            x1 = (int64_t)(local_1808);
            x19 = (int64_t)(((int32_t)(call_1_6)));
            if (x1 == ((char*)(((char*)(&local_1000) + 2056)) + 9)) goto loc_16c0fa8;
            if (x1 == 0) goto loc_16c0fa8;
            if ((local_1818 - x1) < 3) goto loc_16c0fa8;
            if (local_1830 == x1) goto loc_16c0fa8;
            local_1820->vfunc_4();
            goto loc_16c0fa8;
        }
        auto call_6_1 = sub_179fb80();
        local_820 = (int64_t)(call_6_1);
        local_818 = (int64_t)(((char*)(&local_808) + 144));
        auto call_6_2 = sub_16c8388(&local_808, arg0, /* sret_x8= */ ((char*)(&local_808) + 144));
        sub_179ac28(local_808, ((int32_t)(call_6_2)));
        auto call_6_4 = rmdir@plt(local_808);
        x1 = (int64_t)(local_808);
        x19 = (int64_t)((((int32_t)(call_6_4)) == 0));
        if (x1 != ((char*)(&x1) + 9)) {
            if (x1 != 0) {
                if ((local_818 - x1) >= 2) {
                    if (local_830 != x1) {
                        local_820->vfunc_4();
                    }
                }
            }
        }
        loc_16c0fa8:
        return (((int32_t)x19) & 1);
        // 0x16c0e08..0x16c10d4: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x16c1208 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c1208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        if (((arg1) & 1) != 0) {
            auto call_1_1 = sub_179fb80();
            local_18 = (int64_t)(((char*)(&local_8) + 240));
            local_20 = (int64_t)(call_1_1);
            sub_16c8474(&local_8, arg0, /* sret_x8= */ ((char*)(&local_8) + 240));
            auto call_1_3 = sub_16c0e08(local_8, 1);
            x1 = (int64_t)(local_8);
            x19 = (int64_t)(((int32_t)(call_1_3)));
            if (x1 == ((char*)(&x1) + 9)) goto loc_16c1338;
            if (x1 == 0) goto loc_16c1338;
            if ((local_18 - x1) < 3) goto loc_16c1338;
            if (local_30 == x1) goto loc_16c1338;
            local_20->vfunc_4();
            goto loc_16c1338;
        }
        sub_16c5ad4(&local_8, arg0);
        auto v6_2 = (((local_8 == ((char*)(&local_8) + 9)) ? ((char*)(((char*)(&local_8) + 9)) + local_10) : local_10) - local_8);
        sub_179ac28(local_8, v6_2);
        auto call_6_4 = rmdir@plt(local_8);
        x1 = (int64_t)(local_8);
        x19 = (int64_t)((((int32_t)(call_6_4)) == 0));
        if (x1 != ((char*)(&x1) + 9)) {
            if (x1 != 0) {
                if ((local_18 - x1) >= 2) {
                    if (local_30 != x1) {
                        local_20->vfunc_4();
                    }
                }
            }
        }
        loc_16c1338:
        return (((int32_t)x19) & 1);
        // 0x16c1208..0x16c1408: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x16c5ad4 (168 bytes, 42 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c5ad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_179fb80(arg0);
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(uint8_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = (arg0 + 144);
        *(int64_t*)((char*)(arg0) + 0x18) = call_0_1;
        *(int64_t*)((char*)(arg0) + 0x28) = (arg0 + 0x30);
        *(int64_t*)(arg0) = (arg0 + 0x30);
        *(int64_t*)((char*)(arg0) + 0x8) = (arg0 + 0x30);
        auto call_0_2 = strlen@plt(arg1);
        auto call_0_3 = sub_16c5b7c(arg0, arg1, (arg1 + call_0_2));
        return call_0_3;
        // 0x16c5ad4..0x16c5b7c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x16c5b7c (544 bytes, 136 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c5b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        x2 = (int64_t)(arg2);
        if (arg1 != x2) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            x25 = (int64_t)((arg0 + 0x9));
            if (x8 != x25) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x20 = (int64_t)((x2 - arg1));
            } else {
                x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
                x10 = (int64_t)((((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9) - x8));
                x11 = (int64_t)((arg0 + 24));
                x20 = (int64_t)((x2 - arg1));
            }
            x10 = (int64_t)((x10 + x20));
            x11 = (int64_t)(((x11 - x8) - 1));
            if ((uint64_t)(x10) > (uint64_t)(x11)) {
                auto v5_1 = (((uint64_t)((((uint64_t)(x11) > (uint64_t)(8)) ? (x11 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x11) > (uint64_t)(8)) ? (x11 << 1) : 8));
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2((v5_1 + 1), 0, *(int32_t*)((char*)(arg0) + 0x20));
                x1 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((v5_1 + 1));
                x23 = (int64_t)(vcall_5_2);
                if (x1 == x25) goto loc_16c5c54;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_16c5c60;
            }
            x1 = (int64_t)((arg1 + 1));
            if (x8 != x25) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)(((arg0 + (((int32_t)x9) & 255)) + 9));
            }
            memmove@plt((x8 + 1), x1, (x2 - x1));
            if (*(int64_t*)(arg0) != x25) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
            }
            *(uint8_t*)((char*)(x8) + x20) = 0;
            x8 = (int64_t)(*(uint8_t*)(arg1));
            if (*(int64_t*)(arg0) != x25) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x9 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
            }
            *(uint8_t*)(x9) = ((int32_t)x8);
            if (*(int64_t*)(arg0) != x25) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + x20);
            } else {
                auto v27_1 = (((int32_t)((((int32_t)((((int32_t)(arg0)) + ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8)))))) + ((int32_t)x20)))) + 9);
                x8 = (int64_t)((((int32_t)(v27_1)) - ((int32_t)x25)));
                loc_16c5d7c:
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)x8);
            }
        }
        loc_16c5d80:
        return arg0;
        loc_16c5c54:
        x8 = (int64_t)(((arg0 + *(uint8_t*)((char*)(arg0) + 0x8)) + 9));
        loc_16c5c60:
        memmove@plt(x23, x1, (x8 - x1));
        memmove@plt((x23 + (x8 - x1)), arg1, x20);
        *(uint8_t*)(((x23 + (x8 - x1)) + x20)) = 0;
        int64_t prev_x1_10 = x1;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((x23 + (x8 - prev_x1_10)) + x20));
        if (x1 != x25) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 2) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x23;
        if (x23 != x25) {
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = (x23 + x22);
        } else {
            x8 = (int64_t)((((int32_t)x20) - ((int32_t)x25)));
            goto loc_16c5d7c;
        }
        goto loc_16c5d80;
        // 0x16c5b7c..0x16c5d9c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x16c6120 (548 bytes, 137 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c6120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        if (x20 != x2) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((arg0 + 0x9));
            if (x8 != x24) {
                x9 = (int64_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
                x10 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            x10 = (int64_t)(((int64_t)((x10 - x8)) >> 1));
            x21 = (int64_t)((x2 - arg1));
            x25 = (int64_t)(((int64_t)((x2 - arg1)) >> 1));
            if (x8 != x24) {
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x11 = (int64_t)((arg0 + 24));
            }
            x10 = (int64_t)((x10 + x25));
            x11 = (int64_t)((((int64_t)((x11 - x8)) >> 1) - 1));
            if ((uint64_t)(x10) > (uint64_t)(x11)) {
                auto v8_1 = (((uint64_t)((((uint64_t)(x11) > (uint64_t)(8)) ? (x11 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x11) > (uint64_t)(8)) ? (x11 << 1) : 8));
                auto vcall_8_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_2(((v8_1 + 1) << 1), 0, *(int32_t*)((char*)(arg0) + 0x20));
                x1 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(vcall_8_2);
                x26 = (int64_t)((v8_1 + 1));
                if (x1 == x24) goto loc_16c620c;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_16c6214;
            }
            x1 = (int64_t)((arg1 + 2));
            if (x8 != x24) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
            }
            memmove@plt((x8 + 2), x1, (x2 - x1));
            if (*(int64_t*)(arg0) != x24) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            *(uint16_t*)((char*)(x8) + (x25 << 1)) = 0;
            x8 = (int64_t)(*(uint16_t*)(arg1));
            if (*(int64_t*)(arg0) != x24) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x9 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            *(uint16_t*)(x9) = ((int32_t)x8);
            if (*(int64_t*)(arg0) != x24) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (x25 << 1));
            } else {
                auto v30_1 = (((int32_t)((((int32_t)x24) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) << 1)))) + (((int32_t)x25) << 1));
                x8 = (int64_t)((((int32_t)(v30_1)) - ((int32_t)x24)));
                loc_16c6320:
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)x8)) >> 1)));
            }
        }
        loc_16c6328:
        return arg0;
        loc_16c620c:
        x8 = (int64_t)((x24 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        loc_16c6214:
        memmove@plt(x22, x1, (x8 - x1));
        memmove@plt((x22 + (x8 - x1)), arg1, x21);
        *(uint16_t*)(((x22 + (x8 - x1)) + (x25 << 1))) = 0;
        int64_t prev_x1_13 = x1;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((x22 + (x8 - prev_x1_13)) + (x25 << 1)));
        if (x1 != x24) {
            if (x1 != 0) {
                if ((*(int64_t*)((char*)(arg0) + 0x10) - x1) >= 3) {
                    if (*(int64_t*)((char*)(arg0) + 0x28) != x1) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x18)))->vfunc_4();
                    }
                }
            }
        }
        *(int64_t*)(arg0) = x22;
        if (x22 != x24) {
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x26 << 1));
        } else {
            x8 = (int64_t)((((int32_t)x20) - ((int32_t)x24)));
            goto loc_16c6320;
        }
        goto loc_16c6328;
        // 0x16c6120..0x16c6344: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x16c6344 (760 bytes, 190 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c6344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_20 = 0, local_38 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)(x19))) != 0) {
            auto call_1_1 = sub_179fb80();
            local_38 = (int64_t)(call_1_1);
            local_20 = (int64_t)(&local_20);
            auto call_1_2 = sub_17916d4(sp, arg0, &local_20, 0, 3, 0x100000, 1, /* sret_x8= */ &local_20);
            if (call_1_2 == 0) goto loc_16c64d8;
            if (arg1 == 0) goto loc_16c6408;
            x24 = (int64_t)(arg1);
            if ((uint64_t)(x24) > (uint64_t)(1022)) goto loc_16c640c;
            x8 = (int64_t)(*(int32_t*)((char*)((arg0 + (arg1 << 2))) - 0x4));
            x24 = (int64_t)(arg1);
            if (((int32_t)(x8)) == 0) goto loc_16c640c;
            x24 = (int64_t)(arg1);
            if (((int32_t)x8) == 47) goto loc_16c640c;
            *(int32_t*)((char*)(arg0) + (arg1 << 2)) = 47;
            x24 = (int64_t)((arg1 + 1));
            goto loc_16c640c;
        }
        x0 = 0;
        loc_16c6570:
        return x0;
        loc_16c6408:
        x24 = 0;
        loc_16c640c:
        x26 = (int64_t)(&local_20);
        if (x25 != x26) {
            x21 = (int64_t)((arg0 + (x24 << 2)));
            x23 = 1;
            do {
                x1 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
                x8 = (int64_t)((x25 + 33));
                if (x1 != x8) {
                    x9 = (int64_t)(((int32_t)(*(int64_t*)((char*)(x25) + 0x20))));
                    x10 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                } else {
                    x9 = (int64_t)(*(uint8_t*)((char*)(x25) + 0x20));
                    x10 = (int64_t)((x1 + (*(uint8_t*)((char*)(x25) + 0x20) << 2)));
                }
                x27 = (int64_t)(((int64_t)((x10 - x1)) >> 2));
                if ((uint64_t)((x27 + arg1)) > (uint64_t)(1023)) {
                    x23 = 0;
                } else {
                    if (x1 != x8) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                    } else {
                        x8 = (int64_t)((x1 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 2)));
                    }
                    memmove@plt(x21, x1, ((((uint64_t)(((int64_t)((x8 - x1)) >> 2)) < (uint64_t)(x27)) ? ((int64_t)((x8 - x1)) >> 2) : x27) << 2));
                    *(int32_t*)((char*)(arg0) + ((x27 + x24) << 2)) = 0;
                    if (((int32_t)(*(int32_t*)((char*)(x25) + 0x10))) == 1) {
                        auto call_20_1 = sub_16c6344(arg0);
                        x0 = (int64_t)(call_20_1);
                    } else {
                        auto call_21_1 = sub_16bbc54(arg0);
                        x0 = (int64_t)(call_21_1);
                    }
                    x23 = (int64_t)((((((int32_t)x0) & 1) != 0) ? ((int32_t)x23) : 0));
                }
                x25 = (int64_t)(*(int64_t*)(x25));
            } while (x25 != x26);
            goto loc_16c64dc;
        }
        loc_16c64d8:
        x23 = 1;
        loc_16c64dc:
        *(int32_t*)((char*)(arg0) + (arg1 << 2)) = 0;
        auto call_26_1 = sub_16c10d4(arg0, 0);
        x19 = (int64_t)(((int32_t)(call_26_1)));
        x21 = (int64_t)(&local_20);
        if (arg1 != x21) {
            do {
                x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                x24 = (int64_t)(*(int64_t*)(x20));
                if (x1 != (x20 + 33)) {
                    if (x1 != 0) {
                        if ((*(int64_t*)((char*)(x20) + 0x28) - x1) >= 5) {
                            if (*(int64_t*)((char*)(x20) + 0x40) != x1) {
                                ((RtObject*)(*(int64_t*)((char*)(x20) + 0x30)))->vfunc_4();
                            }
                        }
                    }
                }
                local_38->vfunc_4(x20, 0x1e0);
                x20 = (int64_t)(x24);
            } while (x20 != x21);
        }
        x0 = (int64_t)((((int32_t)((((int32_t)x19) & ((int32_t)x23)))) & 1));
        goto loc_16c6570;
        // 0x16c6344..0x16c663c: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 46 basic blocks (2 unwind)
    }

    // helper @ 0x16c78b8 (888 bytes, 222 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c78b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(((int32_t)(arg2)))) & 64))); // 0x16c78e8
        x19 = (int64_t)((((nzcv & 4u) != 0u) ? 47 : 92));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x24 = (int64_t)((128 & (~(((int32_t)(((int32_t)(arg2)))) << 1))));
        x25 = 92;
        x26 = (int64_t)((((int32_t)(((int32_t)(arg2)))) & 66));
        x27 = (int64_t)(EA_StdC_EASTDC_WLOWER_MAP);
        loc_16c7918: // loop header
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)(x23)))), (uint32_t)90U); // 0x16c7920
        x8 = (int64_t)(*(uint8_t*)(x23));
        x10 = (int64_t)((x23 + 0x1));
        if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) {
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)42U); // 0x16c7928
            if ((nzcv & 4u) == 0u) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)63U); // 0x16c7930
                if ((nzcv & 4u) == 0u) goto loc_16c7b00;
                nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)x20) & 1))); // 0x16c793c
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)(x21)))), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c7948
                x0 = 0;
                x8 = (int64_t)(*(uint8_t*)(x21));
                x9 = (int64_t)(((nzcv & 4u) != 0u));
                x11 = (int64_t)(((nzcv & 4u) == 0u));
                if (((int32_t)(x8)) == 0) {
                    loc_16c7c0c:
                    return x0;
                }
                if (((int32_t)((((int32_t)x9) | ((int32_t)x11)))) == 0) goto loc_16c7c0c;
                if ((((int32_t)x20) & (1ULL << 2)) == 0) goto loc_16c7910;
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)46U); // 0x16c7960
                if ((nzcv & 4u) == 0u) goto loc_16c7910;
                nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(x22)); // 0x16c7968
                if ((nzcv & 4u) != 0u) goto loc_16c7c08;
                if ((((int32_t)x20) & 1) == 0) goto loc_16c7910;
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x21) - 0x1)))), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c7978
                if ((nzcv & 4u) == 0u) goto loc_16c7910;
                goto loc_16c7c08;
            }
            do {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((x23 + 0x1))))), (uint32_t)42U); // 0x16c7988
                x8 = (int64_t)(*(uint8_t*)((x23 + 0x1)));
                x23 = (int64_t)((x23 + 0x1));
            } while ((nzcv & 4u) != 0u);
            x28 = (int64_t)(*(uint8_t*)(x21));
            if ((((int32_t)x20) & (1ULL << 2)) != 0) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x28)), (uint32_t)46U); // 0x16c7998
                if ((nzcv & 4u) != 0u) {
                    nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(x22)); // 0x16c79a0
                    if ((nzcv & 4u) != 0u) goto loc_16c7c08;
                    if ((((int32_t)x20) & 1) != 0) {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x21) - 0x1)))), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c79b0
                        if ((nzcv & 4u) != 0u) goto loc_16c7c08;
                    }
                }
            }
            if (((int32_t)x8) == 0) goto loc_16c7ba0;
            if ((((int32_t)x20) & 1) == 0) goto loc_16c7bc8;
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c79c0
            if ((nzcv & 4u) == 0u) goto loc_16c7bc8;
            auto call_22_1 = EA_StdC_Strchr@plt(x21, ((int32_t)x19));
            x0 = (int64_t)(call_22_1);
            x21 = (int64_t)(call_22_1);
            if (x0 != 0) goto loc_16c7918;
            goto loc_16c7c0c;
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)91U); // 0x16c79e0
        if ((nzcv & 4u) == 0u) {
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)92U); // 0x16c79e8
            if ((nzcv & 4u) == 0u) goto loc_16c7b2c;
            if (((int32_t)x26) == 0) goto loc_16c7b18;
            x8 = 92;
            goto loc_16c7b2c;
        }
        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)x20) & 1))); // 0x16c7a00
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)(x21)))), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c7a0c
        x0 = 0;
        x8 = (int64_t)(*(uint8_t*)(x21));
        x9 = (int64_t)(((nzcv & 4u) != 0u));
        x11 = (int64_t)(((nzcv & 4u) == 0u));
        if (((int32_t)(x8)) != 0) {
            if (((int32_t)((((int32_t)x9) | ((int32_t)x11)))) != 0) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x23) + 0x1)))), (uint32_t)33U); // 0x16c7a24
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x23) + 0x1)))), (uint32_t)94U); // 0x16c7a2c
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)(((nzcv & 4u) != 0u))) | ((int32_t)(((nzcv & 4u) != 0u))))))), (uint32_t)0U); // 0x16c7a3c
                x9 = (int64_t)((((int32_t)(((nzcv & 4u) != 0u))) | ((int32_t)(((nzcv & 4u) != 0u)))));
                x12 = (int64_t)((((nzcv & 4u) == 0u) ? (x23 + 2) : x10));
                if ((((int32_t)x20) & (1ULL << 5)) != 0) {
                    x8 = (int64_t)(*(uint8_t*)((char*)(x27) + x8));
                }
                x10 = 0;
                loc_16c7a5c: // loop header
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)(x12)))), (uint32_t)92U); // 0x16c7a64
                x11 = (int64_t)(*(uint8_t*)(x12));
                x23 = (int64_t)((x12 + 0x1));
                if ((nzcv & 4u) == 0u) {
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x11)), (uint32_t)93U); // 0x16c7a6c
                    if ((nzcv & 4u) != 0u) goto loc_16c7b08;
                    x12 = (int64_t)(x23);
                    if (((int32_t)x11) == 0) goto loc_16c7c08;
                    loc_16c7a7c: // loop header
                    if ((((int32_t)x20) & (1ULL << 5)) != 0) {
                        loc_16c7a80: // loop header
                        x11 = (int64_t)(*(uint8_t*)((char*)(x27) + ((uint64_t)(uint32_t)(((int32_t)x11)))));
                    }
                    loc_16c7a84: // loop header
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)(x12)))), (uint32_t)45U); // 0x16c7a88
                    if ((nzcv & 4u) == 0u) goto loc_16c7a54;
                    x13 = (int64_t)(*(uint8_t*)((char*)(x12) + 0x1));
                    if (((int32_t)(x13)) == 0) goto loc_16c7a54;
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x13)), (uint32_t)93U); // 0x16c7a98
                    if ((nzcv & 4u) != 0u) goto loc_16c7a54;
                    x14 = (int64_t)((x12 + 2));
                    if (((int32_t)x26) == 0) {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x13)), (uint32_t)92U); // 0x16c7aa8
                        if ((nzcv & 4u) != 0u) {
                            x13 = (int64_t)(*(uint8_t*)((char*)(x12) + 0x2));
                            x14 = (int64_t)((x12 + 3));
                        }
                    }
                    if (((int32_t)x13) == 0) goto loc_16c7c08;
                    if ((((int32_t)x20) & (1ULL << 5)) != 0) {
                        x13 = (int64_t)(*(uint8_t*)((char*)(x27) + ((uint64_t)(uint32_t)(((int32_t)x13)))));
                    }
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((int32_t)x13))); // 0x16c7ac4
                    nzcv = (((nzcv & 6u) != 2u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x11)), (uint32_t)(((int32_t)x8))) : 0x2u; // 0x16c7ac8
                    x10 = (int64_t)((((nzcv & 6u) == 2u) ? ((int32_t)x10) : (0 + 1)));
                    x12 = (int64_t)(x14);
                    goto loc_16c7a5c;
                }
                if (((int32_t)x26) != 0) {
                    x11 = 92;
                    x12 = (int64_t)(x23);
                    if ((((int32_t)x20) & (1ULL << 5)) != 0) goto loc_16c7a80;
                    goto loc_16c7a84;
                }
                bool cond_52 = (((int32_t)(*(uint8_t*)((char*)(x12) + 0x1))) != 0);
                x11 = (int64_t)(*(uint8_t*)((char*)(x12) + 0x1));
                x12 = (int64_t)((x12 + 2));
                if (cond_52) goto loc_16c7a7c;
                loc_16c7c08:
                x0 = 0;
            }
        }
        goto loc_16c7c0c;
        loc_16c7910: // loop header
        x21 = (int64_t)((x21 + 1));
        x23 = (int64_t)(x10);
        goto loc_16c7918;
        loc_16c7a54: // loop header
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x11)), (uint32_t)(((int32_t)x8))); // 0x16c7a54
        x10 = (int64_t)((((nzcv & 4u) == 0u) ? ((int32_t)x10) : (0 + 1)));
        goto loc_16c7a5c;
        loc_16c7b00:
        if (((int32_t)x8) == 0) {
        } else {
            loc_16c7b2c:
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((int32_t)(*(uint8_t*)(x21))))); // 0x16c7b30
            x9 = (int64_t)(*(uint8_t*)(x21));
            if ((nzcv & 4u) != 0u) goto loc_16c7910;
            if ((((int32_t)x20) & (1ULL << 5)) != 0) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x27) + ((uint64_t)(uint32_t)(((int32_t)x8))))))), (uint32_t)(((int32_t)(*(uint8_t*)((char*)(x27) + x9))))); // 0x16c7b44
                if ((nzcv & 4u) != 0u) goto loc_16c7910;
            }
            if ((((int32_t)x20) & (1ULL << 4)) == 0) goto loc_16c7c08;
            if (((int32_t)x9) != 0) goto loc_16c7c08;
            nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)(x22)); // 0x16c7b54
            if ((nzcv & 4u) == 0u) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c7b5c
                if ((nzcv & 4u) != 0u) goto loc_16c7c28;
            }
            nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)((x22 + 1))); // 0x16c7b68
            if ((nzcv & 4u) == 0u) goto loc_16c7c08;
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)(x22)))), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c7b74
            if ((nzcv & 4u) == 0u) goto loc_16c7c08;
            goto loc_16c7c28;
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)(x21)))), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c7b84
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)(x21)))), (uint32_t)0U); // 0x16c7b8c
        auto v69_1 = (((int32_t)((((int32_t)(((nzcv & 4u) != 0u))) & ((uint32_t)(((int32_t)x20)) >> 3)))) | ((int32_t)(((nzcv & 4u) != 0u))));
        x0 = (int64_t)(v69_1);
        goto loc_16c7c0c;
        loc_16c7b08:
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x10)), (uint32_t)(((int32_t)x9))); // 0x16c7b08
        if ((nzcv & 4u) == 0u) {
            x21 = (int64_t)((x21 + 1));
            goto loc_16c7918;
        }
        goto loc_16c7c08;
        loc_16c7b18:
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x23) + 0x1)))), (uint32_t)0U); // 0x16c7b20
        x8 = (int64_t)((((nzcv & 4u) != 0u) ? ((int32_t)x25) : ((int32_t)(*(uint8_t*)((char*)(x23) + 0x1)))));
        x10 = (int64_t)((((nzcv & 4u) != 0u) ? x10 : (x23 + 2)));
        goto loc_16c7b2c;
        loc_16c7ba0:
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x20) & 9)))), (uint32_t)1U); // 0x16c7ba8
        if ((nzcv & 4u) != 0u) {
            auto call_71_1 = EA_StdC_Strchr@plt(x21, ((int32_t)x19));
            nzcv = arm64_sub_nzcv64((uint64_t)(call_71_1), (uint64_t)0U); // 0x16c7bbc
            x0 = (int64_t)(((nzcv & 4u) != 0u));
            goto loc_16c7c0c;
        }
        loc_16c7c28:
        x0 = 1;
        goto loc_16c7c0c;
        loc_16c7bc8:
        if (((int32_t)x28) != 0) {
            x22 = (int64_t)((((int32_t)x24) | ((int32_t)((((int32_t)x20) & 0xfffffffb)))));
            do {
                auto call_74_1 = sub_16c78b8(x23, x21, ((int32_t)x22));
                if (((call_74_1) & 1) != 0) goto loc_16c7c28;
                if ((((int32_t)x20) & 1) != 0) {
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x28) & 255)))), (uint32_t)(((uint8_t)(((int32_t)x19))))); // 0x16c7bf0
                    if ((nzcv & 4u) != 0u) goto loc_16c7c08;
                }
                x0 = 0;
                int64_t prev_x21_77 = x21;
                x21 = (int64_t)((x21 + 0x1));
                x28 = (int64_t)(*(uint8_t*)((prev_x21_77 + 0x1)));
            } while (((int32_t)(*(uint8_t*)(x21))) != 0);
            goto loc_16c7c0c;
        }
        goto loc_16c7c08;
        // 0x16c78b8..0x16c7c30: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 82 basic blocks (0 unwind)
    }

    // helper @ 0x16c8388 (236 bytes, 59 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c8388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        auto call_0_1 = EA_StdC_Strlcpy@plt(0, arg1, 0, 0xffffffffffffffff);
        auto v0_2 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? ((arg0 + 9) + *(uint8_t*)((char*)(arg0) + 0x8)) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)((arg0 + 9));
        x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x11 = (int64_t)((v0_2 - *(int64_t*)(arg0)));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        if ((uint64_t)((v0_2 - x0)) > (uint64_t)(x21)) {
            auto v1_1 = ((x0 == x8) ? ((arg0 + ((uint8_t)(((int32_t)(((x0 == x8) ? ((int32_t)x9) : ((int32_t)x10))))))) + 9) : x10);
            x9 = (int64_t)((x0 + x21));
            x10 = (int64_t)(v1_1);
            x11 = (int64_t)(((x0 + x21) - v1_1));
            if ((x9 - x10) == 0) goto loc_16c8458;
            *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)(x10)));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 == x8) goto loc_16c8438;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + x11);
            goto loc_16c8458;
        }
        if ((nzcv & 2u) == 0u) {
            sub_16c93d4(arg0, (x21 - x11), 0);
            x0 = (int64_t)(*(int64_t*)(arg0));
        }
        loc_16c8458:
        return EA_StdC_Strlcpy@plt(x0, arg1, (((int32_t)x21) + 1), 0xffffffffffffffff);
        loc_16c8438:
        auto v6_1 = (((int32_t)((((int32_t)(arg0)) + ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8)))))) + ((int32_t)((((int32_t)x9) - ((int32_t)x10)))));
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)((((int32_t)(v6_1)) + 9))) - ((int32_t)x8))));
        x0 = (int64_t)(x8);
        goto loc_16c8458;
        // 0x16c8388..0x16c8474: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16c8474 (248 bytes, 62 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c8474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        auto call_0_1 = EA_StdC_Strlcpy@plt(0, arg1, 0, 0xffffffffffffffff);
        auto v0_2 = ((*(int64_t*)(arg0) == (arg0 + 9)) ? (*(int64_t*)(arg0) + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)((arg0 + 9));
        x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x11 = (int64_t)(((int64_t)((v0_2 - *(int64_t*)(arg0))) >> 1));
        x21 = (int64_t)(((int32_t)(((int32_t)(call_0_1)))));
        if ((uint64_t)(((int64_t)((v0_2 - x0)) >> 1)) > (uint64_t)(x21)) {
            auto v1_1 = ((x0 == x8) ? (x0 + (((uint8_t)(((int32_t)(((x0 == x8) ? ((int32_t)x9) : ((int32_t)x10)))))) << 1)) : x10);
            x9 = (int64_t)((x0 + (x21 << 1)));
            x10 = (int64_t)(v1_1);
            if (x9 == x10) goto loc_16c8550;
            *(uint16_t*)(x9) = ((int32_t)(*(uint16_t*)(x10)));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 == x8) goto loc_16c852c;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - (x10 - x9));
            goto loc_16c8550;
        }
        if ((nzcv & 2u) == 0u) {
            sub_16c96f0(arg0, (x21 - x11), 0);
            x0 = (int64_t)(*(int64_t*)(arg0));
        }
        loc_16c8550:
        return EA_StdC_Strlcpy@plt(x0, arg1, (((int32_t)x21) + 1), 0xffffffffffffffff);
        loc_16c852c:
        auto v6_1 = (((int32_t)((((int32_t)x8) + (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) << 1)))) - ((int32_t)((((int32_t)((((int32_t)x10) - ((int32_t)x9)))) & 0x1fe))));
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint32_t)(((int32_t)((((int32_t)(v6_1)) - ((int32_t)x8))))) >> 1)));
        x0 = (int64_t)(x8);
        goto loc_16c8550;
        // 0x16c8474..0x16c856c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x16c96f0 (460 bytes, 115 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16c96f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)((arg0 + 0x9));
        if (x8 != x22) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x11 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } else {
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)((arg0 + 24));
            x11 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x8));
            x12 = (int64_t)((x8 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
        }
        bool cond_3 = ((uint64_t)((x11 + arg1)) <= (uint64_t)((((int64_t)((x10 - x12)) >> 1) - 1)));
        int64_t prev_x10_3 = x10;
        x10 = (int64_t)((x11 + arg1));
        x12 = (int64_t)((((int64_t)((prev_x10_3 - x12)) >> 1) - 1));
        if (!cond_3) {
            auto v4_1 = (((uint64_t)((((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8)) < (uint64_t)(x10)) ? x10 : (((uint64_t)(x12) > (uint64_t)(8)) ? (x12 << 1) : 8));
            x10 = (int64_t)(v4_1);
            if (x8 != arg0) {
                auto v5_1 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1)) > (uint64_t)(x10)) ? ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 1) : x10);
                x1 = (int64_t)(v5_1);
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            } else {
                x1 = (int64_t)((((uint64_t)(x10) < (uint64_t)((((int32_t)x9) & 255))) ? (((int32_t)x9) & 255) : x10));
                x9 = (int64_t)((x8 + (((uint32_t)(((int32_t)((((int32_t)x9) & 255))))) << 1)));
                x11 = (int64_t)((arg0 + 24));
            }
            if ((uint64_t)(x1) >= (uint64_t)(((int64_t)((x11 - x9)) >> 1))) {
                sub_16c98bc(arg0);
            }
        }
        if (arg1 != 0) {
            x8 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != arg0) {
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x10 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            if ((arg1 - 1) >= 1) {
                auto v14_1 = (((((uint64_t)((x10 + (arg1 << 1))) > (uint64_t)((x10 + 4))) ? (x10 + (arg1 << 1)) : (x10 + 4)) + (~x10)) - 2);
                x8 = (int64_t)((x10 + (arg1 << 1)));
                x9 = (int64_t)((x10 + 2));
                x11 = (int64_t)((((uint64_t)(v14_1) >> 1) + 1));
                if ((uint64_t)(x11) >= (uint64_t)(16)) {
                    x9 = (int64_t)((x9 + ((x11 & 0xfffffffffffffff0) << 1)));
                    x10 = (int64_t)((x10 + 18));
                    x12 = (int64_t)((x11 & 0xfffffffffffffff0));
                    x13 = (int64_t)((x11 & 0xfffffffffffffff0));
                    d0 = (double)(simd_splat_gpr(((int32_t)x21)));
                    do {
                        *(__int128*)((char*)(x10) - 0x10) = d0;
                        *(__int128*)(x10) = d0;
                        x10 = (int64_t)((x10 + 32));
                        x13 = (int64_t)((x13 - 16));
                    } while (x13 != 0);
                    if (x11 == x12) goto loc_16c984c;
                }
                do {
                    *(uint16_t*)(x9) = ((int32_t)x21);
                    x9 = (int64_t)((x9 + 0x2));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
                loc_16c984c:
                x8 = (int64_t)(*(int64_t*)(arg0));
            }
            if (x8 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            } else {
                x8 = (int64_t)((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)));
            }
            *(uint16_t*)(x8) = ((int32_t)x21);
            if (*(int64_t*)(arg0) != arg0) {
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1));
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (arg1 << 1)));
            } else {
                *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1)));
                auto v25_1 = (arg0 + (((uint8_t)(((int32_t)(((uint64_t)((((arg0 + (*(uint8_t*)((char*)(arg0) + 0x8) << 1)) + (arg1 << 1)) - arg0)) >> 1))))) << 1));
                x8 = (int64_t)(v25_1);
            }
            *(uint16_t*)(x8) = 0;
        }
        return arg0;
        // 0x16c96f0..0x16c98bc: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x179ac28 (72 bytes, 18 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_179ac28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 == -1) {
            auto call_1_1 = EA_StdC_Strlen@plt(arg0);
            x0 = (int64_t)(call_1_1);
            x1 = (int64_t)(call_1_1);
        }
        if (x1 != 0) {
            x8 = (int64_t)((x1 - 1));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + x8))) == 47) {
                *(uint8_t*)((char*)(arg0) + x8) = 0;
            }
        }
        return x0;
        // 0x179ac28..0x179ac70: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x179fb80 (44 bytes, 11 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    static auto sub_179fb80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x260f3f0));
        if (x0 == 0) {
            auto call_1_1 = sub_16ba650();
            *(int64_t*)(&g_data_0x260f3f0) = call_1_1;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x179fb80..0x179fbac: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (48 slots of 0x24e4518) ---
    //   [0] 0x1689dec  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver; deleting destructor (calls operator delete)
    //   [1] 0x1689fd4  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver; deleting destructor (calls operator delete)
    //   [2] 0x1689ff8  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [3] 0x168a1fc  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [4] 0x16893c4  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [5] 0x168be24  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [6] 0x168a714  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [7] 0x168a89c  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [8] 0x168a200  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [9] 0x168a2b0  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [10] 0x168a318  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [11] 0x168a3c8  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [12] 0x168a478  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [13] 0x168a528  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [14] 0x168a538  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [15] 0x168a548  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [16] 0x168a7c4  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [17] 0x168a984  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [18] 0x168bf14  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [19] 0x168ac7c  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [20] 0x168bfb8  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [21] 0x168aaec  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [22] 0x168c074  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [23] 0x168c118  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [24] 0x168c120  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [25] 0x168c128  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [26] 0x168ae9c  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [27] 0x168c1cc  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [28] 0x168af90  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [29] 0x168c270  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [30] 0x168b020  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [31] 0x168c314  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [32] 0x168b0b0  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [33] 0x168c3b8  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [34] 0x168b0bc  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [35] 0x168c45c  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [36] 0x168b1d8  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [37] 0x168c508  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [38] 0x168b494  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [39] 0x168c5ac  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [40] 0x168b4ac  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [41] 0x168c650  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [42] 0x168b534  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [43] 0x168c6f4  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [44] 0x168b918  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [45] 0x168ba78  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [46] 0x168bad0  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
    //   [47] 0x168ade0  own implementation (rendered above); introduced by Sexy::AndroidAsyncIOFileDriver
};
