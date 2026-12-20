// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Text::LineBreakIterator | VTable: 0x24e6148 (4 virtual slots) | type_info 0x24e6170
// C++ name: EA::Text::LineBreakIterator
// Inheritance (RTTI primary bases): EA::Text::LineBreakIterator -> EA::Text::CharacterBreakIterator -> EA::Text::BreakIteratorBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Text_LineBreakIterator : public EA_Text_CharacterBreakIterator {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int32_t i32_28; // +0x28
    int32_t i32_2c; // +0x2c
    int32_t i32_30; // +0x30
    int32_t i32_40; // +0x40
    uint8_t u8_44; // +0x44

    // vtable[1] @ 0x16e3ea8 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x16e3ea8..0x16e3eac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16e3eac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16e72e4(this, this->i32_40);
        // 0x16e3eac..0x16e3eb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16e3eb4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_16e7460(this, this->i32_40);
        // 0x16e3eb4..0x16e3ebc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16e72e4 (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    auto sub_16e72e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->ptr_18 = this->ptr_8;
        x8 = (int64_t)(this->i32_28);
        x9 = (int64_t)(this->ptr_10);
        x10 = (int64_t)(this->ptr_8);
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(this->i32_30);
        if ((uint64_t)(x9) > (uint64_t)(x10)) {
            x12 = (int64_t)(((int32_t)x8));
            loc_16e731c: // loop header
            x11 = (int64_t)((((int32_t)x12) - ((int32_t)(*(int32_t*)((char*)(x10) + 0x8)))));
            if true {
                this->ptr_18 = (x10 + 16);
                x10 = (int64_t)((x10 + 16));
                x12 = (int64_t)(((int32_t)x11));
                if ((uint64_t)(x10) < (uint64_t)(x9)) goto loc_16e731c;
                goto loc_16e7368;
            }
            x0 = (int64_t)(*(int32_t*)((this + 0x2c)));
            x11 = (int64_t)((((int32_t)x12) - ((int32_t)x8)));
            x21 = (int64_t)((this + 0x2c));
            if ((uint64_t)(((int32_t)(x11))) < (uint64_t)(((int32_t)((((int32_t)(x0)) - ((int32_t)x8)))))) {
                this->ptr_20 = (*(int64_t*)(x10) + (((uint32_t)(((int32_t)x12))) << 1));
                goto loc_16e738c;
            }
        }
        loc_16e7368:
        *(int64_t*)((char*)((this + 0x2c)) - 0x14) = (x9 - 16);
        *(int64_t*)((char*)((this + 0x2c)) - 0xc) = (*(int64_t*)((char*)(x9) - 0x10) + (*(int32_t*)((char*)(x9) - 0x8) << 1));
        x0 = (int64_t)(*(int32_t*)((this + 0x2c)));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((this + 0x2c)))) - ((int32_t)x8)));
        x21 = (int64_t)((this + 0x2c));
        loc_16e738c:
        this->i32_30 = ((int32_t)x11);
        if (((int32_t)x11) != ((int32_t)x0)) {
            x23 = 0;
            loc_16e739c: // loop header
            auto call_10_1 = sub_16e7460(this, ((int32_t)x20));
            x8 = (int64_t)(((int32_t)(call_10_1)));
            if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(((int32_t)x22))) {
                x0 = (int64_t)(this->i32_30);
                x23 = (int64_t)(((int32_t)x8));
                if (((int32_t)(x0)) != ((int32_t)(this->i32_2c))) goto loc_16e739c;
                goto loc_16e744c;
            }
            this->ptr_18 = this->ptr_8;
            x8 = (int64_t)(this->i32_28);
            x9 = (int64_t)(this->ptr_10);
            x10 = (int64_t)(this->ptr_8);
            if ((uint64_t)(x9) > (uint64_t)(x10)) {
                x11 = (int64_t)((((int32_t)x8) + ((int32_t)x23)));
                loc_16e73e0: // loop header
                x12 = (int64_t)((((int32_t)x11) - ((int32_t)(*(int32_t*)((char*)(x10) + 0x8)))));
                if true {
                    this->ptr_18 = (x10 + 16);
                    x10 = (int64_t)((x10 + 16));
                    x11 = (int64_t)(((int32_t)x12));
                    if ((uint64_t)(x10) < (uint64_t)(x9)) goto loc_16e73e0;
                    goto loc_16e7428;
                }
                x0 = (int64_t)((((int32_t)x11) - ((int32_t)x8)));
                if ((uint64_t)(((int32_t)(x0))) < (uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x21))) - ((int32_t)x8)))))) {
                    this->ptr_20 = (*(int64_t*)(x10) + (((uint32_t)(((int32_t)x11))) << 1));
                    goto loc_16e7448;
                }
            }
            loc_16e7428:
            this->ptr_18 = (x9 - 16);
            this->ptr_20 = (*(int64_t*)((char*)(x9) - 0x10) + (*(int32_t*)((char*)(x9) - 0x8) << 1));
            x0 = (int64_t)((((int32_t)(this->i32_2c)) - ((int32_t)x8)));
            loc_16e7448:
            this->i32_30 = ((int32_t)x0);
        }
        loc_16e744c:
        return x0;
        // 0x16e72e4..0x16e7460: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x16e7460 (1072 bytes, 268 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    auto sub_16e7460(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(this->i32_30))), (uint32_t)(((int32_t)(this->i32_2c)))); // 0x16e748c
        x0 = (int64_t)(this->i32_30);
        x9 = (int64_t)(this->i32_2c);
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((nzcv & 4u) == 0u) {
            if ((nzcv & 2u) == 0u) {
                this->ptr_20 = (this->ptr_20 + 0x2);
                nzcv = arm64_sub_nzcv64((uint64_t)((this->ptr_20 + 0x2)), (uint64_t)((*(int64_t*)(this->ptr_18) + (*(int32_t*)((char*)(this->ptr_18) + 0x8) << 1)))); // 0x16e74b0
                x8 = (int64_t)(*(uint16_t*)(this->ptr_20));
                x11 = (int64_t)(this->ptr_18);
                if ((nzcv & 2u) != 0u) {
                    x10 = (int64_t)(this->ptr_10);
                    do {
                        nzcv = arm64_sub_nzcv64((uint64_t)((x11 + 16)), (uint64_t)(x10)); // 0x16e74c0
                        this->ptr_18 = (x11 + 16);
                        x11 = (int64_t)((x11 + 16));
                        if ((nzcv & 2u) != 0u) goto loc_16e74f8;
                    } while (((int32_t)(*(int32_t*)((char*)(x11) + 0x8))) == 0);
                    this->ptr_20 = *(int64_t*)(x11);
                }
                x0 = (int64_t)((((int32_t)x0) + 1));
                goto loc_16e7518;
            }
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x0)), (uint32_t)(((int32_t)x9))); // 0x16e74e8
            x8 = 0xffff;
            if ((nzcv & 2u) != 0u) {
                loc_16e74f0: // loop header
                x21 = 0xffff;
            } else {
                loc_16e7524:
                x21 = (int64_t)(*(uint16_t*)(this->ptr_20));
            }
            auto call_13_1 = sub_16fb828(((int32_t)x8));
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)(call_13_1)) - 27)))), (uint32_t)9U); // 0x16e7538
            x0 = (int64_t)(call_13_1);
            x8 = (int64_t)((((int32_t)(call_13_1)) - 27));
            if ((nzcv & 6u) != 2u) {
                x22 = 11;
                x23 = 11;
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c605f4) + (x8 << 2)) + g_data_0x1c605f4)))))) { // jump table @ 0x1c605f4
                    case 0: goto loc_16e7568;
                    case 1: case 5: goto loc_16e755c;
                    case 2: case 3: goto loc_16e7574;
                    case 4: goto loc_16e7848;
                    case 6: case 7: case 8: case 9: goto loc_16e757c;
                    default: goto loc_16e7574;
                }
                loc_16e7568:
                x22 = 11;
                x23 = 27;
                goto loc_16e757c;
            }
            loc_16e7574:
            x22 = (int64_t)(((int32_t)x0));
            x23 = (int64_t)(((int32_t)x0));
            loc_16e757c:
            auto call_18_1 = sub_16fb828(((int32_t)x21));
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)(((int32_t)(call_18_1)))) - 28)))), (uint32_t)8U); // 0x16e758c
            x8 = (int64_t)(((int32_t)(call_18_1)));
            x9 = (int64_t)((((int32_t)(((int32_t)(call_18_1)))) - 28));
            if ((nzcv & 6u) != 2u) {
                if ((((int32_t)(((uint32_t)(497) >> (((int32_t)((((int32_t)x9) & 0xffff))) & 31)))) & 1) != 0) {
                    x8 = (int64_t)(*(int32_t*)((char*)(g_data_0x1c60900) + (((int64_t)(int32_t)(((int32_t)x9))) << 2)));
                }
            }
            if (((int32_t)(this->u8_44)) != 0) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x22) - 21)))), (uint32_t)5U); // 0x16e75c4
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x8) - 21)))), (uint32_t)5U); // 0x16e75d0
                x8 = (int64_t)((((nzcv & 2u) == 0u) ? 11 : ((int32_t)x8)));
                x22 = (int64_t)((((nzcv & 2u) == 0u) ? 11 : ((int32_t)x22)));
            }
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(this->i32_30))), (uint32_t)(((int32_t)(this->i32_2c)))); // 0x16e75e0
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x22)), (uint32_t)29U); // 0x16e75e8
            x0 = (int64_t)(this->i32_30);
            x9 = (int64_t)(this->i32_2c);
            x10 = (int64_t)(((nzcv & 4u) != 0u));
            x11 = 8;
            if ((nzcv & 4u) == 0u) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x0)), (uint32_t)(((int32_t)x9))); // 0x16e75f0
                if ((nzcv & 4u) == 0u) {
                    nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)x20) & 4))); // 0x16e7604
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x20) & 5)))), (uint32_t)0U); // 0x16e7618
                    x24 = 497;
                    x26 = (int64_t)(g_data_0x1c60900);
                    x27 = 11;
                    x28 = (int64_t)(g_data_0x1c6061c);
                    loc_16e763c: // loop header
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x22)), (uint32_t)30U); // 0x16e763c
                    x25 = (int64_t)(((int32_t)x8));
                    if ((nzcv & 4u) != 0u) {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x25)), (uint32_t)31U); // 0x16e7648
                        if ((nzcv & 4u) == 0u) goto loc_16e784c;
                    }
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x25)), (uint32_t)27U); // 0x16e7650
                    if ((nzcv & 4u) != 0u) {
                        loc_16e7658: // loop header
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x0)), (uint32_t)(((int32_t)x9))); // 0x16e7658
                        if ((nzcv & 2u) == 0u) goto loc_16e76a4;
                        loc_16e7660: // loop header
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x0)), (uint32_t)(((int32_t)x9))); // 0x16e7660
                        if ((nzcv & 2u) != 0u) goto loc_16e771c;
                        loc_16e7668: // loop header
                        goto loc_16e7720;
                    }
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x25) | 2)))), (uint32_t)31U); // 0x16e7678
                    if ((nzcv & 4u) != 0u) {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x0)), (uint32_t)(((int32_t)x9))); // 0x16e7684
                        x22 = 29;
                        if ((nzcv & 2u) == 0u) goto loc_16e76a4;
                        goto loc_16e7660;
                    }
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x25)), (uint32_t)30U); // 0x16e7690
                    if ((nzcv & 4u) != 0u) {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x0)), (uint32_t)(((int32_t)x9))); // 0x16e769c
                        x22 = 30;
                        if ((nzcv & 2u) != 0u) goto loc_16e7660;
                        loc_16e76a4:
                        this->ptr_20 = (this->ptr_20 + 2);
                        nzcv = arm64_sub_nzcv64((uint64_t)((this->ptr_20 + 2)), (uint64_t)((*(int64_t*)(this->ptr_18) + (*(int32_t*)((char*)(this->ptr_18) + 0x8) << 1)))); // 0x16e76bc
                        x10 = (int64_t)(this->ptr_18);
                        if ((nzcv & 2u) != 0u) {
                            x8 = (int64_t)(this->ptr_10);
                            do {
                                nzcv = arm64_sub_nzcv64((uint64_t)((x10 + 16)), (uint64_t)(x8)); // 0x16e76cc
                                this->ptr_18 = (x10 + 16);
                                x10 = (int64_t)((x10 + 16));
                                if ((nzcv & 2u) != 0u) goto loc_16e76f0;
                            } while (((int32_t)(*(int32_t*)((char*)(x10) + 0x8))) == 0);
                            this->ptr_20 = *(int64_t*)(x10);
                        }
                        x0 = (int64_t)((((int32_t)x0) + 1));
                        loc_16e7710:
                        this->i32_30 = ((int32_t)x0);
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x0)), (uint32_t)(((int32_t)x9))); // 0x16e7714
                        if ((nzcv & 2u) == 0u) goto loc_16e7668;
                        loc_16e771c:
                        loc_16e7720:
                        auto call_46_1 = sub_16fb828();
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)(((int32_t)(call_46_1)))) - 28)))), (uint32_t)8U); // 0x16e772c
                        x8 = (int64_t)(((int32_t)(call_46_1)));
                        x9 = (int64_t)((((int32_t)(((int32_t)(call_46_1)))) - 28));
                        if ((nzcv & 6u) != 2u) {
                            if ((((int32_t)(((uint32_t)(((int32_t)x24)) >> (((int32_t)((((int32_t)x9) & 0xffff))) & 31)))) & 1) != 0) {
                                x8 = (int64_t)(*(int32_t*)((char*)(x26) + (((int64_t)(int32_t)(((int32_t)x9))) << 2)));
                            }
                        }
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x8) - 21)))), (uint32_t)5U); // 0x16e7750
                        nzcv = (((nzcv & 2u) == 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)(this->u8_44))), (uint32_t)(0U)) : 0x4u; // 0x16e7754
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(this->i32_30))), (uint32_t)(((int32_t)(this->i32_2c)))); // 0x16e775c
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x22)), (uint32_t)29U); // 0x16e7764
                        x0 = (int64_t)(this->i32_30);
                        x8 = (int64_t)((((nzcv & 4u) == 0u) ? ((int32_t)x27) : ((int32_t)x8)));
                        x9 = (int64_t)(this->i32_2c);
                        x10 = (int64_t)(((nzcv & 4u) != 0u));
                        x11 = 8;
                        if x10 goto loc_16e7850;
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x0)), (uint32_t)(((int32_t)x9))); // 0x16e7770
                        if ((nzcv & 4u) == 0u) goto loc_16e763c;
                        goto loc_16e7850;
                    }
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x22)), (uint32_t)26U); // 0x16e7780
                    if ((nzcv & 4u) == 0u) {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x25)), (uint32_t)26U); // 0x16e7788
                        if ((nzcv & 4u) == 0u) goto loc_16e77a4;
                    }
                    if ((((int32_t)x20) & (1ULL << 2)) == 0) {
                        loc_16e7794: // loop header
                        if ((((int32_t)x20) & 1) == 0) goto loc_16e7658;
                        goto loc_16e7840;
                    }
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x22)), (uint32_t)26U); // 0x16e779c
                    if ((nzcv & 4u) != 0u) goto loc_16e787c;
                    loc_16e77a4:
                    auto v58_1 = *(uint8_t*)((char*)((g_data_0x1c60640 + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(27)))) + ((uint64_t)(uint32_t)(((int32_t)x25))));
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(v58_1))), (uint32_t)6U); // 0x16e77b8
                    x8 = (int64_t)(v58_1);
                    if ((nzcv & 6u) != 2u) {
                        return ((auto(*)(...))((*(int32_t*)((char*)(x28) + (x8 << 2)) + x28)))(x0);
                    }
                    x22 = (int64_t)(((int32_t)x25));
                    if ((((int32_t)x20) & 1) == 0) goto loc_16e7658;
                    loc_16e7840:
                    x11 = 1;
                }
            }
            loc_16e7850: // loop header
            this->i32_40 = ((int32_t)x11);
        }
        return x0;
        loc_16e74f8:
        this->ptr_18 = (x10 - 16);
        this->ptr_20 = (*(int64_t*)((char*)(x10) - 0x10) + (*(int32_t*)((char*)(x10) - 0x8) << 1));
        x0 = (int64_t)((((int32_t)x9) - ((int32_t)(this->i32_28))));
        loc_16e7518:
        this->i32_30 = ((int32_t)x0);
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x0)), (uint32_t)(((int32_t)x9))); // 0x16e751c
        if ((nzcv & 2u) != 0u) goto loc_16e74f0;
        goto loc_16e7524;
        loc_16e755c:
        x22 = 29;
        x23 = 29;
        goto loc_16e757c;
        loc_16e76f0:
        this->ptr_18 = (x8 - 16);
        this->ptr_20 = (*(int64_t*)((char*)(x8) - 0x10) + (*(int32_t*)((char*)(x8) - 0x8) << 1));
        x0 = (int64_t)((((int32_t)x9) - ((int32_t)(this->i32_28))));
        goto loc_16e7710;
        loc_16e7848:
        x0 = (int64_t)(this->i32_30);
        loc_16e784c:
        x11 = 8;
        goto loc_16e7850;
        loc_16e787c:
        nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)x10) & 1))); // 0x16e787c
        x11 = (int64_t)((((nzcv & 4u) == 0u) ? 8 : 4));
        goto loc_16e7850;
        // 0x16e7460..0x16e7890: 268 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 76 basic blocks (4 unwind)
    }

    // helper @ 0x16fb828 (668 bytes, 167 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16fb828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(arg0)) & 0xffff));
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) & 0xffff)))) <= (uint64_t)(255)) {
            x9 = (int64_t)(g_data_0x1c67af8);
            loc_16fb83c: // loop header
            return (((int32_t)(*(uint8_t*)((char*)(x9) + ((uint64_t)(uint32_t)(((int32_t)x8)))))) & 255);
        }
        x9 = (int64_t)((((int32_t)x8) - 0x3000));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(255)) {
            return (((int32_t)(*(uint8_t*)((char*)(g_data_0x1c67bf8) + ((uint64_t)(uint32_t)(((int32_t)x9)))))) & 255);
        }
        x9 = (int64_t)((((int32_t)x8) + -65280));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(255)) {
            return (((int32_t)(*(uint8_t*)((char*)(g_data_0x1c67cf8) + ((uint64_t)(uint32_t)(((int32_t)x9)))))) & 255);
        }
        if ((uint64_t)(((int32_t)(((uint32_t)(((int32_t)((((int32_t)x8) + -19968)))) >> 8)))) < (uint64_t)(89)) {
            return (12 & 255);
        }
        if ((uint64_t)(((int32_t)((((int32_t)x8) - 768)))) < (uint64_t)(116)) {
            return (19 & 255);
        }
        x9 = (int64_t)((((int32_t)x8) - 0x2000));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(97)) {
            return (((int32_t)(*(uint8_t*)((char*)(g_data_0x1c67df8) + ((uint64_t)(uint32_t)(((int32_t)x9)))))) & 255);
        }
        x9 = (int64_t)((((int32_t)x8) + -44032));
        x10 = (int64_t)(((uint32_t)(((int32_t)((((int32_t)x8) + -44032)))) >> 2));
        if ((uint64_t)(((int32_t)(((uint32_t)(((int32_t)(x9))) >> 2)))) <= (uint64_t)(2792)) {
            auto v14_1 = (((int32_t)x9) - (((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)x10)) * (uint64_t)(uint32_t)(0x24924925))) >> 32))) * 28));
            return (((int32_t)(((((int32_t)(v14_1)) == 0) ? 21 : (21 + 1)))) & 255);
        }
        x9 = (int64_t)((((int32_t)x8) + -4352));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(255)) {
            if ((uint64_t)(((int32_t)x9)) >= (uint64_t)(96)) {
                auto v20_1 = (((int32_t)((((uint64_t)(((int32_t)((((int32_t)x8) + -4448)))) < (uint64_t)(72)) ? 24 : (24 + 1)))) & 255);
                return v20_1;
            }
            return (23 & 255);
        }
        if (((int32_t)((((int32_t)x8) & 0xfffe))) == 12334) {
            return (19 & 255);
        }
        if ((uint64_t)(((int32_t)((((int32_t)x8) + -12593)))) < (uint64_t)(94)) {
            return (12 & 255);
        }
        x9 = (int64_t)((((int32_t)x8) - 884));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(539)) {
            if ((uint64_t)(((int32_t)x9)) > (uint64_t)(270)) goto loc_16fb9e8;
            return (((int32_t)(((((int32_t)((((int32_t)x0) & 0xffff))) == 894) ? 7 : 11))) & 255);
        }
        if ((uint64_t)(((int32_t)((((int32_t)x8) - 1424)))) <= (uint64_t)(111)) {
            x9 = 11;
            loc_16fb9f4: // loop header
            return (((int32_t)((((nzcv & 2u) == 0u) ? 19 : ((int32_t)x9)))) & 255);
        }
        if ((uint64_t)(((int32_t)((((int32_t)x8) - 1536)))) <= (uint64_t)(303)) {
            if ((uint64_t)(((int32_t)((((int32_t)x8) - 1611)))) >= (uint64_t)(21)) goto loc_16fba48;
            return (19 & 255);
        }
        x9 = (int64_t)((((int32_t)x8) - 3584));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(91)) {
            return (((int32_t)(*(uint8_t*)((char*)(g_data_0x1c67e5a) + ((uint64_t)(uint32_t)(((int32_t)x9)))))) & 255);
        }
        x8 = (int64_t)((((int32_t)x8) - 2304));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(125)) {
            x9 = (int64_t)(g_data_0x1c67eb6);
            goto loc_16fb83c;
        }
        return (11 & 255);
        loc_16fb9e8:
        x9 = 11;
        goto loc_16fb9f4;
        loc_16fba48:
        if ((uint64_t)(((int32_t)((((int32_t)x8) - 1632)))) < (uint64_t)(13)) {
            return (10 & 255);
        }
        if ((uint64_t)(((int32_t)((((int32_t)x8) - 1645)))) < (uint64_t)(103)) {
            return (11 & 255);
        }
        if (((int32_t)((((int32_t)x0) & 0xffff))) == 1748) {
            return (5 & 255);
        }
        x9 = 11;
        goto loc_16fb9f4;
        // 0x16fb828..0x16fbac4: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 45 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24e6148) ---
    //   [0] 0x16e2a7c  inherited, implemented by EA::Text::BreakIteratorBase; introduced by EA::Text::BreakIteratorBase
    //   [1] 0x16e3ea8  own implementation (rendered above); introduced by EA::Text::BreakIteratorBase; deleting destructor (calls operator delete)
    //   [2] 0x16e3eac  own implementation (rendered above); introduced by EA::Text::BreakIteratorBase
    //   [3] 0x16e3eb4  own implementation (rendered above); introduced by EA::Text::BreakIteratorBase
};
