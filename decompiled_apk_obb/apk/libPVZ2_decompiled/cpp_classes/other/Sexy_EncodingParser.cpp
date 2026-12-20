// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::EncodingParser | VTable: 0x24de4e8 (10 virtual slots) | type_info 0x24de538
// C++ name: Sexy::EncodingParser
// Inheritance (RTTI primary bases): Sexy::EncodingParser
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_EncodingParser {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    __int128 u8_28; // +0x28
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    uint8_t u8_39; // +0x39

    // vtable[0] @ 0x1549a10 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_Sexy_EncodingParser;
        x20 = (int64_t)(this->ptr_8);
        if (x20 != 0) {
            if (*(int64_t*)(x20) == 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if (x0 != 0) {
                    x0->vfunc_1();
                }
            }
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x30))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            operator_delete@plt(x20);
        }
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            this->ptr_18 = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x1549a10..0x1549a94: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1549a94 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_Sexy_EncodingParser;
        x20 = (int64_t)(this->ptr_8);
        if (x20 != 0) {
            if (*(int64_t*)(x20) == 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if (x0 != 0) {
                    x0->vfunc_1();
                }
            }
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x30))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            operator_delete@plt(x20);
        }
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            this->ptr_18 = x0;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0x1549a94..0x1549b14: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1549b14 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(4)) {
            x8 = 0;
            x9 = (int64_t)(g_data_0x15496c4);
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c52a94
                case 0: {
                    x8 = 0;
                    x9 = (int64_t)(g_data_0x1549b8c);
                    break;
                }
                case 1: break;
                case 2: {
                    x8 = 0;
                    x9 = (int64_t)(g_data_0x1549c78);
                    break;
                }
                case 3: {
                    x8 = 0;
                    x9 = (int64_t)(g_data_0x1549ec4);
                    break;
                }
                case 4: {
                    x8 = 0;
                    x9 = (int64_t)(g_data_0x154a09c);
                    break;
                }
                default: goto loc_1549b88;
            }
            *(int64_t*)((char*)(x0) + 0x28) = x9;
            *(int64_t*)((char*)(x0) + 0x30) = x8;
            *(uint8_t*)((char*)(x0) + 0x38) = 1;
        }
        loc_1549b88:
        return x0;
        // 0x1549b14..0x1549b8c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x154a280 (1308 bytes, 327 instructions)
    // strings: ["rb","rb"]
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x858));
        x20 = (int64_t)(arg1);
        x21 = 0x2599998;
        if (x8 != 0) {
            auto call_1_1 = sub_1652038(x8);
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_1657554(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x858), arg1, 1, 1);
                x8 = (int64_t)(((int32_t)(call_2_1)));
                if (((int32_t)(x8)) != -1) {
                    auto call_3_1 = sub_1657c60(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x858), ((int32_t)x8), arg1);
                    this->ptr_8 = call_3_1;
                }
            }
        }
        x8 = (int64_t)(this->ptr_8);
        if (x8 == 0) {
            x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
            x1 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if (x0 != 0) {
                auto vcall_6_1 = x0->vfunc_3(x1, "rb", -1);
                x0 = (int64_t)(vcall_6_1);
            } else {
                auto call_7_1 = sub_16b1d8c(x1, "rb");
                x0 = (int64_t)(call_7_1);
            }
            this->ptr_8 = x0;
            x8 = (int64_t)(x0);
            if (x8 == 0) goto loc_154a4ac;
        }
        if (((int32_t)(this->u8_38)) != 0) {
            loc_154a364: // loop header
            this->u8_39 = 1;
            x0 = 1;
            loc_154a36c: // loop header
            return x0;
        }
        x9 = (int64_t)(*(int64_t*)(0x25a5ca8));
        x22 = 0x25a5ca8;
        if (x9 != 0) {
            if (*(int64_t*)(x8) != 0) {
                x9->vfunc_6(x8, 0, 2);
                x8 = (int64_t)(this->ptr_8);
                x9 = (int64_t)(*(int64_t*)(x22));
                if (x9 == 0) goto loc_154a420;
                loc_154a3c0: // loop header
                if (*(int64_t*)(x8) == 0) goto loc_154a420;
                auto vcall_16_1 = x9->vfunc_7(x8);
                x8 = (int64_t)(this->ptr_8);
                x9 = (int64_t)(*(int64_t*)(x22));
                x20 = (int64_t)(vcall_16_1);
                if (x9 == 0) goto loc_154a428;
                loc_154a3ec: // loop header
                if (*(int64_t*)(x8) == 0) goto loc_154a428;
                x9->vfunc_6(x8, 0, 0);
                goto loc_154a42c;
            }
        }
        *(int64_t*)((char*)(x8) + 0x28) = *(int64_t*)((char*)(x8) + 0x20);
        if (x9 != 0) goto loc_154a3c0;
        loc_154a420:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        if (x9 != 0) goto loc_154a3ec;
        loc_154a428:
        *(int64_t*)((char*)(x8) + 0x28) = 0;
        loc_154a42c:
        this->u8_28 = simd_insert_u64(0.0, 0, g_data_0x1549b8c);
        x23 = (int64_t)(g_data_0x1549b8c);
        if (x20 >= 2) {
            x1 = (int64_t)(this->ptr_8);
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 != 0) {
                if (*(int64_t*)(x1) != 0) {
                    auto vcall_25_1 = x8->vfunc_10();
                    x1 = (int64_t)(this->ptr_8);
                    x8 = (int64_t)(*(int64_t*)(x22));
                    x21 = (int64_t)(((int32_t)(vcall_25_1)));
                    if (x8 == 0) goto loc_154a4e0;
                    loc_154a47c: // loop header
                    if (*(int64_t*)(x1) == 0) goto loc_154a4e0;
                    auto vcall_27_1 = x8->vfunc_10();
                    x8 = (int64_t)(((int32_t)(vcall_27_1)));
                    if (((int32_t)x21) != 255) goto loc_154a504;
                    loc_154a4a0: // loop header
                    if (((int32_t)x8) == 254) goto loc_154a514;
                    goto loc_154a504;
                }
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x28));
            if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x1) + 0x20))) {
                *(int64_t*)((char*)(x1) + 0x28) = (x9 + 1);
                x21 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x1) + 0x18)) + x9));
                if (x8 != 0) goto loc_154a47c;
                goto loc_154a4e0;
            }
            x21 = -1;
            if (x8 != 0) goto loc_154a47c;
            loc_154a4e0:
            x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x28));
            if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x1) + 0x20))) {
                *(int64_t*)((char*)(x1) + 0x28) = (x9 + 1);
                x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x1) + 0x18)) + x9));
                if (((int32_t)x21) == 255) goto loc_154a4a0;
                loc_154a504:
                if (((int32_t)x21) != 254) goto loc_154a530;
                if (((int32_t)x8) != 255) goto loc_154a530;
                loc_154a514:
                this->u8_28 = simd_insert_u64(0.0, 0, g_data_0x1549c78);
                goto loc_154a530;
            }
            x8 = -1;
            loc_154a530:
            x0 = (int64_t)(*(int64_t*)(x22));
            x2 = (int64_t)(this->ptr_8);
            if (x0 != 0) {
                if (*(int64_t*)(x2) != 0) {
                    x0->vfunc_11(((int32_t)x8));
                    x0 = (int64_t)(*(int64_t*)(x22));
                    x2 = (int64_t)(this->ptr_8);
                    if (x0 == 0) goto loc_154a58c;
                    loc_154a560: // loop header
                    if (*(int64_t*)(x2) == 0) goto loc_154a58c;
                    x0->vfunc_11(((int32_t)x21));
                    goto loc_154a598;
                }
            }
            *(int64_t*)((char*)(x2) + 0x28) = (*(int64_t*)((char*)(x2) + 0x28) - 1);
            if (x0 != 0) goto loc_154a560;
            loc_154a58c:
            *(int64_t*)((char*)(x2) + 0x28) = (*(int64_t*)((char*)(x2) + 0x28) - 1);
        }
        loc_154a598:
        x8 = (int64_t)((this->ptr_30 == 0));
        x9 = (int64_t)(this->ptr_28);
        x10 = (int64_t)((((this->ptr_30 & 1) | this->ptr_28) == 0));
        if (x20 <= 2) goto loc_154a364;
        if (x9 != x23) goto loc_154a364;
        if (((int32_t)((((int32_t)x8) | ((int32_t)x10)))) == 0) goto loc_154a364;
        x1 = (int64_t)(this->ptr_8);
        x8 = (int64_t)(*(int64_t*)(x22));
        if (x8 != 0) {
            if (*(int64_t*)(x1) != 0) {
                auto vcall_53_1 = x8->vfunc_10();
                x1 = (int64_t)(this->ptr_8);
                x8 = (int64_t)(*(int64_t*)(x22));
                x20 = (int64_t)(((int32_t)(vcall_53_1)));
                if (x8 == 0) goto loc_154a67c;
                loc_154a600: // loop header
                if (*(int64_t*)(x1) == 0) goto loc_154a67c;
                auto vcall_55_1 = x8->vfunc_10();
                x1 = (int64_t)(this->ptr_8);
                x8 = (int64_t)(*(int64_t*)(x22));
                x21 = (int64_t)(((int32_t)(vcall_55_1)));
                if (x8 == 0) goto loc_154a6a8;
                loc_154a628: // loop header
                if (*(int64_t*)(x1) == 0) goto loc_154a6a8;
                auto vcall_57_1 = x8->vfunc_10();
                x8 = (int64_t)(((int32_t)(vcall_57_1)));
                if (((int32_t)x20) == 239) goto loc_154a6cc;
                goto loc_154a6fc;
            }
        }
        x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x28));
        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x1) + 0x20))) {
            *(int64_t*)((char*)(x1) + 0x28) = (x9 + 1);
            x20 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x1) + 0x18)) + x9));
            if (x8 != 0) goto loc_154a600;
            goto loc_154a67c;
        }
        x20 = -1;
        if (x8 != 0) goto loc_154a600;
        loc_154a67c:
        x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x28));
        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x1) + 0x20))) {
            *(int64_t*)((char*)(x1) + 0x28) = (x9 + 1);
            x21 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x1) + 0x18)) + x9));
            if (x8 != 0) goto loc_154a628;
            goto loc_154a6a8;
        }
        x21 = -1;
        if (x8 != 0) goto loc_154a628;
        loc_154a6a8:
        x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x28));
        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x1) + 0x20))) {
            *(int64_t*)((char*)(x1) + 0x28) = (x9 + 1);
            x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x1) + 0x18)) + x9));
            if (((int32_t)x20) != 239) goto loc_154a6fc;
            loc_154a6cc:
            if (((int32_t)x21) != 187) goto loc_154a6fc;
            if (((int32_t)x8) != 191) goto loc_154a6fc;
            this->u8_28 = simd_insert_u64(0.0, 0, g_data_0x15496c4);
            x8 = 191;
            goto loc_154a6fc;
        }
        x8 = -1;
        loc_154a6fc:
        x0 = (int64_t)(*(int64_t*)(x22));
        x2 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            if (*(int64_t*)(x2) != 0) {
                x0->vfunc_11(((int32_t)x8));
                x0 = (int64_t)(*(int64_t*)(x22));
                x2 = (int64_t)(this->ptr_8);
                if (x0 == 0) goto loc_154a77c;
                loc_154a72c: // loop header
                if (*(int64_t*)(x2) == 0) goto loc_154a77c;
                x0->vfunc_11(((int32_t)x21));
                x0 = (int64_t)(*(int64_t*)(x22));
                x2 = (int64_t)(this->ptr_8);
                if (x0 == 0) goto loc_154a78c;
                loc_154a750: // loop header
                if (*(int64_t*)(x2) == 0) goto loc_154a78c;
                x0->vfunc_11(((int32_t)x20));
                goto loc_154a364;
            }
        }
        *(int64_t*)((char*)(x2) + 0x28) = (*(int64_t*)((char*)(x2) + 0x28) - 1);
        if (x0 != 0) goto loc_154a72c;
        loc_154a77c:
        *(int64_t*)((char*)(x2) + 0x28) = (*(int64_t*)((char*)(x2) + 0x28) - 1);
        if (x0 != 0) goto loc_154a750;
        loc_154a78c:
        *(int64_t*)((char*)(x2) + 0x28) = (*(int64_t*)((char*)(x2) + 0x28) - 1);
        goto loc_154a364;
        loc_154a4ac:
        x0 = 0;
        goto loc_154a36c;
        // 0x154a280..0x154a79c: 327 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 83 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x154a79c (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)(this->ptr_8);
        if (x20 != 0) {
            if (*(int64_t*)(x20) == 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if (x0 != 0) {
                    x0->vfunc_1();
                }
            }
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x30))) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            operator_delete@plt(x20);
            this->ptr_8 = 0;
            x0 = 1;
            goto loc_154a7fc;
        }
        x0 = 0;
        loc_154a7fc:
        return x0;
        // 0x154a79c..0x154a808: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x154a808 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_18 == x0->ptr_10) {
            x1 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if (x1 == 0) {
                return 1;
            }
            x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
            if (x0 == 0) goto loc_154a860;
            if (*(int64_t*)(x1) == 0) goto loc_154a860;
            auto vcall_4_1 = x0->vfunc_14();
            x0 = (int64_t)(vcall_4_1);
            goto loc_154a86c;
        }
        return 0;
        loc_154a860:
        x0 = (int64_t)(((uint64_t)(*(int64_t*)((char*)(x1) + 0x28)) >= (uint64_t)(*(int64_t*)((char*)(x1) + 0x20))));
        loc_154a86c:
        return (((int32_t)x0) != 0);
        // 0x154a808..0x154a878: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x154a878 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((int32_t)(v0_1)) - ((int64_t)((*(int64_t*)((char*)((this + 0x10)) + 0x8) - *(int64_t*)((this + 0x10)))) >> 2));
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((this + 0x10)));
        x9 = (int64_t)(((int32_t)(v0_1)));
        x20 = (int64_t)((this + 0x10));
        x21 = (int64_t)(v0_1);
        if ((uint64_t)((x9 - ((int64_t)((*(int64_t*)((char*)((x0 + 0x10)) + 0x8) - *(int64_t*)((x0 + 0x10)))) >> 2))) > (uint64_t)(0)) {
            auto call_1_1 = sub_14d7f10(this);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)x21) >= 1) goto loc_154a8e8;
            goto loc_154a924;
        }
        if ((nzcv & 2u) == 0u) {
            *(int64_t*)((char*)(x0) + 0x18) = (x8 + (x9 << 2));
        }
        if (((int32_t)x21) >= 1) {
            loc_154a8e8:
            x8 = (int64_t)((arg1 + 4));
            x9 = (int64_t)(this->vtable);
            x10 = (int64_t)((x21 & 0xffffffff));
            x11 = 0xffffffff00000000;
            x12 = (int64_t)((0xffffffff00000000 + (x21 << 32)));
            do {
                auto v7_1 = *(int32_t*)((char*)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x8 : *(int64_t*)((char*)(arg1) + 0x10))) + ((int64_t)(x12) >> 30));
                *(int32_t*)(x9) = ((int32_t)(v7_1));
                x9 = (int64_t)((x9 + 0x4));
                x10 = (int64_t)((x10 - 1));
                x12 = (int64_t)((x12 + x11));
            } while (x10 != 0);
        }
        loc_154a924:
        return x0;
        // 0x154a878..0x154a934: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x154a9cc (260 bytes, 65 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        if (arg1 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != this->ptr_10) goto loc_154aa6c;
            x1 = (int64_t)(this->ptr_8);
            if (x1 == 0) goto loc_154aa90;
            x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
            if (x0 == 0) goto loc_154aa80;
            if (*(int64_t*)(x1) == 0) goto loc_154aa80;
            auto vcall_5_1 = x0->vfunc_14();
            if (((int32_t)(vcall_5_1)) != 0) goto loc_154aa90;
            loc_154aa34: // loop header
            local_4 = 0;
            x0 = (int64_t)((this + ((int64_t)(this->ptr_30) >> 1)));
            x8 = (int64_t)(this->ptr_28);
            if (((this->ptr_30) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x8));
            }
            auto vcall_8_1 = ((auto(*)(...))(x8))(x0, arg1, &local_4);
            if (((vcall_8_1) & 1) == 0) goto loc_154aab8;
            x0 = 0;
            goto loc_154aa94;
        }
        x0 = 3;
        loc_154aa94: // loop header
        return x0;
        loc_154aa6c:
        *(int32_t*)(arg1) = ((int32_t)(*(int32_t*)((x8 - 0x4))));
        this->ptr_18 = (x8 - 0x4);
        x0 = 0;
        goto loc_154aa94;
        loc_154aa80:
        if (((int32_t)(((uint64_t)(*(int64_t*)((char*)(x1) + 0x28)) >= (uint64_t)(*(int64_t*)((char*)(x1) + 0x20))))) == 0) goto loc_154aa34;
        loc_154aa90:
        x0 = 2;
        goto loc_154aa94;
        loc_154aab8:
        x0 = (int64_t)(((((int32_t)(local_4)) != 0) ? 1 : (1 + 1)));
        goto loc_154aa94;
        // 0x154a9cc..0x154aad0: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x154aad0 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_18);
        if (x0->ptr_18 != x0->ptr_20) {
            *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x1)));
            *(int64_t*)((char*)(x0) + 0x18) = (x8 + 0x4);
            return 1;
        }
        sub_154ac5c((x0 + 16));
        return 1;
        // 0x154aad0..0x154ab0c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x154ab0c (336 bytes, 84 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x21 = 0;
        double d0 = 0.0, d1 = 0.0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((this + 0x10)));
        x9 = (int64_t)((v0_1 + ((int64_t)((*(int64_t*)((char*)((this + 0x10)) + 0x8) - *(int64_t*)((this + 0x10)))) >> 2)));
        x19 = (int64_t)((this + 0x10));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)((this + 0x10)) + 0x8) - *(int64_t*)((this + 0x10)))) >> 2));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)((x0 + 0x10)) + 0x8) - *(int64_t*)((x0 + 0x10)))) >> 2)) < (uint64_t)((v0_1 + ((int64_t)((*(int64_t*)((char*)((x0 + 0x10)) + 0x8) - *(int64_t*)((x0 + 0x10)))) >> 2)))) {
            sub_14d7f10(this);
        } else {
            if ((nzcv & 6u) == 2u) {
                *(int64_t*)((char*)(x0) + 0x18) = (x8 + (x9 << 2));
            }
        }
        auto v4_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((arg1 + 4) + ((*(uint8_t*)(arg1) << 1) & 0x1fc)) : (*(int64_t*)((char*)(arg1) + 0x10) + (*(int64_t*)((char*)(arg1) + 0x8) << 2)));
        x8 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)));
        x10 = (int64_t)(v4_1);
        if (x10 != x8) {
            x9 = (int64_t)((this->vtable + (x21 << 2)));
            x12 = (int64_t)(this->vtable);
            x13 = (int64_t)(((uint64_t)(((x10 - 4) - x8)) >> 2));
            x14 = (int64_t)((((uint64_t)(((x10 - 4) - x8)) >> 2) + 1));
            if ((uint64_t)((x13 + 1)) >= (uint64_t)(8)) {
                if ((uint64_t)(x9) < (uint64_t)(x10)) {
                    if ((uint64_t)((x10 + ((x13 << 2) ^ 0xfffffffffffffffc))) < (uint64_t)(((x12 + ((x21 + x13) << 2)) + 4))) goto loc_154ac38;
                }
                x9 = (int64_t)((x9 + ((x14 - (x14 & 7)) << 2)));
                int64_t prev_x10_8 = x10;
                x10 = (int64_t)((x10 - 16));
                x11 = (int64_t)((x14 & 7));
                int64_t prev_x12_8 = x12;
                x12 = (int64_t)((x14 - (x14 & 7)));
                x13 = (int64_t)((prev_x10_8 + ((((x14 & 7) - 1) - x13) << 2)));
                x14 = (int64_t)(((prev_x12_8 + (x21 << 2)) + 16));
                do {
                    d0 = (double)(simd_rev64_4s(*(__int128*)(x10))); // 0x154ac14
                    d1 = (double)(simd_rev64_4s(*(__int128*)((char*)(x10) - 0x10))); // 0x154ac18
                    d0 = (double)(simd_ext_16b(d0, d0, 8)); // 0x154ac1c
                    d1 = (double)(simd_ext_16b(d1, d1, 8)); // 0x154ac20
                    *(__int128*)((char*)(x14) - 0x10) = d0;
                    *(__int128*)(x14) = d1;
                    x10 = (int64_t)((x10 - 32));
                    x12 = (int64_t)((x12 - 8));
                    x14 = (int64_t)((x14 + 32));
                } while (x12 != 0);
                x10 = (int64_t)(x13);
                if (x11 == 0) {
                    loc_154ac48:
                    return 1;
                }
            }
            loc_154ac38: // loop header
            *(int32_t*)(x9) = ((int32_t)(*(int32_t*)((x10 - 0x4))));
            x9 = (int64_t)((x9 + 0x4));
            x10 = (int64_t)((x10 - 0x4));
            if (x8 != x10) goto loc_154ac38;
        }
        goto loc_154ac48;
        // 0x154ab0c..0x154ac5c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x154ac5c (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ac5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_154ad7c;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_154ad08;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_154ad08:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_154ad14: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_154ad7c:
        x23 = 0;
        goto loc_154ad14;
        // 0x154ac5c..0x154ada0: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1655d4c (532 bytes, 133 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1655d4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x22)) != -1) {
            auto call_1_1 = sub_1655f60(arg0, ((int32_t)x22));
            if (((call_1_1) & 1) != 0) {
                if ((((int32_t)x22) & (1ULL << 28)) == 0) {
                    pthread_mutex_lock@plt((arg0 + 216));
                    auto v3_2 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x18);
                    x20 = (int64_t)((arg0 + 216));
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                    if (((int32_t)((((int32_t)(v3_2)) & 0xfffffffe))) == 2) goto loc_1655f24;
                    *(uint8_t*)((char*)(arg0) + 0x11) = 0;
                    auto call_4_1 = operator_new@plt(96);
                    *(int32_t*)((char*)(call_4_1) + 0x18) = 65792;
                    *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                    *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x58) = 0;
                    *(int32_t*)((char*)(call_4_1) + 0x50) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x48) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                    *(int64_t*)(call_4_1) = (x23 + (((int32_t)x22) * 200));
                    *(int64_t*)((char*)(call_4_1) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x88) + (*(int32_t*)((char*)((x23 + (((int32_t)x22) * 200))) + 0x30) * 88));
                    auto v4_2 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x88) + (*(int32_t*)((char*)((x23 + (((int32_t)x22) * 200))) + 0x30) * 88))) + 0x1c);
                    x8 = (int64_t)((x23 + (((int32_t)x22) * 200)));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
                    x10 = (int64_t)(v4_2);
                    x11 = (int64_t)(*(int32_t*)((char*)((x23 + (((int32_t)x22) * 200))) + 0x30));
                    x21 = (int64_t)(call_4_1);
                    x22 = (int64_t)(((int32_t)x22));
                    if (((int32_t)(x10)) != 0) {
                        int64_t prev_x9_5 = x9;
                        x9 = 0;
                        x11 = (int64_t)(*(int64_t*)((char*)((prev_x9_5 + (x11 * 88))) + 0x30));
                        do {
                            if (*(int64_t*)((char*)(x11) + (((uint64_t)(uint32_t)(((int32_t)x9))) << 3)) == 0) goto loc_1655ed8;
                            x9 = (int64_t)((((int32_t)x9) + 1));
                        } while ((uint64_t)(((int32_t)(x9))) < (uint64_t)(((int32_t)x10)));
                    }
                    x9 = -1;
                    goto loc_1655ee0;
                }
                auto v9_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x22) & 0xfffffff))));
                auto v9_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + v9_1);
                x8 = (int64_t)(*(int32_t*)((char*)(v9_2) + 0x480));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
                x11 = (int64_t)(v9_1);
                x20 = (int64_t)(v9_2);
                if (((int32_t)(x8)) == 0) goto loc_1655f2c;
                x21 = 0;
                x22 = (int64_t)(((x9 + (x10 + x11)) + 136));
                loc_1655e70: // loop header
                x9 = (int64_t)(*(int32_t*)((char*)(x22) - 0x4));
                if (((int32_t)(x9)) != 0) {
                    if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_1655ebc;
                }
                x9 = (int64_t)(*(int32_t*)(x22));
                if (((int32_t)(x9)) != 0) {
                    if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_1655ebc;
                }
                auto call_15_1 = sub_1655d4c(arg0, *(int32_t*)((char*)(x22) - 0x8));
                if (((call_15_1) & 1) != 0) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x480));
                    loc_1655ebc:
                    x21 = (int64_t)((x21 + 1));
                    x22 = (int64_t)((x22 + 16));
                    if ((uint64_t)(x21) < (uint64_t)(((uint32_t)(((int32_t)x8))))) goto loc_1655e70;
                    goto loc_1655f2c;
                }
            }
        }
        x0 = 0;
        loc_1655f30:
        return x0;
        loc_1655ed8:
        *(int64_t*)((char*)(x11) + (((int32_t)x9) << 3)) = x8;
        loc_1655ee0:
        *(int32_t*)((char*)(x21) + 0x10) = ((int32_t)x9);
        auto call_21_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_21_1) + 0x8) = (arg0 + 144);
        *(int64_t*)((char*)(call_21_1) + 0x10) = x21;
        *(int64_t*)(call_21_1) = *(int64_t*)((char*)(arg0) + 0x90);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x90)) + 0x8) = call_21_1;
        *(int64_t*)((char*)(arg0) + 0x90) = call_21_1;
        *(int64_t*)((char*)(arg0) + 0xa0) = (*(int64_t*)((char*)(arg0) + 0xa0) + 1);
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (x22 * 200))) + 0x18) = 2;
        loc_1655f24:
        pthread_mutex_unlock@plt(x20);
        loc_1655f2c:
        x0 = 1;
        goto loc_1655f30;
        // 0x1655d4c..0x1655f60: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x1656588 (988 bytes, 247 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1656588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) != -1) {
            if ((((int32_t)x20) & (1ULL << 28)) != 0) goto loc_16565e8;
            auto v2_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(200)))) + 0x18);
            x23 = (int64_t)(v2_1);
            if (((int32_t)(x23)) != 3) goto loc_165668c;
            goto loc_1656684;
        }
        x19 = 0;
        loc_165690c:
        return ((int32_t)x19);
        loc_16565e8:
        auto v5_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x20) & 0xfffffff))));
        auto v5_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + v5_1);
        x8 = (int64_t)(*(int32_t*)((char*)(v5_2) + 0x480));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
        x11 = (int64_t)(v5_1);
        if (((int32_t)(x8)) != 0) {
            x9 = (int64_t)(((x9 + (x10 + x11)) + 136));
            x10 = 200;
            x23 = 3;
            do {
                x11 = (int64_t)(*(int32_t*)((char*)(x9) - 0x4));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_1656670;
                }
                x11 = (int64_t)(*(int32_t*)(x9));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_1656670;
                }
                auto v11_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(x9) - 0x8) * x10))) + 0x18);
                x23 = (int64_t)(((((int32_t)(v11_1)) < ((int32_t)x23)) ? ((int32_t)(v11_1)) : ((int32_t)x23)));
                loc_1656670:
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)((x9 + 16));
            } while (x8 != 0);
            if (((int32_t)x23) != 3) goto loc_165668c;
        }
        loc_1656684:
        x19 = 1;
        goto loc_165690c;
        loc_165668c:
        local_0 = 0;
        local_10 = 0;
        if ((((int32_t)x20) & (1ULL << 28)) == 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(200))));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if (sp == x8) goto loc_1656714;
            auto v17_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? (x8 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x9 + (((int32_t)x20) * 200))) + 0x8)) + 0x10));
            auto v17_2 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)((x9 + (((int32_t)x20) * 200))) + 0x8));
            sub_5afa28(sp, v17_1, v17_2);
            goto loc_1656714;
        }
        auto v18_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x20) & 0xfffffff))));
        auto v18_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + v18_1);
        auto call_18_3 = strlen@plt(v18_2);
        sub_5afa28(sp, v18_2, call_18_3);
        loc_1656714:
        if (((int32_t)x23) == 0) {
            auto call_20_1 = sub_1655d4c(arg0, ((int32_t)x20));
            if (((call_20_1) & 1) == 0) goto loc_16568e0;
        }
        x21 = (int64_t)(((int32_t)x20));
        x23 = (int64_t)((((int32_t)x20) & 0xfffffff));
        x24 = 200;
        x25 = 0x2599998;
        loc_165673c: // loop header
        if ((((int32_t)x20) & (1ULL << 28)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (x21 * x24))) + 0x18))) != 3) goto loc_16567f0;
            goto loc_1656810;
        }
        auto v25_1 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)x23)));
        x8 = (int64_t)(*(int32_t*)((char*)(v25_1) + 0x480));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)x23)));
        if (((int32_t)(x8)) != 0) {
            int64_t prev_x9_26 = x9;
            x9 = 3;
            x10 = (int64_t)(((prev_x9_26 + (x10 + x11)) + 136));
            do {
                x11 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_16567dc;
                }
                x11 = (int64_t)(*(int32_t*)(x10));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_16567dc;
                }
                auto v31_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(x10) - 0x8) * x24))) + 0x18);
                x9 = (int64_t)(((((int32_t)(v31_1)) < ((int32_t)x9)) ? ((int32_t)(v31_1)) : ((int32_t)x9)));
                loc_16567dc:
                x8 = (int64_t)((x8 - 1));
                x10 = (int64_t)((x10 + 16));
            } while (x8 != 0);
            if (((int32_t)x9) != 3) {
                loc_16567f0:
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(x25)) + 0x3bd))) == 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) goto loc_16568bc;
                    sub_165696c(arg0);
                    goto loc_165673c;
                }
            }
            loc_1656810:
            if ((((int32_t)x20) & (1ULL << 28)) == 0) {
                x8 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (x21 * 200))) + 0x18));
                goto loc_16568f4;
            }
            auto v39_1 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)x23)));
            x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
            x9 = (int64_t)(*(int32_t*)((char*)(v39_1) + 0x480));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)x23)));
            if (((int32_t)(x9)) != 0) {
                int64_t prev_x8_40 = x8;
                x8 = 3;
                x10 = (int64_t)(((x10 + (prev_x8_40 + x11)) + 136));
                x11 = 200;
                do {
                    x12 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
                    if (((int32_t)(x12)) != 0) {
                        if (((int32_t)x12) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_16568ac;
                    }
                    x12 = (int64_t)(*(int32_t*)(x10));
                    if (((int32_t)(x12)) != 0) {
                        if (((int32_t)x12) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_16568ac;
                    }
                    auto v45_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(x10) - 0x8) * x11))) + 0x18);
                    x8 = (int64_t)(((((int32_t)(v45_1)) < ((int32_t)x8)) ? ((int32_t)(v45_1)) : ((int32_t)x8)));
                    loc_16568ac:
                    x9 = (int64_t)((x9 - 1));
                    x10 = (int64_t)((x10 + 16));
                } while (x9 != 0);
                goto loc_16568f4;
            }
        }
        x8 = 3;
        loc_16568f4:
        x19 = (int64_t)((((int32_t)x8) == 3));
        if (((local_0) & 1) != 0) {
            loc_1656904:
            operator_delete@plt(local_10);
        }
        goto loc_165690c;
        loc_16568bc:
        sub_14d5a1c("RSB Error: Could not load group '%s'.\n", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        loc_16568e0:
        x19 = 0;
        if (((local_0) & 1) == 0) {
            goto loc_165690c;
        }
        goto loc_1656904;
        // 0x1656588..0x1656964: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 5 hint/nop, 13 stack-frame save/restore/adjust; 61 basic blocks (1 unwind)
    }

    // helper @ 0x165696c (972 bytes, 243 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165696c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x3bd))) == 0) {
            auto call_1_1 = pthread_mutex_trylock@plt((arg0 + 216));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                auto call_2_1 = sub_14e86a0(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(((int32_t)(call_2_1)));
                x22 = (int64_t)((arg0 + 192));
                x26 = 0;
                x27 = (int64_t)((arg0 + 144));
                x28 = 3;
                do {
                    if (*(int64_t*)((char*)(arg0) + 0xa8) == *(int64_t*)((char*)(arg0) + 0xb0)) {
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                        if (*(int64_t*)((char*)(arg0) + 0xc0) == x9) goto loc_16569dc;
                    }
                    loc_1656aa8:
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
                    loc_1656ab4: // loop header
                    if (*(int64_t*)((char*)(arg0) + 0xb0) != x23) {
                        auto vcall_24_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_5();
                        x24 = (int64_t)(*(int64_t*)(x23));
                        if (((vcall_24_1) & 1) == 0) goto loc_1656ab0;
                        if ((((int32_t)x21) & 1) == 0) {
                            auto vcall_26_1 = x24->vfunc_15();
                            if (((vcall_26_1) & 1) == 0) goto loc_1656ab0;
                        }
                        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xb0) - (x23 + 8))) >> 3));
                        if ((*(int64_t*)((char*)(arg0) + 0xb0) - (x23 + 8)) != 0) {
                            memmove@plt(x23);
                        }
                        *(int64_t*)((char*)(arg0) + 0xb0) = (x23 + (x20 << 3));
                        x24->vfunc_6();
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xd0))) {
                            *(int64_t*)(x8) = x24;
                            *(int64_t*)((char*)(arg0) + 0xc8) = (*(int64_t*)((char*)(arg0) + 0xc8) + 8);
                            goto loc_1656ab4;
                        }
                        sub_165ad08(x22, &local_8);
                        goto loc_1656ab4;
                    }
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                    loc_1656b64: // loop header
                    if (*(int64_t*)((char*)(arg0) + 0xc8) != x23) {
                        ((RtObject*)(*(int64_t*)(x23)))->vfunc_3();
                        auto vcall_35_2 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_7();
                        x24 = (int64_t)(*(int64_t*)(x23));
                        if (((vcall_35_2) & 1) == 0) goto loc_1656b60;
                        auto vcall_36_1 = x24->vfunc_8();
                        if (((vcall_36_1) & 1) != 0) goto loc_1656cf4;
                        sub_1658688(arg0, x24);
                        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - (x23 + 8))) >> 3));
                        if ((*(int64_t*)((char*)(arg0) + 0xc8) - (x23 + 8)) != 0) {
                            memmove@plt(x23);
                        }
                        *(int64_t*)((char*)(arg0) + 0xc8) = (x23 + (x20 << 3));
                        x24->vfunc_9();
                        x24->vfunc_1();
                        goto loc_1656b64;
                    }
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
                    if (x27 == x23) {
                    } else {
                        loc_1656c1c: // loop header
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x14))) == 0) goto loc_1656c10;
                        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x19))) != 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x16))) == 0) goto loc_1656c10;
                        }
                        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x1a))) != 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x15))) == 0) goto loc_1656c10;
                        }
                        *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x18) = ((int32_t)x28);
                        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x18))) != 0) {
                            gettimeofday@plt(&local_8, 0);
                            auto v49_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                            *(int64_t*)((char*)(*(int64_t*)(x24)) + 0x50) = (((local_8 * 1000) + ((uint64_t)(v49_2) >> 4)) - *(int64_t*)((char*)(*(int64_t*)(x24)) + 0x68));
                        }
                        *(int64_t*)((char*)(*(int64_t*)(x23)) + 0x8) = *(int64_t*)((char*)(x23) + 0x8);
                        *(int64_t*)(*(int64_t*)((char*)(x23) + 0x8)) = *(int64_t*)(x23);
                        *(int64_t*)((char*)(arg0) + 0xa0) = (*(int64_t*)((char*)(arg0) + 0xa0) - 1);
                        operator_delete@plt(x23);
                        operator_delete@plt(x24);
                        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x27 != x23) goto loc_1656c1c;
                    }
                    loc_1656cd4:
                    bool cond_51 = ((uint64_t)(((int32_t)x26)) < (uint64_t)(4));
                    x26 = (int64_t)((((int32_t)x26) + 1));
                } while (cond_51);
                *(uint8_t*)((char*)(arg0) + 0x11) = ((int32_t)((*(int64_t*)((char*)(arg0) + 0xa0) == 0)));
                loc_1656cfc:
                auto call_54_1 = pthread_mutex_unlock@plt(local_0);
                x0 = (int64_t)(call_54_1);
            }
        }
        return x0;
        loc_16569dc: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if (x27 != x8) {
            loc_16569e8: // loop header
            auto v4_1 = ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + 0x14))) == 0) ? *(int64_t*)((char*)(x8) + 0x10) : x9);
            x9 = (int64_t)(v4_1);
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + 0x14))) == 1) {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if (x27 != x8) goto loc_16569e8;
                goto loc_1656aa8;
            }
            if (x9 != 0) {
                if (*(int64_t*)((char*)(arg0) + 0xa0) != 0) {
                    auto call_9_1 = sub_14e86a0(*(int64_t*)((char*)(arg0) + 0x8));
                    if (((call_9_1) & 1) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
                        if (x27 != x8) {
                            loc_1656a34: // loop header
                            auto v11_1 = ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + 0x14))) == 0) ? *(int64_t*)((char*)(x8) + 0x10) : x1);
                            x1 = (int64_t)(v11_1);
                            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + 0x14))) == 1) {
                                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                                if (x27 != x8) goto loc_1656a34;
                                goto loc_1656aa8;
                            }
                            if (x1 != 0) {
                                *(uint8_t*)((char*)(x1) + 0x14) = 1;
                                if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x1a))) != 0) {
                                    sub_16590b8(arg0);
                                } else {
                                    if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x19))) != 0) {
                                        sub_1658db4(arg0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        goto loc_1656aa8;
        loc_1656ab0: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_1656ab4;
        loc_1656b60: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_1656b64;
        loc_1656c10: // loop header
        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
        if (x27 == x23) goto loc_1656cd4;
        goto loc_1656c1c;
        loc_1656cf4:
        *(uint8_t*)((char*)(arg0) + 0x10) = 1;
        goto loc_1656cfc;
        // 0x165696c..0x1656d38: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 58 basic blocks (0 unwind)
    }

    // helper @ 0x1657954 (488 bytes, 122 instructions, role=helper_d2, classCallers=13)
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

    // helper @ 0x1657c60 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1657c60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_14 = 0, local_8 = 0;
        auto call_0_1 = sub_1657954(arg0, arg1, arg2, &local_8, &local_14);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)(call_1_1) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = local_8;
            *(int64_t*)((char*)(call_1_1) + 0x20) = local_14;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = 0;
        }
        return x0;
        // 0x1657c60..0x1657cd8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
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

    // helper @ 0x1753cb0 (16 bytes, 4 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1753cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)(arg0) != 0);
        // 0x1753cb0..0x1753cc0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1753cc0 (144 bytes, 36 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1753cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != 0) {
            x21 = (int64_t)(*(int64_t*)(x0));
            if (x21 != 0) {
                x20 = (int64_t)(x21);
                loc_1753cf0:
                auto call_4_1 = toupper@plt(*(uint8_t*)(x19));
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)((((int32_t)(call_4_1)) & 255));
                loc_1753d04:
                x9 = (int64_t)(*(int32_t*)(x20));
                if (((int32_t)((((int32_t)(x9)) & 255))) != ((uint8_t)(((int32_t)x0)))) {
                    if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((uint8_t)(((int32_t)x9))))) goto loc_1753d38;
                    x9 = (int64_t)(((uint32_t)(((int32_t)x9)) >> 8));
                    if (((int32_t)(x9)) != 0) goto loc_1753d00;
                    goto loc_1753d38;
                }
                x20 = (int64_t)((x20 + 4));
                if ((((int32_t)x9) & 255) != 0) goto loc_1753cec;
                goto loc_1753d3c;
            }
        }
        loc_1753d38:
        x20 = 0;
        loc_1753d3c:
        return x20;
        loc_1753cec: // loop header
        x19 = (int64_t)((x19 + 1));
        goto loc_1753cf0;
        loc_1753d00: // loop header
        x20 = (int64_t)((x21 + (((uint32_t)(((int32_t)x9))) << 2)));
        goto loc_1753d04;
        // 0x1753cc0..0x1753d50: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x24de4e8) ---
    //   [0] 0x1549a10  own implementation (rendered above); introduced by Sexy::EncodingParser; deleting destructor (calls operator delete)
    //   [1] 0x1549a94  own implementation (rendered above); introduced by Sexy::EncodingParser; deleting destructor (calls operator delete)
    //   [2] 0x1549b14  own implementation (rendered above); introduced by Sexy::EncodingParser
    //   [3] 0x154a280  own implementation (rendered above); introduced by Sexy::EncodingParser
    //   [4] 0x154a79c  own implementation (rendered above); introduced by Sexy::EncodingParser
    //   [5] 0x154a808  own implementation (rendered above); introduced by Sexy::EncodingParser
    //   [6] 0x154a878  own implementation (rendered above); introduced by Sexy::EncodingParser
    //   [7] 0x154a9cc  own implementation (rendered above); introduced by Sexy::EncodingParser
    //   [8] 0x154aad0  own implementation (rendered above); introduced by Sexy::EncodingParser
    //   [9] 0x154ab0c  own implementation (rendered above); introduced by Sexy::EncodingParser
};
