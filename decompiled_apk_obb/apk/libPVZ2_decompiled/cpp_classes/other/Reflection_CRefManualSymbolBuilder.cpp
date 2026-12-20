// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Reflection::CRefManualSymbolBuilder | VTable: 0x24dfaf8 (18 virtual slots) | type_info 0x24dfbc0
// C++ name: Reflection::CRefManualSymbolBuilder
// Inheritance (RTTI primary bases): Reflection::CRefManualSymbolBuilder -> Reflection::IRefManualSymbolBuilder -> Reflection::IRefSymbolBuilder
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_CRefManualSymbolBuilder : public Reflection_IRefManualSymbolBuilder {
public:
    // Member Fields (22 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0

    // vtable[0] @ 0x1629cb8 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Reflection_CRefManualSymbolBuilder;
        sub_162bd80((this + 160), this->ptr_a8);
        sub_162bdcc((this + 136), this->ptr_90);
        sub_162be18((this + 112), this->ptr_78);
        sub_162be64((this + 88), this->ptr_60);
        sub_162beb0((this + 64), this->ptr_48);
        sub_162befc((this + 40), this->ptr_30);
        return sub_162bf48((this + 16), this->ptr_18);
        // 0x1629cb8..0x1629d34: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1629d34 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Reflection_CRefManualSymbolBuilder;
        sub_162bd80((this + 160), this->ptr_a8);
        sub_162bdcc((this + 136), this->ptr_90);
        sub_162be18((this + 112), this->ptr_78);
        sub_162be64((this + 88), this->ptr_60);
        sub_162beb0((this + 64), this->ptr_48);
        sub_162befc((this + 40), this->ptr_30);
        sub_162bf48((this + 16), this->ptr_18);
        return operator_delete@plt(this);
        // 0x1629d34..0x1629db8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1629db8 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0 != 0) {
            return x0->vfunc_1();
        }
        return x0;
        // 0x1629db8..0x1629dcc: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1629dcc (1900 bytes, 475 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        x24 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(*(int32_t*)((char*)(x19) + 0x7c))) & (1ULL << 31)) == 0) {
            *(int32_t*)((char*)(arg1) + 0x7c) = 0x80000000;
            x22 = (int64_t)((this + 0x18));
            x23 = (int64_t)(*(int64_t*)((this + 0x18)));
            if (*(int64_t*)(x22) != 0) {
                x22 = (int64_t)((this + 24));
                loc_1629e2c: // loop header
                if ((uint64_t)(*(int64_t*)((char*)(x23) + 0x20)) > (uint64_t)(x19)) {
                    x8 = (int64_t)(*(int64_t*)(x23));
                    if (x8 != 0) goto loc_1629e24;
                    goto loc_1629e9c;
                }
                if ((nzcv & 2u) != 0u) goto loc_1629e60;
                x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                x22 = (int64_t)((x23 + 0x8));
                if (x8 == 0) goto loc_1629e60;
                x23 = (int64_t)(x8);
                goto loc_1629e2c;
            }
            x23 = (int64_t)(x22);
            loc_1629e60:
            x21 = (int64_t)(*(int64_t*)(x22));
            if (x21 == 0) {
                loc_1629e68: // loop header
                auto call_12_1 = operator_new@plt(48);
                *(int64_t*)((char*)(call_12_1) + 0x20) = x19;
                *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                *(int64_t*)(call_12_1) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x10) = x23;
                *(int64_t*)(x22) = call_12_1;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x10)));
                x21 = (int64_t)(call_12_1);
                if (x8 != 0) {
                    *(int64_t*)((char*)(x20) + 0x10) = x8;
                } else {
                }
                sub_5ad004(*(int64_t*)((char*)(x20) + 0x18));
                *(int64_t*)((char*)(x20) + 0x20) = (*(int64_t*)((char*)(x20) + 0x20) + 1);
            }
            loc_1629ec4:
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            if (x8 != 0) {
                ((auto(*)(...))(x8))(x20, x19);
            }
            sub_16205f0(x19);
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x100));
            x10 = (int64_t)((*(int64_t*)((char*)(x19) + 0x108) - *(int64_t*)((char*)(x19) + 0x100)));
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x108) - x8)) >> 3))) >= 1) {
                x9 = 0;
                x10 = (int64_t)((((int64_t)((uint64_t)(x10) << 29)) >> 32));
                x11 = 32;
                x12 = 16;
                do {
                    x13 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                    if (*(int64_t*)((char*)(x13) + 0x98) != 0) {
                        auto v23_1 = (((int32_t)(((*(int64_t*)((char*)(*(int64_t*)((char*)(x13) + 0x88)) + 0x60) == 0) ? ((int32_t)x12) : ((int32_t)x11)))) | ((int32_t)(*(int32_t*)((char*)(x13) + 0x70))));
                        *(int32_t*)((char*)(x13) + 0x70) = ((int32_t)(v23_1));
                    }
                    x9 = (int64_t)((x9 + 1));
                } while (x9 < x10);
            }
            local_40 = 0;
            local_48 = 0;
            if (x19 != 0) {
                x1 = 0;
                loc_1629f54:
                sub_162bf94(&local_40, x1, &local_28);
                x8 = (int64_t)(*(int64_t*)((char*)(local_28) + 0x170));
                x9 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(local_28) + 0x178) - *(int64_t*)((char*)(local_28) + 0x170))) >> 3));
                if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(local_28) + 0x178) - x8)) >> 3))) == 0) goto loc_1629fec;
                x10 = 0;
                loc_1629f78: // loop header
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + (((uint64_t)(uint32_t)(((int32_t)x10))) << 3)));
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x74))) != 0) {
                    x10 = (int64_t)((((int32_t)x10) + 1));
                    if ((uint64_t)(((int32_t)(x10))) < (uint64_t)(((int32_t)x9))) goto loc_1629f78;
                    x1 = (int64_t)(*(int64_t*)((*(int64_t*)(x8) + 0x78)));
                    x20 = (int64_t)((*(int64_t*)(x8) + 0x78));
                    if (x1 == 0) goto loc_1629fec;
                    ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x1) + 0x70)) + 0xa8)))->vfunc_3();
                    goto loc_1629fd0;
                }
                x1 = (int64_t)(*(int64_t*)((x20 + 0x78)));
                x20 = (int64_t)((x20 + 0x78));
                if (x1 == 0) goto loc_1629fec;
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x1) + 0x70)) + 0xa8)))->vfunc_3();
                loc_1629fd0:
                local_28 = (int64_t)(*(int64_t*)(x20));
                if (*(int64_t*)(x20) != 0) goto loc_1629f50;
                goto loc_1629ff0;
            }
            x0 = 0;
            x8 = 0;
            loc_1629ff4:
            if (((int32_t)(((uint64_t)((x8 - x0)) >> 3))) >= 1) {
                local_20 = (int64_t)((&local_28 | 1));
                x12 = 0;
                x20 = (int64_t)((x19 + 448));
                do {
                    auto v43_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + (x12 << 3))) + 0x98) - *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + (x12 << 3))) + 0x90));
                    x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + (x12 << 3))) + 0x90));
                    x10 = (int64_t)(v43_1);
                    x27 = (int64_t)(*(int64_t*)((char*)(x0) + (x12 << 3)));
                    if (((int32_t)(((uint64_t)(x10) >> 3))) != 0) {
                        local_18 = (int64_t)(x12);
                        x26 = (int64_t)((((uint64_t)(x10) >> 3) & 0xffffffff));
                        x28 = 0;
                        loc_162a044:
                        x8 = (int64_t)((*(int64_t*)((char*)(x9) + (x28 << 3)) + 0x48));
                        x21 = (int64_t)(*(int64_t*)((char*)(x9) + (x28 << 3)));
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            x22 = (int64_t)((x8 + 1));
                        } else {
                            x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
                        }
                        local_28 = 0;
                        local_30 = 0;
                        local_38 = 0;
                        auto call_49_1 = strlen@plt(x22);
                        x23 = (int64_t)(call_49_1);
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_162a4a0;
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_28 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_162a0b8;
                            goto loc_162a0c8;
                        }
                        auto call_53_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_28 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_53_1);
                        x25 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
                        loc_162a0b8:
                        memcpy@plt(x24, x22, x23);
                        loc_162a0c8:
                        *(uint8_t*)((char*)(x24) + x23) = 0;
                        sub_162c280(x20, &local_28, x21);
                        if (((local_28) & 1) != 0) {
                            operator_delete@plt(local_38);
                        }
                        x28 = (int64_t)((x28 + 1));
                        if ((uint64_t)(x28) < (uint64_t)(x26)) goto loc_162a040;
                        x8 = (int64_t)(local_48);
                        x12 = (int64_t)(local_18);
                    }
                    x0 = (int64_t)(local_40);
                    x9 = (int64_t)((x8 - local_40));
                    x10 = (int64_t)(((uint64_t)((x8 - local_40)) >> 3));
                    x12 = (int64_t)((x12 + 1));
                } while (x12 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x0)) >> 3))))));
                if (((int32_t)x10) >= 1) {
                    local_18 = (int64_t)((x19 + 672));
                    local_20 = (int64_t)((&local_28 | 1));
                    x8 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
                    x20 = (int64_t)((x19 + 560));
                    x27 = (int64_t)((x19 + 504));
                    do {
                        local_8 = (int64_t)(x8);
                        local_0 = (int64_t)((x8 - 1));
                        auto v62_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + ((x8 - 1) << 3))) + 0x108) - *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + ((x8 - 1) << 3))) + 0x100));
                        int64_t prev_x8_62 = x8;
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + ((x8 - 1) << 3))) + 0x100));
                        x9 = (int64_t)(v62_1);
                        x19 = (int64_t)(*(int64_t*)((char*)(x0) + ((prev_x8_62 - 1) << 3)));
                        if (((int32_t)(((uint64_t)(x9) >> 3))) != 0) {
                            x21 = 0;
                            x28 = (int64_t)((((uint64_t)(x9) >> 3) & 0xffffffff));
                            loc_162a16c:
                            int64_t prev_x8_65 = x8;
                            x8 = (int64_t)((*(int64_t*)((char*)(x8) + (x21 << 3)) + 0x48));
                            x22 = (int64_t)(*(int64_t*)((char*)(prev_x8_65) + (x21 << 3)));
                            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                                x23 = (int64_t)((x8 + 1));
                            } else {
                                x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x58));
                            }
                            local_28 = 0;
                            local_30 = 0;
                            local_38 = 0;
                            auto call_68_1 = strlen@plt(x23);
                            x24 = (int64_t)(call_68_1);
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_162a4ac;
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                local_28 = (int64_t)(((int32_t)((x24 << 1))));
                                if (x24 != 0) goto loc_162a1e0;
                                goto loc_162a1f0;
                            }
                            auto call_72_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            local_28 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                            x25 = (int64_t)(call_72_1);
                            loc_162a1e0:
                            memcpy@plt(x25, x23, x24);
                            loc_162a1f0:
                            *(uint8_t*)((char*)(x25) + x24) = 0;
                            auto call_74_1 = sub_162c374(x20, &local_28, x22);
                            x23 = (int64_t)(((int32_t)(call_74_1)));
                            if (((local_28) & 1) != 0) {
                                operator_delete@plt(local_38);
                            }
                            if ((((int32_t)x23) & 1) == 0) {
                                local_28 = 0;
                                local_30 = 0;
                                local_38 = 0;
                                sub_162c374(x20, &local_28, x22);
                                if (((local_28) & 1) != 0) {
                                    operator_delete@plt(local_38);
                                }
                                *(int32_t*)((char*)(x22) + 0x70) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x70))) | 128)));
                            }
                            x21 = (int64_t)((x21 + 1));
                            if ((uint64_t)(x21) < (uint64_t)(x28)) goto loc_162a168;
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xc8));
                        x9 = (int64_t)((*(int64_t*)((char*)(x19) + 0xd0) - *(int64_t*)((char*)(x19) + 0xc8)));
                        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0xd0) - x8)) >> 3))) != 0) {
                            x21 = 0;
                            x28 = (int64_t)((((uint64_t)(x9) >> 3) & 0xffffffff));
                            loc_162a27c:
                            int64_t prev_x8_84 = x8;
                            x8 = (int64_t)((*(int64_t*)((char*)(x8) + (x21 << 3)) + 0x48));
                            x22 = (int64_t)(*(int64_t*)((char*)(prev_x8_84) + (x21 << 3)));
                            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                                x23 = (int64_t)((x8 + 1));
                            } else {
                                x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x58));
                            }
                            local_28 = 0;
                            local_30 = 0;
                            local_38 = 0;
                            auto call_87_1 = strlen@plt(x23);
                            x24 = (int64_t)(call_87_1);
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_162a4b4;
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                local_28 = (int64_t)(((int32_t)((x24 << 1))));
                                if (x24 != 0) goto loc_162a2f0;
                                goto loc_162a300;
                            }
                            auto call_91_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            local_28 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                            x25 = (int64_t)(call_91_1);
                            loc_162a2f0:
                            memcpy@plt(x25, x23, x24);
                            loc_162a300:
                            *(uint8_t*)((char*)(x25) + x24) = 0;
                            auto call_93_1 = sub_162c468(x27, &local_28, x22);
                            x23 = (int64_t)(((int32_t)(call_93_1)));
                            if (((local_28) & 1) != 0) {
                                operator_delete@plt(local_38);
                            }
                            if ((((int32_t)x23) & 1) == 0) {
                                local_28 = 0;
                                local_30 = 0;
                                local_38 = 0;
                                sub_162c468(x27, &local_28, x22);
                                if (((local_28) & 1) != 0) {
                                    operator_delete@plt(local_38);
                                }
                                *(int32_t*)((char*)(x22) + 0x70) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x70))) | 128)));
                            }
                            x21 = (int64_t)((x21 + 1));
                            if ((uint64_t)(x21) < (uint64_t)(x28)) goto loc_162a278;
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                        x9 = (int64_t)((*(int64_t*)((char*)(x19) + 0x18) - *(int64_t*)((char*)(x19) + 0x10)));
                        x28 = (int64_t)(x27);
                        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x18) - x8)) >> 3))) != 0) {
                            x21 = 0;
                            x27 = (int64_t)((((uint64_t)(x9) >> 3) & 0xffffffff));
                            loc_162a390:
                            int64_t prev_x8_103 = x8;
                            x8 = (int64_t)((*(int64_t*)((char*)(x8) + (x21 << 3)) + 0x48));
                            x22 = (int64_t)(*(int64_t*)((char*)(prev_x8_103) + (x21 << 3)));
                            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                                x23 = (int64_t)((x8 + 1));
                            } else {
                                x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x58));
                            }
                            local_28 = 0;
                            local_30 = 0;
                            local_38 = 0;
                            auto call_106_1 = strlen@plt(x23);
                            x24 = (int64_t)(call_106_1);
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_162a4bc;
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                local_28 = (int64_t)(((int32_t)((x24 << 1))));
                                if (x24 != 0) goto loc_162a404;
                                goto loc_162a414;
                            }
                            auto call_110_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            local_28 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                            x25 = (int64_t)(call_110_1);
                            loc_162a404:
                            memcpy@plt(x25, x23, x24);
                            loc_162a414:
                            *(uint8_t*)((char*)(x25) + x24) = 0;
                            sub_d3fd20(local_18, &local_28, x22);
                            if (((local_28) & 1) != 0) {
                                operator_delete@plt(local_38);
                            }
                            x21 = (int64_t)((x21 + 1));
                            if ((uint64_t)(x21) < (uint64_t)(x27)) goto loc_162a38c;
                        }
                        x0 = (int64_t)(local_40);
                        x8 = (int64_t)(local_0);
                        x24 = (int64_t)(local_10);
                        x27 = (int64_t)(x28);
                    } while (local_8 > 1);
                    goto loc_162a464;
                }
            }
            loc_162a464:
            if (x0 != 0) {
                local_48 = (int64_t)(x0);
                auto call_119_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_119_1);
            }
        }
        return x0;
        loc_1629e24: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x8);
        goto loc_1629e2c;
        loc_1629e9c:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 == 0) {
            goto loc_1629e68;
        }
        goto loc_1629ec4;
        loc_1629f50: // loop header
        x1 = (int64_t)(local_40);
        goto loc_1629f54;
        loc_1629fec:
        local_28 = 0;
        loc_1629ff0:
        x0 = (int64_t)(local_40);
        x8 = (int64_t)(local_48);
        goto loc_1629ff4;
        loc_162a040: // loop header
        x9 = (int64_t)(*(int64_t*)((char*)(x27) + 0x90));
        goto loc_162a044;
        loc_162a168: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x100));
        goto loc_162a16c;
        loc_162a278: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xc8));
        goto loc_162a27c;
        loc_162a38c: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        goto loc_162a390;
        loc_162a4a0:
        throw_length_error_0x5ac64c(&local_28);
        loc_162a4ac:
        throw_length_error_0x5ac64c(&local_28);
        loc_162a4b4:
        throw_length_error_0x5ac64c(&local_28);
        loc_162a4bc:
        throw_length_error_0x5ac64c(&local_28);
        // 0x1629dcc..0x162a538: 475 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 147 basic blocks (13 unwind)
    }

    // vtable[4] @ 0x162a538 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x162a538..0x162a53c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x162a53c (708 bytes, 177 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(728);
        sub_161a5ac();
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(__int128*)((call_0_1 + 0x58)) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_Reflection_RClass;
        *(__int128*)((call_0_1 + 0xb0)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = (call_0_1 + 0xb0);
        *(__int128*)((char*)(call_0_1) + 0x98) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x88) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0xc0) = 0;
        *(__int128*)((char*)(call_0_1) + 0xd0) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(__int128*)((call_0_1 + 0xe8)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x118) = (call_0_1 + 288);
        *(int64_t*)((char*)(call_0_1) + 0xe0) = (call_0_1 + 0xe8);
        *(uint8_t*)((char*)(call_0_1) + 0xf8) = 0;
        *(__int128*)((char*)(call_0_1) + 0x100) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x120) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x130) = 0;
        *(__int128*)((call_0_1 + 312)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x150) = (call_0_1 + 344);
        *(__int128*)((call_0_1 + 344)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x188) = (call_0_1 + 400);
        *(uint8_t*)((char*)(call_0_1) + 0x168) = 0;
        *(__int128*)((char*)(call_0_1) + 0x170) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x190) = 0.0;
        *(uint8_t*)((char*)(call_0_1) + 0x1a0) = 0;
        *(__int128*)((char*)(call_0_1) + 0x1e0) = 0.0;
        *(__int128*)((call_0_1 + 456)) = 0.0;
        *(__int128*)((call_0_1 + 440)) = 0.0;
        *(__int128*)((call_0_1 + 424)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x1d8) = (call_0_1 + 480);
        *(__int128*)((call_0_1 + 504)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x208) = 0;
        *(__int128*)((call_0_1 + 536)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x210) = (call_0_1 + 536);
        *(int64_t*)((char*)(call_0_1) + 0x248) = (call_0_1 + 592);
        *(int64_t*)((char*)(call_0_1) + 0x240) = 0;
        *(__int128*)((char*)(call_0_1) + 0x230) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x250) = 0.0;
        *(__int128*)((call_0_1 + 616)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x278) = 0;
        *(__int128*)((call_0_1 + 648)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x280) = (call_0_1 + 648);
        *(uint8_t*)((char*)(call_0_1) + 0x298) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2b0) = 0;
        *(__int128*)((char*)(call_0_1) + 0x2a0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x2c0) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x2b8) = (call_0_1 + 704);
        *(uint8_t*)((char*)(call_0_1) + 0x1f0) = 1;
        *(uint8_t*)((char*)(call_0_1) + 0x228) = 1;
        *(uint8_t*)((char*)(call_0_1) + 0x260) = 1;
        *(uint8_t*)((char*)(call_0_1) + 0x2d0) = 1;
        sub_162c55c((this->ptr_8 + 56), arg1, call_0_1);
        *(int32_t*)((char*)(call_0_1) + 0x4c) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x50) = ((int32_t)(((int32_t)(arg3))));
        *(int32_t*)((char*)(call_0_1) + 0x54) = 0;
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int32_t)(arg4)));
        x25 = (int64_t)((call_0_1 + 0x58));
        if ((x21 + 0x58) != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x25, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int64_t*)((char*)(x21) + 0x70) = this->ptr_8;
        *(int32_t*)((char*)(x21) + 0x7c) = 0;
        *(int32_t*)((char*)(x21) + 0x80) = ((int32_t)x23);
        auto v2_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(this->ptr_8) + 0x40) - *(int64_t*)((char*)(this->ptr_8) + 0x38))) >> 3))) - 1);
        *(int32_t*)((char*)(x21) + 0x78) = ((int32_t)(v2_1));
        *(int32_t*)((char*)(x21) + 0x48) = ((int32_t)(((uint64_t)((*(int64_t*)((char*)(this->ptr_8) + 0x8) - *(int64_t*)(this->ptr_8))) >> 3)));
        auto call_2_2 = sub_162c650(this->ptr_8, arg1, x21);
        x0 = (int64_t)(call_2_2);
        x23 = (int64_t)((this + 0x18));
        x24 = (int64_t)(*(int64_t*)((this + 0x18)));
        if (*(int64_t*)(x23) != 0) {
            x23 = (int64_t)((this + 24));
            loc_162a738: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x24) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x24));
                if (x8 != 0) goto loc_162a730;
                goto loc_162a7a8;
            }
            if ((nzcv & 2u) != 0u) goto loc_162a76c;
            x8 = (int64_t)(*(int64_t*)((x24 + 0x8)));
            x23 = (int64_t)((x24 + 0x8));
            if (x8 == 0) goto loc_162a76c;
            x24 = (int64_t)(x8);
            goto loc_162a738;
        }
        x24 = (int64_t)(x23);
        loc_162a76c:
        x22 = (int64_t)(*(int64_t*)(x23));
        if (x22 == 0) {
            loc_162a774: // loop header
            auto call_13_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_13_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x24;
            *(int64_t*)(x23) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(this->ptr_10));
            x22 = (int64_t)(call_13_1);
            if (x8 != 0) {
                this->ptr_10 = x8;
            } else {
            }
            auto call_18_1 = sub_5ad004(this->ptr_18);
            this->ptr_20 = (this->ptr_20 + 1);
            x0 = (int64_t)(call_18_1);
        }
        loc_162a7d0:
        *(int64_t*)((char*)(x22) + 0x28) = arg2;
        return x0;
        loc_162a730: // loop header
        x23 = (int64_t)(x24);
        x24 = (int64_t)(x8);
        goto loc_162a738;
        loc_162a7a8:
        x22 = (int64_t)(*(int64_t*)(x24));
        x23 = (int64_t)(x24);
        if (x22 == 0) {
            goto loc_162a774;
        }
        goto loc_162a7d0;
        // 0x162a53c..0x162a800: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // vtable[6] @ 0x162a800 (552 bytes, 138 instructions)
    // floats: [8.487983164e-314]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = operator_new@plt(208);
        memset@plt(call_0_1, 0, 208);
        sub_161a5ac(call_0_1);
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)((call_0_1 + 0x58)) = 0;
        *(int64_t*)(call_0_1) = &vtable_Reflection_REnum;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((call_0_1 + 0x80)) = 0;
        *(int64_t*)((call_0_1 + 0xa0)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = (call_0_1 + 0xa0);
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0xb0) = 0;
        *(int64_t*)((call_0_1 + 0xc0)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xb8) = (call_0_1 + 0xc0);
        sub_162c744((this->ptr_8 + 112), arg1, call_0_1);
        *(int32_t*)((char*)(call_0_1) + 0x54) = 0;
        *(double*)((char*)(call_0_1) + 0x4c) = 8.487983164e-314;
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(this);
        x23 = (int64_t)((call_0_1 + 0x80));
        x24 = (int64_t)(((int32_t)(arg3)));
        x25 = (int64_t)((call_0_1 + 0x58));
        if ((x20 + 0x58) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x25, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int64_t*)((char*)(x20) + 0x70) = this->ptr_8;
        auto v2_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(this->ptr_8) + 0x78) - *(int64_t*)((char*)(this->ptr_8) + 0x70))) >> 3))) - 1);
        *(int32_t*)((char*)(x20) + 0x78) = ((int32_t)(v2_1));
        *(int32_t*)((char*)(x20) + 0x7c) = ((int32_t)((((((int32_t)x24) & 1) == 0) ? 0x80000000 : (0x80000000 + 1))));
        x0 = (int64_t)(this->ptr_8);
        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
        if (((int32_t)(((uint64_t)(x8) >> 5))) >= 1) {
            x22 = (int64_t)(&vtable_Reflection_REnumMember);
            x26 = 0;
            x27 = 0;
            x28 = (int64_t)((((int64_t)((uint64_t)(x8) << 27)) >> 32));
            do {
                auto call_4_1 = operator_new@plt(120);
                sub_161a5ac();
                *(int64_t*)(call_4_1) = x22;
                *(int64_t*)((call_4_1 + 0x48)) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x50) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x58) = 0;
                x8 = (int64_t)(*(int64_t*)(arg2));
                x9 = (int64_t)((*(int64_t*)(arg2) + x26));
                x24 = (int64_t)(call_4_1);
                x25 = (int64_t)((call_4_1 + 0x48));
                if ((x8 + x26) != (x24 + 0x48)) {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x9)) >> 1) : *(int64_t*)((char*)(x9) + 0x8));
                    sub_5afa28(x25, (((((int32_t)(*(uint8_t*)(x9))) & 1) != 0) ? *(int64_t*)((char*)(x9) + 0x10) : (x9 + 1)), v5_1);
                    x8 = (int64_t)(*(int64_t*)(arg2));
                }
                *(int64_t*)((char*)(x24) + 0x68) = x20;
                *(int32_t*)((char*)(x24) + 0x60) = ((int32_t)(*(int32_t*)((char*)((x8 + x26)) + 0x18)));
                *(int32_t*)((char*)(x24) + 0x70) = 0;
                sub_162c838(x23, x25, x24);
                x26 = (int64_t)((x26 + 32));
                x27 = (int64_t)((x27 + 1));
            } while (x27 < x28);
            x0 = (int64_t)(*(int64_t*)((char*)(local_8) + 0x8));
        }
        *(int32_t*)((char*)(x20) + 0x48) = ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3)));
        return sub_162c650(x0, arg1, x20);
        // 0x162a800..0x162aa28: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[7] @ 0x162aa28 (520 bytes, 130 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x9 = (int64_t)(*(int64_t*)((this + 0x30)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)((((int32_t)(((int32_t)(arg1)))) | (((int32_t)(((int32_t)(arg2)))) << 16)));
        x25 = (int64_t)((this + 0x30));
        if (x9 != 0) {
            x8 = (int64_t)(this);
            do {
                auto v2_1 = (((uint64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) < (uint64_t)(((int32_t)x24))) ? (x9 + 8) : x9);
                x8 = (int64_t)((((uint64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x20)))) < (uint64_t)(((int32_t)x24))) ? x8 : x9));
                x9 = (int64_t)(*(int64_t*)(v2_1));
            } while (x9 != 0);
            if (x8 != this) {
                if ((uint64_t)(((int32_t)x24)) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x20))))) goto loc_162ab40;
            }
        }
        auto call_5_1 = operator_new@plt(96);
        sub_161a5ac();
        *(int64_t*)(call_5_1) = &vtable_Reflection_RSimpleType;
        *(int32_t*)((char*)(call_5_1) + 0x50) = ((int32_t)x21);
        *(int32_t*)((char*)(call_5_1) + 0x54) = 0;
        *(int32_t*)((char*)(call_5_1) + 0x58) = ((int32_t)x22);
        *(int32_t*)((char*)(call_5_1) + 0x48) = ((int32_t)(((uint64_t)((*(int64_t*)((char*)(this->ptr_8) + 0x8) - *(int64_t*)(this->ptr_8))) >> 3)));
        *(int32_t*)((char*)(call_5_1) + 0x4c) = 0;
        x8 = (int64_t)(this->ptr_30);
        x19 = (int64_t)(call_5_1);
        if (x8 != 0) {
            x22 = (int64_t)((this + 48));
            loc_162aaf0:
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x20));
            if ((uint64_t)(((int32_t)x24)) < (uint64_t)(((int32_t)(x9)))) {
                x9 = (int64_t)(*(int64_t*)(x8));
                if (x9 == 0) goto loc_162ab48;
                x22 = (int64_t)(x8);
                goto loc_162aaec;
            }
            if ((uint64_t)(((int32_t)x9)) < (uint64_t)(((int32_t)x24))) {
                x9 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                x22 = (int64_t)((x8 + 0x8));
                if (x9 != 0) goto loc_162aaec;
            }
            x21 = (int64_t)(*(int64_t*)(x22));
            x25 = (int64_t)(x8);
            if (x21 != 0) goto loc_162aba8;
            goto loc_162ab58;
        }
        x21 = (int64_t)(this->vtable);
        x22 = (int64_t)(this);
        if (x21 == 0) {
            loc_162ab58:
            auto call_19_1 = operator_new@plt(48);
            *(int32_t*)((char*)(call_19_1) + 0x20) = ((int32_t)x24);
            *(int64_t*)((char*)(call_19_1) + 0x28) = 0;
            *(int64_t*)(call_19_1) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x10) = x25;
            *(int64_t*)(x22) = call_19_1;
            x8 = (int64_t)(*(int64_t*)(this->ptr_28));
            x21 = (int64_t)(call_19_1);
            if (x8 != 0) {
                this->ptr_28 = x8;
            } else {
            }
            sub_5ad004(this->ptr_30);
            this->ptr_38 = (this->ptr_38 + 1);
        }
        loc_162aba8:
        *(int64_t*)((char*)(x21) + 0x28) = x19;
        local_0 = 0;
        local_10 = 0;
        sub_162c650(this->ptr_8, sp, x19);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_162abd4:
        return x19;
        loc_162aaec: // loop header
        x8 = (int64_t)(x9);
        goto loc_162aaf0;
        loc_162ab40:
        x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_162abd4;
        loc_162ab48:
        x21 = (int64_t)(*(int64_t*)(x8));
        x22 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x21 != 0) goto loc_162aba8;
        goto loc_162ab58;
        // 0x162aa28..0x162ac30: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // vtable[8] @ 0x162ac30 (560 bytes, 140 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(((int32_t)(arg3)));
        if (((int32_t)(x22)) == 1) {
            x9 = (int64_t)((this + 0x48));
            x10 = (int64_t)(*(int64_t*)((this + 0x48)));
            if (*(int64_t*)(x9) != 0) {
                x8 = (int64_t)(x9);
                do {
                    x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg2)) ? x8 : x10));
                    x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg2)) ? (x10 + 8) : x10)));
                } while (x10 != 0);
                if (x8 != x9) {
                    if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg2)) goto loc_162ada8;
                }
            }
        }
        auto call_6_1 = operator_new@plt(112);
        sub_161a5ac();
        *(int64_t*)(call_6_1) = &vtable_Reflection_RReferenceType;
        *(int32_t*)((char*)(call_6_1) + 0x48) = ((int32_t)(((uint64_t)((*(int64_t*)((char*)(this->ptr_8) + 0x8) - *(int64_t*)(this->ptr_8))) >> 3)));
        *(int32_t*)((char*)(call_6_1) + 0x4c) = 0;
        x0 = (int64_t)(this->ptr_8);
        x19 = (int64_t)(call_6_1);
        if (((int32_t)x22) == 2) {
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x50))) * ((int32_t)x23)));
        } else {
            x8 = 8;
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)x8);
        *(int32_t*)((char*)(x19) + 0x54) = 0;
        *(int32_t*)((char*)(x19) + 0x58) = ((int32_t)x22);
        *(int64_t*)((char*)(x19) + 0x60) = arg2;
        *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)(((((int32_t)x22) == 2) ? ((int32_t)x23) : (0 + 1))));
        if (((int32_t)x22) == 1) {
            x23 = (int64_t)((this + 0x48));
            x25 = (int64_t)(*(int64_t*)((this + 0x48)));
            if (*(int64_t*)(x23) != 0) {
                x23 = (int64_t)((this + 72));
                loc_162ad38: // loop header
                if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(arg2)) {
                    x8 = (int64_t)(*(int64_t*)(x25));
                    if (x8 != 0) goto loc_162ad30;
                    goto loc_162adb0;
                }
                if ((nzcv & 2u) != 0u) goto loc_162ad6c;
                x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
                x23 = (int64_t)((x25 + 0x8));
                if (x8 == 0) goto loc_162ad6c;
                x25 = (int64_t)(x8);
                goto loc_162ad38;
            }
            x25 = (int64_t)(x23);
            loc_162ad6c:
            x22 = (int64_t)(*(int64_t*)(x23));
            if (x22 == 0) {
                loc_162ad74: // loop header
                auto call_21_1 = operator_new@plt(48);
                *(int64_t*)((char*)(call_21_1) + 0x20) = arg2;
                *(int64_t*)((char*)(call_21_1) + 0x28) = 0;
                *(int64_t*)(call_21_1) = 0;
                *(int64_t*)((char*)(call_21_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_21_1) + 0x10) = x25;
                *(int64_t*)(x23) = call_21_1;
                x8 = (int64_t)(*(int64_t*)(this->ptr_40));
                x22 = (int64_t)(call_21_1);
                if (x8 != 0) {
                    this->ptr_40 = x8;
                } else {
                }
                sub_5ad004(this->ptr_48);
                this->ptr_50 = (this->ptr_50 + 1);
            }
            loc_162add8:
            *(int64_t*)((char*)(x22) + 0x28) = x19;
            x0 = (int64_t)(this->ptr_8);
        }
        local_0 = 0;
        local_10 = 0;
        sub_162c650(x0, sp, x19);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_162ae04:
        return x19;
        loc_162ad30: // loop header
        x23 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_162ad38;
        loc_162ada8:
        x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_162ae04;
        loc_162adb0:
        x22 = (int64_t)(*(int64_t*)(x25));
        x23 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_162ad74;
        }
        goto loc_162add8;
        // 0x162ac30..0x162ae60: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // vtable[9] @ 0x162ae60 (872 bytes, 218 instructions)
    // floats: [1.69759663277e-313]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(arg4));
        x9 = (int64_t)((*(int64_t*)((char*)(arg4) + 0x8) - *(int64_t*)(arg4)));
        x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg4) + 0x8) - *(int64_t*)(arg4))) >> 3));
        x20 = (int64_t)(arg4);
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3)) <= (uint64_t)(2)) {
            if (x9 != 0) {
                x9 = (int64_t)(*(int64_t*)(x8));
                if ((uint64_t)(x10) >= (uint64_t)(2)) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if (arg2 != 0) goto loc_162aed8;
                    goto loc_162aee8;
                }
            }
            x8 = 0;
            if (arg2 != 0) {
                loc_162aed8:
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x48)))) > (uint64_t)(0xfffe)) goto loc_162af54;
            }
            loc_162aee8:
            if (arg3 != 0) {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x48)))) > (uint64_t)(0xfffe)) goto loc_162af54;
            }
            if (x9 != 0) {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x48)))) > (uint64_t)(0xfffe)) goto loc_162af54;
            }
            if (x8 != 0) {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x8) + 0x48)))) > (uint64_t)(0xfffe)) goto loc_162af54;
            }
            if (arg2 == 0) goto loc_162b124;
            x10 = (int64_t)((*(int32_t*)((char*)(arg2) + 0x48) << 48));
            if (arg3 == 0) goto loc_162b12c;
            loc_162af34: // loop header
            x11 = (int64_t)((*(int32_t*)((char*)(arg3) + 0x48) << 32));
            if (x9 == 0) goto loc_162b134;
            loc_162af40: // loop header
            x9 = (int64_t)((*(int32_t*)((char*)(x9) + 0x48) << 16));
            if (x8 == 0) goto loc_162b13c;
            loc_162af4c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x8) + 0x48));
            goto loc_162b140;
        }
        loc_162af54:
        x28 = 0;
        loc_162af58: // loop header
        auto call_19_1 = operator_new@plt(136);
        sub_161a5ac();
        *(int64_t*)((char*)(call_19_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_19_1) + 0x80) = 0;
        *(int64_t*)(call_19_1) = &vtable_Reflection_RFunctionType;
        *(int64_t*)((call_19_1 + 0x70)) = 0;
        *(int32_t*)((char*)(call_19_1) + 0x54) = 0;
        *(int32_t*)((char*)(call_19_1) + 0x58) = ((int32_t)x24);
        *(double*)((char*)(call_19_1) + 0x4c) = 1.69759663277e-313;
        *(int64_t*)((char*)(call_19_1) + 0x60) = arg2;
        *(int64_t*)((char*)(call_19_1) + 0x68) = arg3;
        *(int32_t*)((char*)(call_19_1) + 0x48) = ((int32_t)(((uint64_t)((*(int64_t*)((char*)(this->ptr_8) + 0x8) - *(int64_t*)(this->ptr_8))) >> 3)));
        x8 = (int64_t)(*(int64_t*)(arg4));
        x9 = (int64_t)((*(int64_t*)((char*)(arg4) + 0x8) - *(int64_t*)(arg4)));
        x10 = (int64_t)(((*(int64_t*)((char*)(arg4) + 0x8) - *(int64_t*)(arg4)) << 29));
        x21 = (int64_t)(call_19_1);
        x25 = (int64_t)((call_19_1 + 0x70));
        if (((*(int64_t*)((char*)(arg4) + 0x8) - x8) << 29) != 0) {
            sub_162ca44(x25, ((int64_t)(x10) >> 32));
            x8 = (int64_t)(*(int64_t*)(arg4));
            x9 = (int64_t)((*(int64_t*)((char*)(arg4) + 0x8) - *(int64_t*)(arg4)));
        }
        if (((int32_t)(((uint64_t)(x9) >> 3))) >= 1) {
            x9 = 0;
            do {
                *(int64_t*)((char*)(*(int64_t*)(x25)) + (x9 << 3)) = *(int64_t*)((char*)(x8) + (x9 << 3));
                x8 = (int64_t)(*(int64_t*)(arg4));
                x9 = (int64_t)((x9 + 1));
            } while (x9 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg4) + 0x8) - x8)) >> 3))))));
        }
        if ((((int32_t)x28) & 1) != 0) {
            x22 = (int64_t)((this + 0x60));
            x23 = (int64_t)(*(int64_t*)((this + 0x60)));
            if (*(int64_t*)(x22) != 0) {
                x22 = (int64_t)((this + 96));
                loc_162b028: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
                if ((uint64_t)(x27) < (uint64_t)(x8)) {
                    x8 = (int64_t)(*(int64_t*)(x23));
                    if (x8 != 0) goto loc_162b020;
                    goto loc_162b09c;
                }
                if ((uint64_t)(x8) >= (uint64_t)(x27)) goto loc_162b060;
                x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                x22 = (int64_t)((x23 + 0x8));
                if (x8 == 0) goto loc_162b060;
                x23 = (int64_t)(x8);
                goto loc_162b028;
            }
            x23 = (int64_t)(x22);
            loc_162b060:
            x20 = (int64_t)(*(int64_t*)(x22));
            if (x20 == 0) {
                loc_162b068: // loop header
                auto call_36_1 = operator_new@plt(48);
                *(int64_t*)((char*)(call_36_1) + 0x20) = x27;
                *(int64_t*)((char*)(call_36_1) + 0x28) = 0;
                *(int64_t*)(call_36_1) = 0;
                *(int64_t*)((char*)(call_36_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_36_1) + 0x10) = x23;
                *(int64_t*)(x22) = call_36_1;
                x8 = (int64_t)(*(int64_t*)(this->ptr_58));
                x20 = (int64_t)(call_36_1);
                if (x8 != 0) {
                    this->ptr_58 = x8;
                } else {
                }
                sub_5ad004(this->ptr_60);
                this->ptr_68 = (this->ptr_68 + 1);
            }
            loc_162b0c4:
            *(int64_t*)((char*)(x20) + 0x28) = x21;
        }
        local_0 = 0;
        local_10 = 0;
        sub_162c650(this->ptr_8, sp, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_162b0f0: // loop header
        return x21;
        loc_162b020: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x8);
        goto loc_162b028;
        loc_162b09c:
        x20 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x20 == 0) {
            goto loc_162b068;
        }
        goto loc_162b0c4;
        loc_162b124:
        x10 = 0xffff000000000000;
        if (arg3 != 0) goto loc_162af34;
        loc_162b12c:
        x11 = 0xffff00000000;
        if (x9 != 0) goto loc_162af40;
        loc_162b134:
        x9 = 0xffff0000;
        if (x8 != 0) goto loc_162af4c;
        loc_162b13c:
        x8 = 0xffff;
        loc_162b140:
        x12 = (int64_t)((this + 0x60));
        x13 = (int64_t)(*(int64_t*)((this + 0x60)));
        x27 = (int64_t)((((x11 | x10) | x9) | x8));
        if (*(int64_t*)(x12) != 0) {
            x8 = (int64_t)(x12);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x13) + 0x20)) < (uint64_t)(x27)) ? x8 : x13));
                x13 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x13) + 0x20)) < (uint64_t)(x27)) ? (x13 + 8) : x13)));
            } while (x13 != 0);
            if (x8 != x12) {
                if ((uint64_t)(x27) >= (uint64_t)(*(int64_t*)((char*)(x8) + 0x20))) goto loc_162b194;
            }
        }
        x28 = 1;
        goto loc_162af58;
        loc_162b194:
        x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_162b0f0;
        // 0x162ae60..0x162b1c8: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 63 basic blocks (2 unwind)
    }

    // vtable[10] @ 0x162b1c8 (568 bytes, 142 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(((int32_t)(arg1)));
        if (x22 != 0) {
            x25 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x48));
        } else {
            x25 = -1;
        }
        x9 = (int64_t)(*(int64_t*)((this + 0x78)));
        x25 = (int64_t)((((uint64_t)(uint32_t)(((int32_t)x25))) | (((uint64_t)(uint32_t)(((int32_t)x23))) << 32)));
        x26 = (int64_t)((this + 0x78));
        if (x9 != 0) {
            x8 = (int64_t)(x26);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x25)) ? x8 : x9));
                x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x25)) ? (x9 + 8) : x9)));
            } while (x9 != 0);
            if (x8 != x26) {
                if ((uint64_t)(x25) >= (uint64_t)(*(int64_t*)((char*)(x8) + 0x20))) goto loc_162b314;
            }
        }
        auto call_8_1 = operator_new@plt(112);
        sub_161a5ac();
        *(int64_t*)((char*)(call_8_1) + 0x68) = 0;
        *(int64_t*)(call_8_1) = &vtable_Reflection_RCustomType;
        *(int32_t*)((char*)(call_8_1) + 0x48) = ((int32_t)(((uint64_t)((*(int64_t*)((char*)(this->ptr_8) + 0x8) - *(int64_t*)(this->ptr_8))) >> 3)));
        *(int32_t*)((char*)(call_8_1) + 0x4c) = 0;
        x8 = 0;
        x20 = (int64_t)(call_8_1);
        if ((uint64_t)(((int32_t)x23)) < (uint64_t)(9)) {
            x8 = (int64_t)(*(int32_t*)((char*)(g_data_0x1c549b0) + (((int64_t)(int32_t)(((int32_t)x23))) << 2)));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)x8);
        *(int32_t*)((char*)(x20) + 0x54) = 0;
        *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x23);
        *(int64_t*)((char*)(x20) + 0x60) = arg2;
        *(int64_t*)((char*)(x20) + 0x68) = arg3;
        x8 = (int64_t)(*(int64_t*)(x26));
        if (x8 != 0) {
            x22 = (int64_t)((this + 120));
            loc_162b2c4:
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
            if ((uint64_t)(x25) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x8));
                if (x9 == 0) goto loc_162b31c;
                x22 = (int64_t)(x8);
                goto loc_162b2c0;
            }
            if ((uint64_t)(x9) < (uint64_t)(x25)) {
                x9 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                x22 = (int64_t)((x8 + 0x8));
                if (x9 != 0) goto loc_162b2c0;
            }
            x21 = (int64_t)(*(int64_t*)(x22));
            x26 = (int64_t)(x8);
            if (x21 != 0) goto loc_162b378;
            goto loc_162b32c;
        }
        x21 = (int64_t)(*(int64_t*)(x26));
        x22 = (int64_t)(x26);
        if (x21 == 0) {
            loc_162b32c:
            auto call_24_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_24_1) + 0x20) = x25;
            *(int64_t*)((char*)(call_24_1) + 0x28) = 0;
            *(int64_t*)(call_24_1) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_24_1) + 0x10) = x26;
            *(int64_t*)(x22) = call_24_1;
            x8 = (int64_t)(*(int64_t*)(this->ptr_70));
            x21 = (int64_t)(call_24_1);
            if (x8 != 0) {
                this->ptr_70 = x8;
            } else {
            }
            sub_5ad004(this->ptr_78);
            this->ptr_80 = (this->ptr_80 + 1);
        }
        loc_162b378:
        *(int64_t*)((char*)(x21) + 0x28) = x20;
        local_0 = 0;
        local_10 = 0;
        sub_162c650(this->ptr_8, sp, x20);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_162b3a4:
        return x20;
        loc_162b2c0: // loop header
        x8 = (int64_t)(x9);
        goto loc_162b2c4;
        loc_162b314:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_162b3a4;
        loc_162b31c:
        x21 = (int64_t)(*(int64_t*)(x8));
        x22 = (int64_t)(x8);
        x26 = (int64_t)(x8);
        if (x21 != 0) goto loc_162b378;
        goto loc_162b32c;
        // 0x162b1c8..0x162b400: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // vtable[11] @ 0x162b400 (1076 bytes, 269 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5c97c0((this->ptr_8 + 80));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if ((this->ptr_8 + 88) != x0) {
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if (x23 != 0) {
                x9 = (int64_t)(*(int64_t*)((this + 0x90)));
                x24 = (int64_t)((this + 0x90));
                if (x9 != 0) {
                    x8 = (int64_t)(x24);
                    do {
                        x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x23)) ? x8 : x9));
                        x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x23)) ? (x9 + 8) : x9)));
                    } while (x9 != 0);
                    if (x8 != x24) {
                        if ((uint64_t)(x23) >= (uint64_t)(*(int64_t*)((char*)(x8) + 0x20))) goto loc_162b6ac;
                    }
                }
                auto call_7_1 = operator_new@plt(120);
                sub_161a5ac();
                *(int64_t*)((char*)(call_7_1) + 0x60) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x68) = 0;
                *(int64_t*)((call_7_1 + 0x58)) = 0;
                *(int64_t*)(call_7_1) = &vtable_Reflection_RClassRef;
                x0 = (int64_t)((call_7_1 + 0x58));
                x20 = (int64_t)(call_7_1);
                if (x0 != arg1) {
                    auto v8_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v8_1);
                }
                *(int64_t*)((char*)(x20) + 0x70) = x23;
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x50)));
                x8 = (int64_t)(*(int64_t*)(x24));
                if (x8 == 0) goto loc_162b6b4;
                x25 = (int64_t)((this + 144));
                loc_162b500:
                x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x23) < (uint64_t)(x9)) {
                    x9 = (int64_t)(*(int64_t*)(x8));
                    if (x9 == 0) goto loc_162b6d4;
                    x25 = (int64_t)(x8);
                    goto loc_162b4fc;
                }
                if ((uint64_t)(x9) < (uint64_t)(x23)) {
                    x9 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x9 != 0) goto loc_162b4fc;
                }
                x21 = (int64_t)(*(int64_t*)(x25));
                x24 = (int64_t)(x8);
                if (x21 != 0) goto loc_162b790;
                goto loc_162b6e4;
            }
        }
        auto call_19_1 = sub_5c97c0((this->ptr_8 + 136), arg1);
        x0 = (int64_t)(call_19_1);
        if ((this->ptr_8 + 144) != x0) {
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if (x23 != 0) {
                x9 = (int64_t)(*(int64_t*)((this + 0xa8)));
                x24 = (int64_t)((this + 0xa8));
                if (x9 != 0) {
                    x8 = (int64_t)(x24);
                    do {
                        x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x23)) ? x8 : x9));
                        x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x23)) ? (x9 + 8) : x9)));
                    } while (x9 != 0);
                    if (x8 != x24) {
                        if ((uint64_t)(x23) >= (uint64_t)(*(int64_t*)((char*)(x8) + 0x20))) goto loc_162b6ac;
                    }
                }
                auto call_26_1 = operator_new@plt(120);
                sub_161a5ac();
                *(int64_t*)((char*)(call_26_1) + 0x60) = 0;
                *(int64_t*)((char*)(call_26_1) + 0x68) = 0;
                *(int64_t*)((call_26_1 + 0x58)) = 0;
                *(int64_t*)(call_26_1) = &vtable_Reflection_REnumRef;
                x0 = (int64_t)((call_26_1 + 0x58));
                x20 = (int64_t)(call_26_1);
                if (x0 != arg1) {
                    auto v27_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v27_1);
                }
                *(int64_t*)((char*)(x20) + 0x70) = x23;
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)(*(int32_t*)((char*)(x23) + 0x50)));
                x8 = (int64_t)(*(int64_t*)(x24));
                if (x8 == 0) goto loc_162b6c4;
                x25 = (int64_t)((this + 168));
                loc_162b614:
                x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x23) < (uint64_t)(x9)) {
                    x9 = (int64_t)(*(int64_t*)(x8));
                    if (x9 == 0) goto loc_162b734;
                    x25 = (int64_t)(x8);
                    goto loc_162b610;
                }
                if ((uint64_t)(x9) < (uint64_t)(x23)) {
                    x9 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                    x25 = (int64_t)((x8 + 0x8));
                    if (x9 != 0) goto loc_162b610;
                }
                x21 = (int64_t)(*(int64_t*)(x25));
                x24 = (int64_t)(x8);
                if (x21 != 0) goto loc_162b790;
                goto loc_162b744;
            }
        }
        auto call_38_1 = operator_new@plt(112);
        sub_161a5ac();
        *(int64_t*)((char*)(call_38_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_38_1) + 0x68) = 0;
        *(int64_t*)((call_38_1 + 0x58)) = 0;
        *(int64_t*)(call_38_1) = &vtable_Reflection_RUnknownNamedType;
        x0 = (int64_t)((call_38_1 + 0x58));
        x20 = (int64_t)(call_38_1);
        if (x0 != arg1) {
            auto v39_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v39_1);
        }
        *(int32_t*)((char*)(x20) + 0x50) = 0;
        loc_162b794:
        *(int32_t*)((char*)(x20) + 0x54) = 0;
        local_0 = 0;
        local_10 = 0;
        *(int32_t*)((char*)(x20) + 0x48) = ((int32_t)(((uint64_t)((*(int64_t*)((char*)(this->ptr_8) + 0x8) - *(int64_t*)(this->ptr_8))) >> 3)));
        *(int32_t*)((char*)(x20) + 0x4c) = 0;
        sub_162c650(this->ptr_8, sp, x20);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        loc_162b7d0:
        return x20;
        loc_162b4fc: // loop header
        x8 = (int64_t)(x9);
        goto loc_162b500;
        loc_162b610: // loop header
        x8 = (int64_t)(x9);
        goto loc_162b614;
        loc_162b6ac:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_162b7d0;
        loc_162b6b4:
        x21 = (int64_t)(*(int64_t*)(x24));
        x25 = (int64_t)(x24);
        if (x21 == 0) {
            loc_162b6e4:
            auto call_47_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_47_1) + 0x20) = x23;
            *(int64_t*)((char*)(call_47_1) + 0x28) = 0;
            *(int64_t*)(call_47_1) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x10) = x24;
            *(int64_t*)(x25) = call_47_1;
            x8 = (int64_t)(*(int64_t*)(this->ptr_88));
            x21 = (int64_t)(call_47_1);
            if (x8 != 0) {
                this->ptr_88 = x8;
            } else {
            }
            sub_5ad004(this->ptr_90);
            this->ptr_98 = (this->ptr_98 + 1);
        }
        loc_162b790:
        *(int64_t*)((char*)(x21) + 0x28) = x20;
        goto loc_162b794;
        loc_162b6c4:
        x21 = (int64_t)(*(int64_t*)(x24));
        x25 = (int64_t)(x24);
        if (x21 == 0) {
            loc_162b744:
            auto call_52_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_52_1) + 0x20) = x23;
            *(int64_t*)((char*)(call_52_1) + 0x28) = 0;
            *(int64_t*)(call_52_1) = 0;
            *(int64_t*)((char*)(call_52_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_52_1) + 0x10) = x24;
            *(int64_t*)(x25) = call_52_1;
            x8 = (int64_t)(*(int64_t*)(this->ptr_a0));
            x21 = (int64_t)(call_52_1);
            if (x8 != 0) {
                this->ptr_a0 = x8;
            } else {
            }
            sub_5ad004(this->ptr_a8);
            this->ptr_b0 = (this->ptr_b0 + 1);
        }
        goto loc_162b790;
        loc_162b6d4:
        x21 = (int64_t)(*(int64_t*)(x8));
        x24 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x21 != 0) goto loc_162b790;
        goto loc_162b6e4;
        loc_162b734:
        x21 = (int64_t)(*(int64_t*)(x8));
        x24 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x21 != 0) goto loc_162b790;
        goto loc_162b744;
        // 0x162b400..0x162b834: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 68 basic blocks (2 unwind)
    }

    // vtable[12] @ 0x162b834 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(128);
        sub_161a5ac();
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((call_0_1 + 0x48)) = 0;
        *(int64_t*)(call_0_1) = &vtable_Reflection_RAncestor;
        x8 = (int64_t)((arg2 + 0x58));
        x19 = (int64_t)(call_0_1);
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)((call_0_1 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x24 = (int64_t)((x8 + 1));
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x68));
        }
        auto call_3_1 = strlen@plt(x24);
        sub_5afa28(x23, x24, call_3_1);
        *(int64_t*)((char*)(x19) + 0x68) = arg1;
        *(int32_t*)((char*)(x19) + 0x70) = 0;
        *(int32_t*)((char*)(x19) + 0x74) = ((int32_t)x22);
        *(int64_t*)((char*)(x19) + 0x78) = arg2;
        *(int32_t*)((char*)(x19) + 0x60) = 2;
        sub_162cbbc((arg1 + 368), x23, x19);
        return x19;
        // 0x162b834..0x162b900: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[13] @ 0x162b900 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(128);
        sub_161a5ac();
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((call_0_1 + 0x48)) = 0;
        *(int64_t*)(call_0_1) = &vtable_Reflection_RField;
        x19 = (int64_t)(call_0_1);
        x22 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)((call_0_1 + 0x48));
        if ((x19 + 0x48) != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x24, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
        }
        *(int64_t*)((char*)(x19) + 0x68) = arg1;
        *(int32_t*)((char*)(x19) + 0x70) = 0;
        *(int32_t*)((char*)(x19) + 0x74) = ((int32_t)x22);
        *(int64_t*)((char*)(x19) + 0x78) = arg4;
        *(int32_t*)((char*)(x19) + 0x60) = 2;
        sub_162c280((arg1 + 144), x24, x19);
        return x19;
        // 0x162b900..0x162b9c8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x162b9c8 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(144);
        sub_161a5ac();
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((call_0_1 + 0x48)) = 0;
        *(int64_t*)(call_0_1) = &vtable_Reflection_RProperty;
        x19 = (int64_t)(call_0_1);
        x24 = (int64_t)((call_0_1 + 0x48));
        if ((x19 + 0x48) != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x24, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
        }
        *(int64_t*)((char*)(x19) + 0x68) = arg1;
        *(int32_t*)((char*)(x19) + 0x70) = 0;
        *(int64_t*)((char*)(x19) + 0x80) = arg5;
        *(int64_t*)((char*)(x19) + 0x88) = arg3;
        *(int64_t*)((char*)(x19) + 0x78) = arg4;
        *(int32_t*)((char*)(x19) + 0x60) = 2;
        sub_162c468((arg1 + 200), x24, x19);
        return x19;
        // 0x162b9c8..0x162baa0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[15] @ 0x162baa0 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(160);
        sub_161a5ac();
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((call_0_1 + 0x48)) = 0;
        *(int64_t*)(call_0_1) = &vtable_Reflection_RMethod;
        x19 = (int64_t)(call_0_1);
        x23 = (int64_t)(((int32_t)(arg5)));
        x24 = (int64_t)((call_0_1 + 0x48));
        if ((x19 + 0x48) != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x24, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
        }
        *(int32_t*)((char*)(x19) + 0x60) = 2;
        *(int64_t*)((char*)(x19) + 0x68) = arg1;
        *(int64_t*)((char*)(x19) + 0x80) = 0;
        *(int64_t*)((char*)(x19) + 0x88) = arg4;
        *(int64_t*)((char*)(x19) + 0x90) = 0;
        *(int64_t*)((char*)(x19) + 0x98) = arg3;
        *(double*)((char*)(x19) + 0x74) = simd_splat_imm(0xffffffff00000000);
        *(int32_t*)((char*)(x19) + 0x70) = ((int32_t)((((((int32_t)x23) & 1) != 0) ? 64 : 0)));
        sub_162c374((arg1 + 256), x24, x19);
        return x19;
        // 0x162baa0..0x162bb8c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[16] @ 0x162bb8c (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(128);
        sub_161a5ac();
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((call_0_1 + 0x48)) = 0;
        *(int64_t*)(call_0_1) = &vtable_Reflection_REvent;
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg5)));
        x24 = (int64_t)((call_0_1 + 0x48));
        if ((x19 + 0x48) != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x24, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
        }
        *(int32_t*)((char*)(x19) + 0x60) = 2;
        *(int64_t*)((char*)(x19) + 0x68) = arg1;
        *(int64_t*)((char*)(x19) + 0x78) = arg4;
        *(int32_t*)((char*)(x19) + 0x70) = ((int32_t)((((((int32_t)x23) & 1) != 0) ? 2 : 0)));
        *(int32_t*)((char*)(x19) + 0x74) = ((int32_t)x20);
        sub_162ccb0((arg1 + 312), x24, x19);
        return x19;
        // 0x162bb8c..0x162bc68: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[17] @ 0x162bc68 (280 bytes, 70 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(168);
        sub_161a5ac();
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)(call_0_1) = &vtable_Reflection_RAttribute;
        *(int64_t*)((call_0_1 + 0x48)) = 0;
        *(int64_t*)((call_0_1 + 0x78)) = 0;
        *(int32_t*)((call_0_1 + 0x68)) = 1;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x70) = 0;
        x0 = (int64_t)((call_0_1 + 0x48));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x78));
        x23 = (int64_t)((call_0_1 + 0x68));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(int64_t*)((char*)(x19) + 0x60) = 0;
        *(__int128*)(x23) = *(__int128*)(arg2);
        if (x23 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x20) : ((arg2 + 16) + 1));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x10)) >> 1) : *(int64_t*)((char*)(arg2) + 0x18));
            sub_5afa28(x21, v3_1, v3_2);
            auto v3_4 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x28))) & 1) == 0) ? (arg2 + 44) : *(int64_t*)((char*)(arg2) + 0x38));
            auto v3_5 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x28)) >> 1) : *(int64_t*)((char*)(arg2) + 0x30));
            sub_5ba964((x19 + 144), v3_4, v3_5);
        }
        return x19;
        // 0x162bc68..0x162bd80: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd3fd20 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3fd20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v0_1 != 0) {
            auto call_1_1 = sub_5c97c0((arg0 + 24), arg1);
            x0 = (int64_t)(call_1_1);
            if ((arg0 + 32) != x0) {
                if (*(int64_t*)((char*)(x0) + 0x38) != 0) {
                    x0 = 0;
                    goto loc_d3fdec;
                }
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)(x8) = arg2;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        } else {
            sub_d400e8(arg0, sp);
        }
        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v7_1 != 0) {
            auto call_8_1 = sub_d3ff80((arg0 + 24), arg1);
            *(int64_t*)(call_8_1) = arg2;
        }
        x0 = 1;
        loc_d3fdec:
        return x0;
        // 0xd3fd20..0xd3fe14: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xd3ff80 (360 bytes, 90 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3ff80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_d4022c(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d400d0;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_d40044;
                    goto loc_d40054;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_d40044:
                memcpy@plt(x24, x23, x22);
                loc_d40054:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_d400d0:
        throw_length_error_0x5ac64c();
        // 0xd3ff80..0xd400e8: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xd400e8 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d400e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_d40208;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_d40194;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_d40194:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_d401a0: // loop header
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
        loc_d40208:
        x23 = 0;
        goto loc_d401a0;
        // 0xd400e8..0xd4022c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd4022c (280 bytes, 70 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4022c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_d40278:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_d402ec;
                    loc_d402b8: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_d402fc;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_d402fc;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_d40304;
                    goto loc_d40310;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_d402b8;
            loc_d402ec:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_d40320;
            x20 = (int64_t)(x22);
            goto loc_d40274;
        }
        *(int64_t*)(arg1) = arg0;
        loc_d40328:
        return x20;
        loc_d40274: // loop header
        x22 = (int64_t)(x8);
        goto loc_d40278;
        loc_d402fc:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_d40304:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_d40274;
        }
        loc_d40310:
        *(int64_t*)(arg1) = x22;
        goto loc_d40328;
        loc_d40320:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_d40328;
        // 0xd4022c..0xd40344: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14ea3e0 (2320 bytes, 580 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ea3e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0;
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = (arg0 + 24);
        *(int64_t*)((char*)(arg0) + 0x20) = (arg0 + 24);
        sub_14dc620((arg0 + 56));
        *(int64_t*)((char*)(arg0) + 0x50) = (arg0 + 80);
        *(int64_t*)((char*)(arg0) + 0x58) = (arg0 + 80);
        sub_14dc620((arg0 + 112));
        *(int64_t*)((char*)(arg0) + 0x88) = (arg0 + 136);
        *(int64_t*)((char*)(arg0) + 0x90) = (arg0 + 136);
        sub_14dc620((arg0 + 168));
        *(int64_t*)((char*)(arg0) + 0xc0) = (arg0 + 192);
        *(int64_t*)((char*)(arg0) + 0xc8) = (arg0 + 192);
        sub_14dc620((arg0 + 224));
        *(__int128*)((arg0 + 0xf8)) = 0.0;
        *(int32_t*)((char*)((arg0 + 0xf8)) + 0x38) = 0;
        *(__int128*)((char*)((arg0 + 0xf8)) + 0x10) = 0.0;
        *(__int128*)((char*)((arg0 + 0xf8)) + 0x20) = 0.0;
        *(int32_t*)(((arg0 + 0xf8) + 0x30)) = 0;
        *(__int128*)((char*)((arg0 + 0xf8)) + 0x50) = 0.0;
        *(uint16_t*)((char*)((arg0 + 0xf8)) + 0x60) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x40) = g_data_0x1c48058;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x48) = 0;
        *(int32_t*)((char*)((arg0 + 0xf8)) + 0x68) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x70) = g_data_0x1c48058;
        *(int64_t*)(((arg0 + 0xf8) + 0x78)) = 0;
        *(__int128*)((char*)((arg0 + 0xf8)) + 0x80) = 0.0;
        *(__int128*)(((arg0 + 0xf8) + 0x98)) = 0.0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x90) = ((arg0 + 0xf8) + 0x98);
        *(__int128*)(((arg0 + 0xf8) + 0xa8)) = 0.0;
        *(int32_t*)((char*)((arg0 + 0xf8)) + 0xc8) = 0x3f800000;
        *(__int128*)((char*)((arg0 + 0xf8)) + 0xb8) = 0.0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xd0) = &vtable_Sexy_Event1_Sexy_RtId_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xd8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xe0) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xe8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xf0) = &vtable_Sexy_Event1_Sexy_RtId_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0xf8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x100) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x108) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x110) = &vtable_Sexy_Event1_Sexy_RtId_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x118) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x120) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x128) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x130) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x138) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x140) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x148) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x150) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x158) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x160) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x168) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x170) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x178) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x180) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x188) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x190) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x198) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x1a0) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x1a8) = 0;
        local_50 = 0;
        local_58 = 0;
        local_68 = 0;
        local_78 = 0;
        sub_14eacf0(((arg0 + 0xf8) + 0x30), ((arg2 == 0) ? &local_50 : arg2));
        x21 = (int64_t)((arg0 + 24));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) == 0) {
            sprintf@plt(&local_88, "%d", *(int32_t*)(arg0));
            local_20 = 0;
            local_30 = 0;
            auto call_1_2 = strlen@plt(&local_88);
            x20 = (int64_t)(call_1_2);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14ea86c;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_14ea5b8;
                goto loc_14ea5c8;
            }
            auto call_5_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_5_1);
            loc_14ea5b8:
            memcpy@plt(x21, &local_88, x20);
            loc_14ea5c8:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            sub_14cf60c(&local_20, /* sret_x8= */ &local_38);
            auto call_7_2 = sub_14d8788();
            auto call_7_3 = sub_14d8934(call_7_2, ((((local_38) & 1) == 0) ? (&local_38 | 4) : x21));
            auto call_7_4 = sub_14d8788();
            sub_14d89c4(call_7_4, ((int32_t)(((int32_t)(call_7_3)))));
            auto call_7_6 = sub_14d8788();
            sub_14d896c(call_7_6, ((int32_t)(((int32_t)(call_7_3)))));
            x21 = (int64_t)(((int32_t)(call_7_3)));
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) != ((int32_t)(x21))) {
                auto call_8_1 = sub_14d8788();
                sub_14d89ec(call_8_1, *(int32_t*)((char*)(arg0) + 0x130));
                *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)x21);
                auto call_8_3 = sub_14d8788();
                sub_14d89c4(call_8_3, *(int32_t*)((char*)(arg0) + 0x130));
                auto call_8_5 = sub_14d8788();
                auto call_8_6 = sub_14d896c(call_8_5, *(int32_t*)((char*)(arg0) + 0x130));
                *(int64_t*)((char*)(arg0) + 0x138) = call_8_6;
            }
            auto call_9_1 = sub_14d8788();
            sub_14d89ec(call_9_1, ((int32_t)x21));
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_88 = 0;
        local_98 = 0;
        sub_5b5b84(&local_88, "$", 1);
        auto call_13_2 = sub_14d8788();
        auto call_13_3 = sub_14d896c(call_13_2, *(int32_t*)((char*)(arg0) + 0x130));
        auto call_13_4 = wcslen@plt(call_13_3);
        sub_5b7308(&local_88, call_13_3, call_13_4);
        auto call_13_6 = sub_14d8788();
        auto call_13_7 = sub_14d8934(call_13_6, ((((local_88) & 1) == 0) ? (&local_88 | 4) : x21));
        auto call_13_8 = sub_14d8788();
        sub_14d89c4(call_13_8, ((int32_t)(((int32_t)(call_13_7)))));
        auto call_13_10 = sub_14d8788();
        sub_14d896c(call_13_10, ((int32_t)(((int32_t)(call_13_7)))));
        x21 = (int64_t)(((int32_t)(call_13_7)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) != ((int32_t)(x21))) {
            auto call_14_1 = sub_14d8788();
            sub_14d89ec(call_14_1, *(int32_t*)((char*)(arg0) + 0x130));
            *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)x21);
            auto call_14_3 = sub_14d8788();
            sub_14d89c4(call_14_3, *(int32_t*)((char*)(arg0) + 0x130));
            auto call_14_5 = sub_14d8788();
            auto call_14_6 = sub_14d896c(call_14_5, *(int32_t*)((char*)(arg0) + 0x130));
            *(int64_t*)((char*)(arg0) + 0x138) = call_14_6;
        }
        auto call_15_1 = sub_14d8788();
        sub_14d89ec(call_15_1, ((int32_t)x21));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2599a18));
        x21 = (int64_t)(*(int32_t*)(arg0));
        if (x20 == 0) {
            auto call_16_1 = operator_new@plt(224);
            *(int32_t*)((char*)(call_16_1) + 0x58) = 0x3f800000;
            *(int64_t*)((char*)(call_16_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x98) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xb0) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xb8) = 0;
            *(__int128*)((char*)(call_16_1) + 0x48) = 0.0;
            *(__int128*)((char*)(call_16_1) + 0x38) = 0.0;
            *(__int128*)((char*)(call_16_1) + 0x10) = 0.0;
            *(__int128*)((char*)(call_16_1) + 0x20) = 0.0;
            *(__int128*)(call_16_1) = 0.0;
            *(__int128*)((char*)(call_16_1) + 0x70) = 0.0;
            *(int64_t*)((char*)(call_16_1) + 0x60) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_16_1) + 0x68) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x80) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_16_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xa0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_16_1) + 0xa8) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xc0) = &vtable_Sexy_Event1_Sexy_RtDbTable_const;
            *(int64_t*)((char*)(call_16_1) + 0xc8) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xd0) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xd8) = 0;
            gettimeofday@plt(&local_38, 0);
            auto v16_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_40) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
            *(int64_t*)((char*)(x22) + 0xa18) = call_16_1;
            *(int32_t*)((char*)(call_16_1) + 0x30) = ((int32_t)((((int32_t)(((uint64_t)(v16_3) >> 4))) + (((int32_t)(local_38)) * 1000))));
            *(int64_t*)(&g_data_0x2599a10) = call_16_1;
            x20 = (int64_t)(call_16_1);
        }
        local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))));
        auto call_17_1 = sub_14eae84((x20 + 56), &local_38);
        *(int32_t*)(call_17_1) = ((int32_t)x21);
        sub_14eb07c(arg0, 1);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        auto call_21_1 = sub_14d8788();
        auto call_21_2 = sub_14d89ec(call_21_1, local_58);
        x0 = (int64_t)(call_21_2);
        return x0;
        loc_14ea86c:
        throw_length_error_0x5ac64c(&local_20);
        // 0x14ea3e0..0x14eacf0: 580 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 110 basic blocks (12 unwind)
    }

    // helper @ 0x14f38d0 (252 bytes, 63 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f38d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3)) < (uint64_t)(x1)) {
            if (((uint64_t)(x1) >> 61) != 0) goto loc_14f3978;
            auto call_2_1 = operator_new@plt((x1 << 3));
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x19));
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)((call_2_1 + (x1 << 3)));
            x24 = (int64_t)((call_2_1 + (*(int64_t*)((char*)(arg0) + 0x8) - x19)));
            if (x21 >= 1) {
                auto call_3_1 = memcpy@plt(x22, x19, x21);
                x0 = (int64_t)(call_3_1);
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
        }
        return x0;
        loc_14f3978:
        auto call_7_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_7_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_7_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_7_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x14f38d0..0x14f39cc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x14f6b84 (396 bytes, 99 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f6b84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = 0x555555555555555;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_14f6d00;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_14f6c0c: // loop header
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x14) = *(__int128*)((char*)(arg1) + 0x14);
            *(int64_t*)((x0 + (x24 * 48))) = &vtable_Sexy_Delegate1_Sexy_RtDbTable_const;
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x24 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            x8 = (int64_t)((x0 + (x24 * 48)));
            x9 = (int64_t)((x0 + (x23 * 48)));
            x10 = (int64_t)(((x0 + (x24 * 48)) + 48));
            x11 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_RtDbTable_const);
            if (x22 != x20) {
                x12 = 0;
                x13 = (int64_t)((x20 - x22));
                x14 = (int64_t)(&vtable_Sexy_DelegateBase);
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x30) = x14;
                    *(__int128*)((char*)((x8 + x12)) - 0x1c) = *(__int128*)((char*)((x22 + x12)) - 0x1c);
                    *(int64_t*)((char*)((x8 + x12)) - 0x30) = x11;
                    *(__int128*)((char*)((x8 + x12)) - 0x28) = *(__int128*)((char*)((x22 + x12)) - 0x28);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x22 + x12)) - 0x8);
                    x12 = (int64_t)((x12 - 48));
                } while (x13 != x12);
                *(int64_t*)(arg0) = (x8 + x12);
                *(int64_t*)((char*)(arg0) + 0x8) = x10;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x21 != x20) {
                    do {
                        auto vcall_8_1 = ((RtObject*)((x21 - 0x30)))->vfunc_2();
                        x0 = (int64_t)(vcall_8_1);
                        x21 = (int64_t)((x21 - 0x30));
                    } while (x20 != x21);
                }
                if (x20 == 0) {
                    loc_14f6cec:
                    return x0;
                }
                loc_14f6cc8: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) goto loc_14f6cc8;
            goto loc_14f6cec;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_14f6d00:
        x0 = 0;
        goto loc_14f6c0c;
        // 0x14f6b84..0x14f6d10: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x14f82e0 (376 bytes, 94 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f82e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3)) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) + arg1));
            x25 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)((((int64_t)((x8 - x21)) >> 3) + arg1)) >> 61) != 0) goto loc_14f843c;
            x8 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_14f83b4;
            x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(x24)) ? x24 : ((int64_t)(x8) >> 2)));
            if (x26 == 0) goto loc_14f8434;
            if (((uint64_t)(x26) >> 61) == 0) goto loc_14f83b8;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_14f841c:
        return x0;
        loc_14f83b4:
        x26 = 0x1fffffffffffffff;
        loc_14f83b8:
        auto call_9_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_9_1);
        loc_14f83c4: // loop header
        auto call_10_1 = memset@plt((x23 + (x25 << 3)), 0, (arg1 << 3));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x23 + (x24 << 3)));
        x25 = (int64_t)((x23 + (x26 << 3)));
        if (x22 >= 1) {
            auto call_11_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_14f841c;
        loc_14f8434:
        x23 = 0;
        goto loc_14f83c4;
        loc_14f843c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x14f82e0..0x14f8458: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x161a5ac (620 bytes, 155 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_161a5ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_Reflection_RSymbol;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        *(int64_t*)(((arg0 + 0x10) + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x18) = ((arg0 + 0x10) + 0x20);
        *(uint8_t*)((char*)((arg0 + 0x10)) + 0x30) = 0;
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_0_4 = RtObjectIdMgr_GetTable_0x14f31a4(call_0_3, 8193);
        x20 = (int64_t)((arg0 + 0x8));
        x21 = (int64_t)(call_0_4);
        if (x21 == 0) {
            local_8 = 0;
            local_10 = (int64_t)(g_data_0x1c48058);
            local_18 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, local_8);
            auto call_1_3 = sub_14d8788();
            auto call_1_4 = sub_14d8934(call_1_3, "S");
            local_8 = (int64_t)(((int32_t)(call_1_4)));
            auto call_1_5 = sub_14d8788();
            sub_14d89c4(call_1_5, local_8);
            auto call_1_7 = sub_14d8788();
            auto call_1_8 = sub_14d896c(call_1_7, local_8);
            local_10 = (int64_t)(call_1_8);
            sub_5afa28((sp + 24), "System.ReflectionSymbols", 24);
            local_30 = 1;
            auto call_1_10 = RtObjectIdMgr_GetInstance_0x14ead90();
            auto call_1_11 = sub_14f32d0(call_1_10, 8193, sp);
            x21 = (int64_t)(call_1_11);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            auto call_3_1 = sub_14d8788();
            sub_14d89ec(call_3_1, local_8);
        }
        sub_14edb24(x21, arg0, 2, 1, 0, /* sret_x8= */ sp);
        sub_14d91c8(arg0, sp);
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x161a5ac..0x161a818: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // helper @ 0x16204bc (308 bytes, 77 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16204bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
        if (((int32_t)(((uint64_t)((x26 - x25)) >> 3))) >= 1) {
            x22 = 0;
            x23 = (int64_t)((arg1 + 72));
            x24 = (int64_t)((arg1 + 73));
            do {
                x8 = (int64_t)((*(int64_t*)((char*)(x25) + (x22 << 3)) + 0x48));
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + (x22 << 3)));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                } else {
                }
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                }
                auto call_7_1 = strcmp@plt();
                if (((int32_t)(call_7_1)) == 0) {
                    auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(x21) + 0x88)))->vfunc_8(*(int64_t*)((char*)(arg1) + 0x88), 1, 0);
                    if (((vcall_8_1) & 1) != 0) {
                        loc_16205d4:
                        return x21;
                    }
                    x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
                    x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
                }
                x22 = (int64_t)((x22 + 1));
            } while (x22 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x26 - x25)) >> 3))))));
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x178) - x8)) >> 3))) >= 1) {
            x22 = 0;
            do {
                x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x22 << 3))) + 0x78));
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + (x22 << 3)));
                if (x1 != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x1) + 0x70)) + 0xa8)))->vfunc_3();
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x78));
                    if (x0 != 0) {
                        auto call_15_1 = sub_16204bc(x0, arg1);
                        x21 = (int64_t)(call_15_1);
                        if (x21 != 0) goto loc_16205d4;
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
                x22 = (int64_t)((x22 + 1));
            } while (x22 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x178) - x8)) >> 3))))));
        }
        x21 = 0;
        goto loc_16205d4;
        // 0x16204bc..0x16205f0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x16205f0 (528 bytes, 132 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16205f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x7c))) & (1ULL << 24)) == 0) {
            *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)((((int32_t)x9) | 0x1000000)));
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x178) - x8)) >> 3))) >= 1) {
                x20 = 0;
                do {
                    x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x20 << 3))) + 0x78));
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
                    if (x1 != 0) {
                        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x1) + 0x70)) + 0xa8)))->vfunc_3();
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x78));
                        if (x0 != 0) {
                            auto call_5_1 = sub_16205f0();
                            x0 = (int64_t)(call_5_1);
                        }
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
                    x20 = (int64_t)((x20 + 1));
                } while (x20 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x178) - x8)) >> 3))))));
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            if (((int32_t)(((uint64_t)((x9 - x8)) >> 3))) >= 1) {
                x21 = 0;
                do {
                    x20 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x70))) & 1) != 0) {
                        if (*(int64_t*)((char*)(x20) + 0x80) == 0) {
                            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
                            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x178) - x10)) >> 3))) >= 1) {
                                x22 = 0;
                                do {
                                    x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x10) + (x22 << 3))) + 0x78));
                                    x23 = (int64_t)(*(int64_t*)((char*)(x10) + (x22 << 3)));
                                    if (x1 != 0) {
                                        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x1) + 0x70)) + 0xa8)))->vfunc_3();
                                        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x78));
                                        if (x0 != 0) {
                                            auto call_15_1 = sub_16204bc(x0, x20);
                                            *(int64_t*)((char*)(x20) + 0x80) = call_15_1;
                                            x0 = (int64_t)(call_15_1);
                                            if (x0 != 0) goto loc_1620708;
                                        }
                                    }
                                    x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
                                    x22 = (int64_t)((x22 + 1));
                                } while (x22 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x178) - x10)) >> 3))))));
                                loc_1620708:
                                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
                                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
                            }
                        }
                    }
                    x10 = (int64_t)((x9 - x8));
                    x11 = (int64_t)(((uint64_t)((x9 - x8)) >> 3));
                    x21 = (int64_t)((x21 + 1));
                } while (x21 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)(x10) >> 3))))));
                if (((int32_t)x11) >= 1) {
                    x9 = 0;
                    x10 = (int64_t)((((uint64_t)(x10) >> 3) & 0xffffffff));
                    do {
                        x11 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                        if ((((int32_t)(*(uint8_t*)((char*)(x11) + 0x70))) & 1) != 0) {
                            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x78))) == -1) goto loc_1620734;
                        }
                        loc_1620774:
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != x10);
                }
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x178) - x8)) >> 3))) >= 1) {
                x20 = 0;
                do {
                    x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + (x20 << 3))) + 0x78));
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + (x20 << 3)));
                    if (x1 != 0) {
                        auto vcall_32_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x1) + 0x70)) + 0xa8)))->vfunc_3();
                        x0 = (int64_t)(vcall_32_1);
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x78));
                        if (x8 != 0) {
                            x8 = (int64_t)(*(int32_t*)((char*)(x8) + 0x80));
                            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x80)))) < (uint64_t)(((int32_t)(x8)))) {
                                *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)x8);
                            }
                        }
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
                    x20 = (int64_t)((x20 + 1));
                } while (x20 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x178) - x8)) >> 3))))));
            }
        }
        return x0;
        loc_1620734: // loop header
        x12 = (int64_t)(*(int64_t*)((char*)(x11) + 0x80));
        if (x12 != 0) {
            loc_162073c: // loop header
            x13 = (int64_t)(*(int32_t*)((char*)(x12) + 0x78));
            if (((int32_t)(x13)) == -1) {
                x12 = (int64_t)(*(int64_t*)((char*)(x12) + 0x80));
                if (x12 != 0) goto loc_162073c;
                goto loc_1620774;
            }
            *(int32_t*)((char*)(x11) + 0x78) = ((int32_t)x13);
        }
        goto loc_1620774;
        // 0x16205f0..0x1620800: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x1629c5c (92 bytes, 23 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1629c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1629c5c(arg0, *(int64_t*)(arg1));
            sub_1629c5c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1629c5c..0x1629cb8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x162bd80 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162bd80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_162bd80(arg0, *(int64_t*)(arg1));
            sub_162bd80(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x162bd80..0x162bdcc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x162bdcc (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162bdcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_162bdcc(arg0, *(int64_t*)(arg1));
            sub_162bdcc(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x162bdcc..0x162be18: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x162be18 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162be18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_162be18(arg0, *(int64_t*)(arg1));
            sub_162be18(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x162be18..0x162be64: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x162be64 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162be64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_162be64(arg0, *(int64_t*)(arg1));
            sub_162be64(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x162be64..0x162beb0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x162beb0 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162beb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_162beb0(arg0, *(int64_t*)(arg1));
            sub_162beb0(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x162beb0..0x162befc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x162befc (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162befc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_162befc(arg0, *(int64_t*)(arg1));
            sub_162befc(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x162befc..0x162bf48: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x162bf48 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162bf48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_162bf48(arg0, *(int64_t*)(arg1));
            sub_162bf48(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x162bf48..0x162bf94: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x162bf94 (748 bytes, 187 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162bf94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            if (arg1 == x8) goto loc_162c10c;
            x2 = (int64_t)((x8 - (arg1 + 8)));
            x9 = (int64_t)((x8 - 8));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                x10 = (int64_t)(x8);
                do {
                    *(int64_t*)(x10) = *(int64_t*)(x9);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x9 = (int64_t)((x9 + 0x8));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x9) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x8 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            if ((uint64_t)(arg1) <= (uint64_t)(arg2)) {
                x21 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) > (uint64_t)(arg2)) ? (arg2 + 8) : arg2));
            }
            *(int64_t*)(arg1) = *(int64_t*)(x21);
            goto loc_162c1d4;
        }
        x8 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) + 1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((x9 - x22));
            if ((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(0xfffffffffffffff)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_162c124;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_162c0c0;
                auto call_14_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_14_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_14_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_14_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_162c0c0:
            auto call_16_1 = operator_new@plt((x25 << 3));
            x23 = (int64_t)(call_16_1);
            loc_162c0cc: // loop header
            bool cond_17 = (((int64_t)((arg1 - x22)) >> 3) != x25);
            x8 = (int64_t)(((int64_t)((arg1 - x22)) >> 3));
            x9 = (int64_t)((arg1 - x22));
            x24 = (int64_t)((x23 + (((int64_t)((arg1 - x22)) >> 3) << 3)));
            x25 = (int64_t)((x23 + (x25 << 3)));
            if (!cond_17) {
                if (x9 >= 1) {
                    x24 = (int64_t)((x24 - (((((x8 + 1) < 0) ? (x8 + 2) : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
                } else {
                    x25 = (int64_t)(((x9 != 0) ? ((int64_t)(x9) >> 2) : (0 + 1)));
                    if (x25 != 0) {
                        if (((uint64_t)(x25) >> 61) != 0) goto loc_162c1f8;
                        auto call_24_1 = operator_new@plt((x25 << 3));
                        x0 = (int64_t)(call_24_1);
                        goto loc_162c154;
                    }
                    x0 = 0;
                    loc_162c154:
                    x24 = (int64_t)((x0 + (((uint64_t)(x25) >> 2) << 3)));
                    x25 = (int64_t)((x0 + (x25 << 3)));
                    if (x23 != 0) {
                        operator_delete@plt(x23);
                        x22 = (int64_t)(*(int64_t*)(arg0));
                    }
                }
            }
            *(int64_t*)(x24) = *(int64_t*)(arg2);
            x21 = (int64_t)((x24 + 8));
            x23 = (int64_t)((x24 - (arg1 - x22)));
            if ((arg1 - x22) >= 1) {
                memcpy@plt(x23, x22);
            }
            x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
            if (x22 >= 1) {
                memcpy@plt(x21, arg1, x22);
                x21 = (int64_t)((x21 + x22));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x19 = (int64_t)(x24);
            loc_162c1d4:
            return x19;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_162c10c:
        *(int64_t*)(arg1) = *(int64_t*)(arg2);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        goto loc_162c1d4;
        loc_162c124:
        x23 = 0;
        goto loc_162c0cc;
        loc_162c1f8:
        auto call_37_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_37_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_37_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_37_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x162bf94..0x162c280: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (2 unwind)
    }

    // helper @ 0x162c280 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    auto sub_162c280(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v0_1 != 0) {
            auto call_1_1 = sub_5c97c0((this + 24), arg1);
            x0 = (int64_t)(call_1_1);
            if ((this + 32) != x0) {
                if (*(int64_t*)((char*)(x0) + 0x38) != 0) {
                    x0 = 0;
                    goto loc_162c34c;
                }
            }
        }
        x8 = (int64_t)(this->ptr_8);
        if (x8 != this->ptr_10) {
            *(int64_t*)(x8) = arg2;
            this->ptr_8 = (this->ptr_8 + 8);
        } else {
            sub_d400e8(this, sp);
        }
        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v7_1 != 0) {
            auto call_8_1 = sub_d3ff80((this + 24), arg1);
            *(int64_t*)(call_8_1) = arg2;
        }
        x0 = 1;
        loc_162c34c:
        return x0;
        // 0x162c280..0x162c374: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x162c374 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    auto sub_162c374(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v0_1 != 0) {
            auto call_1_1 = sub_5c97c0((this + 24), arg1);
            x0 = (int64_t)(call_1_1);
            if ((this + 32) != x0) {
                if (*(int64_t*)((char*)(x0) + 0x38) != 0) {
                    x0 = 0;
                    goto loc_162c440;
                }
            }
        }
        x8 = (int64_t)(this->ptr_8);
        if (x8 != this->ptr_10) {
            *(int64_t*)(x8) = arg2;
            this->ptr_8 = (this->ptr_8 + 8);
        } else {
            sub_d400e8(this, sp);
        }
        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v7_1 != 0) {
            auto call_8_1 = sub_d3ff80((this + 24), arg1);
            *(int64_t*)(call_8_1) = arg2;
        }
        x0 = 1;
        loc_162c440:
        return x0;
        // 0x162c374..0x162c468: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x162c468 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162c468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v0_1 != 0) {
            auto call_1_1 = sub_5c97c0((arg0 + 24), arg1);
            x0 = (int64_t)(call_1_1);
            if ((arg0 + 32) != x0) {
                if (*(int64_t*)((char*)(x0) + 0x38) != 0) {
                    x0 = 0;
                    goto loc_162c534;
                }
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)(x8) = arg2;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        } else {
            sub_d400e8(arg0, sp);
        }
        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v7_1 != 0) {
            auto call_8_1 = sub_d3ff80((arg0 + 24), arg1);
            *(int64_t*)(call_8_1) = arg2;
        }
        x0 = 1;
        loc_162c534:
        return x0;
        // 0x162c468..0x162c55c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x162c55c (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162c55c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v0_1 != 0) {
            auto call_1_1 = sub_5c97c0((arg0 + 24), arg1);
            x0 = (int64_t)(call_1_1);
            if ((arg0 + 32) != x0) {
                if (*(int64_t*)((char*)(x0) + 0x38) != 0) {
                    x0 = 0;
                    goto loc_162c628;
                }
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)(x8) = arg2;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        } else {
            sub_d400e8(arg0, sp);
        }
        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v7_1 != 0) {
            auto call_8_1 = sub_d3ff80((arg0 + 24), arg1);
            *(int64_t*)(call_8_1) = arg2;
        }
        x0 = 1;
        loc_162c628:
        return x0;
        // 0x162c55c..0x162c650: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x162c650 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162c650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v0_1 != 0) {
            auto call_1_1 = sub_5c97c0((arg0 + 24), arg1);
            x0 = (int64_t)(call_1_1);
            if ((arg0 + 32) != x0) {
                if (*(int64_t*)((char*)(x0) + 0x38) != 0) {
                    x0 = 0;
                    goto loc_162c71c;
                }
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)(x8) = arg2;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        } else {
            sub_d400e8(arg0, sp);
        }
        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v7_1 != 0) {
            auto call_8_1 = sub_d3ff80((arg0 + 24), arg1);
            *(int64_t*)(call_8_1) = arg2;
        }
        x0 = 1;
        loc_162c71c:
        return x0;
        // 0x162c650..0x162c744: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x162c744 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162c744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v0_1 != 0) {
            auto call_1_1 = sub_5c97c0((arg0 + 24), arg1);
            x0 = (int64_t)(call_1_1);
            if ((arg0 + 32) != x0) {
                if (*(int64_t*)((char*)(x0) + 0x38) != 0) {
                    x0 = 0;
                    goto loc_162c810;
                }
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)(x8) = arg2;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        } else {
            sub_d400e8(arg0, sp);
        }
        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v7_1 != 0) {
            auto call_8_1 = sub_d3ff80((arg0 + 24), arg1);
            *(int64_t*)(call_8_1) = arg2;
        }
        x0 = 1;
        loc_162c810:
        return x0;
        // 0x162c744..0x162c838: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x162c838 (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162c838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(arg1);
        if (v0_1 != 0) {
            auto call_1_1 = sub_5c97c0((arg0 + 24), arg1);
            x0 = (int64_t)(call_1_1);
            if ((arg0 + 32) != x0) {
                if (*(int64_t*)((char*)(x0) + 0x38) != 0) {
                    x0 = 0;
                    goto loc_162ca14;
                }
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)(x8) = arg2;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        } else {
            sub_d400e8(arg0, sp);
        }
        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v7_1 != 0) {
            auto call_8_1 = sub_d3ff80((arg0 + 24), arg1);
            *(int64_t*)(call_8_1) = x23;
        }
        x8 = (int64_t)(*(int64_t*)((arg0 + 0x40)));
        x23 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x60));
        x25 = (int64_t)((arg0 + 0x40));
        if (x8 != 0) {
            x9 = (int64_t)(x25);
            x10 = (int64_t)(x8);
            do {
                auto v11_1 = (((uint64_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x20)))) < (uint64_t)(((int32_t)x23))) ? (x10 + 8) : x10);
                x9 = (int64_t)((((uint64_t)(((int32_t)(*(int32_t*)((char*)(x10) + 0x20)))) < (uint64_t)(((int32_t)x23))) ? x9 : x10));
                x10 = (int64_t)(*(int64_t*)(v11_1));
            } while (x10 != 0);
            if (x9 != x25) {
                if ((uint64_t)(((int32_t)x23)) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x9) + 0x20))))) goto loc_162ca10;
            }
            x24 = (int64_t)((arg0 + 64));
            loc_162c95c:
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x20));
            if ((uint64_t)(((int32_t)x23)) < (uint64_t)(((int32_t)(x9)))) {
                x9 = (int64_t)(*(int64_t*)(x8));
                if (x9 == 0) goto loc_162c9ac;
                x24 = (int64_t)(x8);
                goto loc_162c958;
            }
            if ((uint64_t)(((int32_t)x9)) < (uint64_t)(((int32_t)x23))) {
                x9 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                x24 = (int64_t)((x8 + 0x8));
                if (x9 != 0) goto loc_162c958;
            }
            x21 = (int64_t)(*(int64_t*)(x24));
            x25 = (int64_t)(x8);
            if (x21 != 0) goto loc_162ca0c;
            goto loc_162c9bc;
        }
        x21 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x21 == 0) {
            loc_162c9bc:
            auto call_26_1 = operator_new@plt(48);
            *(int32_t*)((char*)(call_26_1) + 0x20) = ((int32_t)x23);
            *(int64_t*)((char*)(call_26_1) + 0x28) = 0;
            *(int64_t*)(call_26_1) = 0;
            *(int64_t*)((char*)(call_26_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_26_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_26_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x38)));
            x21 = (int64_t)(call_26_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0x38) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x40));
            *(int64_t*)((char*)(arg0) + 0x48) = (*(int64_t*)((char*)(arg0) + 0x48) + 1);
        }
        loc_162ca0c:
        *(int64_t*)((char*)(x21) + 0x28) = arg2;
        loc_162ca10:
        x0 = 1;
        loc_162ca14:
        return x0;
        loc_162c958: // loop header
        x8 = (int64_t)(x9);
        goto loc_162c95c;
        loc_162c9ac:
        x21 = (int64_t)(*(int64_t*)(x8));
        x24 = (int64_t)(x8);
        x25 = (int64_t)(x8);
        if (x21 != 0) goto loc_162ca0c;
        goto loc_162c9bc;
        // 0x162c838..0x162ca44: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // helper @ 0x162ca44 (376 bytes, 94 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162ca44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3)) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) + arg1));
            x25 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)((((int64_t)((x8 - x21)) >> 3) + arg1)) >> 61) != 0) goto loc_162cba0;
            x8 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_162cb18;
            x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(x24)) ? x24 : ((int64_t)(x8) >> 2)));
            if (x26 == 0) goto loc_162cb98;
            if (((uint64_t)(x26) >> 61) == 0) goto loc_162cb1c;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_162cb80:
        return x0;
        loc_162cb18:
        x26 = 0x1fffffffffffffff;
        loc_162cb1c:
        auto call_9_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_9_1);
        loc_162cb28: // loop header
        auto call_10_1 = memset@plt((x23 + (x25 << 3)), 0, (arg1 << 3));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x23 + (x24 << 3)));
        x25 = (int64_t)((x23 + (x26 << 3)));
        if (x22 >= 1) {
            auto call_11_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_162cb80;
        loc_162cb98:
        x23 = 0;
        goto loc_162cb28;
        loc_162cba0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x162ca44..0x162cbbc: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x162cbbc (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162cbbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v0_1 != 0) {
            auto call_1_1 = sub_5c97c0((arg0 + 24), arg1);
            x0 = (int64_t)(call_1_1);
            if ((arg0 + 32) != x0) {
                if (*(int64_t*)((char*)(x0) + 0x38) != 0) {
                    x0 = 0;
                    goto loc_162cc88;
                }
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)(x8) = arg2;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        } else {
            sub_d400e8(arg0, sp);
        }
        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v7_1 != 0) {
            auto call_8_1 = sub_d3ff80((arg0 + 24), arg1);
            *(int64_t*)(call_8_1) = arg2;
        }
        x0 = 1;
        loc_162cc88:
        return x0;
        // 0x162cbbc..0x162ccb0: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x162ccb0 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_162ccb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v0_1 != 0) {
            auto call_1_1 = sub_5c97c0((arg0 + 24), arg1);
            x0 = (int64_t)(call_1_1);
            if ((arg0 + 32) != x0) {
                if (*(int64_t*)((char*)(x0) + 0x38) != 0) {
                    x0 = 0;
                    goto loc_162cd7c;
                }
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)(x8) = arg2;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        } else {
            sub_d400e8(arg0, sp);
        }
        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v7_1 != 0) {
            auto call_8_1 = sub_d3ff80((arg0 + 24), arg1);
            *(int64_t*)(call_8_1) = arg2;
        }
        x0 = 1;
        loc_162cd7c:
        return x0;
        // 0x162ccb0..0x162cda4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24dfaf8) ---
    //   [0] 0x1629cb8  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder
    //   [1] 0x1629d34  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder; deleting destructor (calls operator delete)
    //   [2] 0x1629db8  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder
    //   [3] 0x1629dcc  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder; deleting destructor (calls operator delete)
    //   [4] 0x162a538  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder
    //   [5] 0x162a53c  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder
    //   [6] 0x162a800  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder
    //   [7] 0x162aa28  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder
    //   [8] 0x162ac30  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder
    //   [9] 0x162ae60  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder
    //   [10] 0x162b1c8  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder
    //   [11] 0x162b400  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder
    //   [12] 0x162b834  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder
    //   [13] 0x162b900  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder
    //   [14] 0x162b9c8  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder
    //   [15] 0x162baa0  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder
    //   [16] 0x162bb8c  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder
    //   [17] 0x162bc68  own implementation (rendered above); introduced by Reflection::CRefManualSymbolBuilder
};
