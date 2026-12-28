// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: FEAST::CLexLexer | VTable: 0x24dfd80 (12 virtual slots) | type_info 0x24dfdf0
// C++ name: FEAST::CLexLexer
// Inheritance (RTTI primary bases): FEAST::CLexLexer -> FEAST::ILexLexer
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class FEAST_CLexLexer : public FEAST_ILexLexer {
public:
    // Member Fields (22 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    uint8_t u8_48; // +0x48
    __int128 u8_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    uint8_t u8_98; // +0x98
    uint8_t u8_99; // +0x99
    int64_t ptr_a0; // +0xa0
    uint8_t u8_4b7; // +0x4b7
    int64_t ptr_4b8; // +0x4b8
    int64_t ptr_4c8; // +0x4c8
    int64_t ptr_4d0; // +0x4d0

    // vtable[0] @ 0x1636e68 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (this != 0) {
            sub_163704c(this);
            sub_1730544(this);
        }
        return 1;
        // 0x1636e68..0x1636ea0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1636ea0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_99 = ((int32_t)((((int32_t)(arg1)) & 1)));
        return 1;
        // 0x1636ea0..0x1636eb4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1636eb4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1637140(this, arg2, arg1);
        // 0x1636eb4..0x1636ec4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1636ec4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_48 = ((int32_t)(arg1));
        return ((int32_t)(this->u8_48));
        // 0x1636ec4..0x1636ed4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1636ed4 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x1 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x58));
                if (x8 == 0) {
                    loc_1636f3c:
                    return 1;
                }
                x9 = (int64_t)((*(int64_t*)((char*)(x0) + 0x78) + 16));
                do {
                    if (*(int64_t*)((char*)(x9) - 0x10) == x1) {
                        *(int64_t*)(x9) = x2;
                    }
                    x8 = (int64_t)((x8 - 1));
                    x9 = (int64_t)((x9 + 32));
                } while (x8 != 0);
                goto loc_1636f3c;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if (x8 != 0) {
                x9 = (int64_t)((*(int64_t*)((char*)(x0) + 0x18) + 40));
                do {
                    if (*(int64_t*)((char*)(x9) - 0x20) == x1) {
                        *(int64_t*)(x9) = x2;
                    }
                    x8 = (int64_t)((x8 - 1));
                    x9 = (int64_t)((x9 + 72));
                } while (x8 != 0);
            }
        }
        goto loc_1636f3c;
        // 0x1636ed4..0x1636f44: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1636f44 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_98)) == 0) {
            sub_16385a8(this);
            sub_1638ed0(this);
            this->u8_98 = 1;
        }
        return 1;
        // 0x1636f44..0x1636f84: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1636f84 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_38 = arg1;
        this->ptr_80 = arg2;
        this->ptr_88 = arg3;
        this->ptr_90 = ((arg4 == 0) ? 8 : arg4);
        return 1;
        // 0x1636f84..0x1636fa8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1636fa8 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x1 != 0) {
            *(int64_t*)(x1) = *(int64_t*)((char*)(x0) + 0x80);
        }
        if (x2 != 0) {
            *(int64_t*)(x2) = *(int64_t*)((char*)(x0) + 0x88);
        }
        return *(int64_t*)((char*)(x0) + 0x38);
        // 0x1636fa8..0x1636fc8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1636fc8 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_38);
        if (x0->ptr_38 != 0) {
            if ((((int32_t)x1) & 1) != 0) {
                *(int64_t*)((char*)(x0) + 0x88) = (*(int64_t*)((char*)(x0) + 0x88) + 1);
                if (((int32_t)(*(uint8_t*)(x8))) == 10) {
                    *(int64_t*)((char*)(x0) + 0x80) = (*(int64_t*)((char*)(x0) + 0x80) + 1);
                    *(int64_t*)((char*)(x0) + 0x88) = 0;
                }
                *(int64_t*)((char*)(x0) + 0x38) = (x8 + 1);
            }
            return *(uint8_t*)(x8);
        }
        return 0;
        // 0x1636fc8..0x1637010: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1637010 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_163966c(this, (((int32_t)(arg2)) & 1), arg1);
        // 0x1637010..0x1637020: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x1637020 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this + 184);
        // 0x1637020..0x1637028: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x1637028 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)((((int32_t)(arg1)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(10)) {
            return *(int64_t*)((char*)(0x1c54f7f) + (((int64_t)(int32_t)(((int32_t)x8))) << 3));
        }
        return 0;
        // 0x1637028..0x163704c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x163704c (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    auto sub_163704c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_FEAST_CLexLexer;
        if (this->ptr_4d0 != 0) {
            sub_1730544();
        }
        if (this->ptr_4b8 != 0) {
            sub_1730544();
        }
        if (this->ptr_a0 != 0) {
            sub_1730544();
        }
        if (this->ptr_68 != 0) {
            sub_1730544();
        }
        if (this->ptr_70 != 0) {
            sub_1730544();
        }
        if (this->ptr_78 != 0) {
            sub_1730544();
        }
        if (this->ptr_30 != 0) {
            sub_1730544();
        }
        x0 = (int64_t)(this->ptr_18);
        if (x0 != 0) {
            x8 = (int64_t)(this->ptr_8);
            if (x8 != 0) {
                x20 = 1;
                x21 = 48;
                if (*(int64_t*)((char*)(x0) + x21) == 0) {
                } else {
                    loc_16370fc:
                    sub_1730544();
                    x8 = (int64_t)(this->ptr_8);
                }
                loc_1637104:
                if ((uint64_t)(x20) < (uint64_t)(x8)) goto loc_16370e8;
            }
            auto call_22_1 = sub_1730544();
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        loc_16370e8: // loop header
        x20 = (int64_t)((x20 + 1));
        x21 = (int64_t)((x21 + 72));
        if (*(int64_t*)((char*)(this->ptr_18) + x21) == 0) goto loc_1637104;
        goto loc_16370fc;
        // 0x163704c..0x1637140: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x1637140 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    auto sub_1637140(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0;
        x20 = (int64_t)((this + 184));
        if (arg1 != 0) {
            memset@plt(x20, 0, 0x400);
            auto call_1_2 = sub_1637240(this, sp);
            auto vcall_1_3 = this->vfunc_10() /* FEAST::CLexLexer::vfunc_10 */;
            x0 = 0;
            x22 = (int64_t)(call_1_2);
            if (((int32_t)(*(uint8_t*)(vcall_1_3))) != 0) goto loc_16371f0;
            if (x22 == 0) goto loc_1637218;
            if (((int32_t)(*(uint8_t*)(local_0))) == 0) goto loc_1637224;
            x1 = (int64_t)("Regex Syntax Error: Regex parse incomplete");
            goto loc_16371dc;
        }
        x1 = (int64_t)("Regex Syntax Error: NULL regex");
        loc_16371dc: // loop header
        strncpy@plt(x20, x1, 0x3ff);
        this->u8_4b7 = 0;
        x0 = 0;
        loc_16371f0: // loop header
        return x0;
        loc_1637218:
        x1 = (int64_t)("Regex Syntax Error: Nothing to register");
        goto loc_16371dc;
        loc_1637224:
        sub_1637348(this, x22, arg2);
        x0 = 1;
        goto loc_16371f0;
        // 0x1637140..0x1637240: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1637240 (264 bytes, 66 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1637240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = sub_163761c(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 == 0) {
        } else {
            loc_163728c:
            auto call_3_1 = sub_163761c(arg0, arg1);
            x0 = (int64_t)(call_3_1);
            if (x0 != 0) goto loc_1637268;
            loc_16372b0:
            x8 = (int64_t)(*(int64_t*)(arg1));
            if (((int32_t)(*(uint8_t*)(x8))) == 124) {
                *(int64_t*)(arg1) = (x8 + 1);
                auto call_7_1 = sub_163761c(arg0, arg1);
                x22 = (int64_t)(call_7_1);
                if (x22 == 0) {
                } else {
                    loc_1637304:
                    auto call_10_1 = sub_163761c(arg0, arg1);
                    x0 = (int64_t)(call_10_1);
                    if (x0 != 0) goto loc_16372e0;
                    goto loc_16372a0;
                }
                strncpy@plt((arg0 + 184), "Regex Syntax Error: '|' without trailing term", 0x3ff);
                *(uint8_t*)((char*)(arg0) + 0x4b7) = 0;
                x20 = 0;
            }
        }
        return x20;
        loc_1637268: // loop header
        *(uint8_t*)((char*)(*(int64_t*)((char*)(x20) + 0x8)) + 0x10) = 0;
        *(int64_t*)(*(int64_t*)((char*)(x20) + 0x8)) = (*(int64_t*)(*(int64_t*)((char*)(x20) + 0x8)) | 1);
        *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x8)) + 0x18) = *(int64_t*)(x0);
        *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x8)) + 0x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x0) + 0x8);
        goto loc_163728c;
        loc_16372a0: // loop header
        sub_1637464(arg0, x20, x22);
        goto loc_16372b0;
        loc_16372e0: // loop header
        *(uint8_t*)((char*)(*(int64_t*)((char*)(x22) + 0x8)) + 0x10) = 0;
        *(int64_t*)(*(int64_t*)((char*)(x22) + 0x8)) = (*(int64_t*)(*(int64_t*)((char*)(x22) + 0x8)) | 1);
        *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x8)) + 0x18) = *(int64_t*)(x0);
        *(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x8)) + 0x20) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = *(int64_t*)((char*)(x0) + 0x8);
        goto loc_1637304;
        // 0x1637240..0x1637348: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1637348 (284 bytes, 71 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1637348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x28) = 0;
        *(int64_t*)(*(int64_t*)((char*)(arg1) + 0x8)) = (*(int64_t*)(*(int64_t*)((char*)(arg1) + 0x8)) | 2);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x8) = arg2;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x11) = ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x40)) + 0x18) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
                sub_1730564("CLexNfaNodeFactory: AllocNode limit exceeded (%d)");
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)((char*)(arg0) + 0x8) = (x22 + 1);
            *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x22 * 72))) + 0x38) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
            auto call_3_1 = sub_1730430(32);
            *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x22 * 72))) + 0x30) = call_3_1;
            auto call_3_2 = memset@plt(call_3_1, 0, *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x22 * 72))) + 0x40));
            *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x22 * 72))) + 0x20) = 0;
            *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x22 * 72))) + 0x28) = 0;
            *(uint16_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x22 * 72))) + 0x10) = 0;
            *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x22 * 72))) + 0x8) = 0;
            *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x18) + (x22 * 72))) = 1;
            *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x22 * 72))) + 0x18) = *(int64_t*)(arg1);
            *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x22 * 72))) + 0x20) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + 0x20);
            *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x18) + (x22 * 72));
            x0 = (int64_t)(call_3_2);
            goto loc_1637434;
        }
        *(uint8_t*)((char*)(x8) + 0x10) = 0;
        *(int64_t*)(x8) = (*(int64_t*)(x8) | 1);
        *(int64_t*)((char*)(x8) + 0x18) = *(int64_t*)(arg1);
        loc_1637434:
        return x0;
        // 0x1637348..0x1637464: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1637464 (440 bytes, 110 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1637464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x21) + 0x8)) >= (uint64_t)(x8)) {
            sub_1730564("CLexNfaNodeFactory: AllocNode limit exceeded (%d)", x8);
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x23 + 1);
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72))) + 0x38) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        auto call_2_1 = sub_1730430(32);
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72))) + 0x30) = call_2_1;
        memset@plt(call_2_1, 0, *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72))) + 0x40));
        *(uint16_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72))) + 0x10) = 0;
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72))) + 0x8) = 0;
        *(int64_t*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72)) + 0x18)) = 0;
        *(int64_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72)) + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72)) + 0x18)) + 0x10) = 0;
        x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x25 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72)) + 0x18));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x26) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            sub_1730564("CLexNfaNodeFactory: AllocNode limit exceeded (%d)");
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x26 + 1);
        *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x26 * 72))) + 0x38) = *(__int128*)(&local_0);
        auto call_4_1 = sub_1730430(32);
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x26 * 72))) + 0x30) = call_4_1;
        auto call_4_2 = memset@plt(call_4_1, 0, *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x26 * 72))) + 0x40));
        *(uint16_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x26 * 72))) + 0x10) = 0;
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x18) + (x26 * 72))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x26 * 72))) + 0x8) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x26 * 72))) + 0x20) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x26 * 72))) + 0x28) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x26 * 72))) + 0x18) = 0;
        *(uint8_t*)((char*)((x24 + (x23 * 72))) + 0x10) = 0;
        *(int64_t*)(x22) = (*(int64_t*)(x22) | 1);
        *(int64_t*)(x25) = *(int64_t*)(arg1);
        *(int64_t*)((char*)((x24 + (x23 * 72))) + 0x20) = *(int64_t*)(arg2);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x10) = 0;
        *(int64_t*)(*(int64_t*)((char*)(arg1) + 0x8)) = (*(int64_t*)(*(int64_t*)((char*)(arg1) + 0x8)) | 1);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x8)) + 0x10) = 0;
        *(int64_t*)(*(int64_t*)((char*)(arg2) + 0x8)) = (*(int64_t*)(*(int64_t*)((char*)(arg2) + 0x8)) | 1);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + (x26 * 72));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x8)) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + (x26 * 72));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x8)) + 0x20) = 0;
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x20) = 0;
        *(int64_t*)(arg1) = x22;
        *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x18) + (x26 * 72));
        return call_4_2;
        // 0x1637464..0x163761c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x163761c (224 bytes, 56 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163761c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        auto call_0_1 = sub_16376fc(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(*(uint8_t*)(*(int64_t*)(arg1)));
        x20 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)(x8))) != 63) {
            if (((int32_t)x9) == 43) goto loc_1637694;
            if (((int32_t)x9) != 42) {
                loc_16376e8:
                return x20;
            }
            *(int64_t*)(arg1) = (x8 + 1);
            if (x20 == 0) goto loc_16376b0;
            sub_1637964(arg0, x20);
            goto loc_16376e8;
        }
        *(int64_t*)(arg1) = (x8 + 1);
        if (x20 != 0) {
            sub_1637c88(arg0, x20);
        } else {
            x0 = (int64_t)((arg0 + 184));
            x1 = (int64_t)("Regex Syntax Error: Modifier '?' without expression");
            loc_16376dc:
            strncpy@plt(x0, x1, 0x3ff);
            *(uint8_t*)((char*)(arg0) + 0x4b7) = 0;
        }
        goto loc_16376e8;
        loc_1637694:
        *(int64_t*)(arg1) = (x8 + 1);
        if (x20 != 0) {
            sub_1637af8(arg0, x20);
        } else {
            x0 = (int64_t)((arg0 + 184));
            x1 = (int64_t)("Regex Syntax Error: Modifier '+' without expression");
            goto loc_16376dc;
        }
        goto loc_16376e8;
        loc_16376b0:
        x0 = (int64_t)((arg0 + 184));
        x1 = (int64_t)("Regex Syntax Error: Modifier '*' without expression");
        goto loc_16376dc;
        // 0x163761c..0x16376fc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x16376fc (616 bytes, 154 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16376fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x21 = (int64_t)(*(uint8_t*)(*(int64_t*)(arg1)));
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (((int32_t)(x21)) <= 90) {
            if (((int32_t)x21) == 0) goto loc_16378e4;
            if (((int32_t)x21) != 40) goto loc_16377bc;
            *(int64_t*)(arg1) = (x23 + 1);
            auto call_3_1 = sub_1637240(arg0, arg1);
            x8 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_3_1);
            if (((int32_t)(*(uint8_t*)(x8))) == 41) goto loc_1637880;
            x0 = (int64_t)((arg0 + 184));
            x1 = (int64_t)("Regex Syntax Error: Expecting ')'");
            goto loc_1637898;
        }
        if (((int32_t)x21) != 91) {
            if (((int32_t)x21) == 92) {
                *(int64_t*)(arg1) = (x23 + 2);
                x21 = (int64_t)(*(uint8_t*)((char*)(x23) + 0x1));
                if (((int32_t)(x21)) == 116) goto loc_16378b4;
                if (((int32_t)x21) == 110) goto loc_16378ac;
                if (((int32_t)x21) != 0) goto loc_16378d8;
                x0 = (int64_t)((arg0 + 184));
                x1 = (int64_t)("Regex Syntax Error: Literal '\\' without character");
                goto loc_1637898;
            }
            loc_16377bc:
            *(int64_t*)(arg1) = (x23 + 1);
            x8 = 0;
            x24 = 1;
            if (((int32_t)x21) == 0) goto loc_16378e4;
            loc_16377d0: // loop header
            if (((int32_t)x8) != 0) goto loc_16378b8;
            if (((int32_t)x21) != 46) goto loc_1637914;
            *(__int128*)(&local_8) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
            auto call_14_1 = sub_1730430(32);
            local_0 = (int64_t)(call_14_1);
            *(__int128*)(call_14_1) = 0.0;
            *(__int128*)((char*)(call_14_1) + 0x10) = 0.0;
            x0 = (int64_t)(call_14_1);
            x8 = 1;
            x9 = 1;
            do {
                auto v15_1 = (((int32_t)((((int32_t)x8) << (((int32_t)((((int32_t)x9) & 7))) & 31)))) | ((int32_t)(*(uint8_t*)((char*)(x0) + ((uint64_t)(x9) >> 3)))));
                *(uint8_t*)((char*)(x0) + ((uint64_t)(x9) >> 3)) = ((int32_t)(v15_1));
                x0 = (int64_t)(local_0);
                x9 = (int64_t)((x9 + 1));
            } while (x9 != 255);
            *(uint8_t*)((char*)(x0) + 0x1) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1))) & 0xfffffffb)));
            auto call_16_1 = sub_1637f40(arg0, sp);
            x21 = (int64_t)(call_16_1);
            if (local_0 == 0) goto loc_16378e8;
            sub_1730544();
            goto loc_16378e8;
        }
        *(int64_t*)(arg1) = (x23 + 1);
        auto call_18_1 = sub_1637e1c(arg0, arg1);
        x8 = (int64_t)(*(int64_t*)(arg1));
        x21 = (int64_t)(call_18_1);
        if (((int32_t)(*(uint8_t*)(x8))) == 93) {
            loc_1637880:
            x8 = (int64_t)((x8 + 1));
            loc_1637884: // loop header
            *(int64_t*)(arg1) = x8;
            goto loc_16378e8;
        }
        x0 = (int64_t)((arg0 + 184));
        x1 = (int64_t)("Regex Syntax Error: Expecting ']'");
        loc_1637898:
        strncpy@plt(x0, x1, 0x3ff);
        *(uint8_t*)((char*)(arg0) + 0x4b7) = 0;
        x21 = 0;
        loc_16378e8:
            loc_163793c:
        x0 = (int64_t)(x21);
        loc_16378fc:
        return x0;
        loc_16378ac:
        x21 = 10;
        loc_16378b8: // loop header
        auto call_25_1 = sub_1638164(arg0, ((int32_t)x21));
        x0 = (int64_t)(call_25_1);
            goto loc_163793c;
        }
        goto loc_16378fc;
        loc_16378b4:
        x21 = 9;
        goto loc_16378b8;
        loc_16378d8:
        x8 = 1;
        x24 = 2;
        if (((int32_t)x21) != 0) goto loc_16377d0;
        loc_16378e4:
        x21 = 0;
        goto loc_16378e8;
        loc_1637914:
        auto call_32_1 = memchr@plt("[]()*?+^|", ((int32_t)x21), 10);
        if (call_32_1 == 0) goto loc_16378b8;
        x8 = (int64_t)(((x23 + x24) - 1));
        x21 = 0;
        goto loc_1637884;
        // 0x16376fc..0x1637964: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (1 unwind)
    }

    // helper @ 0x1637964 (404 bytes, 101 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1637964(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x20) + 0x8)) >= (uint64_t)(x8)) {
            sub_1730564("CLexNfaNodeFactory: AllocNode limit exceeded (%d)", x8);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + 1);
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x38) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        auto call_2_1 = sub_1730430(32);
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x30) = call_2_1;
        memset@plt(call_2_1, 0, *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x40));
        *(uint16_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x10) = 0;
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x8) = 0;
        *(int64_t*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72)) + 0x18)) = 0;
        *(int64_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72)) + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72)) + 0x18)) + 0x10) = 0;
        x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x24 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72)) + 0x18));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x25) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            sub_1730564("CLexNfaNodeFactory: AllocNode limit exceeded (%d)");
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x25 + 1);
        *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x38) = *(__int128*)(&local_0);
        auto call_4_1 = sub_1730430(32);
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x30) = call_4_1;
        auto call_4_2 = memset@plt(call_4_1, 0, *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x40));
        *(uint16_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x10) = 0;
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x8) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x20) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x28) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x18) = 0;
        *(uint8_t*)((char*)((x23 + (x21 * 72))) + 0x10) = 0;
        *(int64_t*)(x22) = (*(int64_t*)(x22) | 1);
        *(int64_t*)(x24) = *(int64_t*)(arg1);
        *(int64_t*)((char*)((x23 + (x21 * 72))) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x20) = *(int64_t*)(arg1);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x10) = 0;
        *(int64_t*)(*(int64_t*)((char*)(arg1) + 0x8)) = (*(int64_t*)(*(int64_t*)((char*)(arg1) + 0x8)) | 1);
        *(int64_t*)(arg1) = x22;
        *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72));
        return call_4_2;
        // 0x1637964..0x1637af8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x1637af8 (400 bytes, 100 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1637af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x20) + 0x8)) >= (uint64_t)(x8)) {
            sub_1730564("CLexNfaNodeFactory: AllocNode limit exceeded (%d)", x8);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + 1);
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x38) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        auto call_2_1 = sub_1730430(32);
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x30) = call_2_1;
        memset@plt(call_2_1, 0, *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x40));
        *(uint16_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x10) = 0;
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x8) = 0;
        *(int64_t*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72)) + 0x18)) = 0;
        *(int64_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72)) + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72)) + 0x18)) + 0x10) = 0;
        x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x24 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72)) + 0x18));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x25) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            sub_1730564("CLexNfaNodeFactory: AllocNode limit exceeded (%d)");
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x25 + 1);
        *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x38) = *(__int128*)(&local_0);
        auto call_4_1 = sub_1730430(32);
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x30) = call_4_1;
        auto call_4_2 = memset@plt(call_4_1, 0, *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x40));
        *(uint16_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x10) = 0;
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x8) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x20) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x28) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x18) = 0;
        *(uint8_t*)((char*)((x23 + (x21 * 72))) + 0x10) = 0;
        *(int64_t*)(x22) = (*(int64_t*)(x22) | 1);
        *(int64_t*)(x24) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x20) = *(int64_t*)(arg1);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x10) = 0;
        *(int64_t*)(*(int64_t*)((char*)(arg1) + 0x8)) = (*(int64_t*)(*(int64_t*)((char*)(arg1) + 0x8)) | 1);
        *(int64_t*)(arg1) = x22;
        *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72));
        return call_4_2;
        // 0x1637af8..0x1637c88: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x1637c88 (404 bytes, 101 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1637c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x20) + 0x8)) >= (uint64_t)(x8)) {
            sub_1730564("CLexNfaNodeFactory: AllocNode limit exceeded (%d)", x8);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + 1);
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x38) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        auto call_2_1 = sub_1730430(32);
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x30) = call_2_1;
        memset@plt(call_2_1, 0, *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x40));
        *(uint16_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x10) = 0;
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72))) + 0x8) = 0;
        *(int64_t*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72)) + 0x18)) = 0;
        *(int64_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72)) + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72)) + 0x18)) + 0x10) = 0;
        x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x24 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x18) + (x21 * 72)) + 0x18));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x25) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            sub_1730564("CLexNfaNodeFactory: AllocNode limit exceeded (%d)");
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x25 + 1);
        *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x38) = *(__int128*)(&local_0);
        auto call_4_1 = sub_1730430(32);
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x30) = call_4_1;
        auto call_4_2 = memset@plt(call_4_1, 0, *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x40));
        *(uint16_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x10) = 0;
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x8) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x20) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x28) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72))) + 0x18) = 0;
        *(uint8_t*)((char*)((x23 + (x21 * 72))) + 0x10) = 0;
        *(int64_t*)(x22) = (*(int64_t*)(x22) | 1);
        *(int64_t*)(x24) = *(int64_t*)(arg1);
        *(int64_t*)((char*)((x23 + (x21 * 72))) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72));
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x10) = 0;
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x20) = 0;
        *(int64_t*)(*(int64_t*)((char*)(arg1) + 0x8)) = (*(int64_t*)(*(int64_t*)((char*)(arg1) + 0x8)) | 1);
        *(int64_t*)(arg1) = x22;
        *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x18) + (x25 * 72));
        return call_4_2;
        // 0x1637c88..0x1637e1c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x1637e1c (292 bytes, 73 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1637e1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(__int128*)(&local_8) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        auto call_0_1 = sub_1730430(32);
        local_0 = (int64_t)(call_0_1);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        x8 = (int64_t)(*(int64_t*)(arg1));
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)(x8))) == 94) {
            *(int64_t*)(arg1) = (x8 + 1);
            x22 = 0;
        } else {
            x22 = 1;
        }
        do {
            auto call_3_1 = sub_163834c(x19, arg1, sp);
        } while (((call_3_1) & 1) != 0);
        if ((((int32_t)((((int32_t)x22) | ((int32_t)((local_10 == 0)))))) & 1) == 0) {
            x8 = 0;
            do {
                *(uint8_t*)((char*)(local_0) + x8) = ((int32_t)((~((int32_t)(*(uint8_t*)((char*)(local_0) + x8))))));
                x8 = (int64_t)((x8 + 1));
            } while ((uint64_t)(x8) < (uint64_t)(local_10));
        }
        auto call_7_1 = sub_1637f40(x19, sp);
        x19 = (int64_t)(call_7_1);
        if (local_0 != 0) {
            sub_1730544();
        }
        return x19;
        // 0x1637e1c..0x1637f40: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1637f40 (548 bytes, 137 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1637f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((uint64_t)(*(int64_t*)((char*)(arg1) + 0x10)) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xb0))) ? *(int64_t*)((char*)(arg1) + 0x10) : *(int64_t*)((char*)(arg0) + 0xb0));
        x8 = (int64_t)(v0_1);
        x21 = (int64_t)(arg0);
        if (x8 != 0) {
            x9 = 0;
            do {
                auto v2_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xa0)) + x9))) | ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(arg1)) + x9))));
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xa0)) + x9) = ((int32_t)(v2_1));
                x9 = (int64_t)((x9 + 1));
            } while ((uint64_t)(x9) < (uint64_t)(x8));
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(x20) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
            sub_1730564("CLexNfaExprFactory: AllocExpr limit exceeded (%d)");
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        }
        *(int64_t*)((char*)(arg0) + 0x20) = (x20 + 1);
        local_18 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x30) + (x20 << 4))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x30) + (x20 << 4))) + 0x8) = 0;
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x24) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            sub_1730564("CLexNfaNodeFactory: AllocNode limit exceeded (%d)");
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x24 + 1);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72))) + 0x38) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        auto call_7_1 = sub_1730430(32);
        *(int64_t*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72)) + 0x30)) = call_7_1;
        local_0 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72)) + 64));
        memset@plt(call_7_1, 0, *(int64_t*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72)) + 64)));
        *(uint16_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72))) + 0x10) = 0;
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72))) + 0x8) = 0;
        *(int64_t*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72)) + 0x18)) = 0;
        *(int64_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72)) + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72)) + 0x18)) + 0x10) = 0;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72)));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x27 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72)) + 0x18));
        x28 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72)) + 0x30));
        if ((uint64_t)(x23) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            sub_1730564("CLexNfaNodeFactory: AllocNode limit exceeded (%d)");
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x23 + 1);
        *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72))) + 0x38) = *(__int128*)(&local_20);
        auto call_9_1 = sub_1730430(32);
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72))) + 0x30) = call_9_1;
        memset@plt(call_9_1, 0, *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72))) + 0x40));
        *(uint16_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72))) + 0x10) = 0;
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72))) + 0x8) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72))) + 0x20) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72))) + 0x28) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72))) + 0x18) = 0;
        *(uint8_t*)((char*)((x26 + (x24 * 72))) + 0x10) = 0;
        *(int64_t*)(x25) = (*(int64_t*)(x25) | 4);
        auto v9_3 = (((uint64_t)(*(int64_t*)((char*)(arg1) + 0x10)) < (uint64_t)(*(int64_t*)(local_0))) ? *(int64_t*)((char*)(arg1) + 0x10) : *(int64_t*)(local_0));
        memcpy@plt(*(int64_t*)(x28), *(int64_t*)(arg1), v9_3);
        *(int64_t*)(x27) = (*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72));
        *(int64_t*)(local_8) = x25;
        *(int64_t*)((char*)((local_18 + (local_10 << 4))) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x18) + (x23 * 72));
        return local_8;
        // 0x1637f40..0x1638164: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1638164 (488 bytes, 122 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1638164(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x99)))), (uint32_t)0U); // 0x1638198
        nzcv = (((nzcv & 4u) != 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)((((int32_t)(arg1)) - 65))) & 255)))), (uint32_t)(26U)) : 0x2u; // 0x16381a0
        auto v0_1 = (((uint64_t)((((nzcv & 2u) == 0u) ? ((int32_t)((((int32_t)(arg1)) + 32))) : ((int32_t)(arg1)))) >> 3) & 0x1f);
        auto v0_2 = (1 << (((int32_t)((((int32_t)((((nzcv & 2u) == 0u) ? ((int32_t)((((int32_t)(arg1)) + 32))) : ((int32_t)(arg1))))) & 7))) & 31));
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xa0)) + v0_1) = ((int32_t)((((int32_t)(v0_2)) | ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xa0)) + v0_1))))));
        nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)), (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))); // 0x16381c8
        x20 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((nzcv & 2u) != 0u) {
            sub_1730564("CLexNfaExprFactory: AllocExpr limit exceeded (%d)");
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        }
        *(int64_t*)((char*)(arg0) + 0x20) = (x22 + 1);
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x30) + (x22 << 4))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x30) + (x22 << 4))) + 0x8) = 0;
        nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)), (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))); // 0x16381f8
        x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) + (x22 << 4)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((nzcv & 2u) != 0u) {
            sub_1730564("CLexNfaNodeFactory: AllocNode limit exceeded (%d)");
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x24 + 1);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72))) + 0x38) = *(__int128*)(&g_data_0x1c54c00) /* rodata 0x1c54c00: i32x4={256, 0, 32, 0} */;
        auto call_4_1 = sub_1730430(32);
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72))) + 0x30) = call_4_1;
        memset@plt(call_4_1, 0, *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72))) + 0x40));
        *(uint16_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72))) + 0x10) = 0;
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72))) + 0x8) = 0;
        *(int64_t*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72)) + 0x18)) = 0;
        *(int64_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72)) + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)(((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72)) + 0x18)) + 0x10) = 0;
        nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)), (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))); // 0x163826c
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x26 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72)));
        x27 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x18) + (x24 * 72)) + 0x18));
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((nzcv & 2u) != 0u) {
            sub_1730564("CLexNfaNodeFactory: AllocNode limit exceeded (%d)");
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x28 + 1);
        *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x28 * 72))) + 0x38) = *(__int128*)(&local_10);
        auto call_6_1 = sub_1730430(32);
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x28 * 72))) + 0x30) = call_6_1;
        memset@plt(call_6_1, 0, *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x28 * 72))) + 0x40));
        *(uint16_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x28 * 72))) + 0x10) = 0;
        *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x18) + (x28 * 72))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x28 * 72))) + 0x8) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x28 * 72))) + 0x20) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x28 * 72))) + 0x28) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + (x28 * 72))) + 0x18) = 0;
        *(uint8_t*)((char*)((x25 + (x24 * 72))) + 0x10) = ((int32_t)(local_8));
        *(int64_t*)(x27) = (*(int64_t*)((char*)(arg0) + 0x18) + (x28 * 72));
        *(int64_t*)(x19) = x26;
        *(int64_t*)((char*)((local_0 + (x22 << 4))) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x18) + (x28 * 72));
        return x19;
        // 0x1638164..0x163834c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x163834c (604 bytes, 151 instructions, role=helper_d6, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163834c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        x19 = (int64_t)(arg2);
        x21 = (int64_t)(*(uint8_t*)(*(int64_t*)(arg1)));
        x24 = (int64_t)(*(int64_t*)(arg1));
        if (((int32_t)(x21)) != 0) {
            if (((int32_t)x21) == 92) {
                *(int64_t*)(arg1) = (x24 + 2);
                x21 = (int64_t)(*(uint8_t*)((char*)(x24) + 0x1));
                x23 = (int64_t)((x24 + 2));
                if (((int32_t)(x21)) == 116) goto loc_1638434;
                if (((int32_t)x21) == 110) goto loc_163843c;
                if (((int32_t)x21) != 0) goto loc_1638440;
                x0 = (int64_t)((arg0 + 184));
                x1 = (int64_t)("Regex Syntax Error: Literal '\\' without character");
                goto loc_1638538;
            }
            *(int64_t*)(arg1) = (x24 + 1);
            x23 = (int64_t)((x24 + 1));
            if (((int32_t)x21) == 46) {
                x8 = 1;
                x9 = 1;
                do {
                    auto v8_1 = (((int32_t)((((int32_t)x8) << (((int32_t)((((int32_t)x9) & 7))) & 31)))) | ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(arg2)) + ((uint64_t)(x9) >> 3)))));
                    *(uint8_t*)((char*)(*(int64_t*)(arg2)) + ((uint64_t)(x9) >> 3)) = ((int32_t)(v8_1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 254);
                *(uint8_t*)((char*)(*(int64_t*)(arg2)) + 0x1) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(arg2)) + 0x1))) & 0xfffffffb)));
                x0 = 1;
                goto loc_1638548;
            }
            auto call_10_1 = memchr@plt("[]()*?+^|", ((int32_t)x21), 10);
            if (call_10_1 == 0) goto loc_1638440;
            *(int64_t*)(arg1) = x24;
            if (((int32_t)x21) != 93) goto loc_16384f4;
        }
        x0 = 0;
        loc_1638548: // loop header
        return x0;
        loc_1638434:
        x21 = 9;
        loc_1638440:
        if (((int32_t)(*(uint8_t*)(x23))) == 45) {
            *(int64_t*)(arg1) = (x23 + 1);
            x24 = (int64_t)(*(uint8_t*)((char*)(x23) + 0x1));
            if (((int32_t)(x24)) == 92) goto loc_16384b0;
            if (((int32_t)x24) != 0) goto loc_1638504;
            x19 = (int64_t)((arg0 + 184));
            x21 = (int64_t)((arg0 + 1207));
            loc_163846c: // loop header
            strncpy@plt(x19, "Regex Syntax Error: '-' found in group without valid ending character", 0x3ff);
            *(uint8_t*)(x21) = 0;
            x0 = 0;
            goto loc_1638548;
        }
        auto v20_1 = (((int32_t)((1 << (((int32_t)((x21 & 7))) & 31)))) | ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(arg2)) + ((uint64_t)(x21) >> 3)))));
        *(uint8_t*)((char*)(*(int64_t*)(arg2)) + ((uint64_t)(x21) >> 3)) = ((int32_t)(v20_1));
        x0 = 1;
        goto loc_1638548;
        loc_163843c:
        x21 = 10;
        goto loc_1638440;
        loc_16384b0:
        *(int64_t*)(arg1) = (x23 + 3);
        x24 = (int64_t)(*(uint8_t*)((char*)(x23) + 0x2));
        if (((int32_t)(x24)) != 116) {
            if (((int32_t)x24) == 110) goto loc_1638564;
            if (((int32_t)x24) != 0) goto loc_1638568;
            strncpy@plt((arg0 + 184), "Regex Syntax Error: Literal '\\' without character", 0x3ff);
            *(uint8_t*)((char*)(arg0) + 0x4b7) = 0;
            x19 = (int64_t)((arg0 + 184));
            x21 = (int64_t)((arg0 + 1207));
            goto loc_163846c;
        }
        x24 = 9;
        loc_1638568:
        x0 = 1;
        if ((uint64_t)(((int32_t)x21)) > (uint64_t)(((int32_t)x24))) goto loc_1638548;
        do {
            auto v33_1 = (((int32_t)((((int32_t)x0) << (((int32_t)((x21 & 7))) & 31)))) | ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(arg2)) + ((uint64_t)((((int32_t)x21) & 248)) >> 3)))));
            *(uint8_t*)((char*)(*(int64_t*)(arg2)) + ((uint64_t)((((int32_t)x21) & 248)) >> 3)) = ((int32_t)(v33_1));
            x21 = (int64_t)((((int32_t)x21) + 1));
        } while ((uint64_t)(((int32_t)((((int32_t)(x21)) & 255)))) <= (uint64_t)(((int32_t)x24)));
        goto loc_1638548;
        loc_16384f4:
        x0 = (int64_t)((arg0 + 184));
        x1 = (int64_t)("Regex Syntax Error: Illegal character in group");
        loc_1638538:
        strncpy@plt(x0, x1, 0x3ff);
        *(uint8_t*)((char*)(arg0) + 0x4b7) = 0;
        x0 = 0;
        goto loc_1638548;
        loc_1638504:
        *(int64_t*)(arg1) = (x23 + 2);
        auto call_26_1 = memchr@plt(".[]()*?+^|", ((int32_t)x21), 11);
        if (call_26_1 != 0) {
            *(int64_t*)(arg1) = (x23 + 1);
            x0 = (int64_t)((arg0 + 184));
            x1 = (int64_t)("Regex Syntax Error: Non-literal symbol is not a valid group character");
            goto loc_1638538;
        }
        goto loc_1638568;
        loc_1638564:
        x24 = 10;
        goto loc_1638568;
        // 0x163834c..0x16385a8: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // helper @ 0x16385a8 (2344 bytes, 586 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    auto sub_16385a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_6000 = 0;
        *(int64_t*)(&g_data_0x25a0430) = this->ptr_8;
        x8 = (int64_t)(this->ptr_8);
        x20 = (int64_t)(this);
        if (x8 != 0) {
            auto call_1_1 = sub_1730430((((int64_t)((uint64_t)((((int32_t)x8) + 7)) << 32)) >> 35));
            memset@plt(call_1_1, 0, (((int64_t)((uint64_t)((((int32_t)x8) + 7)) << 32)) >> 35));
            x19 = (int64_t)(call_1_1);
            x21 = (int64_t)((((int64_t)((uint64_t)((((int32_t)x8) + 7)) << 32)) >> 35));
            x25 = (int64_t)(((int32_t)(x8)));
        } else {
            auto call_2_1 = sub_1730430(0x100);
            memset@plt(call_2_1, 0, 0x100);
            x19 = (int64_t)(call_2_1);
            x21 = 0x100;
            x25 = 0x800;
        }
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1c54c10) /* rodata 0x1c54c10: i32x4={2048, 0, 256, 0} */;
        x23 = 0xffffffffffffffe8;
        x24 = (int64_t)(&local_48);
        x26 = 24552;
        do {
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x430));
            if (x8 != 0) {
                *(int64_t*)((char*)((x24 + x23)) + 0x20) = ((int32_t)(x8));
                *(int64_t*)((char*)((x24 + x23)) + 0x28) = (((int64_t)((uint64_t)((((int32_t)x8) + 7)) << 32)) >> 35);
                auto call_5_1 = sub_1730430((((int64_t)((uint64_t)((((int32_t)x8) + 7)) << 32)) >> 35));
                x0 = (int64_t)(call_5_1);
                x27 = (int64_t)((x24 + x23));
            } else {
                *(__int128*)((char*)((x24 + x23)) + 0x20) = *(__int128*)(&local_30);
                auto call_6_1 = sub_1730430(0x100);
                x0 = (int64_t)(call_6_1);
                x27 = (int64_t)((x24 + x23));
            }
            *(int64_t*)((char*)(x27) + 0x18) = x0;
            memset@plt(x0, 0, *(int64_t*)((char*)(x27) + 0x28));
            x23 = (int64_t)((x23 + 24));
        } while (x23 != x26);
        *(int64_t*)((char*)(x22) + 0x430) = 0;
        this->u8_50 = *(__int128*)(&g_data_0x1c54c20) /* rodata 0x1c54c20: i32x4={256, 0, 0, 0} */;
        auto call_8_1 = sub_1730430(0x80000);
        this->ptr_68 = call_8_1;
        auto call_8_2 = sub_1730430(0x8000);
        this->ptr_78 = call_8_2;
        memset@plt(((char*)(&local_6000) + 72), 0, 0x400);
        memset@plt(x22, 0, local_58);
        auto v8_5 = *(uint8_t*)((char*)(x22) + ((uint64_t)((((int64_t)((this->ptr_40 - this->ptr_18)) >> 3) * 0x8e38e38e38e38e39)) >> 3));
        auto v8_6 = (1 << (((int32_t)((((int32_t)((((int64_t)((this->ptr_40 - this->ptr_18)) >> 3) * 0x8e38e38e38e38e39))) & 7))) & 31));
        *(uint8_t*)((char*)(x22) + ((uint64_t)((((int64_t)((this->ptr_40 - this->ptr_18)) >> 3) * 0x8e38e38e38e38e39)) >> 3)) = ((int32_t)((((int32_t)(v8_6)) | ((int32_t)(v8_5)))));
        x10 = (int64_t)(local_50);
        x11 = 1;
        if (x10 != 0) {
            x8 = (int64_t)(g_data_0x25a0438);
            x9 = 0;
            x12 = 0;
            x13 = 0;
            x14 = (int64_t)(local_48);
            do {
                if ((((int32_t)((((int32_t)x11) << (((int32_t)((((int32_t)x13) & 7))) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(x14) + ((uint64_t)(x13) >> 3))))) != 0) {
                    *(int64_t*)((char*)(x8) + (x9 << 3)) = (this->ptr_18 + x12);
                    x9 = (int64_t)((x9 + 1));
                }
                x12 = (int64_t)((x12 + 72));
                x13 = (int64_t)((x13 + 1));
            } while (x10 != x13);
            if (x9 != 0) {
                x10 = 0x8e38e38e38e38e39;
                x11 = 1;
                loc_16387a8: // loop header
                x12 = (int64_t)(*(int64_t*)((char*)(x8) + ((x9 - 1) << 3)));
                x13 = (int64_t)((x9 - 1));
                if ((((int32_t)(*(uint8_t*)(x12))) & 1) != 0) {
                    x14 = (int64_t)(*(int64_t*)((char*)(x12) + 0x18));
                    if (x14 != 0) {
                        auto v17_1 = (((int32_t)x11) << (((int32_t)((((int32_t)((((int64_t)((x14 - this->ptr_18)) >> 3) * x10))) & 7))) & 31));
                        bool cond_17 = ((((int32_t)(v17_1)) & ((int32_t)(*(uint8_t*)((char*)(local_48) + ((uint64_t)((((int64_t)((x14 - this->ptr_18)) >> 3) * x10)) >> 3))))) == 0);
                        int64_t prev_x14_17 = x14;
                        x14 = (int64_t)(local_48);
                        x15 = (int64_t)(((uint64_t)((((int64_t)((prev_x14_17 - this->ptr_18)) >> 3) * x10)) >> 3));
                        x16 = (int64_t)(*(uint8_t*)((char*)(local_48) + ((uint64_t)((((int64_t)((prev_x14_17 - this->ptr_18)) >> 3) * x10)) >> 3)));
                        x17 = (int64_t)(v17_1);
                        if (cond_17) goto loc_1638834;
                    }
                    x9 = (int64_t)(x13);
                    x13 = (int64_t)(*(int64_t*)((char*)(x12) + 0x20));
                    if (x13 == 0) goto loc_163884c;
                    loc_16387f8: // loop header
                    auto v19_1 = (((int32_t)x11) << (((int32_t)((((int32_t)((((int64_t)((x13 - this->ptr_18)) >> 3) * x10))) & 7))) & 31));
                    bool cond_19 = ((((int32_t)(v19_1)) & ((int32_t)(*(uint8_t*)((char*)(local_48) + ((uint64_t)((((int64_t)((x13 - this->ptr_18)) >> 3) * x10)) >> 3))))) == 0);
                    int64_t prev_x13_19 = x13;
                    x13 = (int64_t)(local_48);
                    x14 = (int64_t)(((uint64_t)((((int64_t)((prev_x13_19 - this->ptr_18)) >> 3) * x10)) >> 3));
                    x15 = (int64_t)(*(uint8_t*)((char*)(local_48) + ((uint64_t)((((int64_t)((prev_x13_19 - this->ptr_18)) >> 3) * x10)) >> 3)));
                    x16 = (int64_t)(v19_1);
                    if (cond_19) goto loc_163885c;
                    x13 = (int64_t)(x9);
                }
                x9 = (int64_t)(x13);
                if (x9 != 0) goto loc_16387a8;
                loc_1638878:
                x10 = (int64_t)(local_50);
            }
        }
        if (((int32_t)x10) > 0) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)(((int32_t)(x10)));
            x11 = 0;
            x12 = (int64_t)(local_48);
            x13 = 1;
            do {
                if ((((int32_t)((((int32_t)x13) << (((int32_t)((((int32_t)x11) & 7))) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(x12) + ((uint64_t)(x11) >> 3))))) != 0) {
                    x14 = (int64_t)((this->ptr_18 + x9));
                    x15 = (int64_t)(this->ptr_18);
                    if ((((int32_t)(*(uint8_t*)(x14))) & (1ULL << 1)) != 0) {
                        if (x8 != 0) {
                            if ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(x8) + 0x11)))) > (uint64_t)(((int32_t)(*(uint8_t*)((char*)((x15 + x9)) + 0x11))))) goto loc_16388e0;
                        }
                        x8 = (int64_t)(x14);
                    }
                }
                loc_16388e0:
                x9 = (int64_t)((x9 + 72));
                x11 = (int64_t)((x11 + 1));
            } while (x11 < x10);
            *(int64_t*)((char*)(this->ptr_78) + 0x8) = 0;
            x9 = (int64_t)(this->ptr_78);
            if (x8 == 0) goto loc_1638924;
            *(uint8_t*)((char*)(x9) + 0x18) = ((int32_t)(*(uint8_t*)((char*)(x8) + 0x11)));
            *(int64_t*)(x9) = *(int64_t*)((char*)(x8) + 0x8);
            *(int64_t*)((char*)(x9) + 0x8) = 2;
            *(int64_t*)((char*)(x9) + 0x10) = *(int64_t*)((char*)(x8) + 0x28);
            goto loc_1638924;
        }
        *(int64_t*)((char*)(this->ptr_78) + 0x8) = 0;
        loc_1638924:
        x10 = (int64_t)(((char*)(&local_6000) + 72));
        x11 = (int64_t)(&local_48);
        x12 = 24;
        x14 = 1;
        x22 = (int64_t)(g_data_0x25a0438);
        x26 = 1;
        loc_1638944: // loop header
        if (x14 >= 1) {
            x8 = 1;
            x13 = 0;
            do {
                if (((int32_t)(*(uint8_t*)((char*)(x10) + x13))) == 0) {
                    *(uint8_t*)((char*)(x10) + x13) = ((int32_t)x26);
                    if (this->ptr_50 >= 1) {
                        local_28 = (int64_t)((x11 + (x13 * x12)));
                        local_30 = (int64_t)(x13);
                        local_20 = (int64_t)(((x11 + (x13 * x12)) + 16));
                        x24 = 0;
                        do {
                            if ((((int32_t)((((int32_t)x26) << (((int32_t)((((int32_t)x24) & 7))) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(this->ptr_a0) + ((uint64_t)(x24) >> 3))))) != 0) {
                                memcpy@plt(x19, *(int64_t*)(local_28), (((uint64_t)(*(int64_t*)(local_20)) < (uint64_t)(x21)) ? *(int64_t*)(local_20) : x21));
                                x23 = (int64_t)((((uint64_t)(x24) >> 3) & 0x1f));
                                x27 = (int64_t)(x14);
                                x28 = (int64_t)((((int32_t)x26) << (((int32_t)((x24 & 7))) & 31)));
                                if ((((int32_t)(x28)) & ((int32_t)(*(uint8_t*)((char*)(this->ptr_a0) + x23)))) != 0) {
                                    memset@plt(this->ptr_4b8, 0, this->ptr_4c8);
                                    x14 = 0x8e38e38e38e38e39;
                                    if (x25 != 0) {
                                        x8 = 0;
                                        x9 = 0;
                                        do {
                                            if ((((int32_t)((((int32_t)x26) << (((int32_t)((((int32_t)x9) & 7))) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(x19) + ((uint64_t)(x9) >> 3))))) != 0) {
                                                x10 = (int64_t)(this->ptr_18);
                                                x11 = (int64_t)(*(int64_t*)((char*)((this->ptr_18 + x8)) + 0x18));
                                                x12 = (int64_t)((this->ptr_18 + x8));
                                                if (*(int64_t*)((char*)((x10 + x8)) + 0x18) != 0) {
                                                    if (((int32_t)(*(uint8_t*)((char*)(x12) + 0x10))) != ((uint8_t)(((int32_t)x24)))) {
                                                        if ((((int32_t)(*(uint8_t*)((char*)(x10) + x8))) & (1ULL << 2)) == 0) goto loc_1638a7c;
                                                        if ((((int32_t)x28) & ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)((x10 + x8)) + 0x30)) + x23)))) == 0) goto loc_1638a7c;
                                                    }
                                                    auto v54_1 = (((int32_t)((((int32_t)x26) << (((int32_t)((((int32_t)((((int64_t)((x11 - x10)) >> 3) * x14))) & 7))) & 31)))) | ((int32_t)(*(uint8_t*)((char*)(this->ptr_4b8) + ((uint64_t)((((int64_t)((x11 - x10)) >> 3) * x14)) >> 3)))));
                                                    *(uint8_t*)((char*)(this->ptr_4b8) + ((uint64_t)((((int64_t)((x11 - x10)) >> 3) * x14)) >> 3)) = ((int32_t)(v54_1));
                                                }
                                            }
                                            loc_1638a7c:
                                            x8 = (int64_t)((x8 + 72));
                                            x9 = (int64_t)((x9 + 1));
                                        } while ((uint64_t)(x9) < (uint64_t)(x25));
                                    }
                                    memcpy@plt(x19, this->ptr_4b8, (((uint64_t)(this->ptr_4c8) < (uint64_t)(x21)) ? this->ptr_4c8 : x21));
                                    goto loc_1638ab8;
                                }
                                memset@plt(x19, 0, x21);
                                loc_1638ab8:
                                x14 = 0x8e38e38e38e38e39;
                                if (x25 != 0) {
                                    x8 = 0;
                                    x9 = 0;
                                    x10 = 0;
                                    do {
                                        if ((((int32_t)((((int32_t)x26) << (((int32_t)((((int32_t)x10) & 7))) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(x19) + ((uint64_t)(x10) >> 3))))) != 0) {
                                            *(int64_t*)((char*)(x22) + (x8 << 3)) = (this->ptr_18 + x9);
                                            x8 = (int64_t)((x8 + 1));
                                        }
                                        x9 = (int64_t)((x9 + 72));
                                        x10 = (int64_t)((x10 + 1));
                                    } while (x25 != x10);
                                    if (x8 != 0) {
                                        loc_1638b18: // loop header
                                        x9 = (int64_t)(*(int64_t*)((char*)(x22) + ((x8 - 1) << 3)));
                                        x10 = (int64_t)((x8 - 1));
                                        if ((((int32_t)(*(uint8_t*)(x9))) & 1) != 0) {
                                            x11 = (int64_t)(*(int64_t*)((char*)(x9) + 0x18));
                                            if (x11 != 0) {
                                                auto v66_1 = (((int32_t)x26) << (((int32_t)((((int32_t)((((int64_t)((x11 - this->ptr_18)) >> 3) * x14))) & 7))) & 31));
                                                int64_t prev_x11_66 = x11;
                                                x11 = (int64_t)(((uint64_t)((((int64_t)((x11 - this->ptr_18)) >> 3) * x14)) >> 3));
                                                x12 = (int64_t)(*(uint8_t*)((char*)(x19) + ((uint64_t)((((int64_t)((prev_x11_66 - this->ptr_18)) >> 3) * x14)) >> 3)));
                                                x13 = (int64_t)(v66_1);
                                                if ((((int32_t)(x13)) & ((int32_t)(*(uint8_t*)((char*)(x19) + x11)))) == 0) goto loc_1638b9c;
                                            }
                                            x8 = (int64_t)(x10);
                                            x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x20));
                                            if (x10 == 0) goto loc_1638bb4;
                                            loc_1638b64: // loop header
                                            auto v68_1 = (((int32_t)x26) << (((int32_t)((((int32_t)((((int64_t)((x10 - this->ptr_18)) >> 3) * x14))) & 7))) & 31));
                                            int64_t prev_x10_68 = x10;
                                            x10 = (int64_t)(((uint64_t)((((int64_t)((x10 - this->ptr_18)) >> 3) * x14)) >> 3));
                                            x11 = (int64_t)(*(uint8_t*)((char*)(x19) + ((uint64_t)((((int64_t)((prev_x10_68 - this->ptr_18)) >> 3) * x14)) >> 3)));
                                            x12 = (int64_t)(v68_1);
                                            if ((((int32_t)(x12)) & ((int32_t)(*(uint8_t*)((char*)(x19) + x10)))) == 0) goto loc_1638bc4;
                                            x10 = (int64_t)(x8);
                                        }
                                        x8 = (int64_t)(x10);
                                        if (x8 != 0) goto loc_1638b18;
                                    }
                                }
                                loc_1638be0:
                                if (x21 == 0) goto loc_1638c0c;
                                x8 = 0;
                                x13 = (int64_t)(local_30);
                                x14 = (int64_t)(x27);
                                do {
                                    if (((int32_t)(*(uint8_t*)((char*)(x19) + x8))) != 0) goto loc_1638c1c;
                                    x8 = (int64_t)((x8 + 1));
                                } while ((uint64_t)(x8) < (uint64_t)(x21));
                            }
                            x28 = 0xffff;
                            loc_1638d9c:
                            *(uint16_t*)((char*)(this->ptr_68) + ((x24 + (this->ptr_50 * x13)) << 1)) = ((int32_t)x28);
                            x24 = (int64_t)((x24 + 1));
                        } while (x24 < this->ptr_50);
                        x8 = 0;
                        x10 = (int64_t)(((char*)(&local_6000) + 72));
                        x11 = (int64_t)(&local_48);
                        x12 = 24;
                        goto loc_1638dd8;
                    }
                    x8 = 0;
                }
                loc_1638dd8:
                x13 = (int64_t)((x13 + 1));
            } while (x13 < x14);
            if ((((int32_t)x8) & 1) == 0) goto loc_1638944;
        }
        this->ptr_58 = x14;
        x20 = 24552;
        x21 = (int64_t)(&local_48);
        loc_1638df4: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + x20));
        if (x0 != 0) {
            auto call_115_1 = sub_1730544();
            x0 = (int64_t)(call_115_1);
        }
        x20 = (int64_t)((x20 - 24));
        if (x20 != -24) goto loc_1638df4;
        if (x19 != 0) {
            auto call_118_1 = sub_1730544(x19);
            x0 = (int64_t)(call_118_1);
        }
        return x0;
        loc_1638834:
        *(uint8_t*)((char*)(x14) + x15) = ((int32_t)((((int32_t)x17) | ((int32_t)x16))));
        *(int64_t*)((char*)(x8) + (x13 << 3)) = *(int64_t*)((char*)(x12) + 0x18);
        x13 = (int64_t)(*(int64_t*)((char*)(x12) + 0x20));
        if (x13 != 0) goto loc_16387f8;
        loc_163884c:
        if (x9 != 0) goto loc_16387a8;
        goto loc_1638878;
        loc_163885c:
        *(uint8_t*)((char*)(x13) + x14) = ((int32_t)((((int32_t)x16) | ((int32_t)x15))));
        *(int64_t*)((char*)(x8) + (x9 << 3)) = *(int64_t*)((char*)(x12) + 0x20);
        x9 = (int64_t)((x9 + 1));
        if (x9 != 0) goto loc_16387a8;
        goto loc_1638878;
        loc_1638b9c:
        *(uint8_t*)((char*)(x19) + x11) = ((int32_t)((((int32_t)x13) | ((int32_t)x12))));
        *(int64_t*)((char*)(x22) + (x10 << 3)) = *(int64_t*)((char*)(x9) + 0x18);
        x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x20));
        if (x10 != 0) goto loc_1638b64;
        loc_1638bb4:
        if (x8 != 0) goto loc_1638b18;
        goto loc_1638be0;
        loc_1638bc4:
        *(uint8_t*)((char*)(x19) + x10) = ((int32_t)((((int32_t)x12) | ((int32_t)x11))));
        *(int64_t*)((char*)(x22) + (x8 << 3)) = *(int64_t*)((char*)(x9) + 0x20);
        x8 = (int64_t)((x8 + 1));
        if (x8 != 0) goto loc_1638b18;
        goto loc_1638be0;
        loc_1638c0c:
        x13 = (int64_t)(local_30);
        x14 = (int64_t)(x27);
        x28 = 0xffff;
        goto loc_1638d9c;
        loc_1638c1c:
        if (x14 >= 1) {
            x28 = 0;
            loc_1638c28: // loop header
            auto v84_1 = (((uint64_t)(*(int64_t*)((char*)((&local_48 + (x28 * 24))) + 0x10)) < (uint64_t)(x21)) ? *(int64_t*)((char*)((&local_48 + (x28 * 24))) + 0x10) : x21);
            x8 = (int64_t)(v84_1);
            x9 = 24;
            x10 = (int64_t)(&local_48);
            if (x8 != 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(x10) + (x28 * x9)));
                x10 = 0;
                loc_1638c50: // loop header
                if (((int32_t)(*(uint8_t*)((char*)(x19) + x10))) == ((int32_t)(*(uint8_t*)((char*)(x9) + x10)))) {
                    x10 = (int64_t)((x10 + 1));
                    if ((uint64_t)(x10) < (uint64_t)(x8)) goto loc_1638c50;
                    goto loc_1638c7c;
                }
                x28 = (int64_t)((x28 + 1));
                if (x28 < x14) goto loc_1638c28;
            }
            loc_1638c7c:
            if (x28 != x14) goto loc_1638d58;
            loc_1638c84: // loop header
            local_18 = (int64_t)(x14);
            auto v91_1 = (((uint64_t)(x21) < (uint64_t)(*(int64_t*)((char*)((&local_48 + (x14 * 24))) + 0x10))) ? x21 : *(int64_t*)((char*)((&local_48 + (x14 * 24))) + 0x10));
            memcpy@plt(*(int64_t*)((&local_48 + (x14 * 24))), x19, v91_1);
            x9 = (int64_t)(*(int64_t*)((char*)((&local_48 + (x14 * 24))) + 0x8));
            x23 = (int64_t)(*(int64_t*)((&local_48 + (x14 * 24))));
            if (x9 <= 0) goto loc_1638d60;
            x8 = 0;
            x10 = (int64_t)(this->ptr_18);
            x11 = 0;
            x14 = (int64_t)(local_18);
            loc_1638ccc: // loop header
            if ((((int32_t)(*(uint8_t*)(x10))) & (1ULL << 1)) != 0) {
                if ((((int32_t)((((int32_t)x26) << (((int32_t)((((int32_t)x11) & 7))) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(x23) + ((uint64_t)(x11) >> 3))))) != 0) {
                    if (x8 != 0) {
                        if ((uint64_t)(((int32_t)(*(uint8_t*)((char*)(x8) + 0x11)))) > (uint64_t)(((int32_t)(*(uint8_t*)((char*)(x10) + 0x11))))) goto loc_1638d04;
                    }
                    x8 = (int64_t)(x10);
                }
            }
            loc_1638d04:
            x10 = (int64_t)((x10 + 72));
            x11 = (int64_t)((x11 + 1));
            if (x11 < x9) goto loc_1638ccc;
            *(int64_t*)(((this->ptr_78 + (x14 << 5)) + 0x8)) = 0;
            x9 = (int64_t)((this->ptr_78 + (x14 << 5)));
            x10 = (int64_t)(((this->ptr_78 + (x14 << 5)) + 0x8));
            if (x8 == 0) goto loc_1638d74;
            *(uint8_t*)((char*)(x9) + 0x18) = ((int32_t)(*(uint8_t*)((char*)(x8) + 0x11)));
            *(int64_t*)(x9) = *(int64_t*)((char*)(x8) + 0x8);
            *(int64_t*)(x10) = 2;
            *(int64_t*)((char*)(x9) + 0x10) = *(int64_t*)((char*)(x8) + 0x28);
            goto loc_1638d74;
        }
        x28 = 0;
        if (0 == x14) goto loc_1638c84;
        loc_1638d58:
        x23 = (int64_t)(x14);
        loc_1638d98:
        x14 = (int64_t)(x23);
        goto loc_1638d9c;
        loc_1638d60:
        *(int64_t*)((char*)((this->ptr_78 + (local_18 << 5))) + 0x8) = 0;
        x14 = (int64_t)(local_18);
        loc_1638d74:
        x23 = (int64_t)((x14 + 1));
        if (x14 >= 1023) {
            sub_1730564("ComputeDFA: Too many DFA states");
            x13 = (int64_t)(local_30);
        } else {
            x13 = (int64_t)(local_30);
        }
        goto loc_1638d98;
        // 0x16385a8..0x1638ed0: 586 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 18 stack-frame save/restore/adjust; 136 basic blocks (4 unwind)
    }

    // helper @ 0x1638ed0 (1616 bytes, 404 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    auto sub_1638ed0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt((0x808000 + 24));
        local_8 = (int64_t)(call_0_1);
        x20 = 8224;
        x21 = 0x808000;
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)((call_0_1 + 0x808000));
        do {
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(__int128*)((char*)(x22) + 0x2010) = 0.0;
            memset@plt((x22 + 16), 255, 0x2000);
            x22 = (int64_t)((x22 + x20));
        } while (x22 != x23);
        *(int64_t*)(x23) = 0;
        *(uint8_t*)((local_8 + 0x808008)) = 0;
        *(int64_t*)((local_8 + 0x808010)) = 0;
        x20 = 0;
        x22 = (int64_t)((local_8 + 0x808010));
        x24 = 8224;
        x25 = (int64_t)((local_8 + 0x808008));
        x26 = (int64_t)(local_8);
        do {
            *(int64_t*)(x26) = 0;
            *(int64_t*)((char*)(x26) + 0x8) = 0;
            *(int64_t*)((char*)(x26) + 0x2018) = 0;
            memset@plt((x26 + 16), 255, 0x2000);
            *(int64_t*)((char*)(x26) + 0x2010) = x20;
            x20 = (int64_t)((x20 + 1));
            x26 = (int64_t)((x26 + x24));
        } while (x20 != 1024);
        local_0 = (int64_t)((this + 80));
        auto call_4_1 = sub_1730430((this->ptr_58 << 3));
        this->ptr_70 = call_4_1;
        x0 = (int64_t)(call_4_1);
        x20 = (int64_t)(this->ptr_58);
        if (x20 >= 1) {
            x8 = 0;
            x9 = 0xffffffffffffffff;
            do {
                *(int64_t*)((char*)(x0) + (x8 << 3)) = x9;
                x8 = (int64_t)((x8 + 1));
                x20 = (int64_t)(this->ptr_58);
            } while (x8 < x20);
        }
        *(int64_t*)(x23) = 0;
        *(uint8_t*)(x25) = 0;
        *(int64_t*)(x22) = 0;
        x24 = 0;
        x26 = 8224;
        do {
            *(int64_t*)(x27) = 0;
            *(int64_t*)((char*)(x27) + 0x8) = 0;
            *(int64_t*)((char*)(x27) + 0x2018) = 0;
            memset@plt((x27 + 16), 255, 0x2000);
            *(int64_t*)((char*)(x27) + 0x2010) = x24;
            x24 = (int64_t)((x24 + 1));
            x27 = (int64_t)((x27 + x26));
        } while (x24 != 1024);
        *(int64_t*)(x22) = local_0;
        x8 = 0;
        x9 = 16448;
        x17 = (int64_t)(local_8);
        x18 = (int64_t)(local_0);
        do {
            *(int64_t*)((char*)((x17 + x8)) + 0x2018) = x18;
            *(int64_t*)((char*)((x17 + x8)) + 0x4038) = x18;
            x8 = (int64_t)((x8 + x9));
        } while (x8 != x21);
        if (x20 >= 1) {
            x21 = 0;
            do {
                x2 = (int64_t)(*(int64_t*)(x23));
                if (((int32_t)(*(uint8_t*)(x25))) != 0) {
                    *(int64_t*)(x23) = (x2 + 1);
                }
                *(uint8_t*)(x25) = 0;
                sub_1639520(local_8, x21);
                x8 = (int64_t)(this->ptr_58);
                x21 = (int64_t)((x21 + 1));
            } while (x21 < x8);
            *(uint8_t*)(x25) = 1;
            x17 = (int64_t)(local_8);
            x18 = (int64_t)(local_0);
            x26 = 1;
            if (x8 < 1) goto loc_16391e0;
            x21 = 0;
            x27 = 8224;
            goto loc_16390d8;
        }
        *(uint8_t*)(x25) = 1;
        loc_16391e0:
        x9 = (int64_t)(*(int64_t*)(x23));
        x12 = 8224;
        x13 = 1;
        x27 = 0xffff;
        loc_16391f0: // loop header
        if ((x9 & (1ULL << 63)) == 0) {
            x8 = 0;
            x28 = 0;
            do {
                x9 = (int64_t)(*(int64_t*)((x17 + ((int64_t)(int32_t)(((int32_t)x28)) * (int64_t)(int32_t)(((int32_t)x12))))));
                x22 = (int64_t)((x17 + ((int64_t)(int32_t)(((int32_t)x28)) * (int64_t)(int32_t)(((int32_t)x12)))));
                if ((x9 & (1ULL << 63)) == 0) {
                    x10 = 2;
                    loc_163920c: // loop header
                    x26 = (int64_t)(*(int64_t*)((char*)(x22) + (x10 << 3)));
                    if (x26 == -1) {
                        bool cond_47 = ((x10 - 2) < x9);
                        x10 = (int64_t)((x10 + 1));
                        if (cond_47) goto loc_163920c;
                        goto loc_163932c;
                    }
                    x21 = (int64_t)(x26);
                    x24 = 0;
                    loc_163923c:
                    x9 = (int64_t)(*(int64_t*)(x18));
                    if (x9 >= 1) {
                        x20 = 0;
                        do {
                            auto v53_1 = (((int32_t)(*(uint16_t*)((char*)(this->ptr_68) + ((x20 + (x9 * x21)) << 1)))) & ((int32_t)(*(uint16_t*)((char*)(this->ptr_68) + ((x20 + (x9 * x26)) << 1)))));
                            x10 = (int64_t)(*(uint16_t*)((char*)(this->ptr_68) + ((x20 + (x9 * x26)) << 1)));
                            x11 = (int64_t)(*(uint16_t*)((char*)(this->ptr_68) + ((x20 + (x9 * x21)) << 1)));
                            if (((int32_t)(v53_1)) != ((int32_t)x27)) {
                                x12 = (int64_t)(this->ptr_70);
                                x13 = (int64_t)((((int32_t)x11) == ((int32_t)x27)));
                                x14 = (int64_t)((((int32_t)x10) != ((int32_t)x27)));
                                if ((((int32_t)((((int32_t)((((int32_t)x10) == ((int32_t)x27)))) & ((int32_t)((((int32_t)x11) != ((int32_t)x27))))))) & 1) == 0) {
                                    if ((((int32_t)((((int32_t)x14) & ((int32_t)x13)))) & 1) == 0) {
                                        if (*(int64_t*)((char*)(x12) + (x10 << 3)) == *(int64_t*)((char*)(x12) + (x11 << 3))) goto loc_16392ec;
                                    }
                                }
                                x2 = (int64_t)(*(int64_t*)(x23));
                                x10 = (int64_t)(*(uint8_t*)(x25));
                                if (*(int64_t*)((char*)(x12) + (x21 << 3)) != (x2 + x10)) {
                                    if (((int32_t)x10) != 0) {
                                        *(int64_t*)(x23) = (x2 + 1);
                                    }
                                    *(uint8_t*)(x25) = 0;
                                    sub_1639520(local_8, x21);
                                    x8 = 1;
                                    x9 = (int64_t)(*(int64_t*)(local_0));
                                    x17 = (int64_t)(local_8);
                                    x18 = (int64_t)(local_0);
                                }
                            }
                            loc_16392ec:
                            x20 = (int64_t)((x20 + 1));
                        } while (x20 < x9);
                    }
                    x9 = (int64_t)(*(int64_t*)(x22));
                    if (x9 >= x24) {
                        x10 = (int64_t)((x24 + 2));
                        loc_1639308: // loop header
                        x21 = (int64_t)(*(int64_t*)((char*)(x22) + (x10 << 3)));
                        if (x21 != -1) goto loc_1639238;
                        bool cond_65 = ((x10 - 2) < x9);
                        x10 = (int64_t)((x10 + 1));
                        if (cond_65) goto loc_1639308;
                    }
                    x12 = 8224;
                    x13 = 1;
                }
                loc_163932c:
                *(uint8_t*)(x25) = ((int32_t)x13);
                bool cond_67 = (x28 < *(int64_t*)(x23));
                x9 = (int64_t)(*(int64_t*)(x23));
                x28 = (int64_t)((x28 + 1));
            } while (cond_67);
            if (x8 != 0) goto loc_16391f0;
        }
        auto call_69_1 = sub_1730430((((x9 << 1) + 2) * this->ptr_50));
        auto call_69_2 = sub_1730430(((*(int64_t*)(x23) << 5) + 32));
        x8 = (int64_t)(*(int64_t*)(x23));
        x21 = (int64_t)(call_69_1);
        x22 = (int64_t)(call_69_2);
        if ((x8 & (1ULL << 63)) == 0) {
            x25 = 0;
            x26 = 8224;
            x27 = 0;
            x28 = 0xffff;
            loc_163938c: // loop header
            x9 = (int64_t)(*(int64_t*)((x20 + ((int64_t)(int32_t)(((int32_t)x27)) * (int64_t)(int32_t)(((int32_t)x26))))));
            x24 = (int64_t)((x20 + ((int64_t)(int32_t)(((int32_t)x27)) * (int64_t)(int32_t)(((int32_t)x26)))));
            if ((x9 & (1ULL << 63)) == 0) {
                x10 = 2;
                loc_163939c: // loop header
                if (*(int64_t*)((char*)(x24) + (x10 << 3)) == -1) {
                    bool cond_74 = ((x10 - 2) < x9);
                    x10 = (int64_t)((x10 + 1));
                    if (cond_74) goto loc_163939c;
                    goto loc_16394b4;
                }
                x0 = (int64_t)((x21 + ((this->ptr_50 * x27) << 1)));
                x8 = (int64_t)(this->ptr_50);
                x10 = (int64_t)(this->ptr_68);
                x12 = 2;
                loc_16393d0: // loop header
                x11 = (int64_t)(*(int64_t*)((char*)(x24) + (x12 << 3)));
                if (x11 == -1) {
                    bool cond_78 = ((x12 - 2) < x9);
                    x12 = (int64_t)((x12 + 1));
                    if (cond_78) goto loc_16393d0;
                    x11 = 0xffffffffffffffff;
                }
                memcpy@plt(x0, (x10 + ((x11 * x8) << 1)), (x8 << 1));
                x8 = (int64_t)(*(int64_t*)(local_0));
                x20 = (int64_t)(local_8);
                if (x8 >= 1) {
                    x9 = (int64_t)((x8 * x27));
                    x10 = (int64_t)(*(uint16_t*)((char*)(x21) + ((x8 * x27) << 1)));
                    if (*(uint16_t*)((char*)(x21) + (x9 << 1)) != x28) {
                        *(uint16_t*)((char*)(x21) + (x9 << 1)) = ((int32_t)(*(int64_t*)((char*)(this->ptr_70) + (x10 << 3))));
                    }
                    if (x8 >= 2) {
                        x9 = (int64_t)((x21 + (x8 * x25)));
                        x10 = 1;
                        loc_163943c: // loop header
                        x11 = (int64_t)(*(uint16_t*)((char*)(x9) + (x10 << 1)));
                        if (x11 != x28) {
                            *(uint16_t*)((char*)(x9) + (x10 << 1)) = ((int32_t)(*(int64_t*)((char*)(this->ptr_70) + (x11 << 3))));
                        }
                        x10 = (int64_t)((x10 + 1));
                        if (x10 < x8) goto loc_163943c;
                    }
                }
                x8 = (int64_t)(this->ptr_78);
                x9 = (int64_t)(*(int64_t*)(x24));
                if ((x9 & (1ULL << 63)) == 0) {
                    x11 = 2;
                    loc_1639470: // loop header
                    x10 = (int64_t)(*(int64_t*)((char*)(x24) + (x11 << 3)));
                    if (x10 != -1) goto loc_1639490;
                    bool cond_91 = ((x11 - 2) < x9);
                    x11 = (int64_t)((x11 + 1));
                    if (cond_91) goto loc_1639470;
                }
                x10 = 0xffffffffffffffff;
                loc_1639490:
                *(__int128*)((x22 + (x27 << 5))) = *(__int128*)((x8 + (x10 << 5)));
                *(int64_t*)((char*)((x22 + (x27 << 5))) + 0x10) = *(int64_t*)((char*)((x8 + (x10 << 5))) + 0x10);
                *(uint8_t*)((char*)((x22 + (x27 << 5))) + 0x18) = ((int32_t)(*(uint8_t*)((char*)((x8 + (x10 << 5))) + 0x18)));
                x8 = (int64_t)(*(int64_t*)(x23));
            }
            loc_16394b4:
            bool cond_94 = (x27 < x8);
            x25 = (int64_t)((x25 + 2));
            x27 = (int64_t)((x27 + 1));
            if (cond_94) goto loc_163938c;
            goto loc_16394cc;
        }
        loc_16394cc:
        this->ptr_58 = (x8 + 1);
        this->ptr_60 = *(int64_t*)(this->ptr_70);
        sub_1730544(this->ptr_68);
        this->ptr_68 = x21;
        sub_1730544(this->ptr_78);
        this->ptr_78 = x22;
        sub_1730544(this->ptr_70);
        this->ptr_70 = 0;
        return operator_delete@plt(x20);
        loc_16390b4: // loop header
        sub_1639520(local_8, x21, x22);
        x2 = (int64_t)(*(int64_t*)(x23));
        x17 = (int64_t)(local_8);
        x18 = (int64_t)(local_0);
        if (x22 <= x2) {
        } else {
            loc_1639198: // loop header
            if (((int32_t)(*(uint8_t*)(x25))) != 0) {
                *(int64_t*)(x23) = (x2 + 1);
            }
            *(uint8_t*)(x25) = 0;
            sub_1639520(local_8, x21);
            *(uint8_t*)(x25) = ((int32_t)x26);
            x17 = (int64_t)(local_8);
            x18 = (int64_t)(local_0);
        }
        loc_16391d0:
        x21 = (int64_t)((x21 + 1));
        if (x21 < this->ptr_58) goto loc_16390d8;
        goto loc_16391e0;
        loc_16390d8: // loop header
        x8 = (int64_t)(this->ptr_78);
        x9 = (int64_t)(*(int64_t*)((char*)((this->ptr_78 + (x21 << 5))) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)((x8 + (x21 << 5))) + 0x8))) & (1ULL << 1)) != 0) {
            x2 = (int64_t)(*(int64_t*)(x23));
            if (x2 >= 1) {
                x10 = (int64_t)((x8 + (x21 << 5)));
                x11 = (int64_t)(((x8 + (x21 << 5)) + 16));
                x12 = (int64_t)(((x8 + (x21 << 5)) + 24));
                x22 = 1;
                loc_1639104: // loop header
                x14 = (int64_t)((x17 + ((int64_t)(int32_t)(((int32_t)x22)) * (int64_t)(int32_t)(((int32_t)x27)))));
                x15 = (int64_t)(*(int64_t*)((x17 + ((int64_t)(int32_t)(((int32_t)x22)) * (int64_t)(int32_t)(((int32_t)x27))))));
                if ((*(int64_t*)(x14) & (1ULL << 63)) == 0) {
                    x16 = 2;
                    loc_1639114: // loop header
                    x13 = (int64_t)(*(int64_t*)((char*)(x14) + (x16 << 3)));
                    if (x13 == -1) {
                        bool cond_27 = ((x16 - 2) < x15);
                        x16 = (int64_t)((x16 + 1));
                        if (cond_27) goto loc_1639114;
                        goto loc_1639184;
                    }
                    if (x21 != x13) {
                        if (*(int64_t*)(x10) == *(int64_t*)((char*)(x8) + (x13 << 5))) {
                            x14 = (int64_t)((x8 + (x13 << 5)));
                            if (x9 == *(int64_t*)((char*)(x14) + 0x8)) {
                                if (*(int64_t*)(x11) == *(int64_t*)((char*)(x14) + 0x10)) {
                                    if (((int32_t)(*(uint8_t*)(x12))) == ((int32_t)(*(uint8_t*)((char*)((x8 + (x13 << 5))) + 0x18)))) goto loc_16390b4;
                                }
                            }
                        }
                    }
                }
                loc_1639184:
                bool cond_34 = (x22 < x2);
                x22 = (int64_t)((x22 + 1));
                if (cond_34) goto loc_1639104;
                if (x22 <= x2) goto loc_16391d0;
                goto loc_1639198;
            }
            if (1 > x2) goto loc_1639198;
        }
        goto loc_16391d0;
        loc_1639238: // loop header
        x24 = (int64_t)((x10 - 1));
        goto loc_163923c;
        // 0x1638ed0..0x1639520: 404 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 18 stack-frame save/restore/adjust; 98 basic blocks (0 unwind)
    }

    // helper @ 0x1639520 (332 bytes, 83 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1639520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x808010)) + 0x20)) + (arg1 << 3)));
        if (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x808010)) + 0x20)) + (x1 << 3)) != -1) {
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + (x8 * 8224)));
            if ((x9 & (1ULL << 63)) == 0) {
                x10 = 2;
                x11 = (int64_t)((x0 + (x8 * 8224)));
                loc_1639558: // loop header
                if (*(int64_t*)((char*)(x11) + (x10 << 3)) != x1) {
                    bool cond_4 = ((x10 - 2) < x9);
                    x10 = (int64_t)((x10 + 1));
                    if (cond_4) goto loc_1639558;
                    goto loc_16395a0;
                }
                *(int64_t*)((char*)((x0 + (x8 * 8224))) + (x10 << 3)) = 0xffffffffffffffff;
                *(int64_t*)((char*)((x0 + (x8 * 8224))) + 0x8) = (*(int64_t*)((char*)((x0 + (x8 * 8224))) + 0x8) - 1);
                *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)((x0 + (x8 * 8224))) + 0x2018)) + 0x20)) + (x1 << 3)) = 0xffffffffffffffff;
            }
        }
        loc_16395a0:
        x8 = (int64_t)((x0 + (x2 * 8224)));
        x9 = (int64_t)(*(int64_t*)((x0 + (x2 * 8224))));
        if ((*(int64_t*)(x8) & (1ULL << 63)) == 0) {
            x10 = (int64_t)((x0 + (x2 * 8224)));
            x11 = 2;
            do {
                if (*(int64_t*)((char*)(x10) + (x11 << 3)) == x1) {
                    loc_16395f4:
                    return x0;
                }
                bool cond_10 = ((x11 - 2) < x9);
                x11 = (int64_t)((x11 + 1));
            } while (cond_10);
        }
        auto v11_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)((x0 + (x2 * 8224))) + 0x2018)) + 0x20)) + (x1 << 3));
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)((x0 + (x2 * 8224))) + 0x2018)) + 0x20));
        if (v11_1 == -1) goto loc_16395f8;
        goto loc_16395f4;
        loc_16395f8:
        x10 = 0;
        x11 = (int64_t)(((x0 + (x2 * 8224)) + 16));
        loc_1639608: // loop header
        if (*(int64_t*)((char*)(x11) + (x10 << 3)) != -1) {
            bool cond_15 = ((uint64_t)(x10) < (uint64_t)(1023));
            x10 = (int64_t)((x10 + 1));
            if (cond_15) goto loc_1639608;
            return sub_1730564("CLexDfaPartition::Add: Out of room for states");
        }
        *(int64_t*)((char*)(((x0 + (x2 * 8224)) + (x10 << 3))) + 0x10) = x1;
        if (*(int64_t*)(x8) < x10) {
            *(int64_t*)(x8) = x10;
        }
        *(int64_t*)((char*)((x0 + (x2 * 8224))) + 0x8) = (*(int64_t*)((char*)((x0 + (x2 * 8224))) + 0x8) + 1);
        *(int64_t*)((char*)(x9) + (x1 << 3)) = *(int64_t*)((char*)((x0 + (x2 * 8224))) + 0x2010);
        return x0;
        // 0x1639520..0x163966c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x163966c (608 bytes, 152 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    auto sub_163966c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0;
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(this->u8_98)) != 0) {
            x24 = (int64_t)(this->ptr_38);
            if (x24 == 0) goto loc_1639840;
            local_10 = 0;
            x8 = (int64_t)(x24);
            x9 = (int64_t)(this->ptr_80);
            x13 = (int64_t)(this->ptr_88);
            x23 = (int64_t)(this->ptr_88);
            x25 = (int64_t)(this->ptr_80);
            x26 = 0xffff;
            loc_16396d8:
            local_30 = (int64_t)(x13);
            x10 = 0;
            x11 = 0;
            x12 = (int64_t)(this->u16_60);
            x27 = 0;
            loc_16396f4: // loop header
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x8) + x11)))), (uint32_t)13U); // 0x16396f8
            x14 = (int64_t)(*(uint8_t*)((char*)(x8) + x11));
            if ((nzcv & 4u) != 0u) goto loc_16396f0;
            if (((int32_t)x14) != 0) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(this->u8_99))), (uint32_t)0U); // 0x1639718
                nzcv = (((nzcv & 4u) != 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)((((int32_t)x14) - 65))) & 255)))), (uint32_t)(26U)) : 0x2u; // 0x1639724
                auto v8_1 = ((this->ptr_50 * (((int32_t)x12) & 0xffff)) + ((uint8_t)(((int32_t)((((nzcv & 2u) == 0u) ? ((int32_t)((((int32_t)x14) + 32))) : ((int32_t)x14)))))));
                nzcv = arm64_sub_nzcv64((uint64_t)(*(uint16_t*)((char*)(this->ptr_68) + (v8_1 << 1))), (uint64_t)(x26)); // 0x1639738
                x12 = (int64_t)(*(uint16_t*)((char*)(this->ptr_68) + (v8_1 << 1)));
                if ((nzcv & 4u) == 0u) {
                    this->ptr_88 = (x13 + 1);
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x8) + x11)))), (uint32_t)9U); // 0x163974c
                    x14 = (int64_t)((x13 + 1));
                    x15 = (int64_t)(*(uint8_t*)((char*)(x8) + x11));
                    if ((nzcv & 4u) == 0u) {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x15)), (uint32_t)10U); // 0x1639754
                        if ((nzcv & 4u) == 0u) goto loc_1639778;
                        this->ptr_80 = (x9 + 1);
                        x9 = (int64_t)((x9 + 1));
                        x14 = 0;
                        goto loc_1639774;
                    }
                    x14 = (int64_t)((this->ptr_90 + x13));
                    loc_1639774:
                    this->ptr_88 = x14;
                    loc_1639778:
                    nzcv = arm64_logic_nzcv64((uint64_t)((*(int64_t*)((char*)((this->ptr_78 + (x12 << 5))) + 0x8) & 2))); // 0x1639784
                    x10 = (int64_t)((((nzcv & 4u) != 0u) ? x10 : (x11 + 1)));
                    x11 = (int64_t)((x11 + 1));
                    x13 = (int64_t)(x14);
                    x27 = (int64_t)((((nzcv & 4u) != 0u) ? x27 : (this->ptr_78 + (x12 << 5))));
                    goto loc_16396f4;
                }
            }
            if (x27 == 0) goto loc_1639830;
            local_20 = (int64_t)(x10);
            local_10 = (int64_t)(*(int64_t*)(x27));
            this->ptr_38 = (x8 + x10);
            x0 = (int64_t)(*(int64_t*)(x27));
            if (*(int64_t*)((char*)(x27) + 0x10) != 0) {
                memset@plt(&local_38, 0, 0x100);
                auto vcall_17_2 = this->vfunc_2(&local_10, &local_38, 0x100);
                if (((vcall_17_2) & 1) == 0) goto loc_1639848;
                x0 = (int64_t)(local_10);
            }
            if (x0 == 0) goto loc_16396d0;
            if ((((int32_t)x21) & 1) == 0) {
                this->ptr_38 = x24;
                this->ptr_80 = x25;
                this->ptr_88 = x23;
            }
            if (arg2 == 0) goto loc_1639898;
            *(int64_t*)((char*)(arg2) + 0x20) = local_30;
            *(__int128*)((char*)(arg2) + 0x10) = *(__int128*)(&local_20);
            *(__int128*)(arg2) = *(__int128*)(&local_10);
            goto loc_1639898;
        }
        auto call_24_1 = sub_16398cc(this, (((int32_t)x21) & 1), arg2);
        x0 = (int64_t)(call_24_1);
        loc_1639898:
        return x0;
        loc_16396d0: // loop header
        x8 = (int64_t)(this->ptr_38);
        x9 = (int64_t)(this->ptr_80);
        x13 = (int64_t)(this->ptr_88);
        goto loc_16396d8;
        loc_16396f0: // loop header
        x11 = (int64_t)((x11 + 1));
        goto loc_16396f4;
        loc_1639830:
        if (arg2 != 0) {
            *(int64_t*)(arg2) = 0;
            *(int64_t*)((char*)(arg2) + 0x8) = 0;
            *(int64_t*)((char*)(arg2) + 0x10) = 0;
        }
        if ((((int32_t)x21) & 1) != 0) {
            loc_1639840:
            x0 = 0;
        } else {
            this->ptr_38 = x24;
            this->ptr_80 = x25;
            this->ptr_88 = x23;
            x0 = 0;
        }
        goto loc_1639898;
        loc_1639848:
        if ((((int32_t)x21) & 1) == 0) {
            this->ptr_38 = x24;
            this->ptr_80 = x25;
            this->ptr_88 = x23;
        }
        if (arg2 != 0) {
            *(int64_t*)((char*)(arg2) + 0x20) = local_30;
            *(__int128*)((char*)(arg2) + 0x10) = *(__int128*)(&local_20);
            *(__int128*)(arg2) = *(__int128*)(&local_10);
        }
        strncpy@plt((this + 184), &local_38, 0x3ff);
        this->u8_4b7 = 0;
        x0 = 0;
        goto loc_1639898;
        // 0x163966c..0x16398cc: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (0 unwind)
    }

    // helper @ 0x16398cc (1692 bytes, 423 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16398cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_168 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x20 = (int64_t)(__tp_idr_el0());
        if (x8 != 0) {
            local_30 = (int64_t)(x2);
            local_38 = (int64_t)(x20);
            local_20 = (int64_t)(x8);
            local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
            local_2c = (int64_t)(((int32_t)x1));
            local_18 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
            local_40 = 0;
            x26 = 0x8e38e38e38e38e39;
            x27 = 1;
            x28 = (int64_t)(g_data_0x25a0438);
            loc_1639940: // loop header
            memset@plt(*(int64_t*)((char*)(arg0) + 0x4d0), 0, *(int64_t*)((char*)(arg0) + 0x4e0));
            auto v2_2 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x18))) >> 3) * x26)) >> 3);
            auto v2_3 = (((int32_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x18))) >> 3) * x26))) & 7);
            auto v2_4 = (((int32_t)((((int32_t)x27) << (((int32_t)(v2_3)) & 31)))) | ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x4d0)) + v2_2))));
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x4d0)) + v2_2) = ((int32_t)(v2_4));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4d8));
            if (x9 != 0) {
                x8 = 0;
                x10 = 0;
                x11 = 0;
                do {
                    nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)((((int32_t)x27) << (((int32_t)((((int32_t)x11) & 7))) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x4d0)) + ((uint64_t)(x11) >> 3))))))); // 0x16399a8
                    if ((nzcv & 4u) == 0u) {
                        *(int64_t*)((char*)(x28) + (x8 << 3)) = (*(int64_t*)((char*)(arg0) + 0x18) + x10);
                        x8 = (int64_t)((x8 + 1));
                    }
                    nzcv = arm64_sub_nzcv64((uint64_t)(x9), (uint64_t)((x11 + 1))); // 0x16399c8
                    x10 = (int64_t)((x10 + 72));
                    x11 = (int64_t)((x11 + 1));
                } while ((nzcv & 4u) == 0u);
                if (x8 != 0) {
                    loc_16399d8: // loop header
                    x9 = (int64_t)(*(int64_t*)((char*)(x28) + ((x8 - 1) << 3)));
                    x10 = (int64_t)((x8 - 1));
                    if ((((int32_t)(*(uint8_t*)(x9))) & 1) != 0) {
                        x11 = (int64_t)(*(int64_t*)((char*)(x9) + 0x18));
                        if (x11 != 0) {
                            auto v10_1 = *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x4d0)) + ((uint64_t)((((int64_t)((x11 - *(int64_t*)((char*)(arg0) + 0x18))) >> 3) * x26)) >> 3));
                            auto v10_2 = (((int32_t)x27) << (((int32_t)((((int32_t)((((int64_t)((x11 - *(int64_t*)((char*)(arg0) + 0x18))) >> 3) * x26))) & 7))) & 31));
                            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(v10_2)) & ((int32_t)(v10_1))))); // 0x1639a14
                            int64_t prev_x11_10 = x11;
                            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4d0));
                            x12 = (int64_t)(((uint64_t)((((int64_t)((prev_x11_10 - *(int64_t*)((char*)(arg0) + 0x18))) >> 3) * x26)) >> 3));
                            x13 = (int64_t)(v10_1);
                            x14 = (int64_t)(v10_2);
                            if ((nzcv & 4u) != 0u) goto loc_1639a64;
                        }
                        x8 = (int64_t)(x10);
                        x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x20));
                        if (x10 == 0) goto loc_1639a7c;
                        loc_1639a28: // loop header
                        auto v12_1 = *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x4d0)) + ((uint64_t)((((int64_t)((x10 - *(int64_t*)((char*)(arg0) + 0x18))) >> 3) * x26)) >> 3));
                        auto v12_2 = (((int32_t)x27) << (((int32_t)((((int32_t)((((int64_t)((x10 - *(int64_t*)((char*)(arg0) + 0x18))) >> 3) * x26))) & 7))) & 31));
                        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(v12_2)) & ((int32_t)(v12_1))))); // 0x1639a4c
                        int64_t prev_x10_12 = x10;
                        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4d0));
                        x11 = (int64_t)(((uint64_t)((((int64_t)((prev_x10_12 - *(int64_t*)((char*)(arg0) + 0x18))) >> 3) * x26)) >> 3));
                        x12 = (int64_t)(v12_1);
                        x13 = (int64_t)(v12_2);
                        if ((nzcv & 4u) != 0u) goto loc_1639a8c;
                        x10 = (int64_t)(x8);
                    }
                    x8 = (int64_t)(x10);
                    if (x8 != 0) goto loc_16399d8;
                }
            }
            loc_1639aa8:
            *(__int128*)(&local_58) = *(__int128*)((char*)(arg0) + 0x80);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            x21 = 0;
            x24 = 0;
            x25 = 0;
            loc_1639ac8: // loop header
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x8) + x21)))), (uint32_t)13U); // 0x1639acc
            x9 = (int64_t)(*(uint8_t*)((char*)(x8) + x21));
            if ((nzcv & 4u) != 0u) goto loc_1639ac4;
            if (((int32_t)x9) != 0) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x99)))), (uint32_t)0U); // 0x1639ae8
                nzcv = (((nzcv & 4u) != 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)((((int32_t)x9) - 65))) & 255)))), (uint32_t)(26U)) : 0x2u; // 0x1639aec
                auto v24_1 = *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xa0)) + (((uint64_t)((((nzcv & 2u) == 0u) ? ((int32_t)((((int32_t)x9) + 32))) : ((int32_t)x9))) >> 3) & 0x1f));
                auto v24_2 = (((int32_t)x27) << (((int32_t)((((int32_t)((((nzcv & 2u) == 0u) ? ((int32_t)((((int32_t)x9) + 32))) : ((int32_t)x9)))) & 7))) & 31));
                nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(v24_2)) & ((int32_t)(v24_1))))); // 0x1639b08
                x20 = (int64_t)((((uint64_t)((((nzcv & 2u) == 0u) ? ((int32_t)((((int32_t)x9) + 32))) : ((int32_t)x9))) >> 3) & 0x1f));
                x22 = (int64_t)(v24_2);
                x23 = (int64_t)((((nzcv & 2u) == 0u) ? ((int32_t)((((int32_t)x9) + 32))) : ((int32_t)x9)));
                if ((nzcv & 4u) == 0u) {
                    memset@plt(*(int64_t*)((char*)(arg0) + 0x4b8), 0, *(int64_t*)((char*)(arg0) + 0x4c8));
                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4d8));
                    if (x10 != 0) {
                        x8 = 0;
                        x9 = 0;
                        do {
                            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)((((int32_t)x27) << (((int32_t)((((int32_t)x9) & 7))) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x4d0)) + ((uint64_t)(x9) >> 3))))))); // 0x1639b44
                            if ((nzcv & 4u) == 0u) {
                                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                                x12 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x18) + x8)) + 0x18));
                                x13 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + x8));
                                if (*(int64_t*)((char*)((x11 + x8)) + 0x18) != 0) {
                                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x13) + 0x10)))), (uint32_t)(((uint8_t)(((int32_t)x23))))); // 0x1639b60
                                    if ((nzcv & 4u) == 0u) {
                                        if ((((int32_t)(*(uint8_t*)((char*)(x11) + x8))) & (1ULL << 2)) == 0) goto loc_1639bb0;
                                        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)x22) & ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)((x11 + x8)) + 0x30)) + x20)))))); // 0x1639b7c
                                        if ((nzcv & 4u) != 0u) goto loc_1639bb0;
                                    }
                                    auto v32_1 = *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x4b8)) + ((uint64_t)((((int64_t)((x12 - x11)) >> 3) * x26)) >> 3));
                                    auto v32_2 = (((int32_t)((((int32_t)x27) << (((int32_t)((((int32_t)((((int64_t)((x12 - x11)) >> 3) * x26))) & 7))) & 31)))) | ((int32_t)(v32_1)));
                                    *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x4b8)) + ((uint64_t)((((int64_t)((x12 - x11)) >> 3) * x26)) >> 3)) = ((int32_t)(v32_2));
                                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4d8));
                                }
                            }
                            loc_1639bb0:
                            nzcv = arm64_sub_nzcv64((uint64_t)((x9 + 1)), (uint64_t)(x10)); // 0x1639bb4
                            x8 = (int64_t)((x8 + 72));
                            x9 = (int64_t)((x9 + 1));
                        } while ((nzcv & 2u) == 0u);
                    }
                    nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(arg0) + 0x4c8)), (uint64_t)(*(int64_t*)((char*)(arg0) + 0x4e0))); // 0x1639bd0
                    memcpy@plt(*(int64_t*)((char*)(arg0) + 0x4d0), *(int64_t*)((char*)(arg0) + 0x4b8), (((nzcv & 2u) == 0u) ? *(int64_t*)((char*)(arg0) + 0x4c8) : *(int64_t*)((char*)(arg0) + 0x4e0)));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4d8));
                    if (x9 != 0) goto loc_1639c00;
                    goto loc_1639d20;
                }
                memset@plt(*(int64_t*)((char*)(arg0) + 0x4d0), 0, *(int64_t*)((char*)(arg0) + 0x4e0));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4d8));
                if (x9 != 0) {
                    loc_1639c00:
                    x8 = 0;
                    x10 = 0;
                    x11 = 0;
                    do {
                        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)((((int32_t)x27) << (((int32_t)((((int32_t)x11) & 7))) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x4d0)) + ((uint64_t)(x11) >> 3))))))); // 0x1639c20
                        if ((nzcv & 4u) == 0u) {
                            *(int64_t*)((char*)(x28) + (x8 << 3)) = (*(int64_t*)((char*)(arg0) + 0x18) + x10);
                            x8 = (int64_t)((x8 + 1));
                        }
                        nzcv = arm64_sub_nzcv64((uint64_t)(x9), (uint64_t)((x11 + 1))); // 0x1639c40
                        x10 = (int64_t)((x10 + 72));
                        x11 = (int64_t)((x11 + 1));
                    } while ((nzcv & 4u) == 0u);
                    if (x8 != 0) {
                        loc_1639c50: // loop header
                        x9 = (int64_t)(*(int64_t*)((char*)(x28) + ((x8 - 1) << 3)));
                        x10 = (int64_t)((x8 - 1));
                        if ((((int32_t)(*(uint8_t*)(x9))) & 1) != 0) {
                            x11 = (int64_t)(*(int64_t*)((char*)(x9) + 0x18));
                            if (x11 != 0) {
                                auto v44_1 = *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x4d0)) + ((uint64_t)((((int64_t)((x11 - *(int64_t*)((char*)(arg0) + 0x18))) >> 3) * x26)) >> 3));
                                auto v44_2 = (((int32_t)x27) << (((int32_t)((((int32_t)((((int64_t)((x11 - *(int64_t*)((char*)(arg0) + 0x18))) >> 3) * x26))) & 7))) & 31));
                                nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(v44_2)) & ((int32_t)(v44_1))))); // 0x1639c8c
                                int64_t prev_x11_44 = x11;
                                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4d0));
                                x12 = (int64_t)(((uint64_t)((((int64_t)((prev_x11_44 - *(int64_t*)((char*)(arg0) + 0x18))) >> 3) * x26)) >> 3));
                                x13 = (int64_t)(v44_1);
                                x14 = (int64_t)(v44_2);
                                if ((nzcv & 4u) != 0u) goto loc_1639cdc;
                            }
                            x8 = (int64_t)(x10);
                            x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x20));
                            if (x10 == 0) goto loc_1639cf4;
                            loc_1639ca0: // loop header
                            auto v46_1 = *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x4d0)) + ((uint64_t)((((int64_t)((x10 - *(int64_t*)((char*)(arg0) + 0x18))) >> 3) * x26)) >> 3));
                            auto v46_2 = (((int32_t)x27) << (((int32_t)((((int32_t)((((int64_t)((x10 - *(int64_t*)((char*)(arg0) + 0x18))) >> 3) * x26))) & 7))) & 31));
                            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(v46_2)) & ((int32_t)(v46_1))))); // 0x1639cc4
                            int64_t prev_x10_46 = x10;
                            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4d0));
                            x11 = (int64_t)(((uint64_t)((((int64_t)((prev_x10_46 - *(int64_t*)((char*)(arg0) + 0x18))) >> 3) * x26)) >> 3));
                            x12 = (int64_t)(v46_1);
                            x13 = (int64_t)(v46_2);
                            if ((nzcv & 4u) != 0u) goto loc_1639d04;
                            x10 = (int64_t)(x8);
                        }
                        x8 = (int64_t)(x10);
                        if (x8 != 0) goto loc_1639c50;
                    }
                }
                loc_1639d20:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4e0));
                if (x8 != 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4d0));
                    x10 = 0;
                    loc_1639d30: // loop header
                    if (((int32_t)(*(uint8_t*)((char*)(x9) + x10))) == 0) {
                        nzcv = arm64_sub_nzcv64((uint64_t)((x10 + 1)), (uint64_t)(x8)); // 0x1639d3c
                        x10 = (int64_t)((x10 + 1));
                        if ((nzcv & 2u) == 0u) goto loc_1639d30;
                        goto loc_1639dfc;
                    }
                    *(int64_t*)((char*)(arg0) + 0x88) = (*(int64_t*)((char*)(arg0) + 0x88) + 1);
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + x21)))), (uint32_t)9U); // 0x1639d5c
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
                    x11 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + x21));
                    if ((nzcv & 4u) == 0u) {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x11)), (uint32_t)10U); // 0x1639d64
                        if ((nzcv & 4u) == 0u) goto loc_1639d8c;
                        *(int64_t*)((char*)(arg0) + 0x80) = (*(int64_t*)((char*)(arg0) + 0x80) + 1);
                        x10 = 0;
                        goto loc_1639d88;
                    }
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x90) + x10));
                    loc_1639d88:
                    *(int64_t*)((char*)(arg0) + 0x88) = x10;
                    loc_1639d8c:
                    x10 = 0;
                    x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4d8));
                    x21 = (int64_t)((x21 + 1));
                    if (x11 != 0) {
                        x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                        x13 = 0;
                        do {
                            if ((((int32_t)(*(uint8_t*)(x12))) & (1ULL << 1)) != 0) {
                                nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)((((int32_t)x27) << (((int32_t)((((int32_t)x13) & 7))) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(x9) + ((uint64_t)(x13) >> 3))))))); // 0x1639dbc
                                if ((nzcv & 4u) == 0u) {
                                    if (x10 != 0) {
                                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x10) + 0x11)))), (uint32_t)(((int32_t)(*(uint8_t*)((char*)(x12) + 0x11))))); // 0x1639dd0
                                        if ((nzcv & 2u) != 0u) goto loc_1639ddc;
                                    }
                                    x10 = (int64_t)(x12);
                                }
                            }
                            loc_1639ddc:
                            nzcv = arm64_sub_nzcv64((uint64_t)((x13 + 1)), (uint64_t)(x11)); // 0x1639de0
                            x12 = (int64_t)((x12 + 72));
                            x13 = (int64_t)((x13 + 1));
                        } while ((nzcv & 2u) == 0u);
                    }
                    nzcv = arm64_sub_nzcv64((uint64_t)(x10), (uint64_t)0U); // 0x1639dec
                    x24 = (int64_t)((((nzcv & 4u) != 0u) ? x24 : x10));
                    x25 = (int64_t)((((nzcv & 4u) != 0u) ? x25 : x21));
                    goto loc_1639ac8;
                }
            }
            loc_1639dfc:
            if (x24 != 0) {
                local_40 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                *(int64_t*)((char*)(arg0) + 0x38) = (*(int64_t*)((char*)(arg0) + 0x38) + x25);
                x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                if (*(int64_t*)((char*)(x24) + 0x28) != 0) {
                    memset@plt(&local_68, 0, 0x100);
                    auto vcall_75_2 = arg0->vfunc_5(&local_40, &local_68, 0x100);
                    if (((vcall_75_2) & 1) == 0) goto loc_1639ebc;
                    x0 = (int64_t)(local_40);
                }
                if (x0 == 0) goto loc_1639940;
                if (((local_2c) & 1) == 0) {
                    *(int64_t*)((char*)(arg0) + 0x38) = local_20;
                    *(int64_t*)((char*)(arg0) + 0x80) = local_10;
                    *(int64_t*)((char*)(arg0) + 0x88) = local_18;
                }
                x9 = (int64_t)(local_30);
                x20 = (int64_t)(local_38);
                if (x9 == 0) goto loc_1639f34;
                *(int64_t*)((char*)(x9) + 0x20) = local_60;
                *(__int128*)((char*)(x9) + 0x10) = *(__int128*)(&local_50);
                *(__int128*)(x9) = *(__int128*)(&local_40);
                goto loc_1639f34;
            }
            x8 = (int64_t)(local_30);
            if (x8 != 0) {
                *(int64_t*)(x8) = 0;
                *(int64_t*)((char*)(x8) + 0x8) = 0;
                *(int64_t*)((char*)(x8) + 0x10) = 0;
            }
            if (((local_2c) & 1) == 0) goto loc_1639f18;
        }
        x0 = 0;
        loc_1639f34:
        nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(x20) + 0x28)), (uint64_t)(local_168)); // 0x1639f3c
        return x0;
        loc_1639a64:
        *(uint8_t*)((char*)(x11) + x12) = ((int32_t)((((int32_t)x14) | ((int32_t)x13))));
        *(int64_t*)((char*)(x28) + (x10 << 3)) = *(int64_t*)((char*)(x9) + 0x18);
        x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x20));
        if (x10 != 0) goto loc_1639a28;
        loc_1639a7c:
        if (x8 != 0) goto loc_16399d8;
        goto loc_1639aa8;
        loc_1639a8c:
        *(uint8_t*)((char*)(x10) + x11) = ((int32_t)((((int32_t)x13) | ((int32_t)x12))));
        *(int64_t*)((char*)(x28) + (x8 << 3)) = *(int64_t*)((char*)(x9) + 0x20);
        x8 = (int64_t)((x8 + 1));
        if (x8 != 0) goto loc_16399d8;
        goto loc_1639aa8;
        loc_1639ac4: // loop header
        x21 = (int64_t)((x21 + 1));
        goto loc_1639ac8;
        loc_1639cdc:
        *(uint8_t*)((char*)(x11) + x12) = ((int32_t)((((int32_t)x14) | ((int32_t)x13))));
        *(int64_t*)((char*)(x28) + (x10 << 3)) = *(int64_t*)((char*)(x9) + 0x18);
        x10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x20));
        if (x10 != 0) goto loc_1639ca0;
        loc_1639cf4:
        if (x8 != 0) goto loc_1639c50;
        goto loc_1639d20;
        loc_1639d04:
        *(uint8_t*)((char*)(x10) + x11) = ((int32_t)((((int32_t)x13) | ((int32_t)x12))));
        *(int64_t*)((char*)(x28) + (x8 << 3)) = *(int64_t*)((char*)(x9) + 0x20);
        x8 = (int64_t)((x8 + 1));
        if (x8 != 0) goto loc_1639c50;
        goto loc_1639d20;
        loc_1639ebc:
        if (((local_2c) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x38) = local_20;
            *(int64_t*)((char*)(arg0) + 0x80) = local_10;
            *(int64_t*)((char*)(arg0) + 0x88) = local_18;
        }
        x9 = (int64_t)(local_30);
        x20 = (int64_t)(local_38);
        if (x9 != 0) {
            *(int64_t*)((char*)(x9) + 0x20) = local_60;
            *(__int128*)((char*)(x9) + 0x10) = *(__int128*)(&local_50);
            *(__int128*)(x9) = *(__int128*)(&local_40);
        }
        strncpy@plt((arg0 + 184), &local_68, 0x3ff);
        *(uint8_t*)((char*)(arg0) + 0x4b7) = 0;
        x0 = 0;
        goto loc_1639f34;
        loc_1639f18:
        *(int64_t*)((char*)(arg0) + 0x38) = local_20;
        *(int64_t*)((char*)(arg0) + 0x80) = local_10;
        *(int64_t*)((char*)(arg0) + 0x88) = local_18;
        x0 = 0;
        goto loc_1639f34;
        // 0x16398cc..0x1639f68: 423 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 95 basic blocks (0 unwind)
    }

    // helper @ 0x1730350 (224 bytes, 56 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        int64_t local_10 = 0, local_140 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_90 = (int64_t)(arg2);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (*(int64_t*)(x0) != 0) {
            local_e8 = (int64_t)(&local_140);
            *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
            *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
            vsprintf@plt(((x1 == 0) ? g_data_0x25c8fe0 : x1), *(int64_t*)(x0), &local_c0);
            x19 = (int64_t)(((x1 == 0) ? g_data_0x25c8fe0 : x1));
        } else {
            x19 = 0;
        }
        return x19;
        // 0x1730350..0x1730430: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1730430 (216 bytes, 54 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x25c8fd8);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(x19), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_173044c: // loop header
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(&g_data_0x25c8fd0)))->vfunc_0((x0 + 8));
            x0 = (int64_t)(vcall_1_1);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(x19), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_17304c8;
            loc_1730470: // loop header
            *(int64_t*)(x0) = *(int64_t*)((char*)(x20) + 0xfd0);
            return (x0 + 0x8);
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        x20 = (int64_t)(x0);
        if (((int32_t)(((int32_t)(call_3_1)))) == 0) goto loc_173044c;
        *(int64_t*)(&g_data_0x25c8fd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        x0 = (int64_t)(x20);
        goto loc_173044c;
        loc_17304c8:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        x19 = (int64_t)(x0);
        if (((int32_t)(((int32_t)(call_5_1)))) == 0) goto loc_1730470;
        *(int64_t*)((char*)(x20) + 0xfd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        x0 = (int64_t)(x19);
        goto loc_1730470;
        // 0x1730430..0x1730508: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1730544 (32 bytes, 8 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            return ((RtObject*)(*(int64_t*)((x8 - 0x8))))->vfunc_2((x8 - 0x8));
        }
        return x0;
        // 0x1730544..0x1730564: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1730564 (212 bytes, 53 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730564(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_c0 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        local_c0 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25c8fd8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_17305b8: // loop header
            auto call_1_1 = sub_1730350(&local_c0, 0);
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(&g_data_0x25c8fd0)))->vfunc_3(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            return x0;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x25c8fd8);
        if (((int32_t)(call_3_1)) == 0) goto loc_17305b8;
        *(int64_t*)(&g_data_0x25c8fd0) = &vtable_FEAST_CLibClient;
        __cxa_guard_release@plt(g_data_0x25c8fd8);
        goto loc_17305b8;
        // 0x1730564..0x1730638: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (12 slots of 0x24dfd80) ---
    //   [0] 0x1636e68  own implementation (rendered above); introduced by FEAST::CLexLexer
    //   [1] 0x1636ea0  own implementation (rendered above); introduced by FEAST::CLexLexer
    //   [2] 0x1636eb4  own implementation (rendered above); introduced by FEAST::CLexLexer
    //   [3] 0x1636ec4  own implementation (rendered above); introduced by FEAST::CLexLexer
    //   [4] 0x1636ed4  own implementation (rendered above); introduced by FEAST::CLexLexer
    //   [5] 0x1636f44  own implementation (rendered above); introduced by FEAST::CLexLexer
    //   [6] 0x1636f84  own implementation (rendered above); introduced by FEAST::CLexLexer
    //   [7] 0x1636fa8  own implementation (rendered above); introduced by FEAST::CLexLexer
    //   [8] 0x1636fc8  own implementation (rendered above); introduced by FEAST::CLexLexer
    //   [9] 0x1637010  own implementation (rendered above); introduced by FEAST::CLexLexer
    //   [10] 0x1637020  own implementation (rendered above); introduced by FEAST::CLexLexer
    //   [11] 0x1637028  own implementation (rendered above); introduced by FEAST::CLexLexer
};
