// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Text::CharacterBreakIterator | VTable: 0x24e60b8 (4 virtual slots) | type_info 0x24e60f0
// C++ name: EA::Text::CharacterBreakIterator
// Inheritance (RTTI primary bases): EA::Text::CharacterBreakIterator -> EA::Text::BreakIteratorBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Text_CharacterBreakIterator : public EA_Text_BreakIteratorBase {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int32_t i32_28; // +0x28
    int32_t i32_2c; // +0x2c
    int32_t i32_30; // +0x30

    // vtable[1] @ 0x16e3e98 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x16e3e98..0x16e3e9c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16e3e9c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16e5ab8(this);
        // 0x16e3e9c..0x16e3ea0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16e3ea0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16e5c24(this);
        // 0x16e3ea0..0x16e3ea4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16e5ab8 (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    auto sub_16e5ab8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->ptr_18 = this->ptr_8;
        x8 = (int64_t)(this->i32_28);
        x9 = (int64_t)(this->ptr_10);
        x10 = (int64_t)(this->ptr_8);
        x21 = (int64_t)(this->i32_30);
        if ((uint64_t)(x9) > (uint64_t)(x10)) {
            x12 = (int64_t)(((int32_t)x8));
            loc_16e5ae8: // loop header
            x11 = (int64_t)((((int32_t)x12) - ((int32_t)(*(int32_t*)((char*)(x10) + 0x8)))));
            if true {
                this->ptr_18 = (x10 + 16);
                x10 = (int64_t)((x10 + 16));
                x12 = (int64_t)(((int32_t)x11));
                if ((uint64_t)(x10) < (uint64_t)(x9)) goto loc_16e5ae8;
                goto loc_16e5b34;
            }
            x0 = (int64_t)(*(int32_t*)((this + 0x2c)));
            x11 = (int64_t)((((int32_t)x12) - ((int32_t)x8)));
            x20 = (int64_t)((this + 0x2c));
            if ((uint64_t)(((int32_t)(x11))) < (uint64_t)(((int32_t)((((int32_t)(x0)) - ((int32_t)x8)))))) {
                this->ptr_20 = (*(int64_t*)(x10) + (((uint32_t)(((int32_t)x12))) << 1));
                goto loc_16e5b58;
            }
        }
        loc_16e5b34:
        *(int64_t*)((char*)((this + 0x2c)) - 0x14) = (x9 - 16);
        *(int64_t*)((char*)((this + 0x2c)) - 0xc) = (*(int64_t*)((char*)(x9) - 0x10) + (*(int32_t*)((char*)(x9) - 0x8) << 1));
        x0 = (int64_t)(*(int32_t*)((this + 0x2c)));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((this + 0x2c)))) - ((int32_t)x8)));
        x20 = (int64_t)((this + 0x2c));
        loc_16e5b58:
        this->i32_30 = ((int32_t)x11);
        if (((int32_t)x11) != ((int32_t)x0)) {
            x22 = 0;
            loc_16e5b68: // loop header
            auto call_10_1 = sub_16e5c24(this);
            x8 = (int64_t)(((int32_t)(call_10_1)));
            if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(((int32_t)x21))) {
                x0 = (int64_t)(this->i32_30);
                x22 = (int64_t)(((int32_t)x8));
                if (((int32_t)(x0)) != ((int32_t)(this->i32_2c))) goto loc_16e5b68;
                goto loc_16e5c14;
            }
            this->ptr_18 = this->ptr_8;
            x8 = (int64_t)(this->i32_28);
            x9 = (int64_t)(this->ptr_10);
            x10 = (int64_t)(this->ptr_8);
            if ((uint64_t)(x9) > (uint64_t)(x10)) {
                x11 = (int64_t)((((int32_t)x8) + ((int32_t)x22)));
                loc_16e5ba8: // loop header
                x12 = (int64_t)((((int32_t)x11) - ((int32_t)(*(int32_t*)((char*)(x10) + 0x8)))));
                if true {
                    this->ptr_18 = (x10 + 16);
                    x10 = (int64_t)((x10 + 16));
                    x11 = (int64_t)(((int32_t)x12));
                    if ((uint64_t)(x10) < (uint64_t)(x9)) goto loc_16e5ba8;
                    goto loc_16e5bf0;
                }
                x0 = (int64_t)((((int32_t)x11) - ((int32_t)x8)));
                if ((uint64_t)(((int32_t)(x0))) < (uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x20))) - ((int32_t)x8)))))) {
                    this->ptr_20 = (*(int64_t*)(x10) + (((uint32_t)(((int32_t)x11))) << 1));
                    goto loc_16e5c10;
                }
            }
            loc_16e5bf0:
            this->ptr_18 = (x9 - 16);
            this->ptr_20 = (*(int64_t*)((char*)(x9) - 0x10) + (*(int32_t*)((char*)(x9) - 0x8) << 1));
            x0 = (int64_t)((((int32_t)(this->i32_2c)) - ((int32_t)x8)));
            loc_16e5c10:
            this->i32_30 = ((int32_t)x0);
        }
        loc_16e5c14:
        return x0;
        // 0x16e5ab8..0x16e5c24: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x16e5c24 (668 bytes, 167 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    auto sub_16e5c24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(this->i32_30);
        x8 = (int64_t)(this->i32_2c);
        if (((int32_t)(x0)) != ((int32_t)(x8))) {
            if ((nzcv & 2u) == 0u) {
                *(int64_t*)((char*)((this + 0x18)) + 0x8) = (*(int64_t*)((char*)((this + 0x18)) + 0x8) + 0x2);
                auto v2_1 = (*(int64_t*)(*(int64_t*)((this + 0x18))) + (*(int32_t*)((char*)(*(int64_t*)((this + 0x18))) + 0x8) << 1));
                x10 = (int64_t)(*(int64_t*)((this + 0x18)));
                x20 = (int64_t)(*(uint16_t*)(*(int64_t*)((char*)((this + 0x18)) + 0x8)));
                x22 = (int64_t)((this + 0x18));
                if ((uint64_t)((*(int64_t*)((char*)(x22) + 0x8) + 0x2)) < (uint64_t)(v2_1)) goto loc_16e5ce0;
                this->ptr_18 = (x10 + 16);
                x9 = (int64_t)(this->ptr_10);
                x10 = (int64_t)((x10 + 16));
                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x10) + 0x8))) != 0) goto loc_16e5cd8;
                        *(int64_t*)(x22) = (x10 + 16);
                        x10 = (int64_t)((x10 + 16));
                    } while ((uint64_t)(x10) < (uint64_t)(x9));
                }
                this->ptr_18 = (x9 - 16);
                this->ptr_20 = (*(int64_t*)((char*)(x9) - 0x10) + (*(int32_t*)((char*)(x9) - 0x8) << 1));
                x0 = (int64_t)((((int32_t)x8) - ((int32_t)(this->i32_28))));
                goto loc_16e5ce4;
            }
            x20 = 0xffff;
            x22 = (int64_t)((this + 24));
            loc_16e5ce8:
            x23 = 0x60006;
            x24 = 1;
            x25 = 8205;
            x26 = (int64_t)(g_data_0x1c605e0);
            loc_16e5d08: // loop header
            x21 = (int64_t)(((int32_t)x20));
            if ((uint64_t)(((int32_t)x0)) < (uint64_t)(((int32_t)x8))) {
                x20 = (int64_t)(*(uint16_t*)(this->ptr_20));
                if (((int32_t)x0) != ((int32_t)x8)) goto loc_16e5d34;
                goto loc_16e5ea0;
            }
            x20 = 0xffff;
            if (((int32_t)x0) != ((int32_t)x8)) {
                loc_16e5d34:
                x27 = (int64_t)((((int32_t)x21) & 0xffff));
                if (((int32_t)(x27)) == 13) {
                    if (((int32_t)x20) == 10) goto loc_16e5e14;
                    goto loc_16e5ea0;
                }
                auto call_20_1 = sub_16fb71c(((int32_t)x21));
                x8 = (int64_t)(((((int32_t)((((int32_t)x24) << (((int32_t)(call_20_1)) & 31)))) & ((int32_t)x23)) != 0));
                x9 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x21) | 1))) & 0xffff))) != ((int32_t)x25)));
                if (((int32_t)x27) != 10) {
                    if ((((int32_t)((((int32_t)x9) & ((int32_t)x8)))) & 1) == 0) {
                        auto call_22_1 = sub_16fb71c(((int32_t)x20));
                        x0 = (int64_t)(call_22_1);
                        if (((int32_t)((((int32_t)x20) | 1))) != ((int32_t)x25)) {
                            if (((int32_t)((((int32_t)((((int32_t)x24) << (((int32_t)x0) & 31)))) & ((int32_t)x23)))) != 0) goto loc_16e5ea0;
                        }
                        if (((int32_t)x20) != 10) {
                            if (((int32_t)x20) != 13) {
                                auto call_26_1 = sub_16fb5c4(((int32_t)x20));
                                if (((call_26_1) & 1) == 0) {
                                    auto call_27_1 = sub_16fb798(((int32_t)x21));
                                    x21 = (int64_t)(((int32_t)(call_27_1)));
                                    if (((int32_t)(x21)) == 0) goto loc_16e5ea0;
                                    auto call_28_1 = sub_16fb798(((int32_t)x20));
                                    x0 = (int64_t)(call_28_1);
                                    if (((int32_t)(x0)) == 0) goto loc_16e5ea0;
                                    x8 = (int64_t)((((int32_t)x21) - 1));
                                    if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(4)) goto loc_16e5ea0;
                                    return ((auto(*)(...))((*(int32_t*)((char*)(x26) + (x8 << 2)) + x26)))(x0);
                                }
                                loc_16e5e14:
                                x0 = (int64_t)(this->i32_30);
                                x8 = (int64_t)(this->i32_2c);
                                if ((uint64_t)(((int32_t)(x0))) >= (uint64_t)(((int32_t)(x8)))) goto loc_16e5d08;
                                this->ptr_20 = (this->ptr_20 + 2);
                                x10 = (int64_t)(this->ptr_18);
                                if ((uint64_t)((this->ptr_20 + 2)) < (uint64_t)((*(int64_t*)(x10) + (*(int32_t*)((char*)(x10) + 0x8) << 1)))) goto loc_16e5d00;
                                this->ptr_18 = (x10 + 16);
                                x9 = (int64_t)(this->ptr_10);
                                x10 = (int64_t)((x10 + 16));
                                if ((uint64_t)(x10) < (uint64_t)(x9)) {
                                    do {
                                        if (((int32_t)(*(int32_t*)((char*)(x10) + 0x8))) != 0) goto loc_16e5e94;
                                        *(int64_t*)(x22) = (x10 + 16);
                                        x10 = (int64_t)((x10 + 16));
                                    } while ((uint64_t)(x10) < (uint64_t)(x9));
                                }
                                this->ptr_18 = (x9 - 16);
                                this->i32_30 = ((int32_t)((((int32_t)x8) - ((int32_t)(this->i32_28)))));
                                this->ptr_20 = (*(int64_t*)((char*)(x9) - 0x10) + (*(int32_t*)((char*)(x9) - 0x8) << 1));
                                x0 = (int64_t)((((int32_t)x8) - ((int32_t)(this->i32_28))));
                                goto loc_16e5d08;
                            }
                        }
                    }
                }
            }
            loc_16e5ea0:
            x0 = (int64_t)(this->i32_30);
        }
        return x0;
        loc_16e5cd8:
        this->ptr_20 = *(int64_t*)(x10);
        loc_16e5ce0:
        x0 = (int64_t)((((int32_t)x0) + 1));
        loc_16e5ce4:
        this->i32_30 = ((int32_t)x0);
        goto loc_16e5ce8;
        loc_16e5d00: // loop header
        this->i32_30 = ((int32_t)((((int32_t)x0) + 1)));
        x0 = (int64_t)((((int32_t)x0) + 1));
        goto loc_16e5d08;
        loc_16e5e94:
        this->ptr_20 = *(int64_t*)(x10);
        goto loc_16e5d00;
        // 0x16e5c24..0x16e5ec0: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 45 basic blocks (3 unwind)
    }

    // helper @ 0x16fb5c4 (180 bytes, 45 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16fb5c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(g_data_0x2556328);
        x9 = 779;
        do {
            auto v1_1 = (((uint64_t)(((int32_t)(*(uint16_t*)((x8 + (((uint64_t)(x9) >> 1) << 4)))))) > (uint64_t)(((uint16_t)(((int32_t)x0))))) ? ((uint64_t)(x9) >> 1) : ((x9 - 1) - ((uint64_t)(x9) >> 1)));
            auto v1_2 = (((uint64_t)(((int32_t)(*(uint16_t*)((x8 + (((uint64_t)(x9) >> 1) << 4)))))) > (uint64_t)(((uint16_t)(((int32_t)x0))))) ? x8 : ((x8 + (((uint64_t)(x9) >> 1) << 4)) + 0x10));
            x8 = (int64_t)(v1_2);
            x9 = (int64_t)(v1_1);
        } while (x9 > 0);
        x9 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
        if (x9 != 0) {
            auto v3_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x0) & 0xffff))) - ((int32_t)(*(uint16_t*)((char*)(x8) - 0x10))))))) >> 3);
            auto v3_2 = (((int32_t)((((int32_t)((((int32_t)x0) & 0xffff))) - ((int32_t)(*(uint16_t*)((char*)(x8) - 0x10)))))) & 7);
            auto v3_3 = (((((int32_t)((1 << (((int32_t)(v3_2)) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(x9) + ((int64_t)(int32_t)(((int32_t)(v3_1)))))))) == 0) ? (x8 - 14) : (x8 - 13));
            x8 = (int64_t)(v3_3);
        } else {
            x8 = (int64_t)((x8 - 14));
        }
        if ((((int32_t)((1 << (((int32_t)(*(uint8_t*)(x8))) & 31)))) & 0x1c00) != 0) {
            x8 = (int64_t)((((int32_t)x0) & 0xffff));
            if (((int32_t)(x8)) != 847) {
                if (((int32_t)x8) != 3642) {
                    if (((int32_t)x8) != 2381) {
                        return 1;
                    }
                }
            }
        }
        return 0;
        // 0x16fb5c4..0x16fb678: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x16fb71c (124 bytes, 31 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16fb71c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(g_data_0x2556328);
        x9 = 779;
        do {
            auto v1_1 = (((uint64_t)(((int32_t)(*(uint16_t*)((x8 + (((uint64_t)(x9) >> 1) << 4)))))) > (uint64_t)(((uint16_t)(((int32_t)x0))))) ? ((uint64_t)(x9) >> 1) : ((x9 - 1) - ((uint64_t)(x9) >> 1)));
            auto v1_2 = (((uint64_t)(((int32_t)(*(uint16_t*)((x8 + (((uint64_t)(x9) >> 1) << 4)))))) > (uint64_t)(((uint16_t)(((int32_t)x0))))) ? x8 : ((x8 + (((uint64_t)(x9) >> 1) << 4)) + 0x10));
            x8 = (int64_t)(v1_2);
            x9 = (int64_t)(v1_1);
        } while (x9 > 0);
        x9 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
        if (x9 != 0) {
            auto v3_1 = ((int32_t)(((int32_t)((((int32_t)((((int32_t)x0) & 0xffff))) - ((int32_t)(*(uint16_t*)((char*)(x8) - 0x10))))))) >> 3);
            auto v3_2 = (((int32_t)((((int32_t)((((int32_t)x0) & 0xffff))) - ((int32_t)(*(uint16_t*)((char*)(x8) - 0x10)))))) & 7);
            auto v3_3 = (((((int32_t)((1 << (((int32_t)(v3_2)) & 31)))) & ((int32_t)(*(uint8_t*)((char*)(x9) + ((int64_t)(int32_t)(((int32_t)(v3_1)))))))) == 0) ? (x8 - 14) : (x8 - 13));
            return *(uint8_t*)(v3_3);
        }
        return *(uint8_t*)((x8 - 0xe));
        // 0x16fb71c..0x16fb798: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x16fb798 (144 bytes, 36 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16fb798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)((((uint32_t)(((int32_t)(x0))) >> 8) & 0xff)))) >= (uint64_t)(17)) {
            if ((uint64_t)(((int32_t)((((uint32_t)(((int32_t)x0)) >> 9) & 0x7f)))) > (uint64_t)(8)) goto loc_16fb7cc;
            if ((uint64_t)(((int32_t)((((uint32_t)(((int32_t)x0)) >> 5) & 0x7ff)))) >= (uint64_t)(139)) {
                return (((uint64_t)(((int32_t)((((uint32_t)(((int32_t)x0)) >> 3) & 0x1fff)))) < (uint64_t)(565)) ? 2 : (2 + 1));
            }
            return 1;
        }
        return 0;
        loc_16fb7cc:
        x8 = (int64_t)((((int32_t)((((int32_t)x0) & 0xffff))) + -44032));
        x9 = (int64_t)(((uint32_t)(((int32_t)((((int32_t)((((int32_t)x0) & 0xffff))) + -44032)))) >> 2));
        if ((uint64_t)(((int32_t)(((uint32_t)(((int32_t)(x8))) >> 2)))) <= (uint64_t)(2792)) {
            auto v6_1 = (((int32_t)x8) - (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x9)) * (uint64_t)(uint32_t)(0x24924925))) >> 32))) * 28));
            return ((((int32_t)(v6_1)) == 0) ? 4 : (4 + 1));
        }
        return 0;
        // 0x16fb798..0x16fb828: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24e60b8) ---
    //   [0] 0x16e2a7c  inherited, implemented by EA::Text::BreakIteratorBase; introduced by EA::Text::BreakIteratorBase
    //   [1] 0x16e3e98  own implementation (rendered above); introduced by EA::Text::BreakIteratorBase; deleting destructor (calls operator delete)
    //   [2] 0x16e3e9c  own implementation (rendered above); introduced by EA::Text::BreakIteratorBase
    //   [3] 0x16e3ea0  own implementation (rendered above); introduced by EA::Text::BreakIteratorBase
};
