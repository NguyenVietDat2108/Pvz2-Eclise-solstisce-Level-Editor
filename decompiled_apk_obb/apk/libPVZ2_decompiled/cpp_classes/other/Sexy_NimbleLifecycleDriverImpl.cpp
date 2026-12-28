// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::NimbleLifecycleDriverImpl | VTable: 0x24e3ba0 (10 virtual slots) | type_info 0x24e3c50
// C++ name: Sexy::NimbleLifecycleDriverImpl
// Inheritance (RTTI primary bases): Sexy::NimbleLifecycleDriverImpl -> Sexy::INimbleLifecycleDriver
// Output group: other
// All direct bases: Sexy::INimbleLifecycleDriver@+0x0, EA::Nimble::Base::ApplicationLifeCycleObserver@+0x8
// Secondary vtable 0x24e3c00 (offset_to_top -8, 9 slots): 0x1683aac, 0x1683ad8, 0x1683d40, 0x1683d44, 0x1683d48, 0x1683d4c, 0x1683d50, 0x1683d54, 0x1683d58
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_NimbleLifecycleDriverImpl : public Sexy_INimbleLifecycleDriver {
public:
    // Member Fields (14 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    uint8_t u8_11; // +0x11
    uint8_t u8_12; // +0x12
    uint8_t u8_13; // +0x13
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0x1683918 (404 bytes, 101 instructions) - deleting destructor (calls operator delete)
    // strings: [" ;\\"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_Sexy_NimbleLifecycleDriverImpl), 1, (&vtable_Sexy_NimbleLifecycleDriverImpl + 112));
        this->vtable = fv0_1;
        EA_Nimble_Base_ApplicationLifeCycle_getComponent@plt(this, /* sret_x8= */ sp);
        auto call_0_3 = EA_Nimble_Base_ApplicationLifeCycle_removeObserver@plt(sp, (this + 8));
        *(int64_t*)(&g_data_0x25a5090) = 0;
        this->ptr_58 = &vtable_Sexy_Event1_bool;
        x0 = (int64_t)(call_0_3);
        x22 = (int64_t)(this->ptr_60);
        if (x22 != 0) {
            x20 = (int64_t)(this->ptr_68);
            if (x20 != x22) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x22 != x20);
                x0 = (int64_t)(this->ptr_60);
                goto loc_16839c0;
            }
            x0 = (int64_t)(x22);
            loc_16839c0:
            this->ptr_68 = x22;
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        this->ptr_38 = &vtable_Sexy_Event0;
        x22 = (int64_t)(&vtable_Sexy_Event0);
        x23 = (int64_t)(this->ptr_40);
        if (x23 != 0) {
            x20 = (int64_t)(this->ptr_48);
            if (x20 != x23) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x23 != x20);
                x0 = (int64_t)(this->ptr_40);
                goto loc_1683a10;
            }
            x0 = (int64_t)(x23);
            loc_1683a10:
            this->ptr_48 = x23;
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        this->ptr_18 = x22;
        x23 = (int64_t)(this->ptr_20);
        if (x23 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x23) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x23 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_1683a54;
            }
            x0 = (int64_t)(x23);
            loc_1683a54:
            this->ptr_28 = x23;
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x1683918..0x1683aac: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1683ab4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_NimbleLifecycleDriverImpl_vfunc_0_0x1683918(this);
        return operator_delete@plt(this);
        // 0x1683ab4..0x1683ad8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1683d30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_10;
        // 0x1683d30..0x1683d38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1683d38 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_11;
        // 0x1683d38..0x1683d40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1683b00 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_10)) != 0) {
            return x1->vfunc_5(x1, *(int64_t*)((char*)(x1) + 0x28));
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
        if (x8 != *(int64_t*)((char*)(x0) + 0x30)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(x1) + 0x14);
            *(int64_t*)(x8) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((char*)(x1) + 0x8);
            *(int64_t*)((char*)(x8) + 0x28) = *(int64_t*)((char*)(x1) + 0x28);
            *(int64_t*)((char*)(x0) + 0x28) = (*(int64_t*)((char*)(x0) + 0x28) + 48);
            return *(__int128*)((char*)(x1) + 0x8);
        }
        return sub_5c433c((x0 + 32));
        // 0x1683b00..0x1683b70: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1683c7c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_81ac60((this + 24));
        // 0x1683c7c..0x1683c84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1683b70 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_11)) != 0) {
            return x1->vfunc_5(x1, *(int64_t*)((char*)(x1) + 0x28));
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
        if (x8 != *(int64_t*)((char*)(x0) + 0x50)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(x1) + 0x14);
            *(int64_t*)(x8) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((char*)(x1) + 0x8);
            *(int64_t*)((char*)(x8) + 0x28) = *(int64_t*)((char*)(x1) + 0x28);
            *(int64_t*)((char*)(x0) + 0x48) = (*(int64_t*)((char*)(x0) + 0x48) + 48);
            return *(__int128*)((char*)(x1) + 0x8);
        }
        return sub_5c433c((x0 + 64));
        // 0x1683b70..0x1683be0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1683c84 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_81ac60((this + 56));
        // 0x1683c84..0x1683c8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1683be0 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_12)) != 0) {
            auto vcall_1_1 = arg1->vfunc_5(this->u8_13);
            x0 = (int64_t)(vcall_1_1);
        }
        x8 = (int64_t)(this->ptr_68);
        if (x8 != this->ptr_70) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(arg1) + 0x14);
            *(int64_t*)(x8) = &vtable_Sexy_Delegate1_bool;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)(x8) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            this->ptr_68 = (this->ptr_68 + 48);
            return *(__int128*)((char*)(arg1) + 0x8);
        }
        return sub_7df6b0((this + 96), arg1);
        // 0x1683be0..0x1683c7c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1683c8c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1683d60((this + 88));
        // 0x1683c8c..0x1683c94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7df6b0 (396 bytes, 99 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7df6b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x23 == 0) goto loc_7df82c;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_7df738: // loop header
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x14) = *(__int128*)((char*)(arg1) + 0x14);
            *(int64_t*)((x0 + (x24 * 48))) = &vtable_Sexy_Delegate1_bool;
            *(__int128*)((char*)((x0 + (x24 * 48))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x24 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            x8 = (int64_t)((x0 + (x24 * 48)));
            x9 = (int64_t)((x0 + (x23 * 48)));
            x10 = (int64_t)(((x0 + (x24 * 48)) + 48));
            x11 = (int64_t)(&vtable_Sexy_Delegate1_bool);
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
                    loc_7df818:
                    return x0;
                }
                loc_7df7f4: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) goto loc_7df7f4;
            goto loc_7df818;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7df82c:
        x0 = 0;
        goto loc_7df738;
        // 0x7df6b0..0x7df83c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x81ac60 (380 bytes, 95 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81ac60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg1) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg1) + 0x8);
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4))) * 0xaaaaaaab);
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(v0_1);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(x23)) >= 1) {
            x20 = (int64_t)(((char*)(&local_8) + 8));
            x24 = 0;
            x25 = 48;
            loc_81acec:
            auto call_3_1 = memcmp@plt(((x26 + ((int64_t)(int32_t)(((int32_t)x24)) * (int64_t)(int32_t)(((int32_t)x25)))) + 8), x20, 16);
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(x0)) == 0) {
                x8 = (int64_t)(((int32_t)(x24)));
                if (*(int64_t*)((char*)((x26 + (x8 * x25))) + 0x18) == local_20) {
                    if (((int32_t)(*(int32_t*)((char*)((x26 + (x8 * x25))) + 0x20))) == ((int32_t)(local_28))) {
                        x26 = (int64_t)((x26 + (x8 * x25)));
                        if ((x26 + 48) != x21) {
                            x8 = (int64_t)((x21 - 48));
                            do {
                                *(__int128*)((char*)(x26) + 0x14) = *(__int128*)((char*)(x26) + 0x44);
                                *(__int128*)((char*)(x26) + 0x8) = *(__int128*)((char*)(x26) + 0x38);
                                *(int64_t*)((char*)(x26) + 0x28) = *(int64_t*)((char*)(x26) + 0x58);
                                x26 = (int64_t)((x26 + 48));
                            } while (x8 != x26);
                            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                            if (x21 == x26) goto loc_81ad90;
                        }
                        do {
                            auto vcall_10_1 = ((RtObject*)((x21 - 0x30)))->vfunc_2();
                            x0 = (int64_t)(vcall_10_1);
                            x21 = (int64_t)((x21 - 0x30));
                        } while (x26 != x21);
                        loc_81ad90:
                        *(int64_t*)((char*)(arg0) + 0x10) = x26;
                        x21 = (int64_t)(x26);
                        x23 = (int64_t)((((int32_t)x23) - 1));
                        x24 = (int64_t)((((int32_t)x24) - 1));
                    }
                }
            }
            x24 = (int64_t)((((int32_t)x24) + 1));
            if (((int32_t)(x24)) < ((int32_t)x23)) goto loc_81ace8;
        }
        return x0;
        loc_81ace8: // loop header
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        goto loc_81acec;
        // 0x81ac60..0x81addc: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1683aac (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_NimbleLifecycleDriverImpl_0x8_vfunc_0_0x1683aac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_NimbleLifecycleDriverImpl_vfunc_0_0x1683918((this - 8));
        // 0x1683aac..0x1683ab4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1683ad8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_NimbleLifecycleDriverImpl_0x8_vfunc_1_0x1683ad8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_NimbleLifecycleDriverImpl_vfunc_0_0x1683918((this - 8));
        return operator_delete@plt((this - 8));
        // 0x1683ad8..0x1683b00: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1683d40 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_NimbleLifecycleDriverImpl_0x8_vfunc_2_0x1683d40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1683d40..0x1683d44: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1683d44 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_NimbleLifecycleDriverImpl_0x8_vfunc_3_0x1683d44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1683d44..0x1683d48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1683d48 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_NimbleLifecycleDriverImpl_0x8_vfunc_4_0x1683d48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1683d48..0x1683d4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1683d4c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_NimbleLifecycleDriverImpl_0x8_vfunc_5_0x1683d4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1683d4c..0x1683d50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1683d50 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_NimbleLifecycleDriverImpl_0x8_vfunc_6_0x1683d50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1683d50..0x1683d54: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1683d54 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_NimbleLifecycleDriverImpl_0x8_vfunc_7_0x1683d54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1683d54..0x1683d58: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1683d58 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_NimbleLifecycleDriverImpl_0x8_vfunc_8_0x1683d58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1683d58..0x1683d60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1683d60 (380 bytes, 95 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1683d60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg1) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_bool);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg1) + 0x8);
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4))) * 0xaaaaaaab);
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(v0_1);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(x23)) >= 1) {
            x20 = (int64_t)(((char*)(&local_8) + 8));
            x24 = 0;
            x25 = 48;
            loc_1683dec:
            auto call_3_1 = memcmp@plt(((x26 + ((int64_t)(int32_t)(((int32_t)x24)) * (int64_t)(int32_t)(((int32_t)x25)))) + 8), x20, 16);
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(x0)) == 0) {
                x8 = (int64_t)(((int32_t)(x24)));
                if (*(int64_t*)((char*)((x26 + (x8 * x25))) + 0x18) == local_20) {
                    if (((int32_t)(*(int32_t*)((char*)((x26 + (x8 * x25))) + 0x20))) == ((int32_t)(local_28))) {
                        x26 = (int64_t)((x26 + (x8 * x25)));
                        if ((x26 + 48) != x21) {
                            x8 = (int64_t)((x21 - 48));
                            do {
                                *(__int128*)((char*)(x26) + 0x14) = *(__int128*)((char*)(x26) + 0x44);
                                *(__int128*)((char*)(x26) + 0x8) = *(__int128*)((char*)(x26) + 0x38);
                                *(int64_t*)((char*)(x26) + 0x28) = *(int64_t*)((char*)(x26) + 0x58);
                                x26 = (int64_t)((x26 + 48));
                            } while (x8 != x26);
                            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                            if (x21 == x26) goto loc_1683e90;
                        }
                        do {
                            auto vcall_10_1 = ((RtObject*)((x21 - 0x30)))->vfunc_2();
                            x0 = (int64_t)(vcall_10_1);
                            x21 = (int64_t)((x21 - 0x30));
                        } while (x26 != x21);
                        loc_1683e90:
                        *(int64_t*)((char*)(arg0) + 0x10) = x26;
                        x21 = (int64_t)(x26);
                        x23 = (int64_t)((((int32_t)x23) - 1));
                        x24 = (int64_t)((((int32_t)x24) - 1));
                    }
                }
            }
            x24 = (int64_t)((((int32_t)x24) + 1));
            if (((int32_t)(x24)) < ((int32_t)x23)) goto loc_1683de8;
        }
        return x0;
        loc_1683de8: // loop header
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        goto loc_1683dec;
        // 0x1683d60..0x1683edc: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x24e3ba0) ---
    //   [0] 0x1683918  own implementation (rendered above); introduced by Sexy::NimbleLifecycleDriverImpl; deleting destructor (calls operator delete)
    //   [1] 0x1683ab4  own implementation (rendered above); introduced by Sexy::NimbleLifecycleDriverImpl; deleting destructor (calls operator delete)
    //   [2] 0x1683d30  own implementation (rendered above); introduced by Sexy::NimbleLifecycleDriverImpl
    //   [3] 0x1683d38  own implementation (rendered above); introduced by Sexy::NimbleLifecycleDriverImpl
    //   [4] 0x1683b00  own implementation (rendered above); introduced by Sexy::NimbleLifecycleDriverImpl
    //   [5] 0x1683c7c  own implementation (rendered above); introduced by Sexy::NimbleLifecycleDriverImpl
    //   [6] 0x1683b70  own implementation (rendered above); introduced by Sexy::NimbleLifecycleDriverImpl
    //   [7] 0x1683c84  own implementation (rendered above); introduced by Sexy::NimbleLifecycleDriverImpl
    //   [8] 0x1683be0  own implementation (rendered above); introduced by Sexy::NimbleLifecycleDriverImpl
    //   [9] 0x1683c8c  own implementation (rendered above); introduced by Sexy::NimbleLifecycleDriverImpl
};
