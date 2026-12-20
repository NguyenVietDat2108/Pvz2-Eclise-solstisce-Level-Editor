// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AndroidGL20RenderEffect | VTable: 0x24ea040 (16 virtual slots) | type_info 0x24ea0c0
// C++ name: Sexy::AndroidGL20RenderEffect
// Inheritance (RTTI primary bases): Sexy::AndroidGL20RenderEffect -> Sexy::RenderEffect
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AndroidGL20RenderEffect : public Sexy_RenderEffect {
public:
    // Member Fields (11 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int32_t i32_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int32_t i32_70; // +0x70

    // vtable[0] @ 0x1759e5c (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_Sexy_AndroidGL20RenderEffect;
        Sexy_AndroidGL20RenderEffect_vfunc_15_0x1759f34(this);
        auto call_0_2 = sub_1766534((this + 88), this->ptr_60);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(this->ptr_38);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_40);
            if (x8 == x20) goto loc_1759edc;
            x21 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x21 - 0x20)));
                x21 = (int64_t)((x21 - 0x20));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x18) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_38);
            goto loc_1759ee0;
        }
        return x0;
        loc_1759edc:
        x0 = (int64_t)(x20);
        loc_1759ee0:
        this->ptr_40 = x20;
        return operator_delete@plt(x0);
        // 0x1759e5c..0x1759f10: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1759f10 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_AndroidGL20RenderEffect_vfunc_0_0x1759e5c(this);
        return operator_delete@plt(this);
        // 0x1759f10..0x1759f34: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x175a87c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_8;
        // 0x175a87c..0x175a884: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x175a884 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_10;
        // 0x175a884..0x175a88c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x175a88c (376 bytes, 94 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_176670c((this + 88));
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(call_0_1);
        x24 = (int64_t)((this + 88));
        if ((this + 96) != x23) {
            x20 = (int64_t)((x23 + 56));
        } else {
            auto call_2_1 = sub_17665a0(x24, arg1);
            x0 = (int64_t)(*(int64_t*)(call_2_1));
            x25 = (int64_t)(call_2_1);
            if (x0 != 0) {
                *(int64_t*)((char*)(x25) + 0x8) = x0;
                operator_delete@plt(x0);
                *(int64_t*)(x25) = 0;
                *(int64_t*)((char*)(x25) + 0x8) = 0;
                *(int64_t*)((char*)(x25) + 0x10) = 0;
            }
            *(int64_t*)(x25) = 0;
            *(int64_t*)((char*)(x25) + 0x8) = 0;
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            auto call_4_1 = sub_176670c(x24, arg1);
            x0 = (int64_t)(call_4_1);
            if (x23 != x0) {
                x20 = (int64_t)((x0 + 56));
            } else {
                x20 = 0;
            }
        }
        x0 = (int64_t)(*(int64_t*)(x20));
        x8 = (int64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - *(int64_t*)(x20))) >> 2));
        x22 = (int64_t)(((int32_t)x22));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x0)) >> 2)) < (uint64_t)(x22)) {
            sub_5fdcf8(x20, (x22 - x8));
            x0 = (int64_t)(*(int64_t*)(x20));
        } else {
            if ((nzcv & 6u) == 2u) {
                *(int64_t*)((char*)(x20) + 0x8) = (x0 + (x22 << 2));
            }
        }
        auto call_11_1 = memcpy@plt(x0, arg2, (x22 << 2));
        x0 = (int64_t)(call_11_1);
        loc_175a98c:
        x8 = (int64_t)(*(int64_t*)(x20));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        loc_175a99c:
        if (((((int32_t)x9) - ((int32_t)x8)) & 12) != 0) {
            local_4 = 0;
            if ((uint64_t)(*(int64_t*)((char*)(x20) + 0x10)) <= (uint64_t)(x9)) goto loc_175a980;
            goto loc_175a994;
        }
        if (((int32_t)(this->i32_50)) != 0) {
            if (this->ptr_18 != 0) {
                auto call_20_1 = sub_175aa04(this);
                x0 = (int64_t)(call_20_1);
            }
        }
        return x0;
        loc_175a980: // loop header
        auto call_12_1 = sub_64bcf8(x20, &local_4);
        x0 = (int64_t)(call_12_1);
        goto loc_175a98c;
        loc_175a994: // loop header
        *(int32_t*)(x9) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = (x9 + 0x4);
        x9 = (int64_t)((x9 + 0x4));
        goto loc_175a99c;
        // 0x175a88c..0x175aa04: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x175ada8 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_4(arg1, arg2, 16) /* Sexy::AndroidGL20RenderEffect::vfunc_4 */;
        // 0x175ada8..0x175adb8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x175adb8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x175adb8..0x175adbc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x175adbc (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(this);
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_28);
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x21 = (int64_t)(*(int32_t*)((char*)(this->ptr_28) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0->ptr_28) + 0x8))) != 0) {
            x22 = 0;
            x23 = 0;
            x24 = (int64_t)(*(int32_t*)((char*)(x8) + 0x10));
            x25 = (int64_t)(*(int32_t*)((char*)(x8) + 0x28));
            x26 = (int64_t)((*(int64_t*)((char*)(local_8) + 0x20) + *(int32_t*)((char*)(x8) + 0xc)));
            x27 = (int64_t)((*(int64_t*)((char*)(local_8) + 0x20) + *(int32_t*)((char*)(x8) + 0x24)));
            x28 = (int64_t)((*(int64_t*)((char*)(local_8) + 0x20) + *(int32_t*)((char*)(x8) + 0x68)));
            do {
                auto v2_1 = *(int32_t*)((char*)((x27 + (((int32_t)(*(int32_t*)((x26 + ((uint32_t)(((int32_t)x22))))))) * ((int32_t)x25)))) + 0x8);
                auto call_2_2 = strcasecmp@plt((x28 + v2_1), x20);
                x0 = (int64_t)(call_2_2);
                x19 = (int64_t)((x26 + ((uint32_t)(((int32_t)x22)))));
                if (((int32_t)(x0)) == 0) goto loc_175ae80;
                x22 = (int64_t)((((int32_t)x22) + ((int32_t)x24)));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(x23) < (uint64_t)(x21));
        }
        *(int64_t*)((char*)(local_8) + 0x18) = 0;
        loc_175ae60: // loop header
        return x0;
        loc_175ae80:
        *(int64_t*)((char*)(local_8) + 0x18) = x19;
        x10 = (int64_t)(local_8);
        if (x19 == 0) goto loc_175ae60;
        if (((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(x10) + 0x38) + (*(int32_t*)((char*)(x19) + 0x4) << 5))) + 0x18))) != 0) goto loc_175ae60;
        *(int64_t*)((char*)(x10) + 0x18) = 0;
        goto loc_175ae60;
        // 0x175adbc..0x175aea8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x175aea8 (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)(this->ptr_18);
        x19 = (int64_t)(sret_x8);
        if (x0->ptr_18 != 0) {
            auto v1_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x28)) + 0x28))) * ((int32_t)(*(int32_t*)(x9))));
            auto v1_2 = ((*(int64_t*)((char*)(x0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x28)) + 0x24)) + v1_1);
            auto v1_3 = ((*(int64_t*)((char*)(x0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x28)) + 0x68)) + *(int32_t*)((char*)(v1_2) + 0x8));
            x20 = (int64_t)(v1_3);
        } else {
            x20 = (int64_t)(g_data_0x1c7dc30);
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_3_1 = strlen@plt(x20);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)(call_3_1);
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_175af4c;
                goto loc_175af5c;
            }
            auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_7_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_7_1);
            loc_175af4c:
            auto call_8_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_8_1);
            loc_175af5c:
            *(uint8_t*)((char*)(x19) + x21) = 0;
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x175aea8..0x175af78: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x175b2fc (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0;
        local_0 = (int64_t)(*(int64_t*)(arg2));
        x0 = (int64_t)(this->ptr_8);
        if (*(int64_t*)(arg2) != 0) {
            x0->vfunc_6(sp);
            x0 = (int64_t)(local_0);
        } else {
            auto vcall_2_1 = x0->vfunc_7();
            local_0 = (int64_t)(vcall_2_1);
            x0 = (int64_t)(vcall_2_1);
        }
        *(int64_t*)(arg1) = x0;
        this->i32_70 = 0;
        x8 = (int64_t)(this->ptr_18);
        if (x8 != 0) {
            x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
        } else {
            x0 = 1;
        }
        return x0;
        // 0x175b2fc..0x175b3a0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x175b3a0 (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        ((RtObject*)(this->ptr_8))->vfunc_6(sp);
        this->i32_70 = ((int32_t)(((int32_t)(arg2))));
        this->i32_50 = ((int32_t)((((int32_t)(this->i32_50)) + 1)));
        auto vcall_0_2 = ((RtObject*)(this->ptr_8))->vfunc_8();
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)(this->ptr_18);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (x8 != 0) {
            auto v1_1 = (*(int64_t*)((char*)(this->ptr_38) + (*(int32_t*)((char*)(x8) + 0x4) << 5)) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(48)));
            x8 = (int64_t)(*(int64_t*)((char*)(this->ptr_38) + (*(int32_t*)((char*)(x8) + 0x4) << 5)));
            if (((int32_t)(*(int32_t*)((char*)(v1_1) + 0xc))) != 0) {
                ((RtObject*)(this->ptr_8))->vfunc_93();
                auto call_2_2 = sub_17d21dc(*(int64_t*)((this->ptr_8 + 32912)));
                x20 = (int64_t)((x8 + (((int32_t)(x20)) * 48)));
                x21 = (int64_t)(this->ptr_8);
                x23 = (int64_t)((this->ptr_8 + 32912));
                if (call_2_2 != x20) {
                    x21->vfunc_93();
                    ((RtObject*)(*(int64_t*)(x23)))->vfunc_18(x20);
                }
                sub_17cd51c(*(int64_t*)(x23));
                auto call_4_2 = sub_175aa04(this);
                x0 = (int64_t)(call_4_2);
            }
        }
        return x0;
        // 0x175b3a0..0x175b4c8: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x175b4c8 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        ((RtObject*)(this->ptr_8))->vfunc_6(sp);
        auto vcall_0_2 = ((RtObject*)(this->ptr_8))->vfunc_9();
        this->i32_50 = ((int32_t)((((int32_t)(this->i32_50)) - 1)));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x175b4c8..0x175b544: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x175b544 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = ((RtObject*)(this->ptr_8))->vfunc_6(sp);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x175b544..0x175b5a0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x175b5a0 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_18);
        if (x0->ptr_18 != 0) {
            auto v1_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x28)) + 0x40))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xc))) + ((int32_t)x1)))));
            auto v1_2 = ((*(int64_t*)((char*)(x0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x28)) + 0x3c)) + v1_1);
            return (((int32_t)(*(int32_t*)((char*)(v1_2) + 0x14))) != -1);
        }
        return 0;
        // 0x175b5a0..0x175b5dc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x175b5dc (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->ptr_18);
        if (x0->ptr_18 != 0) {
            auto v1_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x28)) + 0x40))) * ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xc))) + ((int32_t)x1)))));
            auto v1_2 = ((*(int64_t*)((char*)(x0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x28)) + 0x3c)) + v1_1);
            return (((int32_t)(*(int32_t*)((char*)(v1_2) + 0x18))) != -1);
        }
        return 0;
        // 0x175b5dc..0x175b618: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x1759f34 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->ptr_28 = this->ptr_20;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(this->ptr_20);
        if (((int32_t)(*(int32_t*)(x0->ptr_20))) == 0x70636678) {
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x8))) != 0) {
                x9 = (int64_t)(x8);
                x20 = 0;
                loc_1759f80:
                auto v4_1 = ((x9 + *(int32_t*)((char*)(x8) + 0xc)) + (((int32_t)(*(int32_t*)((char*)(x8) + 0x10))) * ((int32_t)x20)));
                x21 = (int64_t)((this->ptr_38 + (x20 << 5)));
                x22 = (int64_t)(v4_1);
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) != 0) {
                    x23 = 0;
                    x24 = 0;
                    do {
                        auto call_6_1 = sub_175a088(x0, x1, x2, (*(int64_t*)(x21) + x23));
                        x0 = (int64_t)(call_6_1);
                        x23 = (int64_t)((x23 + 48));
                        x24 = (int64_t)((x24 + 1));
                    } while ((uint64_t)(x24) < (uint64_t)(*(int32_t*)((char*)(x22) + 0x8)));
                    x8 = (int64_t)(this->ptr_28);
                }
                *(int64_t*)((char*)(x21) + 0x8) = *(int64_t*)(x21);
                x20 = (int64_t)((x20 + 1));
                if ((uint64_t)(x20) < (uint64_t)(*(int32_t*)((char*)(x8) + 0x8))) goto loc_1759f7c;
            }
            x8 = (int64_t)(this->ptr_40);
            x20 = (int64_t)(this->ptr_38);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x20)));
                    x21 = (int64_t)((x21 - 0x20));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x18) = x0;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
            }
            this->ptr_40 = x20;
        }
        return x0;
        loc_1759f7c: // loop header
        x9 = (int64_t)(this->ptr_20);
        goto loc_1759f80;
        // 0x1759f34..0x175a028: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fdcf8 (388 bytes, 97 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fdcf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 2)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 2));
            if (((uint64_t)(x9) >> 62) != 0) goto loc_5fde60;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5fddd0;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 1)));
            if (x25 == 0) goto loc_5fde58;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_5fddd4;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 2));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 2));
        x0 = (int64_t)(call_6_1);
        loc_5fde40:
        return x0;
        loc_5fddd0:
        x25 = 0x3fffffffffffffff;
        loc_5fddd4:
        auto call_8_1 = operator_new@plt((x25 << 2));
        x23 = (int64_t)(call_8_1);
        loc_5fdde0: // loop header
        auto call_9_1 = memset@plt((x23 + (x24 << 2)), 0, (arg1 << 2));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((x23 + (x24 << 2)) + (arg1 << 2)));
        x25 = (int64_t)((x23 + (x25 << 2)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_5fde40;
        loc_5fde58:
        x23 = 0;
        goto loc_5fdde0;
        loc_5fde60:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5fdcf8..0x5fde7c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x64bcf8 (324 bytes, 81 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64bcf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_64be18;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_64bda4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_64bda4:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_64bdb0: // loop header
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
        loc_64be18:
        x23 = 0;
        goto loc_64bdb0;
        // 0x64bcf8..0x64be3c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x16760a4 (388 bytes, 97 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16760a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((arg0 + 0x80));
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1676220;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_167614c;
                goto loc_167615c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_167614c:
            memcpy@plt(x23, x22, x21);
            loc_167615c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        if (x8 != x9) {
            loc_167616c: // loop header
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x19)) {
                x9 = (int64_t)((x9 + 4));
                if (x8 != x9) goto loc_167616c;
            }
            if (x8 == x9) goto loc_16761dc;
            loc_167618c: // loop header
            x19 = 0;
            if (((local_0) & 1) != 0) {
                loc_1676198: // loop header
                operator_delete@plt(local_10);
            }
            loc_16761a0: // loop header
            return ((int32_t)x19);
        }
        if (x8 != x8) goto loc_167618c;
        loc_16761dc:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 != x9) {
            do {
                if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x19)) goto loc_1676208;
                x9 = (int64_t)((x9 + 4));
            } while (x8 != x9);
            goto loc_1676208;
        }
        x9 = (int64_t)(x8);
        loc_1676208:
        x19 = (int64_t)((x8 != x9));
        if (((local_0) & 1) != 0) goto loc_1676198;
        goto loc_16761a0;
        loc_1676220:
        throw_length_error_0x5ac64c(sp);
        // 0x16760a4..0x1676228: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x16768c8 (504 bytes, 126 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16768c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg0 + 0x80));
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x80)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
            if (((int32_t)x21) >= 1) goto loc_167699c;
            goto loc_1676a74;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_1676980;
                goto loc_1676990;
            }
            auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_1676980:
            auto call_8_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_8_1);
            loc_1676990:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            if (((int32_t)x21) >= 1) {
                loc_167699c:
                x22 = 0;
                x23 = (int64_t)((arg0 + 80));
                x24 = (int64_t)((arg0 + 56));
                x25 = (int64_t)(((int32_t)x21));
                do {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                    if (x9 != x8) {
                        x10 = (int64_t)(*(int32_t*)((char*)(arg2) + (x22 << 2)));
                        x11 = (int64_t)(x8);
                        loc_16769c0: // loop header
                        if (((int32_t)(*(int32_t*)(x11))) != ((int32_t)x10)) {
                            x11 = (int64_t)((x11 + 4));
                            if (x9 != x11) goto loc_16769c0;
                        }
                        x10 = (int64_t)(x11);
                        goto loc_16769e8;
                    }
                    x10 = (int64_t)(x8);
                    x11 = (int64_t)(x9);
                    loc_16769e8:
                    x27 = (int64_t)(x23);
                    if (x9 == x11) {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                        if (x9 != x8) {
                            x10 = (int64_t)(*(int32_t*)((char*)(arg2) + (x22 << 2)));
                            x11 = (int64_t)(x8);
                            loc_1676a08: // loop header
                            if (((int32_t)(*(int32_t*)(x11))) != ((int32_t)x10)) {
                                x11 = (int64_t)((x11 + 4));
                                if (x9 != x11) goto loc_1676a08;
                            }
                            x10 = (int64_t)(x11);
                            goto loc_1676a30;
                        }
                        x10 = (int64_t)(x8);
                        x11 = (int64_t)(x9);
                        loc_1676a30:
                        x27 = (int64_t)(x24);
                        if (x9 == x11) goto loc_1676a68;
                    }
                    x21 = (int64_t)((x8 + (x10 - x8)));
                    x28 = (int64_t)(((int64_t)((*(int64_t*)(x27) - ((x8 + (x10 - x8)) + 4))) >> 2));
                    if ((*(int64_t*)(x27) - (x21 + 4)) != 0) {
                        auto call_26_1 = memmove@plt(x21);
                        x0 = (int64_t)(call_26_1);
                    }
                    *(int64_t*)(x27) = (x21 + (x28 << 2));
                    loc_1676a68:
                    x22 = (int64_t)((x22 + 1));
                } while (x22 != x25);
            }
            loc_1676a74:
            if (((local_0) & 1) != 0) {
                auto call_30_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_30_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x16768c8..0x1676ac0: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // helper @ 0x1759ddc (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1759ddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1766534(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x1759ddc..0x1759de4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1759de4 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1759de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x20) goto loc_1759e44;
            x21 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x21 - 0x20)));
                x21 = (int64_t)((x21 - 0x20));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x18) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1759e48;
        }
        return x0;
        loc_1759e44:
        x0 = (int64_t)(x20);
        loc_1759e48:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x1759de4..0x1759e5c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x175a088 (156 bytes, 39 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_175a088(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)(0x25a4f48));
        x20 = (int64_t)((arg3 + 12));
        x21 = 0x25a4f48;
        if (x0 != 0) {
            auto call_1_1 = sub_16760a4(x0, *(int32_t*)(x20));
            if (((call_1_1) & 1) == 0) goto loc_175a0c4;
        }
        glDeleteProgram@plt(*(int32_t*)(x20));
        loc_175a0c4:
        x0 = (int64_t)(*(int64_t*)(x21));
        if (x0 != 0) {
            sub_16768c8(x0, 1, x20);
            x0 = (int64_t)(*(int64_t*)(x21));
            if (x0 != 0) {
                auto call_5_1 = sub_16760a4(x0, *(int32_t*)(arg3));
                if (((call_5_1) & 1) == 0) goto loc_175a0f4;
            }
        }
        glDeleteProgram@plt(*(int32_t*)(arg3));
        loc_175a0f4:
        x0 = (int64_t)(*(int64_t*)(x21));
        if (x0 != 0) {
            return sub_16768c8(x0, 1, arg3);
        }
        return x0;
        // 0x175a088..0x175a124: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x175aa04 (932 bytes, 233 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    auto sub_175aa04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        auto v0_1 = (*(int64_t*)((char*)(this->ptr_38) + (*(int32_t*)((char*)(this->ptr_18) + 0x4) << 5)) + (this->i32_70 * 48));
        x20 = (int64_t)(*(int32_t*)(*(int64_t*)((char*)(v0_1) + 0x28)));
        x22 = (int64_t)((this + 96));
        x23 = (int64_t)(this->ptr_58);
        loc_175aa64: // loop header
        if (x23 != x22) {
            x8 = (int64_t)((x23 + 0x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            auto call_6_1 = glGetUniformLocation@plt(((int32_t)x20));
            x0 = (int64_t)(call_6_1);
            if (((int32_t)(x0)) != -1) {
                x1 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x23) + 0x40) - *(int64_t*)((char*)(x23) + 0x38))) >> 4));
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x38));
                if (((int32_t)(x1)) != 4) goto loc_175aac4;
                glUniformMatrix4fv@plt(x0, 1, 0, x8);
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x8 == 0) {
            } else {
                loc_175aad4: // loop header
                int64_t prev_x8_12 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x23 = (int64_t)(prev_x8_12);
                if (x23 != 0) goto loc_175aad4;
                goto loc_175aa64;
            }
            loc_175aae4:
            x8 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x23) goto loc_175aa60;
            do {
                bool cond_15 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_15 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_15) + 0x10)));
            } while (cond_15);
            goto loc_175aa64;
        }
        auto call_17_1 = glGetUniformLocation@plt(((int32_t)x20), "Tex0");
        x0 = (int64_t)(call_17_1);
        if (((int32_t)(x0)) != -1) {
            glUniform1i@plt(x0, 0);
        }
        auto call_19_1 = glGetUniformLocation@plt(((int32_t)x20), "Tex1");
        x0 = (int64_t)(call_19_1);
        if (((int32_t)(x0)) != -1) {
            glUniform1i@plt(x0, 1);
        }
        auto call_21_1 = glGetUniformLocation@plt(((int32_t)x20), "Tex2");
        x0 = (int64_t)(call_21_1);
        if (((int32_t)(x0)) != -1) {
            glUniform1i@plt(x0, 2);
        }
        auto call_23_1 = glGetUniformLocation@plt(((int32_t)x20), "world");
        x0 = (int64_t)(call_23_1);
        if (((int32_t)(x0)) != -1) {
            double fv24_1 = *(__int128*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288))) + 0x30);
            *(__int128*)(&local_c0) = fv24_1;
            double fv24_2 = *(__int128*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288))) + 0xe8);
            *(__int128*)(&local_d0) = fv24_2;
            double fv24_3 = *(__int128*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288))) + 0x1a0);
            *(__int128*)(&local_e0) = fv24_3;
            double fv24_4 = *(__int128*)((*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 600));
            *(__int128*)(&local_f0) = fv24_4;
            glUniformMatrix4fv@plt(x0, 1, 0, &local_c0);
        }
        auto call_25_1 = glGetUniformLocation@plt(((int32_t)x20), "view");
        x0 = (int64_t)(call_25_1);
        if (((int32_t)(x0)) != -1) {
            double fv26_1 = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 0x18)) + 0x30);
            *(__int128*)(&local_c0) = fv26_1;
            double fv26_2 = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 0x18)) + 0xe8);
            *(__int128*)(&local_d0) = fv26_2;
            double fv26_3 = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 0x18)) + 0x1a0);
            auto v26_4 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 0x18) + 600);
            *(__int128*)(&local_e0) = fv26_3;
            *(__int128*)(&local_f0) = *(__int128*)(v26_4);
            glUniformMatrix4fv@plt(x0, 1, 0, &local_c0);
        }
        auto call_27_1 = glGetUniformLocation@plt(((int32_t)x20), "projection");
        x0 = (int64_t)(call_27_1);
        if (((int32_t)(x0)) != -1) {
            double fv28_1 = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 0x30)) + 0x30);
            *(__int128*)(&local_c0) = fv28_1;
            double fv28_2 = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 0x30)) + 0xe8);
            *(__int128*)(&local_d0) = fv28_2;
            double fv28_3 = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 0x30)) + 0x1a0);
            auto v28_4 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 0x30) + 600);
            *(__int128*)(&local_e0) = fv28_3;
            *(__int128*)(&local_f0) = *(__int128*)(v28_4);
            glUniformMatrix4fv@plt(x0, 1, 0, &local_c0);
        }
        auto call_29_1 = glGetUniformLocation@plt(((int32_t)x20), "worldViewProj");
        x0 = (int64_t)(call_29_1);
        x20 = (int64_t)(((int32_t)(call_29_1)));
        if (((int32_t)(((int32_t)(x0)))) != -1) {
            double fv30_1 = *(__int128*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288))) + 0x30);
            *(__int128*)(&local_c0) = fv30_1;
            double fv30_2 = *(__int128*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288))) + 0xe8);
            *(__int128*)(&local_d0) = fv30_2;
            double fv30_3 = *(__int128*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288))) + 0x1a0);
            *(__int128*)(&local_e0) = fv30_3;
            double fv30_4 = *(__int128*)((*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 600));
            *(__int128*)(&local_f0) = fv30_4;
            double fv30_5 = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 0x18)) + 0x30);
            *(__int128*)(&local_80) = fv30_5;
            double fv30_6 = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 0x18)) + 0xe8);
            *(__int128*)(&local_90) = fv30_6;
            double fv30_7 = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 0x18)) + 0x1a0);
            auto v30_8 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 0x18) + 600);
            *(__int128*)(&local_a0) = fv30_7;
            *(__int128*)(&local_b0) = *(__int128*)(v30_8);
            double fv30_9 = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 0x30)) + 0x30);
            *(__int128*)(&local_40) = fv30_9;
            double fv30_10 = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 0x30)) + 0xe8);
            *(__int128*)(&local_50) = fv30_10;
            double fv30_11 = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 0x30)) + 0x1a0);
            auto v30_12 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(this->ptr_8) + 32912)) + 0x288)) + 0x30) + 600);
            *(__int128*)(&local_60) = fv30_11;
            *(__int128*)(&local_70) = *(__int128*)(v30_12);
            sub_175af78(sp, &local_c0, &local_80);
            *(__int128*)(&local_e0) = *(__int128*)(&local_20);
            *(__int128*)(&local_f0) = *(__int128*)(&local_30);
            *(__int128*)(&local_c0) = *(__int128*)(&local_0);
            *(__int128*)(&local_d0) = *(__int128*)(&local_10);
            sub_175af78(sp, &local_c0, &local_40);
            auto call_30_15 = glUniformMatrix4fv@plt(((int32_t)x20), 1, 0, sp);
            x0 = (int64_t)(call_30_15);
        }
        return x0;
        loc_175aa60: // loop header
        x23 = (int64_t)(x9);
        goto loc_175aa64;
        loc_175aac4:
        glUniform4fv@plt(x0, x1, x8);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
        if (x8 == 0) goto loc_175aae4;
        goto loc_175aad4;
        // 0x175aa04..0x175ada8: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x175af78 (900 bytes, 225 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_175af78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = ((*(float*)(arg1) * *(float*)(arg2)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg2) + 0x10)));
        float fv0_2 = ((fv0_1 + (*(float*)((char*)(arg1) + 0x8) * *(float*)((char*)(arg2) + 0x20))) + (*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(arg2) + 0x30)));
        *(float*)(arg0) = fv0_2;
        float fv0_3 = ((*(float*)(arg1) * *(float*)((char*)(arg2) + 0x4)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg2) + 0x14)));
        float fv0_4 = ((fv0_3 + (*(float*)((char*)(arg1) + 0x8) * *(float*)((char*)(arg2) + 0x24))) + (*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(arg2) + 0x34)));
        *(float*)((char*)(arg0) + 0x4) = fv0_4;
        float fv0_5 = ((*(float*)(arg1) * *(float*)((char*)(arg2) + 0x8)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg2) + 0x18)));
        float fv0_6 = ((fv0_5 + (*(float*)((char*)(arg1) + 0x8) * *(float*)((char*)(arg2) + 0x28))) + (*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(arg2) + 0x38)));
        *(float*)((char*)(arg0) + 0x8) = fv0_6;
        float fv0_7 = ((*(float*)(arg1) * *(float*)((char*)(arg2) + 0xc)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg2) + 0x1c)));
        float fv0_8 = ((fv0_7 + (*(float*)((char*)(arg1) + 0x8) * *(float*)((char*)(arg2) + 0x2c))) + (*(float*)((char*)(arg1) + 0xc) * *(float*)((char*)(arg2) + 0x3c)));
        *(float*)((char*)(arg0) + 0xc) = fv0_8;
        float fv0_9 = ((*(float*)((char*)(arg1) + 0x10) * *(float*)(arg2)) + (*(float*)((char*)(arg1) + 0x14) * *(float*)((char*)(arg2) + 0x10)));
        float fv0_10 = ((fv0_9 + (*(float*)((char*)(arg1) + 0x18) * *(float*)((char*)(arg2) + 0x20))) + (*(float*)((char*)(arg1) + 0x1c) * *(float*)((char*)(arg2) + 0x30)));
        *(float*)((char*)(arg0) + 0x10) = fv0_10;
        float fv0_11 = ((*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(arg2) + 0x4)) + (*(float*)((char*)(arg1) + 0x14) * *(float*)((char*)(arg2) + 0x14)));
        float fv0_12 = ((fv0_11 + (*(float*)((char*)(arg1) + 0x18) * *(float*)((char*)(arg2) + 0x24))) + (*(float*)((char*)(arg1) + 0x1c) * *(float*)((char*)(arg2) + 0x34)));
        *(float*)((char*)(arg0) + 0x14) = fv0_12;
        float fv0_13 = ((*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(arg2) + 0x8)) + (*(float*)((char*)(arg1) + 0x14) * *(float*)((char*)(arg2) + 0x18)));
        float fv0_14 = ((fv0_13 + (*(float*)((char*)(arg1) + 0x18) * *(float*)((char*)(arg2) + 0x28))) + (*(float*)((char*)(arg1) + 0x1c) * *(float*)((char*)(arg2) + 0x38)));
        *(float*)((char*)(arg0) + 0x18) = fv0_14;
        float fv0_15 = ((*(float*)((char*)(arg1) + 0x10) * *(float*)((char*)(arg2) + 0xc)) + (*(float*)((char*)(arg1) + 0x14) * *(float*)((char*)(arg2) + 0x1c)));
        float fv0_16 = ((fv0_15 + (*(float*)((char*)(arg1) + 0x18) * *(float*)((char*)(arg2) + 0x2c))) + (*(float*)((char*)(arg1) + 0x1c) * *(float*)((char*)(arg2) + 0x3c)));
        *(float*)((char*)(arg0) + 0x1c) = fv0_16;
        float fv0_17 = ((*(float*)((char*)(arg1) + 0x20) * *(float*)(arg2)) + (*(float*)((char*)(arg1) + 0x24) * *(float*)((char*)(arg2) + 0x10)));
        float fv0_18 = ((fv0_17 + (*(float*)((char*)(arg1) + 0x28) * *(float*)((char*)(arg2) + 0x20))) + (*(float*)((char*)(arg1) + 0x2c) * *(float*)((char*)(arg2) + 0x30)));
        *(float*)((char*)(arg0) + 0x20) = fv0_18;
        float fv0_19 = ((*(float*)((char*)(arg1) + 0x20) * *(float*)((char*)(arg2) + 0x4)) + (*(float*)((char*)(arg1) + 0x24) * *(float*)((char*)(arg2) + 0x14)));
        float fv0_20 = ((fv0_19 + (*(float*)((char*)(arg1) + 0x28) * *(float*)((char*)(arg2) + 0x24))) + (*(float*)((char*)(arg1) + 0x2c) * *(float*)((char*)(arg2) + 0x34)));
        *(float*)((char*)(arg0) + 0x24) = fv0_20;
        float fv0_21 = ((*(float*)((char*)(arg1) + 0x20) * *(float*)((char*)(arg2) + 0x8)) + (*(float*)((char*)(arg1) + 0x24) * *(float*)((char*)(arg2) + 0x18)));
        float fv0_22 = ((fv0_21 + (*(float*)((char*)(arg1) + 0x28) * *(float*)((char*)(arg2) + 0x28))) + (*(float*)((char*)(arg1) + 0x2c) * *(float*)((char*)(arg2) + 0x38)));
        *(float*)((char*)(arg0) + 0x28) = fv0_22;
        float fv0_23 = ((*(float*)((char*)(arg1) + 0x20) * *(float*)((char*)(arg2) + 0xc)) + (*(float*)((char*)(arg1) + 0x24) * *(float*)((char*)(arg2) + 0x1c)));
        float fv0_24 = ((fv0_23 + (*(float*)((char*)(arg1) + 0x28) * *(float*)((char*)(arg2) + 0x2c))) + (*(float*)((char*)(arg1) + 0x2c) * *(float*)((char*)(arg2) + 0x3c)));
        *(float*)((char*)(arg0) + 0x2c) = fv0_24;
        float fv0_25 = ((*(float*)((char*)(arg1) + 0x30) * *(float*)(arg2)) + (*(float*)((char*)(arg1) + 0x34) * *(float*)((char*)(arg2) + 0x10)));
        float fv0_26 = ((fv0_25 + (*(float*)((char*)(arg1) + 0x38) * *(float*)((char*)(arg2) + 0x20))) + (*(float*)((char*)(arg1) + 0x3c) * *(float*)((char*)(arg2) + 0x30)));
        *(float*)((char*)(arg0) + 0x30) = fv0_26;
        float fv0_27 = ((*(float*)((char*)(arg1) + 0x30) * *(float*)((char*)(arg2) + 0x4)) + (*(float*)((char*)(arg1) + 0x34) * *(float*)((char*)(arg2) + 0x14)));
        float fv0_28 = ((fv0_27 + (*(float*)((char*)(arg1) + 0x38) * *(float*)((char*)(arg2) + 0x24))) + (*(float*)((char*)(arg1) + 0x3c) * *(float*)((char*)(arg2) + 0x34)));
        *(float*)((char*)(arg0) + 0x34) = fv0_28;
        float fv0_29 = ((*(float*)((char*)(arg1) + 0x30) * *(float*)((char*)(arg2) + 0x8)) + (*(float*)((char*)(arg1) + 0x34) * *(float*)((char*)(arg2) + 0x18)));
        float fv0_30 = ((fv0_29 + (*(float*)((char*)(arg1) + 0x38) * *(float*)((char*)(arg2) + 0x28))) + (*(float*)((char*)(arg1) + 0x3c) * *(float*)((char*)(arg2) + 0x38)));
        *(float*)((char*)(arg0) + 0x38) = fv0_30;
        float fv0_31 = ((*(float*)((char*)(arg1) + 0x30) * *(float*)((char*)(arg2) + 0xc)) + (*(float*)((char*)(arg1) + 0x34) * *(float*)((char*)(arg2) + 0x1c)));
        float fv0_32 = ((fv0_31 + (*(float*)((char*)(arg1) + 0x38) * *(float*)((char*)(arg2) + 0x2c))) + (*(float*)((char*)(arg1) + 0x3c) * *(float*)((char*)(arg2) + 0x3c)));
        *(float*)((char*)(arg0) + 0x3c) = fv0_32;
        return;
        // 0x175af78..0x175b2fc: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1766534 (108 bytes, 27 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1766534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_1766534(arg0, *(int64_t*)(arg1));
            sub_1766534(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if (x0 != 0) {
                *(int64_t*)((char*)(arg1) + 0x40) = x0;
                operator_delete@plt(x0);
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x1766534..0x17665a0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x17665a0 (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_17665a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_176681c(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(80);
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
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_17666f4;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_1766664;
                    goto loc_1766674;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_1766664:
                memcpy@plt(x24, x23, x22);
                loc_1766674:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x40) = 0;
            *(int64_t*)((char*)(x19) + 0x48) = 0;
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
        loc_17666f4:
        throw_length_error_0x5ac64c();
        // 0x17665a0..0x176670c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x176670c (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_176670c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_1766794;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_1766794:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1766800;
                        goto loc_1766804;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_1766804:
                    return x20;
                }
            }
        }
        loc_1766800:
        x20 = (int64_t)(arg0);
        goto loc_1766804;
        // 0x176670c..0x176681c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x176681c (280 bytes, 70 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_176681c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_1766868:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_17668dc;
                    loc_17668a8: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_17668ec;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_17668ec;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_17668f4;
                    goto loc_1766900;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_17668a8;
            loc_17668dc:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_1766910;
            x20 = (int64_t)(x22);
            goto loc_1766864;
        }
        *(int64_t*)(arg1) = arg0;
        loc_1766918:
        return x20;
        loc_1766864: // loop header
        x22 = (int64_t)(x8);
        goto loc_1766868;
        loc_17668ec:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_17668f4:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_1766864;
        }
        loc_1766900:
        *(int64_t*)(arg1) = x22;
        goto loc_1766918;
        loc_1766910:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_1766918;
        // 0x176681c..0x1766934: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x17cd51c (280 bytes, 70 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cd51c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x20 = (int64_t)((arg0 + 8));
        x21 = 1;
        x22 = 1;
        if (x0 == x20) {
        } else {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) != ((int32_t)(*(int32_t*)((char*)(x0) + 0x78)))) goto loc_17cd550;
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x3c))) != ((int32_t)(*(int32_t*)((char*)(x0) + 0x84)))) goto loc_17cd550;
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x34))) != ((int32_t)(*(int32_t*)((char*)(x0) + 0x7c)))) goto loc_17cd550;
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x38))) != ((int32_t)(*(int32_t*)((char*)(x0) + 0x80)))) goto loc_17cd550;
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
                if (x8 != x0) {
                    *(int64_t*)((char*)(x8) + 0x20) = *(int64_t*)((char*)(x0) + 0x20);
                    *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x18) = x8;
                    *(int64_t*)((char*)(x0) + 0x18) = x0;
                    *(int64_t*)((char*)(x0) + 0x20) = x0;
                    *(uint8_t*)((char*)(*(int64_t*)(x0)) + 0x1f0) = ((int32_t)x22);
                    loc_17cd610:
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                }
            } while (x0 != x20);
        }
        return (((int32_t)x21) & 1);
        loc_17cd550: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x98));
        x23 = (int64_t)((x0 + 112));
        x24 = (int64_t)((x0 + 40));
        if (x8 != 0) {
            auto vcall_3_1 = ((auto(*)(...))(x8))(x0);
            x21 = (int64_t)((((int32_t)x21) & ((int32_t)(vcall_3_1))));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if (x8 != x0) {
                *(int64_t*)((char*)(x8) + 0x20) = *(int64_t*)((char*)(x0) + 0x20);
                *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x18) = x8;
                *(int64_t*)((char*)(x0) + 0x18) = x0;
                *(int64_t*)((char*)(x0) + 0x20) = x0;
                *(uint8_t*)((char*)(*(int64_t*)(x0)) + 0x1f0) = ((int32_t)x22);
            }
        }
        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
        *(__int128*)(x23) = *(__int128*)(x24);
        goto loc_17cd610;
        // 0x17cd51c..0x17cd634: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x17d21dc (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d21dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2f0)) + 0x18)) + 0x30);
        // 0x17d21dc..0x17d21ec: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24ea040) ---
    //   [0] 0x1759e5c  own implementation (rendered above); introduced by Sexy::AndroidGL20RenderEffect; deleting destructor (calls operator delete)
    //   [1] 0x1759f10  own implementation (rendered above); introduced by Sexy::AndroidGL20RenderEffect; deleting destructor (calls operator delete)
    //   [2] 0x175a87c  own implementation (rendered above); introduced by Sexy::AndroidGL20RenderEffect
    //   [3] 0x175a884  own implementation (rendered above); introduced by Sexy::AndroidGL20RenderEffect
    //   [4] 0x175a88c  own implementation (rendered above); introduced by Sexy::AndroidGL20RenderEffect
    //   [5] 0x175ada8  own implementation (rendered above); introduced by Sexy::AndroidGL20RenderEffect
    //   [6] 0x175adb8  own implementation (rendered above); introduced by Sexy::AndroidGL20RenderEffect
    //   [7] 0x175adbc  own implementation (rendered above); introduced by Sexy::AndroidGL20RenderEffect
    //   [8] 0x175aea8  own implementation (rendered above); introduced by Sexy::AndroidGL20RenderEffect
    //   [9] 0x175b2fc  own implementation (rendered above); introduced by Sexy::AndroidGL20RenderEffect
    //   [10] 0x175b3a0  own implementation (rendered above); introduced by Sexy::AndroidGL20RenderEffect
    //   [11] 0x175b4c8  own implementation (rendered above); introduced by Sexy::AndroidGL20RenderEffect
    //   [12] 0x175b544  own implementation (rendered above); introduced by Sexy::AndroidGL20RenderEffect
    //   [13] 0x175b5a0  own implementation (rendered above); introduced by Sexy::AndroidGL20RenderEffect
    //   [14] 0x175b5dc  own implementation (rendered above); introduced by Sexy::AndroidGL20RenderEffect
    //   [15] 0x1759f34  own implementation (rendered above); introduced by Sexy::AndroidGL20RenderEffect
};
