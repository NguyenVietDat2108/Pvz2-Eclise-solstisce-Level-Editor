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
    // helper @ 0x15496c4 (844 bytes, 211 instructions, role=helper_d1, classCallers=6)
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

    // helper @ 0x1549b8c (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1549b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_4 = 0;
        local_4 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            if (*(int64_t*)(x20) != 0) {
                auto vcall_2_1 = x0->vfunc_8(&local_4, 1, 1, x20);
                if (vcall_2_1 == 1) goto loc_1549c40;
                loc_1549c00: // loop header
                x0 = 0;
                goto loc_1549c4c;
            }
        }
        auto v4_1 = (((uint64_t)((*(int64_t*)((char*)(x20) + 0x28) + 1)) > (uint64_t)(*(int64_t*)((char*)(x20) + 0x20))) ? (*(int64_t*)((char*)(x20) + 0x20) - *(int64_t*)((char*)(x20) + 0x28)) : (0 + 1));
        memcpy@plt(&local_4, (*(int64_t*)((char*)(x20) + 0x18) + *(int64_t*)((char*)(x20) + 0x28)), v4_1);
        *(int64_t*)((char*)(x20) + 0x28) = (v4_1 + *(int64_t*)((char*)(x20) + 0x28));
        if (v4_1 != 1) goto loc_1549c00;
        loc_1549c40:
        *(int32_t*)(arg1) = ((int32_t)(local_4));
        x0 = 1;
        loc_1549c4c:
        return x0;
        // 0x1549b8c..0x1549c78: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1549c78 (588 bytes, 147 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1549c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_4 = 0;
        local_4 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = 0x25a5ca8;
        if (x0 != 0) {
            if (*(int64_t*)(x22) != 0) {
                auto vcall_2_1 = x0->vfunc_8(&local_4, 2, 1, x22);
                if (vcall_2_1 != 1) goto loc_1549d6c;
                loc_1549cf4: // loop header
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x39))) == 0) goto loc_1549d74;
                *(uint8_t*)((char*)(arg0) + 0x39) = 0;
                x8 = (int64_t)(local_4);
                if (((int32_t)(x8)) == 0xfffe) goto loc_1549de8;
                if (((int32_t)x8) != 65279) goto loc_1549d74;
                *(uint8_t*)((char*)(arg0) + 0x3a) = 0;
                goto loc_1549df0;
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
        x26 = (int64_t)((*(int64_t*)((char*)(x22) + 0x28) + 2));
        if ((uint64_t)((x8 + 2)) > (uint64_t)(x9)) {
            x23 = (int64_t)(((uint64_t)((x9 - x8)) >> 1));
            x26 = (int64_t)((((x9 - x8) & 0xfffffffffffffffe) + x8));
        } else {
            x23 = 1;
        }
        memcpy@plt(&local_4, (*(int64_t*)((char*)(x22) + 0x18) + x8));
        *(int64_t*)((char*)(x22) + 0x28) = x26;
        if (x23 == 1) goto loc_1549cf4;
        loc_1549d6c: // loop header
        x0 = 0;
        loc_1549e90:
        return (((int32_t)x0) & 1);
        loc_1549d74:
        x8 = (int64_t)(local_4);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a))) != 0) {
            x8 = (int64_t)(__builtin_bswap32((uint32_t)(((int32_t)x8)))); // 0x1549d80
            local_4 = (int64_t)(((int32_t)(((uint32_t)(((int32_t)x8)) >> 16))));
            x8 = (int64_t)(((uint32_t)(((int32_t)x8)) >> 16));
        }
        if (((int32_t)((((int32_t)x8) & 0xfc00))) == 55296) {
            *(uint8_t*)(arg2) = 1;
            local_0 = 0;
            x0 = (int64_t)(*(int64_t*)(x25));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x0 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    auto vcall_17_1 = x0->vfunc_8(sp, 2, 1, x22);
                    if (vcall_17_1 == 1) goto loc_1549e4c;
                    goto loc_1549d6c;
                }
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
            x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
            x25 = (int64_t)((*(int64_t*)((char*)(x22) + 0x28) + 2));
            if ((uint64_t)((x8 + 2)) > (uint64_t)(x9)) {
                x23 = (int64_t)(((uint64_t)((x9 - x8)) >> 1));
                x25 = (int64_t)((((x9 - x8) & 0xfffffffffffffffe) + x8));
            } else {
                x23 = 1;
            }
            memcpy@plt(sp, (*(int64_t*)((char*)(x22) + 0x18) + x8));
            *(int64_t*)((char*)(x22) + 0x28) = x25;
            if (x23 != 1) goto loc_1549d6c;
            loc_1549e4c:
            x8 = (int64_t)(local_0);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x3a))) != 0) {
                x8 = (int64_t)(__builtin_bswap32((uint32_t)(((int32_t)x8)))); // 0x1549e58
                local_0 = (int64_t)(((int32_t)(((uint32_t)(((int32_t)x8)) >> 16))));
                x8 = (int64_t)(((uint32_t)(((int32_t)x8)) >> 16));
            }
            if (((int32_t)((((int32_t)x8) & 0xfc00))) != 56320) goto loc_1549d6c;
            auto v28_1 = (((uint32_t)(((int32_t)((((int32_t)x8) & 0x3ff)))) & ~0xffc00ULL) | ((((uint32_t)(((int32_t)(local_4))) & 0x3ffULL)) << 10));
            x8 = (int64_t)((((int32_t)(v28_1)) + 0x10000));
        }
        *(int32_t*)(arg1) = ((int32_t)x8);
        *(uint8_t*)(arg2) = 0;
        x0 = 1;
        goto loc_1549e90;
        loc_1549de8:
        *(uint8_t*)((char*)(arg0) + 0x3a) = 1;
        loc_1549df0:
        auto call_20_1 = sub_1549c78(arg0, arg1, arg2);
        x0 = (int64_t)(call_20_1);
        goto loc_1549e90;
        // 0x1549c78..0x1549ec4: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x1549ec4 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1549ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_4 = 0;
        local_4 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = 0x25a5ca8;
        if (x0 != 0) {
            if (*(int64_t*)(x22) != 0) {
                auto vcall_2_1 = x0->vfunc_8(&local_4, 2, 1, x22);
                if (vcall_2_1 == 1) goto loc_1549f8c;
                goto loc_154a068;
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
        x26 = (int64_t)((*(int64_t*)((char*)(x22) + 0x28) + 2));
        if ((uint64_t)((x8 + 2)) > (uint64_t)(x9)) {
            x23 = (int64_t)(((uint64_t)((x9 - x8)) >> 1));
            x26 = (int64_t)((((x9 - x8) & 0xfffffffffffffffe) + x8));
        } else {
            x23 = 1;
        }
        memcpy@plt(&local_4, (*(int64_t*)((char*)(x22) + 0x18) + x8));
        *(int64_t*)((char*)(x22) + 0x28) = x26;
        if (x23 == 1) {
            loc_1549f8c:
            if (((int32_t)((((int32_t)(local_4)) & 0xfc00))) == 55296) {
                *(uint8_t*)(arg2) = 1;
                local_0 = 0;
                x0 = (int64_t)(*(int64_t*)(x25));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x0 != 0) {
                    if (*(int64_t*)(x21) != 0) {
                        auto vcall_11_1 = x0->vfunc_8(sp, 2, 1, x21);
                        if (vcall_11_1 == 1) goto loc_154a034;
                        goto loc_154a068;
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                x23 = (int64_t)((*(int64_t*)((char*)(x21) + 0x28) + 2));
                if ((uint64_t)((x8 + 2)) > (uint64_t)(x9)) {
                    x22 = (int64_t)(((uint64_t)((x9 - x8)) >> 1));
                    x23 = (int64_t)((((x9 - x8) & 0xfffffffffffffffe) + x8));
                } else {
                    x22 = 1;
                }
                memcpy@plt(sp, (*(int64_t*)((char*)(x21) + 0x18) + x8));
                *(int64_t*)((char*)(x21) + 0x28) = x23;
                if (x22 != 1) goto loc_154a068;
                loc_154a034:
                local_0 = (int64_t)(((int32_t)(local_4)));
                x8 = (int64_t)(local_4);
                if (((int32_t)((((int32_t)(x8)) & 0xfc00))) != 56320) goto loc_154a068;
                auto v18_1 = (((uint32_t)(((int32_t)((((int32_t)x8) & 0x3ff)))) & ~0xffc00ULL) | ((((uint32_t)(((int32_t)x8)) & 0x3ffULL)) << 10));
                *(int32_t*)(arg1) = ((int32_t)((((int32_t)(v18_1)) + 0x10000)));
            }
            *(uint8_t*)(arg2) = 0;
            x0 = 1;
            goto loc_154a06c;
        }
        loc_154a068:
        x0 = 0;
        loc_154a06c:
        return x0;
        // 0x1549ec4..0x154a09c: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x154a09c (484 bytes, 121 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154a09c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_4 = 0;
        local_4 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = 0x25a5ca8;
        if (x0 != 0) {
            if (*(int64_t*)(x22) != 0) {
                auto vcall_2_1 = x0->vfunc_8(&local_4, 2, 1, x22);
                if (vcall_2_1 == 1) goto loc_154a164;
                goto loc_154a24c;
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
        x26 = (int64_t)((*(int64_t*)((char*)(x22) + 0x28) + 2));
        if ((uint64_t)((x8 + 2)) > (uint64_t)(x9)) {
            x23 = (int64_t)(((uint64_t)((x9 - x8)) >> 1));
            x26 = (int64_t)((((x9 - x8) & 0xfffffffffffffffe) + x8));
        } else {
            x23 = 1;
        }
        memcpy@plt(&local_4, (*(int64_t*)((char*)(x22) + 0x18) + x8));
        *(int64_t*)((char*)(x22) + 0x28) = x26;
        if (x23 == 1) {
            loc_154a164:
            x9 = (int64_t)(__builtin_bswap32((uint32_t)(((int32_t)(local_4))))); // 0x154a168
            local_4 = (int64_t)(((int32_t)(((uint32_t)(((int32_t)x9)) >> 16))));
            if (((int32_t)((((int32_t)(local_4)) & 252))) == 216) {
                *(uint8_t*)(arg2) = 1;
                local_0 = 0;
                x0 = (int64_t)(*(int64_t*)(x25));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x0 != 0) {
                    if (*(int64_t*)(x21) != 0) {
                        auto vcall_11_1 = x0->vfunc_8(sp, 2, 1, x21);
                        if (vcall_11_1 == 1) goto loc_154a214;
                        goto loc_154a24c;
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                x23 = (int64_t)((*(int64_t*)((char*)(x21) + 0x28) + 2));
                if ((uint64_t)((x8 + 2)) > (uint64_t)(x9)) {
                    x22 = (int64_t)(((uint64_t)((x9 - x8)) >> 1));
                    x23 = (int64_t)((((x9 - x8) & 0xfffffffffffffffe) + x8));
                } else {
                    x22 = 1;
                }
                memcpy@plt(sp, (*(int64_t*)((char*)(x21) + 0x18) + x8));
                *(int64_t*)((char*)(x21) + 0x28) = x23;
                if (x22 != 1) goto loc_154a24c;
                loc_154a214:
                x9 = (int64_t)(__builtin_bswap32((uint32_t)(((int32_t)(local_4))))); // 0x154a218
                local_0 = (int64_t)(((int32_t)(((uint32_t)(((int32_t)x9)) >> 16))));
                x8 = (int64_t)(local_4);
                x9 = (int64_t)(((uint32_t)(((int32_t)x9)) >> 16));
                if (((int32_t)((((int32_t)(x8)) & 252))) != 220) goto loc_154a24c;
                auto v18_1 = (((uint32_t)(((int32_t)((((int32_t)x9) & 0x3ff)))) & ~0xffc00ULL) | ((((uint32_t)(((int32_t)x8)) & 0x3ffULL)) << 10));
                *(int32_t*)(arg1) = ((int32_t)((((int32_t)(v18_1)) + 0x10000)));
            }
            *(uint8_t*)(arg2) = 0;
            x0 = 1;
            goto loc_154a250;
        }
        loc_154a24c:
        x0 = 0;
        loc_154a250:
        return x0;
        // 0x154a09c..0x154a280: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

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
