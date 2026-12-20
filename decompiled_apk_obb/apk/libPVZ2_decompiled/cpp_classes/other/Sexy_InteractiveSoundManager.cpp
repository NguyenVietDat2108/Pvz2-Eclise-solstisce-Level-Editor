// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::InteractiveSoundManager | VTable: 0x24e04d8 (3 virtual slots) | type_info 0x24e04f0
// C++ name: Sexy::InteractiveSoundManager
// Inheritance (RTTI primary bases): Sexy::InteractiveSoundManager
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_InteractiveSoundManager {
public:
    // Member Fields (11 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int32_t i32_28; // +0x28
    int32_t i32_2c; // +0x2c
    int32_t i32_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x1640218 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_InteractiveSoundManager;
        x0 = (int64_t)(this->ptr_50);
        if (x0 != 0) {
            this->ptr_58 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_38);
        if (x0 != 0) {
            this->ptr_40 = x0;
            operator_delete@plt(x0);
        }
        return sub_16402c8((this + 8), this->ptr_10);
        // 0x1640218..0x164026c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x164026c (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_InteractiveSoundManager;
        x0 = (int64_t)(this->ptr_50);
        if (x0 != 0) {
            this->ptr_58 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_38);
        if (x0 != 0) {
            this->ptr_40 = x0;
            operator_delete@plt(x0);
        }
        sub_16402c8((this + 8), this->ptr_10);
        return operator_delete@plt(this);
        // 0x164026c..0x16402c8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x163fbe4 (456 bytes, 114 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0;
        auto vcall_0_1 = ((RtObject*)(this->ptr_20))->vfunc_20(*(int64_t*)((char*)(arg1) + 0x30));
        this->i32_28 = ((int32_t)(vcall_0_1));
        auto vcall_0_2 = ((RtObject*)(this->ptr_20))->vfunc_20(*(int64_t*)((char*)(arg1) + 0x38));
        this->i32_2c = ((int32_t)(vcall_0_2));
        auto vcall_0_3 = ((RtObject*)(this->ptr_20))->vfunc_20(*(int64_t*)((char*)(arg1) + 0x40));
        this->i32_30 = ((int32_t)(vcall_0_3));
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 != *(int64_t*)((char*)(arg1) + 0x8)) {
            x22 = (int64_t)((this + 56));
            x24 = 1;
            x25 = 0x25a4618;
            do {
                auto call_3_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x7c8), x21);
                local_0 = (int64_t)(call_3_1);
                if (call_3_1 != 0) {
                    auto call_4_1 = sub_16448f8();
                    if (((call_4_1) & 1) != 0) {
                        x8 = (int64_t)(this->ptr_40);
                        if (x8 == this->ptr_48) goto loc_163fc84;
                        *(int64_t*)(x8) = local_0;
                        this->ptr_40 = (this->ptr_40 + 8);
                        goto loc_163fcdc;
                    }
                }
                x24 = 0;
                loc_163fcdc:
                x21 = (int64_t)((x21 + 24));
            } while (x21 != *(int64_t*)((char*)(arg1) + 0x8));
            goto loc_163fcf4;
        }
        x24 = 1;
        loc_163fcf4:
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        if (x21 != *(int64_t*)((char*)(arg1) + 0x20)) {
            x22 = (int64_t)((this + 80));
            x25 = 0x25a4618;
            do {
                auto call_14_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x7c8), x21);
                local_0 = (int64_t)(call_14_1);
                if (call_14_1 != 0) {
                    auto call_15_1 = sub_164dd1c();
                    if (((call_15_1) & 1) != 0) {
                        x8 = (int64_t)(this->ptr_58);
                        if (x8 == this->ptr_60) goto loc_163fd10;
                        *(int64_t*)(x8) = local_0;
                        this->ptr_58 = (this->ptr_58 + 8);
                        goto loc_163fd68;
                    }
                }
                x24 = 0;
                loc_163fd68:
                x21 = (int64_t)((x21 + 24));
            } while (x21 != *(int64_t*)((char*)(arg1) + 0x20));
        }
        return (((int32_t)x24) & 1);
        loc_163fc84: // loop header
        sub_1640314(x22, sp);
        goto loc_163fcdc;
        loc_163fd10: // loop header
        sub_1640314(x22, sp);
        goto loc_163fd68;
        // 0x163fbe4..0x163fdac: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16402c8 (76 bytes, 19 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16402c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_16402c8(arg0, *(int64_t*)(arg1));
            sub_16402c8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x16402c8..0x1640314: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1640eb8 (208 bytes, 52 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1640eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1640d3c();
        auto call_0_2 = sub_152282c();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1640d3c();
        *(int64_t*)((char*)(call_0_3) + 0x50) = g_data_0x1640f90;
        auto call_0_4 = sub_1640d3c();
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d8934(call_0_5, "I");
        auto call_0_7 = sub_14d8788();
        sub_14d89c4(call_0_7, ((int32_t)(((int32_t)(call_0_6)))));
        auto call_0_9 = sub_14d8788();
        sub_14d896c(call_0_9, ((int32_t)(((int32_t)(call_0_6)))));
        x19 = (int64_t)(((int32_t)(call_0_6)));
        x20 = (int64_t)(call_0_4);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_1_6;
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, ((int32_t)x19));
        return call_2_2;
        // 0x1640eb8..0x1640f88: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1641360 (284 bytes, 71 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1641360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4538));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(128);
            sub_163a40c();
            *(int64_t*)(call_1_1) = &vtable_Sexy_ResourceInfoClass;
            *(int32_t*)((char*)(call_1_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x50) = 0;
            *(int64_t*)((call_1_1 + 0x70)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x60) = g_data_0x1c48058;
            *(int64_t*)((char*)(call_1_1) + 0x68) = (call_1_1 + 0x70);
            *(int64_t*)(&g_data_0x25a4538) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a4520));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(&vtable_Sexy_ResourceInfoClass);
            x24 = (int64_t)(g_data_0x1c48058);
            if (x2 == 0) {
                auto call_2_1 = operator_new@plt(128);
                sub_163a40c();
                *(int32_t*)((char*)(call_2_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x50) = 0;
                *(int64_t*)(call_2_1) = (x23 + 16);
                *(int64_t*)((call_2_1 + 0x70)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x78) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x60) = x24;
                *(int64_t*)((char*)(call_2_1) + 0x68) = (call_2_1 + 0x70);
                *(int64_t*)((char*)(x22) + 0x520) = call_2_1;
                auto call_2_3 = sub_1639f80();
                Sexy_RtClass_vfunc_8_0x163ac20(call_2_1, "ResourceInfo", call_2_3, g_data_0x1640aec);
                x2 = (int64_t)(*(int64_t*)((char*)(x22) + 0x520));
            }
            Sexy_RtClass_vfunc_8_0x163ac20(x19, "ResourceInfoTypes::SoundBankRes", x2, g_data_0x1641480);
            sub_16414d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4538));
        }
        return x0;
        // 0x1641360..0x164147c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x16414d0 (192 bytes, 48 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16414d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1641360();
        auto call_0_2 = sub_1676ac0();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1641360();
        auto call_0_4 = sub_14d8788();
        auto call_0_5 = sub_14d8934(call_0_4, "S");
        auto call_0_6 = sub_14d8788();
        sub_14d89c4(call_0_6, ((int32_t)(((int32_t)(call_0_5)))));
        auto call_0_8 = sub_14d8788();
        sub_14d896c(call_0_8, ((int32_t)(((int32_t)(call_0_5)))));
        x19 = (int64_t)(((int32_t)(call_0_5)));
        x20 = (int64_t)(call_0_3);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_1_6;
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, ((int32_t)x19));
        return call_2_2;
        // 0x16414d0..0x1641590: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x16448f8 (1412 bytes, 353 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16448f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        x23 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) != 0) {
            x20 = 0;
            loc_164493c: // loop header
            return ((int32_t)x20);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1a0)) + 0x858));
        if (x20 != 0) {
            auto call_5_1 = sub_1652038(x20);
            if (((call_5_1) & 1) != 0) {
                auto call_6_1 = sub_14d8788();
                auto call_6_2 = sub_14d896c(call_6_1, *(int32_t*)((char*)(arg0) + 0x20));
                local_68 = 0;
                local_58 = 0;
                auto call_6_3 = wcslen@plt();
                sub_5b5b84(&local_58, call_6_2, call_6_3);
                sub_14cf760(&local_58, 0, /* sret_x8= */ &local_70);
                std::string sso_40 = "ResourceGroup::Load";
                sub_1656510(x20, &local_70, &sso_40);
                if (((local_40) & 1) != 0) goto loc_1644d64;
                if (((local_70) & 1) != 0) goto loc_1644d74;
                loc_1644a1c: // loop header
                if (((local_58) & 1) != 0) {
                    loc_1644a24: // loop header
                    operator_delete@plt(local_68);
                }
            }
        }
        loc_1644a2c: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) == 0) {
            *(uint16_t*)((char*)(x8) + 0x180) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x8) + 0x190)) = 0;
            *(int64_t*)((char*)(x8) + 0x188) = 0;
        }
        local_78 = 0;
        local_80 = 0;
        local_70 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x40) - *(int64_t*)((char*)(arg0) + 0x38)));
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x40) - x8)) >> 3))) <= 0) goto loc_1644b44;
            x20 = 0;
            x21 = 0;
            x22 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
            x25 = (int64_t)(((char*)(&local_70) + 8));
            loc_1644a8c:
            local_58 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) != 0) {
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x14));
                if (((int32_t)(x9)) != 0) {
                    if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1e0)))) goto loc_1644b0c;
                }
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x18));
                if (((int32_t)(x9)) != 0) {
                    if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1e4)))) goto loc_1644b0c;
                }
                x9 = (int64_t)(local_78);
                if (x9 != local_80) {
                    *(int64_t*)(x9) = x8;
                    local_78 = (int64_t)((local_78 + 8));
                } else {
                    sub_1640314(&local_70, &local_58);
                }
                auto v25_1 = (((int32_t)x20) + ((int32_t)(((uint64_t)((*(int64_t*)((char*)(local_58) + 0x58) - *(int64_t*)((char*)(local_58) + 0x50))) >> 3))));
                x20 = (int64_t)(v25_1);
            }
            loc_1644b0c:
            x21 = (int64_t)((x21 + 1));
            if (x21 < x22) goto loc_1644a88;
            goto loc_1644b50;
        }
        sub_16502bc(&local_70, &local_58);
        x20 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x58) - *(int64_t*)((char*)(arg0) + 0x50))) >> 3));
        x25 = (int64_t)(((char*)(&local_70) + 8));
        loc_1644b50:
        x11 = (int64_t)((*(int64_t*)(x25) - local_70));
        x12 = (int64_t)(((uint64_t)((*(int64_t*)(x25) - local_70)) >> 3));
        if (((int32_t)(((uint64_t)(x11) >> 3))) != 0) {
            local_8 = (int64_t)((((uint64_t)(x11) >> 3) & 0xffffffff));
            local_10 = (int64_t)(x12);
            local_18 = (int64_t)(x11);
            x13 = 0;
            int64_t prev_x20_31 = x20;
            x20 = (int64_t)("!ref:");
            x24 = 2;
            x28 = 0;
            s8 = (float)(((float)((uint32_t)(((int32_t)prev_x20_31)))));
            s9 = (float)(100.0f);
            loc_1644b94: // loop header
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x180));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) == 0) {
                if (((uint64_t)(x9) >> 1) == 0) goto loc_1644bb4;
                goto loc_1644d1c;
            }
            if (*(int64_t*)((char*)(x8) + 0x188) == 0) {
                loc_1644bb4:
                auto v36_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(local_70) + (x13 << 3))) + 0x58) - *(int64_t*)((char*)(*(int64_t*)((char*)(local_70) + (x13 << 3))) + 0x50));
                local_38 = (int64_t)(((uint64_t)(v36_1) >> 3));
                x11 = (int64_t)(((uint64_t)(v36_1) >> 3));
                x23 = (int64_t)((((uint64_t)(v36_1) >> 3) & 0xffffffff));
                x26 = 0;
                x27 = (int64_t)(*(int64_t*)((char*)(local_70) + (x13 << 3)));
                s10 = (float)(((float)((uint32_t)(((int32_t)(((uint64_t)(v36_1) >> 3)))))));
                if ((((int32_t)x9) & 1) != 0) {
                } else {
                    loc_1644bf0:
                    if (((uint64_t)((((int32_t)x9) & 254)) >> 1) == 0) goto loc_1644c08;
                    goto loc_1644d04;
                }
                loc_1644c00:
                if (*(int64_t*)((char*)(x8) + 0x188) == 0) {
                    loc_1644c08:
                    if (((int32_t)x11) != 0) {
                        x25 = 0;
                        if ((((int32_t)x9) & 1) != 0) {
                        } else {
                            loc_1644c24:
                            if (((uint64_t)((((int32_t)x9) & 254)) >> 1) == 0) goto loc_1644c3c;
                            goto loc_1644cf8;
                        }
                        loc_1644c34:
                        if (*(int64_t*)((char*)(x8) + 0x188) == 0) {
                            loc_1644c3c:
                            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x27) + 0x50)) + (x25 << 3)));
                            if (x21 != 0) {
                                auto call_50_1 = sub_1640d3c();
                                auto vcall_50_2 = x21->vfunc_4(call_50_1);
                                x22 = (int64_t)(((int32_t)(vcall_50_2)));
                            } else {
                                x22 = 0;
                            }
                            auto call_52_1 = strncmp@plt(*(int64_t*)((char*)(x21) + 0x40), x20, 5);
                            auto v52_2 = (((int32_t)((((((int32_t)x22) & 1) != 0) ? 0 : ((int32_t)x24)))) | ((int32_t)((((int32_t)(call_52_1)) == 0))));
                            if (((int32_t)x26) == ((int32_t)(v52_2))) {
                                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x80))) == 0) {
                                    x21->vfunc_9();
                                }
                                *(float*)((char*)(x27) + 0x68) = ((((float)((uint32_t)(((int32_t)((x25 + 1)))))) * s9) / s10);
                                x25 = (int64_t)((x25 + 1));
                                x28 = (int64_t)((((int32_t)x28) + 1));
                                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
                                    *(float*)((char*)(arg0) + 0x68) = ((((float)((uint32_t)(((int32_t)x28)))) * s9) / s8);
                                }
                                if ((uint64_t)(x25) < (uint64_t)(x23)) goto loc_1644c18;
                                goto loc_1644cf8;
                            }
                            x25 = (int64_t)((x25 + 1));
                            if ((uint64_t)(x25) < (uint64_t)(x23)) goto loc_1644c18;
                        }
                        loc_1644cf8:
                        x11 = (int64_t)(local_38);
                    }
                    if ((uint64_t)(((int32_t)x26)) <= (uint64_t)(2)) goto loc_1644be0;
                }
                loc_1644d04:
                x11 = (int64_t)(local_18);
                x12 = (int64_t)(local_10);
                x13 = (int64_t)((x13 + 1));
                x25 = (int64_t)(local_20);
                if ((uint64_t)(x13) < (uint64_t)(local_8)) goto loc_1644b94;
            }
        }
        loc_1644d1c:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x180));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 0) goto loc_1644d48;
            loc_1644d30: // loop header
            x0 = (int64_t)(local_70);
            x20 = 0;
            if (x0 != 0) goto loc_1644dec;
            goto loc_164493c;
        }
        if (*(int64_t*)((char*)(x8) + 0x188) != 0) goto loc_1644d30;
        loc_1644d48:
        if (((int32_t)x12) != 0) {
            x8 = (int64_t)((((uint64_t)(x11) >> 3) & 0xffffffff));
            x9 = (int64_t)(local_70);
            if ((uint64_t)(x8) <= (uint64_t)(1)) {
                x10 = 0;
            } else {
                x10 = (int64_t)((x8 - (((uint64_t)(x11) >> 3) & 0x1)));
                int64_t prev_x11_74 = x11;
                x11 = (int64_t)((((uint64_t)(x11) >> 3) & 0x1));
                x12 = (int64_t)((x9 + 8));
                x13 = 1;
                x14 = (int64_t)((x8 - (((uint64_t)(prev_x11_74) >> 3) & 0x1)));
                do {
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(x12) - 0x8)) + 0x11) = ((int32_t)x13);
                    *(uint8_t*)((char*)(*(int64_t*)(x12)) + 0x11) = ((int32_t)x13);
                    x12 = (int64_t)((x12 + 16));
                    x14 = (int64_t)((x14 - 2));
                } while (x14 != 0);
                if (x11 == 0) goto loc_1644dd4;
            }
            x8 = (int64_t)((x8 - x10));
            x9 = (int64_t)((x9 + (x10 << 3)));
            x10 = 1;
            do {
                *(uint8_t*)((char*)(*(int64_t*)(x9)) + 0x11) = ((int32_t)x10);
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)((x9 + 0x8));
            } while (x8 != 0);
        }
        loc_1644dd4:
        x20 = 1;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x11) = ((int32_t)x20);
        }
        x0 = (int64_t)(local_70);
        if (x0 == 0) goto loc_164493c;
        loc_1644dec:
        *(int64_t*)(x25) = x0;
        operator_delete@plt(x0);
        goto loc_164493c;
        loc_1644a88: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        goto loc_1644a8c;
        loc_1644b44:
        x20 = 0;
        x25 = (int64_t)(((char*)(&local_70) + 8));
        goto loc_1644b50;
        loc_1644be0: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x180));
        x26 = (int64_t)((((int32_t)x26) + 1));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) != 0) goto loc_1644c00;
        goto loc_1644bf0;
        loc_1644c18: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x180));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x180))) & 1) != 0) goto loc_1644c34;
        goto loc_1644c24;
        loc_1644d64:
        operator_delete@plt(local_50);
        if (((local_70) & 1) == 0) goto loc_1644a1c;
        loc_1644d74:
        operator_delete@plt(local_80);
        if (((local_58) & 1) != 0) goto loc_1644a24;
        goto loc_1644a2c;
        // 0x16448f8..0x1644e7c: 353 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 99 basic blocks (6 unwind)
    }

    // helper @ 0x1645678 (196 bytes, 49 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1645678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        sub_14d5a1c("%s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x180));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) {
                loc_1645728:
                return 0;
            }
            goto loc_16456c8;
        }
        if (*(int64_t*)((char*)(arg0) + 0x188) == 0) {
            loc_16456c8:
            x20 = (int64_t)((arg0 + 384));
            if (x20 != arg1) {
                auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)), v5_1);
                x8 = (int64_t)(*(uint8_t*)(x20));
            }
            if ((((int32_t)x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_1645728;
                goto loc_1645714;
            }
            if (*(int64_t*)((char*)(arg0) + 0x188) == 0) {
                loc_1645714:
                sub_5afa28(x20, "Unknown error", 13);
            }
        }
        goto loc_1645728;
        // 0x1645678..0x164573c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x164b514 (656 bytes, 164 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164b514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        pthread_mutex_lock@plt((*(int64_t*)((char*)(arg0) + 0x8) + 424));
        local_20 = 0;
        local_30 = 0;
        auto call_0_2 = strlen@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 424));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        x23 = (int64_t)(call_0_2);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_20 | 1));
                if (x23 != 0) goto loc_164b5b4;
                goto loc_164b5c4;
            }
            auto call_4_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_4_1);
            loc_164b5b4:
            memcpy@plt(x24, x22, x23);
            loc_164b5c4:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            auto call_6_1 = sub_1750fe0();
            x22 = (int64_t)(call_6_1);
            if (x22 != 0) {
                x8 = (int64_t)(*(int64_t*)(x22));
                if ((((int32_t)x21) & 1) == 0) goto loc_164b698;
                auto vcall_8_1 = x22->vfunc_7(*(int64_t*)((char*)(arg0) + 0x40));
                if (((vcall_8_1) & 1) != 0) goto loc_164b6ac;
                loc_164b5f0: // loop header
                sub_14d5764("Failed to load sound bank: %s\n", *(int64_t*)((char*)(arg0) + 0x40), /* sret_x8= */ &local_8);
                sub_1645678(*(int64_t*)((char*)(arg0) + 0x8), &local_8);
                goto loc_164b63c;
            }
            sub_14d5764("Failed to load sound bank: %s\n", *(int64_t*)((char*)(arg0) + 0x40), /* sret_x8= */ &local_8);
            sub_1645678(*(int64_t*)((char*)(arg0) + 0x8), &local_8);
            loc_164b63c:
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            x20 = 0;
            if (((local_20) & 1) != 0) {
                loc_164b658: // loop header
                operator_delete@plt(local_30);
            }
            loc_164b660: // loop header
            pthread_mutex_unlock@plt(x19);
            return ((int32_t)x20);
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_164b698:
        auto vcall_17_1 = x22->vfunc_8(*(int64_t*)((char*)(arg0) + 0x40));
        if (((vcall_17_1) & 1) == 0) goto loc_164b5f0;
        loc_164b6ac:
        auto call_18_1 = sub_14d90fc(sp, (arg0 + 24));
        sub_164b7a4(call_18_1, 0, x22, sp, 1, /* sret_x8= */ &local_8);
        sub_14d91c8((arg0 + 32), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        arg0->vfunc_7();
        x20 = 1;
        if (((local_20) & 1) != 0) goto loc_164b658;
        goto loc_164b660;
        // 0x164b514..0x164b7a4: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 38 basic blocks (7 unwind)
    }

    // helper @ 0x164b7a4 (984 bytes, 246 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164b7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(arg4)));
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            sub_164ef04(arg1, &local_10, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        if (arg2 != 0) {
            sub_14d90fc(&local_8, (arg2 + 8));
            auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x23 = (int64_t)((arg2 + 8));
            if ((((int32_t)(((int32_t)(call_3_2)))) & 1) == 0) goto loc_164b864;
        }
        loc_164b830: // loop header
        auto call_4_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_4_1);
        loc_164b838: // loop header
        return x0;
        loc_164b864:
        if (((int32_t)x24) != 3) {
            if (((int32_t)x24) == 2) goto loc_164b9a0;
            if (((int32_t)x24) != 1) goto loc_164b830;
            auto call_10_1 = sub_14d9184(arg3);
            auto call_10_2 = sub_14d91a0(arg3);
            sub_14d9108(sret_x8, 8198, ((int32_t)(((int32_t)(call_10_1)))), ((int32_t)(call_10_2)));
            auto call_10_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_4, sret_x8, /* sret_x8= */ &local_10);
            auto call_10_6 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x24 = (int64_t)(call_10_4);
            if (((call_10_6) & 1) == 0) {
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 != 0) {
                    sub_14edf18(x0, &local_10, arg2);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_13_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_2, sret_x8, /* sret_x8= */ &local_10);
            auto call_13_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x24 = (int64_t)(call_13_2);
            if (((call_13_4) & 1) == 0) {
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 != 0) {
                    sub_14edfb8(x0, &local_10, 0);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
            auto call_16_3 = RtWeakPtr_CopyAssign_0x14d920c((arg2 + 16), arg3);
            x0 = (int64_t)(call_16_3);
            if (arg1 == 0) goto loc_164b838;
            auto call_17_1 = sub_164ef04(arg1, sret_x8, 0);
            x0 = (int64_t)(call_17_1);
            goto loc_164b838;
        }
        auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_18_1, 8200);
        x0 = (int64_t)(call_18_2);
        if (x0 != 0) {
            sub_14edb24(x0, arg2, 0, 1, 0, /* sret_x8= */ sret_x8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        sub_14d91c8((arg2 + 16), &local_10);
        auto call_23_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_23_4);
        if (arg1 == 0) goto loc_164b838;
        auto call_24_1 = sub_164ef04(arg1, sret_x8, 1);
        x0 = (int64_t)(call_24_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) == 0) goto loc_164b838;
        auto call_25_1 = RtWeakPtr_IsNull_0x14d926c(arg1);
        x0 = (int64_t)(call_25_1);
        if (((x0) & 1) != 0) goto loc_164b838;
        auto call_26_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_26_2 = sub_164faec(call_26_1, arg1);
        x0 = (int64_t)(call_26_2);
        if (((x0) & 1) == 0) goto loc_164b838;
        auto call_27_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_1, arg1, /* sret_x8= */ &local_10);
        auto call_27_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_27_1);
        if (((call_27_3) & 1) == 0) {
            auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_28_1)));
            x0 = (int64_t)(call_28_2);
            if (x0 != 0) {
                sub_14ee124(x0, &local_10, 0);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_30_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_30_2, arg1, /* sret_x8= */ &local_10);
        auto call_30_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_30_2);
        if (((call_30_4) & 1) == 0) {
            auto call_31_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_31_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_31_1)));
            x0 = (int64_t)(call_31_2);
            if (x0 != 0) {
                sub_14ec7dc(x0, &local_10);
            }
        }
        auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_33_1);
        goto loc_164b838;
        loc_164b9a0:
        auto call_20_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_20_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_20_1, 8199);
        x0 = (int64_t)(call_20_2);
        if (x0 != 0) {
            sub_14edb24(x0, arg2, 0, 1, 0, /* sret_x8= */ sret_x8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
        auto call_35_2 = RtWeakPtr_CopyAssign_0x14d920c((arg2 + 16), arg3);
        x0 = (int64_t)(call_35_2);
        if (arg1 == 0) goto loc_164b838;
        auto call_36_1 = sub_164ef04(arg1, sret_x8, 0);
        x0 = (int64_t)(call_36_1);
        goto loc_164b838;
        // 0x164b7a4..0x164bb7c: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (12 unwind)
    }

    // helper @ 0x164dd1c (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164dd1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) == 0) goto loc_164dd80;
        }
        x0 = 0;
        loc_164dd58: // loop header
        return x0;
        loc_164dd80:
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1a0)) + 0x858));
        if (x20 != 0) {
            auto call_6_1 = sub_1652038(x20);
            if (((call_6_1) & 1) != 0) {
                auto call_7_1 = sub_14d8788();
                auto call_7_2 = sub_14d896c(call_7_1, *(int32_t*)((char*)(arg0) + 0x20));
                local_18 = 0;
                local_8 = 0;
                auto call_7_3 = wcslen@plt();
                sub_5b5b84(&local_8, call_7_2, call_7_3);
                sub_14cf760(&local_8, 0, /* sret_x8= */ &local_20);
                sub_1656120(x20, &local_20);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                *(uint8_t*)((char*)(arg0) + 0x90) = 1;
            }
        }
        nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(arg0) + 0x58)), (uint64_t)(*(int64_t*)((char*)(arg0) + 0x50))); // 0x164de10
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if ((nzcv & 4u) == 0u) {
            x9 = 0;
            x21 = 1;
            do {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + (x9 << 3))) + 0x80)))), (uint32_t)0U); // 0x164de74
                nzcv = (((nzcv & 4u) != 0u)) ? arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(x8) + (x9 << 3))), (uint64_t)(0U)) : 0x4u; // 0x164de78
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                if ((nzcv & 4u) == 0u) goto loc_164de24;
                loc_164de80:
                nzcv = arm64_sub_nzcv64((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x58) - *(int64_t*)((char*)(arg0) + 0x50))) >> 3)), (uint64_t)(((int32_t)x21))); // 0x164de94
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                x9 = (int64_t)(((int32_t)x21));
                x21 = (int64_t)((((int32_t)x21) + 1));
            } while ((nzcv & 6u) == 2u);
        }
        x0 = 1;
        goto loc_164dd58;
        loc_164de24: // loop header
        auto call_14_1 = sub_1641360();
        auto vcall_14_2 = x20->vfunc_4(call_14_1);
        if (((vcall_14_2) & 1) != 0) {
            auto call_15_1 = sub_1641360();
            auto vcall_15_2 = x20->vfunc_4(call_15_1);
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(vcall_15_2)) & 1))); // 0x164de58
            sub_164b514((((nzcv & 4u) == 0u) ? x20 : 0), 0);
        }
        goto loc_164de80;
        // 0x164dd1c..0x164def4: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x1656120 (148 bytes, 37 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1656120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_1753cc0((arg0 + 96), (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)((((int32_t)(*(int32_t*)(x0))) | 0x10000000));
            if ((((int32_t)(x8)) & (1ULL << 28)) == 0) goto loc_1656188;
            goto loc_16561a4;
        }
        auto call_3_1 = sub_1753cc0((arg0 + 80), (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)));
        x0 = (int64_t)(call_3_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(int32_t*)(x0));
            if ((((int32_t)(x8)) & (1ULL << 28)) == 0) {
                loc_1656188:
                return sub_16561d8((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x8)) * (uint64_t)(uint32_t)(200))), *(int64_t*)((char*)(arg0) + 0x18));
            }
        }
        loc_16561a4:
        return 0;
        // 0x1656120..0x16561b4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x16561d8 (428 bytes, 107 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16561d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_50 = 0, local_54 = 0, local_8 = 0;
        arg1->vfunc_9(*(int32_t*)((char*)(arg0) + 0x40));
        auto vcall_0_2 = arg1->vfunc_10(&local_8, 0x800);
        if (((vcall_0_2) & 1) != 0) {
            do {
                auto vcall_1_1 = arg1->vfunc_11();
            } while (((int32_t)(vcall_1_1)) == 1);
            auto vcall_2_1 = arg1->vfunc_11();
            if (((int32_t)(vcall_2_1)) != 2) goto loc_1656298;
        }
        x0 = 0;
        loc_165626c: // loop header
        return x0;
        loc_1656298:
        auto v6_1 = (((int32_t)((((uint64_t)(((int32_t)(local_54))) > (uint64_t)(92)) ? ((int32_t)(local_54)) : 92))) + ((int32_t)(local_50)));
        x24 = (int64_t)(v6_1);
        if ((uint64_t)(((int32_t)(x24))) >= (uint64_t)(2049)) {
            x24 = (int64_t)((((int32_t)((((int32_t)x24) + 2048))) - ((int32_t)((((int32_t)x24) & 0x7ff)))));
        }
        auto call_8_1 = operator_new_array@plt(((int32_t)x24));
        *(int64_t*)((char*)(arg0) + 0xc0) = call_8_1;
        x1 = (int64_t)(&local_8);
        x21 = (int64_t)(call_8_1);
        x22 = (int64_t)(((int32_t)x24));
        if ((uint64_t)(x22) >= (uint64_t)(2049)) {
            memcpy@plt(x21, x1, 0x800);
            auto vcall_9_2 = arg1->vfunc_10((x21 + 2048), (((int32_t)x22) - 2048));
            if (((vcall_9_2) & 1) != 0) {
                do {
                    auto vcall_10_1 = arg1->vfunc_11();
                } while (((int32_t)(vcall_10_1)) == 1);
                auto vcall_11_1 = arg1->vfunc_11();
                if (((int32_t)(vcall_11_1)) != 2) goto loc_1656378;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x0 != 0) {
                operator_delete_array@plt(x0);
            }
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
            x0 = 0;
            goto loc_165626c;
        }
        memcpy@plt(x21, x1, x22);
        loc_165635c: // loop header
        *(int64_t*)((char*)(arg0) + 0x88) = x21;
        sub_1753ca0((arg0 + 32), (x21 + *(int32_t*)((char*)(x21) + 0x4c)), *(int32_t*)((char*)(x21) + 0x48));
        x0 = 1;
        goto loc_165626c;
        loc_1656378:
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        goto loc_165635c;
        // 0x16561d8..0x1656384: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1656510 (120 bytes, 30 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1656510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1753cc0((arg0 + 96), (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
        } else {
            auto call_2_1 = sub_1753cc0((arg0 + 80), (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)));
            x0 = (int64_t)(call_2_1);
            if (x0 != 0) {
            } else {
            }
        }
        return sub_1656588(arg0);
        // 0x1656510..0x1656588: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1656588 (988 bytes, 247 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0x1750fe0 (128 bytes, 32 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1750fe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_163a83c("WwiseSoundBank");
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_1676ac0();
            auto vcall_1_2 = x19->vfunc_7(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                auto vcall_2_1 = x0->vfunc_3();
                x0 = (int64_t)(vcall_2_1);
                x19 = (int64_t)(vcall_2_1);
                if (x0 == 0) {
                    loc_1751054:
                    return x0;
                }
                auto call_3_1 = sub_1676ac0();
                auto vcall_3_2 = x19->vfunc_4(call_3_1);
                x0 = (int64_t)(((((vcall_3_2) & 1) != 0) ? x19 : 0));
                goto loc_1751054;
            }
            x0 = 0;
        }
        goto loc_1751054;
        // 0x1750fe0..0x1751060: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1753cc0 (144 bytes, 36 instructions, role=helper_d3, classCallers=14)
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

    // --- Complete Virtual Slot Table (3 slots of 0x24e04d8) ---
    //   [0] 0x1640218  own implementation (rendered above); introduced by Sexy::InteractiveSoundManager; deleting destructor (calls operator delete)
    //   [1] 0x164026c  own implementation (rendered above); introduced by Sexy::InteractiveSoundManager; deleting destructor (calls operator delete)
    //   [2] 0x163fbe4  own implementation (rendered above); introduced by Sexy::InteractiveSoundManager
};
