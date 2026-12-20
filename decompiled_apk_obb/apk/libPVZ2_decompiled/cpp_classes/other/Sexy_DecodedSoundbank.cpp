// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::DecodedSoundbank | VTable: 0x24e2d90 (12 virtual slots) | type_info 0x24e2ea0
// C++ name: Sexy::DecodedSoundbank
// Inheritance (RTTI primary bases): Sexy::DecodedSoundbank -> Sexy::WwiseSoundBank -> Sexy::SoundBank -> Sexy::BaseResource -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_DecodedSoundbank : public Sexy_WwiseSoundBank {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int32_t i32_20; // +0x20
    int32_t i32_24; // +0x24
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int32_t i32_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50

    // vtable[0] @ 0x16776b0 (168 bytes, 42 instructions)
    // strings: ["WwiseSoundBank","DecodedSoundbank"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4f60));
        if (x0 == 0) {
            auto call_1_1 = sub_1631720();
            *(int64_t*)(&g_data_0x25a4f60) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a4f58));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_1631720();
                *(int64_t*)((char*)(x23) + 0xf58) = call_2_1;
                auto call_2_2 = sub_1676ac0();
                call_2_1->vfunc_8("WwiseSoundBank", call_2_2, g_data_0x1676c10);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf58));
            }
            ((auto(*)(...))(x22))(x19, "DecodedSoundbank", x2, g_data_0x1677758);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4f60));
        }
        return x0;
        // 0x16776b0..0x1677758: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1677814 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1677814..0x167781c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1677940 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        this->vtable = &vtable_Sexy_DecodedSoundbank;
        x0 = (int64_t)(this->i32_24);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(this->i32_40);
            if (((int32_t)(x8)) != 2) {
                if (((int32_t)x8) != 1) goto loc_16779b4;
                x1 = (int64_t)(this->ptr_18);
                if (x1 == 0) goto loc_16779b4;
                sub_181df6c(x0, x1, 0);
                goto loc_16779b4;
            }
            x8 = (int64_t)((this + 0x28));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                x1 = (int64_t)((x8 + 1));
            } else {
                x1 = (int64_t)(this->ptr_38);
            }
            sub_181e1d4(1, x1, 0);
        }
        loc_16779b4:
        this->ptr_18 = 0;
        this->i32_24 = 0;
        x0 = (int64_t)(this->ptr_48);
        if (x0 != 0) {
            this->ptr_50 = x0;
            operator_delete@plt(x0);
        }
        return Sexy_WwiseSoundBank_vfunc_2_0x1676d68(this);
        // 0x1677940..0x16779f8: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1677a10 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_DecodedSoundbank_vfunc_2_0x1677940(this);
        return operator_delete@plt(this);
        // 0x1677a10..0x1677a34: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1677a34 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_c = 0;
        if (((int32_t)(this->i32_40)) == 0) {
            if (((int32_t)(this->i32_24)) == 0) {
                local_10 = 0;
                sub_1676f80(this, arg1, &local_10, &local_c);
                sub_1677ad4(this, arg1, local_10, local_c);
            }
        }
        auto vcall_3_1 = this->vfunc_9() /* Sexy::WwiseSoundBank::vfunc_9 */;
        x0 = (int64_t)(vcall_3_1);
        return (((int32_t)x0) & 1);
        // 0x1677a34..0x1677ad4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1677d74 (356 bytes, 89 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        if (((int32_t)(this->i32_40)) != 0) {
            x8 = (int64_t)(this->vtable);
        } else {
            auto call_2_1 = sub_181e1d4(2, arg1, 0);
            x0 = 0;
            x21 = 2;
            if (((int32_t)(call_2_1)) == 1) {
                this->i32_40 = ((int32_t)x21);
                local_0 = 0;
                local_10 = 0;
                auto call_3_1 = strlen@plt(arg1);
                x21 = (int64_t)(call_3_1);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1677ecc;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_1677e30;
                    goto loc_1677e40;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_7_1);
                loc_1677e30:
                memcpy@plt(x22, arg1, x21);
                loc_1677e40:
                *(uint8_t*)((char*)(x22) + x21) = 0;
                x21 = (int64_t)((this + 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    *(uint16_t*)(x21) = 0;
                } else {
                    *(uint8_t*)(this->ptr_38) = 0;
                    this->ptr_30 = 0;
                }
                sub_5c4644(x21, 0);
                *(int64_t*)((char*)(x21) + 0x10) = local_10;
                *(__int128*)(x21) = *(__int128*)(&local_0);
                auto call_12_2 = sub_18189f8(arg1);
                x0 = (int64_t)(call_12_2);
            }
            this->i32_24 = ((int32_t)x0);
            x8 = (int64_t)(this->vtable);
        }
        auto vcall_14_1 = this->vfunc_9();
        x0 = (int64_t)(vcall_14_1);
        return (((int32_t)x0) & 1);
        loc_1677ecc:
        throw_length_error_0x5ac64c(sp);
        // 0x1677d74..0x1677ed8: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x1651c18 (228 bytes, 57 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1651c18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 28)) != 0) {
            auto v1_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x1) & 0xfffffff))));
            auto v1_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + v1_1);
            x20 = (int64_t)(v1_2);
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x480))) != 0) {
                x21 = 0;
                x22 = 200;
                do {
                    auto v3_1 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)((x20 + (x21 << 4))) + 0x80) * x22))) + 0x38);
                    x0 = (int64_t)(*(int64_t*)((char*)(v3_1) + 0x48));
                    x23 = (int64_t)(v3_1);
                    if (x0 != 0) {
                        auto call_4_1 = free@plt(x0);
                        *(int64_t*)((char*)(x23) + 0x48) = 0;
                        x0 = (int64_t)(call_4_1);
                        x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x1c));
                        if (((int32_t)(x8)) != 0) {
                            x10 = (int64_t)(*(int64_t*)((char*)(x23) + 0x40));
                            if (((int32_t)x8) == 1) {
                                x9 = 0;
                            } else {
                                x9 = (int64_t)((x8 & 0xfffffffe));
                                x11 = (int64_t)((x10 + 16));
                                x12 = (int64_t)((x8 & 0xfffffffe));
                                do {
                                    *(int64_t*)((char*)(x11) - 0x10) = 0;
                                    *(int64_t*)(x11) = 0;
                                    x11 = (int64_t)((x11 + 0x20));
                                    x12 = (int64_t)((x12 - 2));
                                } while (x12 != 0);
                                if (x9 == x8) goto loc_1651cd8;
                            }
                            x10 = (int64_t)((x10 + (x9 << 4)));
                            do {
                                *(int64_t*)(x10) = 0;
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 0x10));
                            } while ((uint64_t)(x9) < (uint64_t)(x8));
                        }
                    }
                    loc_1651cd8:
                    x21 = (int64_t)((x21 + 1));
                } while ((uint64_t)(x21) < (uint64_t)(*(int32_t*)((char*)(x20) + 0x480)));
            }
        }
        return x0;
        // 0x1651c18..0x1651cfc: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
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

    // helper @ 0x1676ac0 (116 bytes, 29 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1676ac0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4f50));
        if (x0 == 0) {
            auto call_1_1 = sub_1631720();
            *(int64_t*)(&g_data_0x25a4f50) = call_1_1;
            auto call_1_2 = sub_1631774();
            call_1_1->vfunc_8("SoundBank", call_1_2, g_data_0x1676b38);
            auto call_1_4 = sub_1676ac0();
            auto call_1_5 = sub_1641360();
            *(int64_t*)((char*)(call_1_4) + 0x48) = call_1_5;
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4f50));
        }
        return x0;
        // 0x1676ac0..0x1676b34: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1676f80 (552 bytes, 138 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1676f80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x858));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x28 = 0x2599998;
        if (x8 != 0) {
            auto call_1_1 = sub_1652038(x8);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                auto call_2_1 = strlen@plt(arg1);
                x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x858));
                x24 = (int64_t)(call_2_1);
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_1677180;
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x24 << 1))));
                    x25 = (int64_t)((sp | 1));
                    if (x24 != 0) goto loc_1677040;
                    goto loc_1677050;
                }
                auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_6_1);
                loc_1677040:
                memcpy@plt(x25, arg1, x24);
                loc_1677050:
                *(uint8_t*)((char*)(x25) + x24) = 0;
                auto call_8_1 = sub_1657554(x23, sp, 1, 1);
                *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(((int32_t)(call_8_1))));
                x0 = (int64_t)(call_8_1);
                x23 = (int64_t)(((int32_t)(call_8_1)));
                if (((local_0) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_9_1);
                    x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
                }
                if (((int32_t)x23) != -1) {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    auto call_11_1 = strlen@plt(arg1);
                    x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x858));
                    x24 = (int64_t)(call_11_1);
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_1677180;
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x24 << 1))));
                        x25 = (int64_t)((sp | 1));
                        if (x24 != 0) goto loc_16770f0;
                        goto loc_1677100;
                    }
                    auto call_15_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                    x25 = (int64_t)(call_15_1);
                    loc_16770f0:
                    memcpy@plt(x25, arg1, x24);
                    loc_1677100:
                    *(uint8_t*)((char*)(x25) + x24) = 0;
                    auto call_17_1 = sub_1657954(x22, ((int32_t)x23), sp, arg2, arg3);
                    x0 = (int64_t)(call_17_1);
                    x21 = (int64_t)(((int32_t)(call_17_1)));
                    if (((local_0) & 1) != 0) {
                        auto call_18_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_18_1);
                    }
                    if (((int32_t)((((int32_t)x21) & ((int32_t)((((int32_t)(*(int32_t*)(arg3))) == 0)))))) == 1) {
                        *(int64_t*)(arg2) = 0;
                    }
                }
            }
        }
        return x0;
        loc_1677180:
        throw_length_error_0x5ac64c(sp);
        // 0x1676f80..0x16771a8: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x16771a8 (564 bytes, 141 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16771a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)((arg0 + 36));
        if (x21 != 0) {
            auto call_1_1 = sub_181d49c(arg2, ((int32_t)x3), x22);
            if (((int32_t)(call_1_1)) != 1) goto loc_167728c;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_2_1 = strlen@plt(arg1);
            x22 = (int64_t)(call_2_1);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_16773cc;
            if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_16772a4;
            local_0 = (int64_t)(((int32_t)((x22 << 1))));
            x23 = (int64_t)((sp | 1));
            if (x22 != 0) goto loc_16772c4;
            goto loc_16772d4;
        }
        auto call_6_1 = sub_181d288(arg1, -1, x22);
        if (((int32_t)(call_6_1)) == 1) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_7_1 = strlen@plt(arg1);
            x21 = (int64_t)(call_7_1);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_16773cc;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_1677320;
            local_0 = (int64_t)(((int32_t)((x21 << 1))));
            x22 = (int64_t)((sp | 1));
            if (x21 != 0) goto loc_1677340;
            goto loc_1677350;
        }
        loc_167728c:
        *(int32_t*)(x22) = 0;
        auto call_11_1 = sub_14d5a1c("Could not load SoundBank: %s.\n", arg1);
        x0 = (int64_t)(call_11_1);
        loc_167739c:
        return x0;
        loc_16772a4:
        auto call_12_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_12_1);
        loc_16772c4:
        memcpy@plt(x23, arg1, x22);
        loc_16772d4:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        x20 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x38)) = 0;
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
        }
        auto call_17_1 = sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        *(__int128*)(x20) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(arg0) + 0x18) = arg2;
        x0 = (int64_t)(call_17_1);
        x8 = 1;
        loc_1677398:
        *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)x8);
        goto loc_167739c;
        loc_1677320:
        auto call_18_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_18_1);
        loc_1677340:
        memcpy@plt(x22, arg1, x21);
        loc_1677350:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        x20 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x38)) = 0;
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
        }
        auto call_23_1 = sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        *(__int128*)(x20) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(call_23_1);
        x8 = 1;
        goto loc_1677398;
        loc_16773cc:
        throw_length_error_0x5ac64c(sp);
        // 0x16771a8..0x16773dc: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x16779f8 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16779f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x16779f8..0x1677a10: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1677ad4 (548 bytes, 137 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto sub_1677ad4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_24 = 0;
        local_0 = 0;
        local_18 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(arg2);
        if (x22 != 0) {
            auto call_1_1 = sub_181d6e4(arg2, ((int32_t)x21), -1, sp, &local_18);
            x9 = (int64_t)(((((int32_t)(call_1_1)) == 1) ? ((int32_t)(local_18)) : 0));
        } else {
            x9 = 0;
        }
        local_24 = (int64_t)(((int32_t)x9));
        x8 = (int64_t)(*(int64_t*)((this + 0x48)));
        x9 = (int64_t)(((int32_t)x9));
        x10 = (int64_t)((*(int64_t*)((char*)((this + 0x48)) + 0x8) - *(int64_t*)((this + 0x48))));
        x23 = (int64_t)((this + 0x48));
        if ((uint64_t)((*(int64_t*)((char*)(x23) + 0x8) - x8)) < (uint64_t)(x9)) {
            sub_1677edc(x23, (x9 - x10));
            local_18 = (int64_t)(*(int64_t*)(x23));
            if (arg2 != 0) goto loc_1677b90;
            goto loc_1677c08;
        }
        if ((nzcv & 6u) == 2u) {
            this->ptr_50 = (x8 + x9);
        }
        local_18 = (int64_t)(x8);
        if (arg2 != 0) {
            loc_1677b90:
            auto call_9_1 = sub_181d6e4(arg2, ((int32_t)x21), -1, &local_18, &local_24);
            if (((int32_t)(call_9_1)) == 1) {
                x0 = (int64_t)(local_18);
                if (x0 != 0) {
                    auto call_11_1 = sub_181d49c(x0, local_24, (this + 36));
                    if (((int32_t)(call_11_1)) == 1) {
                        local_0 = 0;
                        local_10 = 0;
                        auto call_12_1 = strlen@plt(arg1);
                        x21 = (int64_t)(call_12_1);
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1677cec;
                        if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_1677c44;
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x22 = (int64_t)((sp | 1));
                        if (x21 != 0) goto loc_1677c64;
                        goto loc_1677c74;
                    }
                }
            }
        }
        loc_1677c08:
        auto call_16_1 = sub_16771a8(this, arg1, arg2, ((int32_t)x21));
        x0 = (int64_t)(call_16_1);
        loc_1677c1c: // loop header
        return x0;
        loc_1677c44:
        auto call_19_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_19_1);
        loc_1677c64:
        memcpy@plt(x22, arg1, x21);
        loc_1677c74:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        x20 = (int64_t)((this + 0x28));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(uint16_t*)(x20) = 0;
        } else {
            *(uint8_t*)(this->ptr_38) = 0;
            this->ptr_30 = 0;
        }
        auto call_24_1 = sub_5c4644(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_10;
        *(__int128*)(x20) = *(__int128*)(&local_0);
        this->i32_40 = 1;
        this->ptr_18 = local_18;
        x0 = (int64_t)(call_24_1);
        if (((int32_t)(this->i32_20)) == -1) goto loc_1677c1c;
        auto call_25_1 = sub_1651c18(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x858));
        x0 = (int64_t)(call_25_1);
        goto loc_1677c1c;
        loc_1677cec:
        throw_length_error_0x5ac64c(sp);
        // 0x1677ad4..0x1677cf8: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x1677edc (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1677edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) < (uint64_t)(x20)) {
            x9 = (int64_t)(((x25 - *(int64_t*)(arg0)) + arg1));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x25 - *(int64_t*)(arg0)));
            if (x9 < 0) goto loc_1677fe8;
            x8 = (int64_t)((x8 - x21));
            if ((uint64_t)(x8) > (uint64_t)(0x3ffffffffffffffe)) goto loc_1677f60;
            x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
            if (x24 != 0) goto loc_1677f64;
            x23 = 0;
            goto loc_1677f70;
        }
        do {
            *(uint8_t*)(x25) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 1);
            x20 = (int64_t)((x20 - 1));
            x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 1));
        } while (x20 != 0);
        loc_1677fd0:
        return x0;
        loc_1677f60:
        x24 = 0x7fffffffffffffff;
        loc_1677f64:
        auto call_8_1 = operator_new@plt(x24);
        x23 = (int64_t)(call_8_1);
        loc_1677f70:
        auto call_9_1 = memset@plt((x23 + x22), 0, arg1);
        x0 = (int64_t)(call_9_1);
        x20 = (int64_t)((x23 + ((x25 + arg1) - x21)));
        x24 = (int64_t)((x23 + x24));
        if (x22 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_1677fd0;
        loc_1677fe8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1677edc..0x1677ff0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1753cb0 (16 bytes, 4 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1753cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)(arg0) != 0);
        // 0x1753cb0..0x1753cc0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x17e6d68 (32 bytes, 8 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e6d68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = *(int32_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(arg0)) << 7) - (((int32_t)(arg0)) << 4)))) + 0x28);
        return v0_1;
        // 0x17e6d68..0x17e6d88: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17e6d90 (184 bytes, 46 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e6d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x1 != 0) {
            pthread_mutex_lock@plt(((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4))) + 48), *(int64_t*)(&g_data_0x260f468), x2, ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)));
            auto v1_2 = *(int32_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)))) + 0x60);
            auto v1_3 = *(int64_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)))) + 0x58);
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(v1_3);
            int64_t prev_x1_1 = x1;
            x1 = (int64_t)(v1_2);
            x19 = (int64_t)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(prev_x0_1)) << 7) - (((int32_t)(prev_x0_1)) << 4))));
            x20 = (int64_t)(prev_x1_1);
            x21 = (int64_t)(((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(prev_x0_1)) << 7) - (((int32_t)(prev_x0_1)) << 4))) + 48));
            if ((uint64_t)(((int32_t)(x20))) > (uint64_t)(4)) {
                auto call_2_1 = sub_17e8460(x0, ((int32_t)x1), x20);
                x20 = (int64_t)(call_2_1);
                loc_17e6dec: // loop header
                if (x20 != 0) {
                    auto call_4_1 = sub_17e7ed4(x20);
                    *(int32_t*)((char*)(x19) + 0x64) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x64))) + 8))) + ((int32_t)(call_4_1)))));
                }
                pthread_mutex_unlock@plt(x21);
                return x20;
            }
            auto call_6_1 = sub_17e8144(x0, x20);
            x20 = (int64_t)(call_6_1);
            goto loc_17e6dec;
        }
        return x1;
        // 0x17e6d90..0x17e6e48: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x17e6f60 (124 bytes, 31 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e6f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            pthread_mutex_lock@plt(((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4))) + 48), *(int64_t*)(&g_data_0x260f468), ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)));
            auto call_1_2 = sub_17e7ed4(x1);
            auto v1_3 = *(int32_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)))) + 0x64);
            auto v1_4 = *(int64_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)))) + 0x58);
            *(int32_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4)))) + 0x64) = ((int32_t)((((int32_t)((((int32_t)(v1_3)) - 8))) - ((int32_t)(call_1_2)))));
            sub_17e8990(v1_4, x1, (((int32_t)((((int32_t)(v1_3)) - 8))) - ((int32_t)(call_1_2))));
            pthread_mutex_unlock@plt(((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(x0)) << 7) - (((int32_t)(x0)) << 4))) + 48));
        }
        return 1;
        // 0x17e6f60..0x17e6fdc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17e6fdc (72 bytes, 18 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e6fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0;
        auto v0_1 = *(int64_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(arg0)) << 7) - (((int32_t)(arg0)) << 4)))) + 0x20);
        x0 = (int64_t)(v0_1);
        x1 = (int64_t)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(arg0)) << 7) - (((int32_t)(arg0)) << 4))));
        if (x0 != 0) {
            x3 = (int64_t)(*(int64_t*)(x0));
            if (x3 == 0) goto loc_17e701c;
            loc_17e7004: // loop header
            *(int64_t*)((char*)(x1) + 0x20) = x3;
            *(int32_t*)((char*)(x1) + 0x64) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x1) + 0x64))) + ((int32_t)(*(int32_t*)((char*)(x1) + 0x4))))));
        }
        return x0;
        loc_17e701c:
        *(int64_t*)((char*)(x1) + 0x18) = x3;
        goto loc_17e7004;
        // 0x17e6fdc..0x17e7024: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x17e707c (56 bytes, 14 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e707c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = *(int32_t*)((char*)((*(int64_t*)(&g_data_0x260f468) + ((((int32_t)(arg0)) << 7) - (((int32_t)(arg0)) << 4)))) + 0x4);
        return v0_1;
        // 0x17e707c..0x17e70b4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (2 unwind)
    }

    // helper @ 0x17e7ed4 (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e7ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            x0 = (int64_t)((*(int64_t*)((char*)(x0) - 0x8) & 0xfffffffffffffffc));
        }
        return x0;
        // 0x17e7ed4..0x17e7ee4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17e8144 (796 bytes, 199 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e8144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = 0;
        x1 = (int64_t)(arg1);
        x6 = (int64_t)(arg0);
        if ((uint64_t)((x1 - 1)) <= (uint64_t)(0xfffffffe)) {
            x1 = (int64_t)((((uint64_t)(((x1 + 7) & 0xfffffffffffffff8)) >= (uint64_t)(24)) ? ((x1 + 7) & 0xfffffffffffffff8) : 24));
            if ((uint64_t)(x1) > (uint64_t)(31)) {
                x3 = 0x7ffffff;
                if (((uint64_t)(x1) >> 32) == 0) {
                    x3 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e8188
                    x3 = (int64_t)(((int32_t)((((int32_t)((1 << (((int32_t)((26 - ((int32_t)x3)))) & 31)))) - 1))));
                }
                x3 = (int64_t)((x3 + x1));
                if ((uint64_t)(x3) <= (uint64_t)(255)) goto loc_17e81cc;
                if (((uint64_t)(x3) >> 32) == 0) goto loc_17e83b4;
                x2 = (int64_t)((((int32_t)(((uint64_t)(x3) >> (27 & 63)))) ^ 32));
                x5 = 25;
                goto loc_17e81d4;
            }
            x3 = (int64_t)(x1);
            loc_17e81cc:
            x2 = (int64_t)(((int32_t)(((int32_t)x3)) >> 3));
            x5 = 0;
            loc_17e81d4: // loop header
            auto v9_1 = (((int32_t)((-1 << (((int32_t)x2) & 31)))) & ((int32_t)(*(int32_t*)((char*)((x6 + (((int32_t)(x5)) << 2))) + 0x24))));
            bool cond_9 = ((((int32_t)((-1 << (((int32_t)x2) & 31)))) & ((int32_t)(*(int32_t*)((char*)((x6 + (((int32_t)(x5)) << 2))) + 0x24)))) != 0);
            x0 = -1;
            x2 = (int64_t)(v9_1);
            x7 = (int64_t)(*(int32_t*)((char*)((x6 + (((int32_t)(x5)) << 2))) + 0x24));
            x8 = (int64_t)(((int32_t)(x5)));
            if (!cond_9) {
                auto v10_1 = (((int32_t)((((int32_t)x0) << (((int32_t)((((int32_t)x5) + 1))) & 31)))) & ((int32_t)(*(int32_t*)((char*)(x6) + 0x20))));
                bool cond_10 = ((((int32_t)((((int32_t)x0) << (((int32_t)((((int32_t)x5) + 1))) & 31)))) & ((int32_t)(*(int32_t*)((char*)(x6) + 0x20)))) == 0);
                x5 = (int64_t)(v10_1);
                if (cond_10) {
                    return 0;
                }
                x5 = (int64_t)(__builtin_bitreverse32((uint32_t)(((int32_t)x5)))); // 0x17e8204
                x5 = (int64_t)((((uint32_t)(((int32_t)x5)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x5))))); // 0x17e8208
                x2 = (int64_t)(*(int32_t*)((char*)((x6 + (((int32_t)(x5)) << 2))) + 0x24));
                x7 = (int64_t)(((int32_t)(*(int32_t*)((char*)((x6 + (((int32_t)(x5)) << 2))) + 0x24))));
                x8 = (int64_t)(((int32_t)(x5)));
            }
            int64_t prev_x2_12_1 = x2;
            x2 = (int64_t)(__builtin_bitreverse32((uint32_t)(((int32_t)x2)))); // 0x17e8220
            x2 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e8224
            auto v12_2 = (((int32_t)(((((int32_t)prev_x2_12_1) != 0) ? ((int32_t)x2) : (~0)))) + ((int64_t)(int32_t)(((int32_t)x5)) * (int64_t)(int32_t)(32)));
            x0 = 0;
            x2 = (int64_t)(((((int32_t)prev_x2_12_1) != 0) ? ((int32_t)x2) : (~0)));
            x3 = (int64_t)((x6 + (v12_2 << 3)));
            x4 = (int64_t)(*(int64_t*)((char*)((x6 + (v12_2 << 3))) + 0x88));
            if (*(int64_t*)((char*)(x3) + 0x88) != 0) {
                *(int64_t*)((char*)(*(int64_t*)((char*)(x4) + 0x10)) + 0x18) = *(int64_t*)((char*)(x4) + 0x18);
                *(int64_t*)((char*)(*(int64_t*)((char*)(x4) + 0x18)) + 0x10) = *(int64_t*)((char*)(x4) + 0x10);
                *(int64_t*)((char*)(x3) + 0x88) = *(int64_t*)((char*)(x4) + 0x10);
                if (*(int64_t*)((char*)(x4) + 0x10) == x6) goto loc_17e8434;
                loc_17e8264: // loop header
                x2 = (int64_t)((*(int64_t*)((char*)(x4) + 0x8) & 0xfffffffffffffffc));
                if ((uint64_t)(x2) >= (uint64_t)((x1 + 32))) goto loc_17e82a0;
                x0 = (int64_t)((x4 + 16));
                x5 = (int64_t)((x4 + 16));
                loc_17e8280: // loop header
                *(int64_t*)((char*)(((x2 + x5) - 0x8)) + 0x8) = (*(int64_t*)((x2 + x5)) & 0xfffffffffffffffd);
                *(int64_t*)((char*)(x4) + 0x8) = (*(int64_t*)((char*)(x4) + 0x8) & 0xfffffffffffffffe);
            }
        }
        return x0;
        loc_17e82a0:
        *(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) = ((*(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) & 3) | ((0xfffffffffffffff8 - x1) + x2));
        *(int64_t*)((char*)(x4) + 0x8) = ((*(int64_t*)((char*)(x4) + 0x8) & 3) | x1);
        auto v18_1 = ((*(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) & 0xfffffffffffffffc) + (((x1 - 8) + (x4 + 16)) + 16));
        *(int64_t*)((char*)(v18_1) - 0x8) = ((x1 - 8) + (x4 + 16));
        *(int64_t*)((char*)((v18_1 - 0x8)) + 0x8) = (*(int64_t*)(v18_1) | 2);
        *(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) = (*(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) | 1);
        *(int64_t*)((char*)(((x4 + 16) + (*(int64_t*)((char*)(x4) + 0x8) & 0xfffffffffffffffc))) - 0x8) = x4;
        *(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) = (*(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) | 3);
        x0 = (int64_t)((x4 + 16));
        x5 = (int64_t)((x4 + 16));
        x7 = (int64_t)(((x1 - 8) + (x4 + 16)));
        x8 = 0xfffffffffffffff8;
        x10 = (int64_t)((*(int64_t*)((char*)(((x1 - 8) + (x4 + 16))) + 0x8) & 0xfffffffffffffffc));
        if ((uint64_t)((*(int64_t*)((char*)(((x1 - 8) + x0)) + 0x8) & 0xfffffffffffffffc)) > (uint64_t)(255)) {
            x1 = (int64_t)(((uint64_t)(x10) >> 32));
            if (x1 == 0) {
                x3 = (int64_t)(((int32_t)x10));
                if (x3 == 0) goto loc_17e8420;
                x3 = (int64_t)((((uint32_t)(((int32_t)x10)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x10))))); // 0x17e833c
                x1 = (int64_t)((24 - ((int32_t)x3)));
                x2 = (int64_t)((26 - ((int32_t)x3)));
                x3 = (int64_t)((1 << (((int32_t)((24 - ((int32_t)x3)))) & 31)));
                loc_17e8358: // loop header
                x9 = (int64_t)((((int32_t)(((uint64_t)(x10) >> (x2 & 63)))) ^ 32));
                loc_17e8360: // loop header
                auto v23_1 = *(int64_t*)((char*)((x6 + ((((int32_t)(x9)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
                *(int64_t*)((char*)(x7) + 0x10) = v23_1;
                *(int64_t*)((char*)(x7) + 0x18) = x6;
                *(int64_t*)((char*)(v23_1) + 0x18) = x7;
                *(int64_t*)((char*)((x6 + ((((int32_t)(x9)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88) = x7;
                *(int32_t*)((char*)(x6) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x6) + 0x20))) | ((int32_t)x3))));
                auto v23_2 = (((int32_t)(*(int32_t*)((char*)((x6 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24))) | ((int32_t)((1 << (((int32_t)x9) & 31)))));
                *(int32_t*)((char*)((x6 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24) = ((int32_t)(v23_2));
                x2 = (int64_t)((*(int64_t*)((char*)(x4) + 0x8) & 0xfffffffffffffffc));
                goto loc_17e8280;
            }
            x2 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e83f0
            x1 = (int64_t)(((int32_t)((56 - ((int32_t)x2)))));
            int64_t prev_x2_27 = x2;
            x2 = (int64_t)((58 - ((int32_t)x2)));
            x3 = (int64_t)((1 << (((int32_t)((56 - ((int32_t)prev_x2_27)))) & 31)));
            goto loc_17e8358;
        }
        x1 = 0;
        x3 = 1;
        x9 = (int64_t)(((int32_t)(((int32_t)x10)) >> 3));
        goto loc_17e8360;
        loc_17e83b4:
        if (((int32_t)x3) != 0) {
            x5 = (int64_t)((((uint32_t)(((int32_t)x3)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x3))))); // 0x17e83bc
            x2 = (int64_t)((((int32_t)(((uint64_t)(x3) >> ((26 - ((int32_t)x5)) & 63)))) ^ 32));
            x5 = (int64_t)((24 - ((int32_t)x5)));
            goto loc_17e81d4;
        }
        x2 = (int64_t)((((int32_t)(((uint64_t)(x3) >> (-6 & 63)))) ^ 32));
        x5 = -8;
        goto loc_17e81d4;
        loc_17e8420:
        x1 = (int64_t)(((int32_t)x8));
        x2 = -6;
        goto loc_17e8358;
        loc_17e8434:
        *(int32_t*)((char*)((x6 + (x8 << 2))) + 0x24) = ((int32_t)((((int32_t)x7) & (~((int32_t)((1 << (((int32_t)x2) & 31))))))));
        x0 = 1;
        if (((int32_t)((((int32_t)x7) & (~((int32_t)((1 << (((int32_t)x2) & 31)))))))) != 0) goto loc_17e8264;
        *(int32_t*)((char*)(x6) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x6) + 0x20))) & (~((int32_t)((((int32_t)x0) << (((int32_t)x5) & 31))))))));
        goto loc_17e8264;
        // 0x17e8144..0x17e8460: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // helper @ 0x17e8460 (1328 bytes, 332 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e8460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x6 = 0;
        if ((uint64_t)((x2 - 1)) <= (uint64_t)(0xfffffffe)) {
            x6 = (int64_t)((((uint64_t)(((x2 + 7) & 0xfffffffffffffff8)) >= (uint64_t)(24)) ? ((x2 + 7) & 0xfffffffffffffff8) : 24));
        }
        x2 = (int64_t)((x6 + x1));
        if ((uint64_t)((x2 + 31)) > (uint64_t)(0xfffffffe)) {
            if ((uint64_t)(x1) > (uint64_t)(8)) {
                loc_17e866c:
                return 0;
            }
            loc_17e84a4: // loop header
            x4 = (int64_t)(x6);
            x11 = 0;
            if (x4 != 0) {
                if ((uint64_t)(x4) <= (uint64_t)(31)) goto loc_17e8660;
                loc_17e84b8: // loop header
                x2 = (int64_t)(((uint64_t)(x4) >> 32));
                if (x2 == 0) goto loc_17e87b0;
                x2 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e84c4
                x2 = (int64_t)(((int32_t)((((int32_t)((1 << (((int32_t)((58 - ((int32_t)x2)))) & 31)))) - 1))));
                loc_17e84dc: // loop header
                x4 = (int64_t)((x4 + x2));
                if ((uint64_t)(x4) <= (uint64_t)(255)) goto loc_17e8660;
                x2 = (int64_t)(((uint64_t)(x4) >> 32));
                if (x2 == 0) goto loc_17e8794;
                x5 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e84f0
                x2 = (int64_t)((56 - ((int32_t)x5)));
                x3 = (int64_t)((58 - ((int32_t)x5)));
                loc_17e8504: // loop header
                x3 = (int64_t)((((int32_t)(((uint64_t)(x4) >> (x3 & 63)))) ^ 32));
                loc_17e850c: // loop header
                auto v12_1 = (((int32_t)((-1 << (((int32_t)x3) & 31)))) & ((int32_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x2)) << 2))) + 0x24))));
                bool cond_12 = ((((int32_t)((-1 << (((int32_t)x3) & 31)))) & ((int32_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x2)) << 2))) + 0x24)))) != 0);
                x3 = (int64_t)(v12_1);
                x4 = -1;
                x8 = (int64_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x2)) << 2))) + 0x24));
                x9 = (int64_t)(((int32_t)(x2)));
                if (!cond_12) {
                    auto v13_1 = (((int32_t)((((int32_t)x4) << (((int32_t)((((int32_t)x2) + 1))) & 31)))) & ((int32_t)(*(int32_t*)((char*)(x0) + 0x20))));
                    bool cond_13 = ((((int32_t)((((int32_t)x4) << (((int32_t)((((int32_t)x2) + 1))) & 31)))) & ((int32_t)(*(int32_t*)((char*)(x0) + 0x20)))) == 0);
                    x2 = (int64_t)(v13_1);
                    if (cond_13) goto loc_17e866c;
                    x2 = (int64_t)(__builtin_bitreverse32((uint32_t)(((int32_t)x2)))); // 0x17e853c
                    x2 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e8540
                    x3 = (int64_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x2)) << 2))) + 0x24));
                    x8 = (int64_t)(((int32_t)(*(int32_t*)((char*)((x0 + (((int32_t)(x2)) << 2))) + 0x24))));
                    x9 = (int64_t)(((int32_t)(x2)));
                }
                int64_t prev_x3_15_1 = x3;
                x3 = (int64_t)(__builtin_bitreverse32((uint32_t)(((int32_t)x3)))); // 0x17e8558
                x3 = (int64_t)((((uint32_t)(((int32_t)x3)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x3))))); // 0x17e855c
                auto v15_2 = (((int32_t)(((((int32_t)prev_x3_15_1) != 0) ? ((int32_t)x3) : (~0)))) + ((int64_t)(int32_t)(((int32_t)x2)) * (int64_t)(int32_t)(32)));
                x3 = (int64_t)(((((int32_t)prev_x3_15_1) != 0) ? ((int32_t)x3) : (~0)));
                x4 = (int64_t)((x0 + (v15_2 << 3)));
                x5 = (int64_t)(*(int64_t*)((char*)((x0 + (v15_2 << 3))) + 0x88));
                x11 = 0;
                if (*(int64_t*)((char*)(x4) + 0x88) != 0) {
                    *(int64_t*)((char*)(*(int64_t*)((char*)(x5) + 0x10)) + 0x18) = *(int64_t*)((char*)(x5) + 0x18);
                    *(int64_t*)((char*)(*(int64_t*)((char*)(x5) + 0x18)) + 0x10) = *(int64_t*)((char*)(x5) + 0x10);
                    *(int64_t*)((char*)(x4) + 0x88) = *(int64_t*)((char*)(x5) + 0x10);
                    if (*(int64_t*)((char*)(x5) + 0x10) == x0) goto loc_17e8958;
                    loc_17e859c: // loop header
                    x2 = (int64_t)((x5 + 16));
                    x3 = (int64_t)((((x5 + 16) + (x1 - 1)) & (-x1)));
                    x4 = (int64_t)((x1 - 1));
                    x7 = (int64_t)(((((x5 + 16) + (x1 - 1)) & (-x1)) - (x5 + 16)));
                    x8 = (int64_t)((x5 + 16));
                    x9 = (int64_t)((-x1));
                    if ((uint64_t)(((((x2 + x4) & x9) - x2) - 1)) <= (uint64_t)(30)) {
                        x7 = (int64_t)(((((x3 + x4) + (((uint64_t)((32 - x7)) >= (uint64_t)(x1)) ? (32 - x7) : x1)) & x9) - x2));
                    }
                    if (x7 == 0) goto loc_17e8784;
                    x3 = (int64_t)((*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc));
                    x11 = (int64_t)(x2);
                    if ((uint64_t)(x3) >= (uint64_t)((x7 + 32))) goto loc_17e8808;
                    loc_17e8600: // loop header
                    if ((uint64_t)((x6 + 32)) <= (uint64_t)(x3)) goto loc_17e8678;
                    loc_17e860c: // loop header
                    *(int64_t*)((char*)(((x8 - 8) + x3)) + 0x8) = (*(int64_t*)((char*)(((x8 - 8) + x3)) + 0x8) & 0xfffffffffffffffd);
                    *(int64_t*)((char*)(x5) + 0x8) = (*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffe);
                }
            }
            return x11;
        }
        if ((uint64_t)(x1) <= (uint64_t)(8)) goto loc_17e84a4;
        x4 = (int64_t)((((uint64_t)((((x1 + 31) + x2) & (-x1))) >= (uint64_t)(24)) ? (((x1 + 31) + x2) & (-x1)) : 24));
        if ((uint64_t)(x4) > (uint64_t)(31)) goto loc_17e84b8;
        loc_17e8660:
        x2 = 0;
        x3 = (int64_t)(((int32_t)(((int32_t)x4)) >> 3));
        goto loc_17e850c;
        loc_17e8678:
        *(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) = ((*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) & 3) | ((0xfffffffffffffff8 - x6) + x3));
        *(int64_t*)((char*)(x5) + 0x8) = ((*(int64_t*)((char*)(x5) + 0x8) & 3) | x6);
        *(int64_t*)((char*)(((*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) & 0xfffffffffffffffc) + (((x6 - 8) + x8) + 16))) - 0x8) = ((x6 - 8) + x8);
        auto v28_1 = *(int64_t*)(((*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) & 0xfffffffffffffffc) + (((x6 - 8) + x8) + 16)));
        *(int64_t*)((char*)((((*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) & 0xfffffffffffffffc) + (((x6 - 8) + x8) + 16)) - 0x8)) + 0x8) = (v28_1 | 2);
        *(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) = (*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) | 1);
        *(int64_t*)((char*)((x8 + (*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc))) - 0x8) = x5;
        *(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) = (*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) | 3);
        int64_t prev_x6_28 = x6;
        x6 = (int64_t)((*(int64_t*)((char*)(((x6 - 8) + x8)) + 0x8) & 0xfffffffffffffffc));
        x7 = (int64_t)(((prev_x6_28 - 8) + x8));
        x9 = 0xfffffffffffffff8;
        if ((uint64_t)(x6) > (uint64_t)(255)) {
            x1 = (int64_t)(((uint64_t)(x6) >> 32));
            if (x1 == 0) {
                x3 = (int64_t)(((int32_t)x6));
                if (x3 == 0) goto loc_17e8928;
                x3 = (int64_t)((((uint32_t)(((int32_t)x6)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x6))))); // 0x17e870c
                x1 = (int64_t)((24 - ((int32_t)x3)));
                x2 = (int64_t)((26 - ((int32_t)x3)));
                x3 = (int64_t)((1 << (((int32_t)((24 - ((int32_t)x3)))) & 31)));
                loc_17e8728: // loop header
                x9 = (int64_t)((((int32_t)(((uint64_t)(x6) >> (x2 & 63)))) ^ 32));
                loc_17e8730: // loop header
                auto v33_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x9)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
                *(int64_t*)((char*)(x7) + 0x10) = v33_1;
                *(int64_t*)((char*)(x7) + 0x18) = x0;
                *(int64_t*)((char*)(v33_1) + 0x18) = x7;
                *(int64_t*)((char*)((x0 + ((((int32_t)(x9)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88) = x7;
                *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) | ((int32_t)x3))));
                auto v33_2 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24))) | ((int32_t)((1 << (((int32_t)x9) & 31)))));
                *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24) = ((int32_t)(v33_2));
                x3 = (int64_t)((*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc));
                goto loc_17e860c;
            }
            x2 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e87e8
            x1 = (int64_t)(((int32_t)((56 - ((int32_t)x2)))));
            int64_t prev_x2_40 = x2;
            x2 = (int64_t)((58 - ((int32_t)x2)));
            x3 = (int64_t)((1 << (((int32_t)((56 - ((int32_t)prev_x2_40)))) & 31)));
            goto loc_17e8728;
        }
        x1 = 0;
        x3 = 1;
        x9 = (int64_t)(((int32_t)(((int32_t)x6)) >> 3));
        goto loc_17e8730;
        loc_17e8784:
        x3 = (int64_t)((*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc));
        x11 = (int64_t)(x2);
        goto loc_17e8600;
        loc_17e8794:
        if (((int32_t)x4) != 0) {
            x5 = (int64_t)((((uint32_t)(((int32_t)x4)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x4))))); // 0x17e87a0
            x2 = (int64_t)((24 - ((int32_t)x5)));
            x3 = (int64_t)((26 - ((int32_t)x5)));
            goto loc_17e8504;
        }
        x2 = -8;
        x3 = -6;
        goto loc_17e8504;
        loc_17e87b0:
        x2 = 0xffffffffffffffff;
        if (((int32_t)x4) == 0) goto loc_17e84dc;
        x3 = (int64_t)((((uint32_t)(((int32_t)x4)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x4))))); // 0x17e87bc
        x2 = (int64_t)(((int32_t)((((int32_t)((1 << (((int32_t)((26 - ((int32_t)x3)))) & 31)))) - 1))));
        goto loc_17e84dc;
        loc_17e8808:
        *(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) = ((*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) & 3) | (x3 - x7));
        *(int64_t*)((char*)(x5) + 0x8) = ((x7 - 8) | (*(int64_t*)((char*)(x5) + 0x8) & 3));
        *(int64_t*)((char*)(((*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) & 0xfffffffffffffffc) + (((x2 - 16) + x7) + 16))) - 0x8) = ((x2 - 16) + x7);
        auto v41_1 = *(int64_t*)(((*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) & 0xfffffffffffffffc) + (((x2 - 16) + x7) + 16)));
        *(int64_t*)((char*)((((*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) & 0xfffffffffffffffc) + (((x2 - 16) + x7) + 16)) - 0x8)) + 0x8) = (v41_1 | 2);
        *(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) = (*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8) | 3);
        *(int64_t*)((char*)((x2 + (*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc))) - 0x8) = x5;
        x1 = (int64_t)(*(int64_t*)((char*)(((x2 - 16) + x7)) + 0x8));
        x4 = (int64_t)((*(int64_t*)((char*)(x5) + 0x8) & 0xfffffffffffffffc));
        x8 = (int64_t)((((x2 - 16) + x7) + 16));
        x9 = (int64_t)(((x2 - 16) + x7));
        if ((uint64_t)(x4) > (uint64_t)(255)) {
            x2 = (int64_t)(((uint64_t)(x4) >> 32));
            if (x2 != 0) goto loc_17e8934;
            x10 = (int64_t)(((int32_t)x4));
            if (x10 == 0) goto loc_17e8984;
            x7 = (int64_t)((((uint32_t)(((int32_t)x4)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x4))))); // 0x17e8890
            x2 = (int64_t)((24 - ((int32_t)x7)));
            x3 = (int64_t)((26 - ((int32_t)x7)));
            x10 = (int64_t)((1 << (((int32_t)((24 - ((int32_t)x7)))) & 31)));
            loc_17e88a8: // loop header
            x3 = (int64_t)((((int32_t)(((uint64_t)(x4) >> (x3 & 63)))) ^ 32));
            goto loc_17e88d0;
        }
        x2 = 0;
        x3 = (int64_t)(((int32_t)(((int32_t)x4)) >> 3));
        x10 = 1;
        loc_17e88d0:
        auto v48_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x3)) + ((int64_t)(int32_t)(((int32_t)x2)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
        *(int64_t*)((char*)(x5) + 0x10) = v48_1;
        *(int64_t*)((char*)(x5) + 0x18) = x0;
        *(int64_t*)((char*)(v48_1) + 0x18) = x5;
        *(int64_t*)((char*)((x0 + ((((int32_t)(x3)) + ((int64_t)(int32_t)(((int32_t)x2)) * (int64_t)(int32_t)(32))) << 3))) + 0x88) = x5;
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) | ((int32_t)x10))));
        auto v48_2 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x2))) << 2))) + 0x24))) | ((int32_t)((1 << (((int32_t)x3) & 31)))));
        *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x2))) << 2))) + 0x24) = ((int32_t)(v48_2));
        x3 = (int64_t)((x1 & 0xfffffffffffffffc));
        x5 = (int64_t)(x9);
        x11 = (int64_t)(x8);
        goto loc_17e8600;
        loc_17e8928:
        x1 = (int64_t)(((int32_t)x9));
        x2 = -6;
        goto loc_17e8728;
        loc_17e8934:
        x3 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e893c
        x2 = (int64_t)(((int32_t)((56 - ((int32_t)x3)))));
        int64_t prev_x3_50 = x3;
        x3 = (int64_t)((58 - ((int32_t)x3)));
        x10 = (int64_t)((1 << (((int32_t)((56 - ((int32_t)prev_x3_50)))) & 31)));
        goto loc_17e88a8;
        loc_17e8958:
        *(int32_t*)((char*)((x0 + (x9 << 2))) + 0x24) = ((int32_t)((((int32_t)x8) & (~((int32_t)((1 << (((int32_t)x3) & 31))))))));
        x4 = 1;
        if (((int32_t)((((int32_t)x8) & (~((int32_t)((1 << (((int32_t)x3) & 31)))))))) != 0) goto loc_17e859c;
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) & (~((int32_t)((((int32_t)x4) << (((int32_t)x2) & 31))))))));
        goto loc_17e859c;
        loc_17e8984:
        x2 = -8;
        x3 = -6;
        goto loc_17e88a8;
        // 0x17e8460..0x17e8990: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 54 basic blocks (0 unwind)
    }

    // helper @ 0x17e8990 (2536 bytes, 634 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17e8990(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            *(int64_t*)((char*)((x1 - 8)) + (*(int64_t*)((char*)(x1) - 0x8) & 0xfffffffffffffffc)) = (x1 - 16);
            *(int64_t*)((char*)(((x1 - 8) + (*(int64_t*)((char*)(x1) - 0x8) & 0xfffffffffffffffc))) + 0x8) = (*(int64_t*)((char*)(((x1 - 8) + (*(int64_t*)((char*)(x1) - 0x8) & 0xfffffffffffffffc))) + 0x8) | 2);
            *(int64_t*)((char*)(x1) - 0x8) = (*(int64_t*)((char*)(x1) - 0x8) | 1);
            x2 = (int64_t)(*(int64_t*)((char*)(x1) - 0x8));
            x3 = (int64_t)((*(int64_t*)((char*)(x1) - 0x8) | 1));
            x4 = (int64_t)((x1 - 16));
            if ((((int32_t)((x2 | 1))) & (1ULL << 1)) != 0) goto loc_17e8a60;
            int64_t prev_x2_2 = x2;
            x2 = (int64_t)((x2 & 0xfffffffffffffffc));
            int64_t prev_x3_2 = x3;
            x3 = (int64_t)(*(int64_t*)((x1 + (prev_x2_2 & 0xfffffffffffffffc))));
            x5 = (int64_t)(prev_x3_2);
            x6 = (int64_t)(((x1 + (prev_x2_2 & 0xfffffffffffffffc)) - 0x8));
            x7 = (int64_t)(*(int32_t*)((char*)(x0) + 0x20));
            if ((((int32_t)(*(int64_t*)((x1 + x2)))) & 1) != 0) goto loc_17e8af8;
            loc_17e89e0: // loop header
            if ((uint64_t)(x2) <= (uint64_t)(255)) goto loc_17e8b78;
            loc_17e89e8: // loop header
            x1 = (int64_t)(((uint64_t)(x2) >> 32));
            if (x1 == 0) goto loc_17e8b88;
            x3 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e89f0
            x1 = (int64_t)(((int32_t)((56 - ((int32_t)x3)))));
            x5 = (int64_t)((1 << (((int32_t)((56 - ((int32_t)x3)))) & 31)));
            x6 = (int64_t)((58 - ((int32_t)x3)));
            loc_17e8a10: // loop header
            x6 = (int64_t)((((int32_t)(((uint64_t)(x2) >> (x6 & 63)))) ^ 32));
            loc_17e8a18: // loop header
            auto v7_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x6)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
            *(int64_t*)((char*)(x4) + 0x10) = v7_1;
            *(int64_t*)((char*)(x4) + 0x18) = x0;
            *(int64_t*)((char*)(v7_1) + 0x18) = x4;
            *(int64_t*)((char*)((x0 + ((((int32_t)(x6)) + ((int64_t)(int32_t)(((int32_t)x1)) * (int64_t)(int32_t)(32))) << 3))) + 0x88) = x4;
            *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)x5) | ((int32_t)x7))));
            auto v7_2 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24))) | ((int32_t)((1 << (((int32_t)x6) & 31)))));
            *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24) = ((int32_t)(v7_2));
            x0 = (int64_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x24));
        }
        return x0;
        loc_17e8a60:
        x3 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(x1) - 0x10)) + 0x8) & 0xfffffffffffffffc));
        x4 = (int64_t)(*(int64_t*)((char*)(x1) - 0x10));
        x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x1) - 0x10)) + 0x8));
        if ((uint64_t)(x3) > (uint64_t)(255)) {
            x1 = (int64_t)(((uint64_t)(x3) >> 32));
            if (x1 == 0) goto loc_17e8c10;
            x7 = (int64_t)((((uint32_t)(((int32_t)x1)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x1))))); // 0x17e8a7c
            x6 = (int64_t)((58 - ((int32_t)x7)));
            x7 = (int64_t)((56 - ((int32_t)x7)));
            loc_17e8a90: // loop header
            x8 = (int64_t)((((int32_t)(((uint64_t)(x3) >> (x6 & 63)))) ^ 32));
            loc_17e8a98: // loop header
            *(int64_t*)((char*)(*(int64_t*)((char*)(x4) + 0x10)) + 0x18) = *(int64_t*)((char*)(x4) + 0x18);
            *(int64_t*)((char*)(*(int64_t*)((char*)(x4) + 0x18)) + 0x10) = *(int64_t*)((char*)(x4) + 0x10);
            auto v13_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x8)) + ((int64_t)(int32_t)(((int32_t)x7)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
            x1 = (int64_t)(*(int64_t*)((char*)(x4) + 0x10));
            x3 = (int64_t)((x0 + ((((int32_t)(x8)) + ((int64_t)(int32_t)(((int32_t)x7)) * (int64_t)(int32_t)(32))) << 3)));
            if (x4 == v13_1) goto loc_17e8bd4;
            loc_17e8ac8: // loop header
            x7 = (int64_t)(*(int32_t*)((char*)(x0) + 0x20));
            loc_17e8acc: // loop header
            *(int64_t*)((char*)(x4) + 0x8) = ((x5 + (x2 & 0xfffffffffffffffc)) + 8);
            *(int64_t*)((char*)(((((x5 + (x2 & 0xfffffffffffffffc)) + 8) & 0xfffffffffffffffc) + (x4 + 16))) - 0x8) = x4;
            x1 = (int64_t)((x4 + 16));
            int64_t prev_x2_15 = x2;
            x2 = (int64_t)((((x5 + (x2 & 0xfffffffffffffffc)) + 8) & 0xfffffffffffffffc));
            x3 = (int64_t)(*(int64_t*)(((((x5 + (prev_x2_15 & 0xfffffffffffffffc)) + 8) & 0xfffffffffffffffc) + (x4 + 16))));
            int64_t prev_x5_15 = x5;
            x5 = (int64_t)(((x5 + (prev_x2_15 & 0xfffffffffffffffc)) + 8));
            x6 = (int64_t)((((((prev_x5_15 + (prev_x2_15 & 0xfffffffffffffffc)) + 8) & 0xfffffffffffffffc) + (x4 + 16)) - 0x8));
            if ((((int32_t)(*(int64_t*)((x2 + x1)))) & 1) == 0) goto loc_17e89e0;
            loc_17e8af8:
            x3 = (int64_t)((x3 & 0xfffffffffffffffc));
            if ((uint64_t)(x3) > (uint64_t)(255)) {
                x9 = (int64_t)(((uint64_t)(x3) >> 32));
                if (x9 == 0) goto loc_17e8c30;
                x9 = (int64_t)((((uint32_t)(((int32_t)x9)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x9))))); // 0x17e8b14
                x8 = (int64_t)((58 - ((int32_t)x9)));
                x9 = (int64_t)((56 - ((int32_t)x9)));
                loc_17e8b20: // loop header
                x8 = (int64_t)((((int32_t)(((uint64_t)(x3) >> (x8 & 63)))) ^ 32));
                loc_17e8b28: // loop header
                *(int64_t*)((char*)(*(int64_t*)((char*)(x6) + 0x10)) + 0x18) = *(int64_t*)((char*)(x6) + 0x18);
                *(int64_t*)((char*)(*(int64_t*)((char*)(x6) + 0x18)) + 0x10) = *(int64_t*)((char*)(x6) + 0x10);
                auto v20_1 = *(int64_t*)((char*)((x0 + ((((int32_t)(x8)) + ((int64_t)(int32_t)(((int32_t)x9)) * (int64_t)(int32_t)(32))) << 3))) + 0x88);
                x2 = (int64_t)((x0 + ((((int32_t)(x8)) + ((int64_t)(int32_t)(((int32_t)x9)) * (int64_t)(int32_t)(32))) << 3)));
                x10 = (int64_t)(*(int64_t*)((char*)(x6) + 0x10));
                if (x6 == v20_1) goto loc_17e8c4c;
                loc_17e8b58: // loop header
                *(int64_t*)((char*)(x4) + 0x8) = ((x5 + 8) + x3);
                *(int64_t*)((char*)(((((x5 + 8) + x3) & 0xfffffffffffffffc) + x1)) - 0x8) = x4;
                x2 = (int64_t)((((x5 + 8) + x3) & 0xfffffffffffffffc));
                if ((uint64_t)(x2) > (uint64_t)(255)) goto loc_17e89e8;
                loc_17e8b78:
                x1 = 0;
                x5 = 1;
                x6 = (int64_t)(((int32_t)(((int32_t)x2)) >> 3));
                goto loc_17e8a18;
            }
            x8 = (int64_t)(((int32_t)(((int32_t)x3)) >> 3));
            x9 = 0;
            goto loc_17e8b28;
        }
        x7 = 0;
        x8 = (int64_t)(((int32_t)(((int32_t)x3)) >> 3));
        goto loc_17e8a98;
        loc_17e8b88:
        x5 = (int64_t)(((int32_t)x2));
        if (x5 != 0) {
            x6 = (int64_t)((((uint32_t)(((int32_t)x2)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x2))))); // 0x17e8b94
            x1 = (int64_t)((24 - ((int32_t)x6)));
            x5 = (int64_t)((1 << (((int32_t)((24 - ((int32_t)x6)))) & 31)));
            x6 = (int64_t)((26 - ((int32_t)x6)));
            goto loc_17e8a10;
        }
        x1 = -8;
        x6 = -6;
        goto loc_17e8a10;
        loc_17e8bd4:
        *(int64_t*)((char*)(x3) + 0x88) = x1;
        if (x1 != x0) goto loc_17e8ac8;
        auto v29_1 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x7))) << 2))) + 0x24))) & (~((int32_t)((1 << (((int32_t)x8) & 31))))));
        *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x7))) << 2))) + 0x24) = ((int32_t)(v29_1));
        x1 = 1;
        if (((int32_t)(v29_1)) != 0) goto loc_17e8ac8;
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) & (~((int32_t)((((int32_t)x1) << (((int32_t)x7) & 31))))))));
        x7 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) & (~((int32_t)((((int32_t)x1) << (((int32_t)x7) & 31)))))));
        goto loc_17e8acc;
        loc_17e8c10:
        if (((int32_t)x3) != 0) {
            x7 = (int64_t)((((uint32_t)(((int32_t)x3)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x3))))); // 0x17e8c18
            x6 = (int64_t)((26 - ((int32_t)x7)));
            x7 = (int64_t)(((int32_t)((24 - ((int32_t)x7)))));
            goto loc_17e8a90;
        }
        x6 = -6;
        x7 = -8;
        goto loc_17e8a90;
        loc_17e8c30:
        if (((int32_t)x3) != 0) {
            x9 = (int64_t)((((uint32_t)(((int32_t)x3)) == 0U) ? 32 : __builtin_clz((uint32_t)(((int32_t)x3))))); // 0x17e8c3c
            x8 = (int64_t)((26 - ((int32_t)x9)));
            x9 = (int64_t)((24 - ((int32_t)x9)));
            goto loc_17e8b20;
        }
        x8 = -6;
        x9 = -8;
        goto loc_17e8b20;
        loc_17e8c4c:
        *(int64_t*)((char*)(x2) + 0x88) = x10;
        if (x10 != x0) goto loc_17e8b58;
        auto v36_1 = (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x9))) << 2))) + 0x24))) & (~((int32_t)((1 << (((int32_t)x8) & 31))))));
        *(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x9))) << 2))) + 0x24) = ((int32_t)(v36_1));
        x2 = 1;
        if (((int32_t)(v36_1)) != 0) goto loc_17e8b58;
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)((((int32_t)x7) & (~((int32_t)((((int32_t)x2) << (((int32_t)x9) & 31))))))));
        x7 = (int64_t)((((int32_t)x7) & (~((int32_t)((((int32_t)x2) << (((int32_t)x9) & 31)))))));
        goto loc_17e8b58;
        // 0x17e8990..0x17e9378: 634 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 32 stack-frame save/restore/adjust; 102 basic blocks (10 unwind)
    }

    // helper @ 0x181888c (364 bytes, 91 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181888c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x4 = 0, x5 = 0, x6 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_148 = 0, local_38 = 0, local_40 = 0;
        local_38 = (int64_t)(arg0);
        auto call_0_1 = strlen@plt(arg0);
        strncpy@plt(&local_40, local_38, (((uint64_t)((call_0_1 + 1)) <= (uint64_t)(259)) ? (call_0_1 + 1) : 259));
        *(uint8_t*)((char*)(&local_40) + (((uint64_t)((call_0_1 + 1)) <= (uint64_t)(259)) ? (call_0_1 + 1) : 259)) = 0;
        auto call_0_3 = strlen@plt(&local_40);
        x5 = (int64_t)((((int32_t)(call_0_3)) - 1));
        x20 = (int64_t)(call_0_3);
        x21 = (int64_t)(&local_40);
        if (x5 >= 0) {
            x3 = (int64_t)(((int32_t)(x5)));
            x6 = (int64_t)((x21 + ((int32_t)(x5))));
            if (((int32_t)(*(uint8_t*)((char*)(x21) + x3))) == 46) goto loc_18189dc;
            int64_t prev_x3_2 = x3;
            x3 = (int64_t)((x21 + (x3 - 1)));
            x5 = (int64_t)((x21 + ((prev_x3_2 - 1) - ((uint32_t)(((int32_t)x5))))));
            loc_1818918:
            x6 = (int64_t)(x3);
            if (x6 != x5) goto loc_181890c;
        }
        loc_1818924: // loop header
        strncpy@plt(&local_148, x21, (((uint64_t)((x20 + 1)) <= (uint64_t)(259)) ? (x20 + 1) : 259));
        *(uint8_t*)((char*)(&local_148) + (((uint64_t)((x20 + 1)) <= (uint64_t)(259)) ? (x20 + 1) : 259)) = 0;
        x3 = 0;
        x19 = (int64_t)(&local_148);
        if (x20 != 0) {
            do {
                x4 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + x3))) + 32));
                if ((uint64_t)(((int32_t)(((uint8_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + x3))) - 65)))))))) <= (uint64_t)(25)) {
                    *(uint8_t*)((char*)(x19) + x3) = ((int32_t)x4);
                }
                x3 = (int64_t)((x3 + 1));
            } while (x3 != x20);
        }
        bool cond_9 = ((uint64_t)((x19 + ((uint32_t)(((int32_t)x20))))) <= (uint64_t)(x19));
        x5 = (int64_t)((x19 + ((uint32_t)(((int32_t)x20)))));
        x20 = 40389;
        if (!cond_9) {
            x3 = (int64_t)(x19);
            x20 = 0x811c0000;
            do {
                int64_t prev_x3_11 = x3;
                x3 = (int64_t)((x3 + 0x1));
                x20 = (int64_t)((((int32_t)(*(uint8_t*)(prev_x3_11))) ^ ((int32_t)((((int32_t)x20) * 0x1000193)))));
            } while (x3 != x5);
            loc_18189b0: // loop header
            sub_182aa18(*(int64_t*)(&g_data_0x260f5d0), ((int32_t)x20), x21);
            return ((int32_t)x20);
        }
        x20 = 0x811c0000;
        goto loc_18189b0;
        loc_181890c: // loop header
        bool cond_3 = (((int32_t)(*(uint8_t*)(x3))) == 46);
        x3 = (int64_t)((x3 - 0x1));
        if (cond_3) goto loc_18189dc;
        goto loc_1818918;
        loc_18189dc:
        *(uint8_t*)(x6) = 0;
        auto call_13_1 = strlen@plt(x21);
        x20 = (int64_t)(call_13_1);
        goto loc_1818924;
        // 0x181888c..0x18189f8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x18189f8 (212 bytes, 53 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_18189f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0;
        int64_t local_38 = 0, local_48 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            auto call_1_1 = strlen@plt(x0);
            strncpy@plt(&local_48, local_38, (((uint64_t)((call_1_1 + 1)) <= (uint64_t)(259)) ? (call_1_1 + 1) : 259));
            *(uint8_t*)((char*)(&local_48) + (((uint64_t)((call_1_1 + 1)) <= (uint64_t)(259)) ? (call_1_1 + 1) : 259)) = 0;
            x1 = 0;
            x19 = (int64_t)(&local_48);
            x20 = (int64_t)(call_1_1);
            if (x20 != 0) {
                do {
                    x2 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + x1))) + 32));
                    if ((uint64_t)(((int32_t)(((uint8_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + x1))) - 65)))))))) <= (uint64_t)(25)) {
                        *(uint8_t*)((char*)(x19) + x1) = ((int32_t)x2);
                    }
                    x1 = (int64_t)((x1 + 1));
                } while (x1 != x20);
            }
            x0 = 40389;
            x20 = (int64_t)((x19 + ((uint32_t)(((int32_t)x20)))));
            if ((uint64_t)(x20) <= (uint64_t)(x19)) goto loc_1818ac4;
            x0 = 0x811c0000;
            x2 = (int64_t)(x19);
            do {
                x0 = (int64_t)((((int32_t)(*(uint8_t*)(x2))) ^ ((int32_t)((((int32_t)x0) * 0x1000193)))));
                x2 = (int64_t)((x2 + 0x1));
            } while (x2 != x20);
            loc_1818aa4: // loop header
            return x0;
        }
        return x0;
        loc_1818ac4:
        x0 = 0x811c0000;
        goto loc_1818aa4;
        // 0x18189f8..0x1818acc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x181d288 (532 bytes, 133 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181d288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_40 = 0, local_80 = 0, local_98 = 0;
        auto call_0_1 = sub_181888c();
        *(int32_t*)(arg2) = ((int32_t)(call_0_1));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(&g_data_0x260f5d0)))->vfunc_5(&local_80, *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(&g_data_0x260f5d0))) + 0x28), *(int64_t*)(&g_data_0x260f5d0));
        x0 = (int64_t)(vcall_0_2);
        x20 = (int64_t)(&local_80);
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(g_data_0x260f5d0);
        if (((int32_t)(x0)) != 1) {
            return x0;
        }
        local_98 = 0;
        local_40 = (int64_t)(*(int64_t*)(&local_98));
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(&g_data_0x260f5d0)))->vfunc_4(&local_40, *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(&g_data_0x260f5d0))) + 0x20), *(int64_t*)(&g_data_0x260f5d0), *(int64_t*)((char*)(&local_98) + 0x10), *(int64_t*)((char*)(&local_98) + 0x18));
        auto vcall_2_2 = ((RtObject*)(*(int64_t*)(&g_data_0x260f5d0)))->vfunc_6(x20, ((int32_t)(vcall_2_1)));
        return vcall_2_2;
        // 0x181d288..0x181d49c: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x181d49c (584 bytes, 146 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181d49c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_50 = 0, local_90 = 0, local_a8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)((((int32_t)((x0 == 0))) | ((int32_t)(((uint64_t)(((int32_t)(x1))) <= (uint64_t)(27))))))) == 0) {
            x22 = (int64_t)(((x0 & 15) != 0));
            if (((int32_t)(x22)) == 0) {
                auto call_2_1 = sub_182a510(x0);
                *(int32_t*)(x2) = ((int32_t)(call_2_1));
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)(&g_data_0x260f5d0)))->vfunc_5(&local_90);
                int64_t prev_x0_2 = x0;
                x0 = (int64_t)(vcall_2_2);
                x19 = (int64_t)(prev_x0_2);
                x20 = (int64_t)(((int32_t)x1));
                x21 = (int64_t)(x2);
                x24 = (int64_t)(&local_90);
                x25 = (int64_t)(g_data_0x260f5d0);
                if (((int32_t)(x19)) == 1) goto loc_181d550;
                loc_181d51c: // loop header
                return x0;
            }
        }
        return 31;
        loc_181d550:
        local_a8 = (int64_t)(((int32_t)x22));
        local_50 = (int64_t)(*(int64_t*)(&local_a8));
        auto vcall_5_1 = ((RtObject*)(*(int64_t*)((char*)(x23) + 0x5d0)))->vfunc_4(&local_50, *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(x23) + 0x5d0))) + 0x20), *(int64_t*)((char*)(x23) + 0x5d0), *(int64_t*)(&local_a8), *(int64_t*)((char*)(&local_a8) + 0x8));
        auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(x23) + 0x5d0)))->vfunc_6(x24, ((int32_t)(vcall_5_1)));
        x0 = (int64_t)(vcall_5_2);
        goto loc_181d51c;
        // 0x181d49c..0x181d6e4: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x181d6e4 (2184 bytes, 546 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181d6e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0, d13 = 0.0, d14 = 0.0, d15 = 0.0;
        int64_t local_0 = 0, local_8 = 0, local_bc = 0, local_c0 = 0, local_c4 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0, local_d8 = 0;
        x2 = 0;
        x3 = 0;
        x5 = (int64_t)(arg0);
        x20 = (int64_t)(arg3);
        x22 = 0;
        x24 = 0;
        s9 = (float)(std::bit_cast<float>(((int32_t)(arg2))));
        d10 = (double)(std::bit_cast<double>(arg0));
        d11 = (double)(std::bit_cast<double>(arg4));
        d12 = (double)(std::bit_cast<double>((arg0 + ((uint32_t)(((int32_t)(arg1)))))));
        d14 = (double)(std::bit_cast<double>(0));
        loc_181d77c: // loop header
        x0 = (int64_t)(*(int32_t*)((char*)(x5) + 0x4));
        x6 = 0x58444944;
        x7 = (int64_t)(*(int32_t*)(x5));
        x8 = (int64_t)((x5 + 8));
        if (((int32_t)(x7)) != ((int32_t)(0x41544144 /* 13.265934f */))) goto loc_181d74c;
        x3 = (int64_t)(x5);
        x5 = (int64_t)((x8 + ((uint32_t)(((int32_t)x0)))));
        x22 = (int64_t)(x8);
        x24 = (int64_t)((((int32_t)x24) + 8));
        if ((uint64_t)(std::bit_cast<uint64_t>(d12)) > (uint64_t)(x5)) goto loc_181d77c;
        do {
            if (x3 != 0) {
                if (x2 != 0) {
                    auto v6_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(*(int32_t*)((char*)(x2) + 0x4)) * (unsigned __int128)(uint64_t)((0xaaaaaaaaaaaaaaaa + 1))) >> 64));
                    local_bc = (int64_t)(((int32_t)(((uint64_t)(v6_1) >> 3))));
                    x19 = (int64_t)(((uint64_t)(v6_1) >> 3));
                    if (x19 == 0) goto loc_181dba0;
                    auto v7_1 = (std::bit_cast<uint64_t>(d14) + (20 + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x19) - 1)))) * (uint64_t)(uint32_t)(12))));
                    x19 = (int64_t)(v7_1);
                    x21 = (int64_t)((std::bit_cast<uint64_t>(d14) + 8));
                    x23 = (int64_t)(&local_d0);
                    x25 = 0;
                    x26 = (int64_t)(&local_c8);
                    x27 = (int64_t)(&local_c4);
                    x28 = (int64_t)(&local_c0);
                    d8 = (double)(std::bit_cast<double>(&local_cc));
                    do {
                        local_0 = 0;
                        local_8 = 0;
                        sub_1843024((x22 + *(int32_t*)((char*)(x21) - 0x4)), *(int32_t*)(x21), x23, 0, x28, x27, x26);
                        x2 = (int64_t)(local_cc);
                        x8 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)(x21))) + 15))) & 0xfffffff0));
                        if ((uint64_t)(((int32_t)((((int32_t)(x2)) + ((int32_t)(local_c8)))))) <= (uint64_t)(((int32_t)(*(int32_t*)(x21))))) {
                            x0 = (int64_t)(local_d8);
                            if (((int32_t)(*(uint16_t*)(x0))) == 65535) goto loc_181db28;
                        }
                        x25 = (int64_t)((((int32_t)x25) + ((int32_t)x8)));
                        loc_181d880: // loop header
                        x21 = (int64_t)((x21 + 12));
                    } while (x21 != x19);
                    *(int32_t*)(std::bit_cast<uint64_t>(d11)) = ((int32_t)((((int32_t)x25) + ((int32_t)x24))));
                    x19 = (int64_t)((((int32_t)x25) + ((int32_t)x24)));
                    if (((int32_t)(std::bit_cast<uint32_t>(s9))) != -1) goto loc_181d908;
                    loc_181d8a4: // loop header
                    d11 = (double)(std::bit_cast<double>(*(int64_t*)(x20)));
                    if (*(int64_t*)(x20) != 0) goto loc_181d930;
                    loc_181d8b0: // loop header
                    x0 = 1;
                    loc_181d8b4: // loop header
                    return x0;
                }
            }
            local_bc = 0;
            x25 = 0;
            loc_181d8f0: // loop header
            *(int32_t*)(std::bit_cast<uint64_t>(d11)) = ((int32_t)((((int32_t)x25) + ((int32_t)x24))));
            x19 = (int64_t)((((int32_t)x25) + ((int32_t)x24)));
            if (((int32_t)(std::bit_cast<uint32_t>(s9))) == -1) goto loc_181d8a4;
            loc_181d908:
            auto call_18_1 = sub_17e6d68(std::bit_cast<uint32_t>(s9));
            if ((((int32_t)(call_18_1)) & (1ULL << 3)) != 0) {
                auto call_19_1 = sub_17e707c(std::bit_cast<uint32_t>(s9));
                if ((uint64_t)(((int32_t)x19)) <= (uint64_t)(((int32_t)(call_19_1)))) goto loc_181db88;
                x0 = (int64_t)(*(int64_t*)(x20));
                loc_181d928: // loop header
                if (x0 == 0) goto loc_181db5c;
                loc_181d92c: // loop header
                d11 = (double)(std::bit_cast<double>(x0));
                loc_181d930:
                auto v23_1 = (std::bit_cast<uint64_t>(d14) + (20 + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)(local_bc)) - 1)))) * (uint64_t)(uint32_t)(12))));
                x25 = (int64_t)(&local_c8);
                x26 = (int64_t)(&local_c4);
                x27 = (int64_t)(&local_c0);
                x28 = (int64_t)(&local_d0);
                d8 = (double)(std::bit_cast<double>(&local_cc));
                d9 = (double)(std::bit_cast<double>(v23_1));
                d15 = (double)(0.0);
                loc_181d9a8:
                *(int64_t*)(std::bit_cast<uint64_t>(d11)) = *(int64_t*)(std::bit_cast<uint64_t>(d10));
                x1 = (int64_t)(*(int32_t*)(std::bit_cast<uint64_t>(d10)));
                x3 = (int64_t)(std::bit_cast<uint64_t>(d10));
                x23 = (int64_t)((std::bit_cast<uint64_t>(d11) + 0x8));
                d13 = (double)(std::bit_cast<double>((std::bit_cast<uint64_t>(d10) + 0x8)));
                if (((int32_t)(x1)) != ((int32_t)(0x41544144 /* 13.265934f */))) goto loc_181d970;
                if (((int32_t)(local_bc)) == 0) goto loc_181db98;
                x19 = (int64_t)((std::bit_cast<uint64_t>(d14) + 8));
                x20 = (int64_t)(std::bit_cast<uint64_t>(d15));
                x21 = (int64_t)(x23);
                loc_181da30: // loop header
                local_0 = 0;
                local_8 = 0;
                sub_1843024((x22 + *(int32_t*)((char*)(x19) - 0x4)), *(int32_t*)(x19), x28, 0, x27, x26, x25);
                x4 = (int64_t)(local_cc);
                x6 = (int64_t)(*(int32_t*)(x19));
                x24 = (int64_t)((x22 + *(int32_t*)((char*)(x19) - 0x4)));
                if ((uint64_t)(((int32_t)((((int32_t)(x4)) + ((int32_t)(local_c8)))))) > (uint64_t)(((int32_t)(x6)))) goto loc_181d9f0;
                x3 = (int64_t)(local_d8);
                if (((int32_t)(*(uint16_t*)(x3))) != 65535) goto loc_181d9f0;
                auto v33_1 = (((int32_t)((((int32_t)(*(uint16_t*)((char*)(x3) + 0x2))) << 1))) * ((int32_t)(*(int32_t*)((char*)(x3) + 0x18))));
                auto call_33_2 = sub_182c3f4(x23, x24, ((int32_t)x6), (((int32_t)x3) - ((int32_t)x24)), x4, ((int32_t)((((int32_t)(*(uint16_t*)((char*)(x3) + 0x2))) << 1))), v33_1);
                x1 = (int64_t)((x23 - x21));
                x24 = (int64_t)(((int32_t)(v33_1)));
                if (((int32_t)(call_33_2)) == 1) {
                    *(int32_t*)(x20) = ((int32_t)(*(int32_t*)((char*)(x19) - 0x8)));
                    *(int32_t*)((char*)((x20 + 12)) - 0x8) = ((int32_t)x1);
                    *(int32_t*)((char*)((x20 + 12)) - 0x4) = ((int32_t)((((int32_t)x24) + ((int32_t)(local_cc)))));
                    x19 = (int64_t)((x19 + 12));
                    x20 = (int64_t)((x20 + 12));
                    x23 = (int64_t)((x23 + ((((int32_t)((((int32_t)x24) + ((int32_t)(local_cc))))) + 15) & 0xfffffff0)));
                    if (x19 != std::bit_cast<uint64_t>(d9)) goto loc_181da30;
                }
                loc_181db0c:
                x21 = (int64_t)((((int32_t)x23) - ((int32_t)x21)));
                loc_181db10: // loop header
                *(int32_t*)((char*)(std::bit_cast<uint64_t>(d11)) + 0x4) = ((int32_t)x21);
                x20 = (int64_t)(*(int32_t*)((char*)(std::bit_cast<uint64_t>(d10)) + 0x4));
                d11 = (double)(std::bit_cast<double>(x23));
                goto loc_181d990;
            }
            auto call_38_1 = sub_17e6d90(std::bit_cast<uint32_t>(s9), ((int32_t)x19));
            *(int64_t*)(x20) = call_38_1;
            x0 = (int64_t)(call_38_1);
            if (x0 != 0) goto loc_181d92c;
            loc_181db5c:
            x0 = 52;
            goto loc_181d8b4;
            loc_181d74c: // loop header
            x2 = (int64_t)(((((int32_t)x7) != ((int32_t)x6)) ? x2 : x5));
            x5 = (int64_t)((x8 + ((uint32_t)(((int32_t)x0)))));
            x24 = (int64_t)((((int32_t)x24) + ((int32_t)((((int32_t)x0) + 8)))));
            d14 = (double)(std::bit_cast<double>(((((int32_t)x7) != ((int32_t)x6)) ? std::bit_cast<uint64_t>(d14) : x8)));
        } while ((uint64_t)(std::bit_cast<uint64_t>(d12)) <= (uint64_t)(x5));
        goto loc_181d77c;
        loc_181d970: // loop header
        if (((int32_t)x1) == 0x58444944) {
            x20 = (int64_t)(*(int32_t*)((char*)(x3) + 0x4));
            d11 = (double)(std::bit_cast<double>((x23 + *(int32_t*)((char*)(x3) + 0x4))));
            d15 = (double)(std::bit_cast<double>(x23));
            loc_181d990: // loop header
            d10 = (double)(std::bit_cast<double>((std::bit_cast<uint64_t>(d13) + x20)));
            if ((uint64_t)(std::bit_cast<uint64_t>(d12)) <= (uint64_t)((std::bit_cast<uint64_t>(d13) + x20))) goto loc_181d8b0;
            goto loc_181d9a8;
        }
        memcpy@plt(x23, std::bit_cast<uint64_t>(d13), *(int32_t*)((char*)(x3) + 0x4));
        x20 = (int64_t)(*(int32_t*)((char*)(std::bit_cast<uint64_t>(d10)) + 0x4));
        d11 = (double)(std::bit_cast<double>((x23 + *(int32_t*)((char*)(std::bit_cast<uint64_t>(d10)) + 0x4))));
        goto loc_181d990;
        loc_181d9f0: // loop header
        memcpy@plt();
        *(int32_t*)((char*)((x20 + 12)) - 0xc) = ((int32_t)(*(int32_t*)((char*)((x19 + 12)) - 0x14)));
        *(int32_t*)((char*)((x20 + 12)) - 0x8) = ((int32_t)((x23 - x21)));
        *(int32_t*)((char*)((x20 + 12)) - 0x4) = ((int32_t)(*(int32_t*)((char*)((x19 + 12)) - 0xc)));
        int64_t prev_x19_30 = x19;
        x19 = (int64_t)((x19 + 12));
        x20 = (int64_t)((x20 + 12));
        x23 = (int64_t)((x23 + ((((int32_t)(*(int32_t*)((char*)((prev_x19_30 + 12)) - 0xc))) + 15) & 0xfffffff0)));
        if (x19 == std::bit_cast<uint64_t>(d9)) goto loc_181db0c;
        goto loc_181da30;
        loc_181db28:
        auto v37_1 = (((int32_t)((((int32_t)x2) + 15))) + (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x18))) << 1))) * ((int32_t)(*(uint16_t*)((char*)(x0) + 0x2)))));
        x25 = (int64_t)((((int32_t)x25) + ((int32_t)((((int32_t)(v37_1)) & 0xfffffff0)))));
        goto loc_181d880;
        loc_181db88:
        auto call_41_1 = sub_17e6fdc(std::bit_cast<uint32_t>(s9));
        *(int64_t*)(x20) = call_41_1;
        x0 = (int64_t)(call_41_1);
        goto loc_181d928;
        loc_181db98:
        x21 = (int64_t)(local_bc);
        goto loc_181db10;
        loc_181dba0:
        local_bc = (int64_t)(((int32_t)x19));
        x25 = (int64_t)(((int32_t)x19));
        goto loc_181d8f0;
        // 0x181d6e4..0x181df6c: 546 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 60 stack-frame save/restore/adjust; 55 basic blocks (5 unwind)
    }

    // helper @ 0x181df6c (616 bytes, 154 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181df6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0;
        int64_t local_40 = 0, local_80 = 0, local_98 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(&g_data_0x260f5d0)))->vfunc_5(&local_80);
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(&local_80);
        x23 = (int64_t)(((int32_t)(arg0)));
        x24 = (int64_t)(g_data_0x260f5d0);
        if (((int32_t)(x0)) != 1) {
            loc_181dfb8: // loop header
            return x0;
        }
        local_98 = (int64_t)(((int32_t)x0));
        local_40 = (int64_t)(*(int64_t*)(&local_98));
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(&g_data_0x260f5d0)))->vfunc_4(&local_40, *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(&g_data_0x260f5d0))) + 0x20), *(int64_t*)((char*)(*(int64_t*)((char*)(&local_98) + 0x20)) + 0x28), *(int64_t*)((char*)(&local_98) + 0x10), *(int64_t*)((char*)(&local_98) + 0x18));
        auto vcall_2_2 = ((RtObject*)(*(int64_t*)(&g_data_0x260f5d0)))->vfunc_6(x20, ((int32_t)(vcall_2_1)));
        x0 = (int64_t)(vcall_2_2);
        if (arg2 == 0) goto loc_181dfb8;
        *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x14)));
        return x0;
        // 0x181df6c..0x181e1d4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 9 basic blocks (3 unwind)
    }

    // helper @ 0x181e1d4 (6040 bytes, 1510 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_181e1d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_48 = 0, local_50 = 0, local_90 = 0, local_a8 = 0;
        local_48 = (int64_t)(arg2);
        auto call_0_1 = sub_181888c(arg1);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(&g_data_0x260f5d0)))->vfunc_5(&local_90);
        x0 = (int64_t)(vcall_0_2);
        x2 = (int64_t)(local_48);
        x20 = (int64_t)(&local_90);
        x21 = (int64_t)(((int32_t)(arg0)));
        x22 = (int64_t)(((int32_t)(call_0_1)));
        x23 = (int64_t)(g_data_0x260f5d0);
        if (((int32_t)(x0)) != 1) {
            return x0;
        }
        local_a8 = (int64_t)(((int32_t)(((((int32_t)x21) == 1) ? 7 : 6))));
        local_50 = (int64_t)(*(int64_t*)(&local_a8));
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(&g_data_0x260f5d0)))->vfunc_4(&local_50, *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(&g_data_0x260f5d0))) + 0x20), *(int64_t*)(&g_data_0x260f5d0), *(int64_t*)((char*)(&local_a8) + 0x10), *(int64_t*)((char*)(&local_a8) + 0x18));
        auto vcall_2_2 = ((RtObject*)(*(int64_t*)(&g_data_0x260f5d0)))->vfunc_6(x20, ((int32_t)(vcall_2_1)));
        return vcall_2_2;
        // 0x181e1d4..0x181f96c: 1510 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 201 stack-frame save/restore/adjust; 163 basic blocks (37 unwind)
    }

    // helper @ 0x182057c (144 bytes, 36 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_182057c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int32_t*)(arg0) = ((int32_t)((((int32_t)(*(int32_t*)(arg0))) - 1)));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 1));
        if (((int32_t)((((int32_t)(*(int32_t*)(x0))) - 1))) == 0) {
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
            x20 = (int64_t)(prev_x0_1);
            x21 = (int64_t)(g_data_0x255b734);
            if (((int32_t)(x20)) != 0) {
                do {
                    bool cond_2 = (*(int64_t*)((char*)((x20 + (((uint64_t)(x19) & 0xffffffff) << 5))) + 0x10) == 0);
                    x19 = (int64_t)((((int32_t)x19) + 1));
                    if (!cond_2) {
                        sub_17e6f60(*(int32_t*)(x21));
                        x0 = (int64_t)(*(int32_t*)((char*)(x20) + 0x4));
                    }
                } while ((uint64_t)(((int32_t)x19)) < (uint64_t)(((int32_t)x0)));
            }
            return sub_17e6f60(*(int32_t*)((char*)(x22) + 0x734), x20);
        }
        return x0;
        // 0x182057c..0x182060c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x1821430 (100 bytes, 25 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_28 = 0;
        local_28 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(*(uint16_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x34));
        if (((int32_t)(*(uint16_t*)((char*)(x0) + 0x34))) != 1027) {
            if (((int32_t)x1) != 1283) {
                loc_1821474:
                auto call_4_1 = sub_1875cbc(*(int64_t*)(0x260f620), *(int32_t*)((char*)(arg1) + 0x38));
                return call_4_1;
            }
            sub_18c1f9c();
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        x0->vfunc_12(&local_28);
        goto loc_1821474;
        // 0x1821430..0x1821494: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1821650 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 24;
        // 0x1821650..0x1821658: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1821728 (312 bytes, 78 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1821728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        *(int32_t*)(arg1) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) + 3))) & 0xfffffffc)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x3 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) + 3))) & 0xfffffffc));
        loc_182173c: // loop header
        x2 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        x4 = (int64_t)(*(int64_t*)(x0));
        if ((uint64_t)(x2) < (uint64_t)(x4)) {
            if ((uint64_t)((((int32_t)x3) + 4)) >= (uint64_t)((x4 - x2))) {
                loc_1821854:
                return 0;
            }
            local_8 = (int64_t)(x2);
            x3 = (int64_t)((x2 + ((uint32_t)(((int32_t)x3)))));
            x4 = (int64_t)(x2);
            x5 = (int64_t)((x0 + 8));
            loc_182176c: // loop header
            uint64_t excl_4_1 = *(volatile uint64_t*)(x5);
            x6 = (int64_t)(excl_4_1);
            if (x6 == x4) {
                *(volatile uint64_t*)(x5) = x3;
                if (0 != 0) goto loc_182176c;
            }
            if ((nzcv & 4u) == 0u) goto loc_1821808;
            loc_1821784: // loop header
            x0 = (int64_t)(x2);
            loc_1821788: // loop header
            return x0;
        }
        x6 = (int64_t)((((int32_t)x3) + 4));
        if ((uint64_t)(x6) >= (uint64_t)((*(int64_t*)((char*)(x0) + 0x18) - x2))) {
            if ((uint64_t)(x6) >= (uint64_t)((x4 - *(int64_t*)((char*)(x0) + 0x10)))) goto loc_1821854;
            local_18 = (int64_t)(x2);
            x3 = (int64_t)((*(int64_t*)((char*)(x0) + 0x10) + ((uint32_t)(((int32_t)x3)))));
            x4 = (int64_t)((x0 + 8));
            x5 = (int64_t)(x2);
            loc_18217c8: // loop header
            uint64_t excl_12_1 = *(volatile uint64_t*)(x4);
            x6 = (int64_t)(excl_12_1);
            if (x6 == x5) {
                *(volatile uint64_t*)(x4) = x3;
                if (0 != 0) goto loc_18217c8;
            }
            if ((nzcv & 4u) != 0u) {
                if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x18)) >= (uint64_t)((x2 + 8))) {
                    *(uint16_t*)((char*)(x2) + 0x2) = 46;
                    *(uint16_t*)(x2) = 8;
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                goto loc_1821788;
            }
            local_18 = (int64_t)(x6);
            x3 = (int64_t)(*(int32_t*)(x1));
            goto loc_182173c;
        }
        local_10 = (int64_t)(x2);
        x3 = (int64_t)((x2 + ((uint32_t)(((int32_t)x3)))));
        x4 = (int64_t)(x2);
        x5 = (int64_t)((x0 + 8));
        loc_1821830: // loop header
        uint64_t excl_21_1 = *(volatile uint64_t*)(x5);
        x6 = (int64_t)(excl_21_1);
        if (x6 == x4) {
            *(volatile uint64_t*)(x5) = x3;
            if (0 != 0) goto loc_1821830;
        }
        if ((nzcv & 4u) != 0u) goto loc_1821784;
        local_10 = (int64_t)(x6);
        x3 = (int64_t)(*(int32_t*)(x1));
        goto loc_182173c;
        loc_1821808:
        local_8 = (int64_t)(x6);
        x3 = (int64_t)(*(int32_t*)(x1));
        goto loc_182173c;
        // 0x1821728..0x1821860: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x182639c (5876 bytes, 1469 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_182639c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x4 = 0, x5 = 0, x20 = 0, x21 = 0;
        __atomic_thread_fence(__ATOMIC_SEQ_CST);
        if (*(int64_t*)(arg0) != *(int64_t*)((char*)(arg0) + 0x8)) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) != 0) {
                loc_18263dc: // loop header
                x21 = (int64_t)("1");
                loc_18263f4: // loop header
                x20 = (int64_t)(*(int64_t*)(arg0));
                if ((uint64_t)(*(int64_t*)((char*)(arg0) + 0x18)) >= (uint64_t)((x20 + 8))) {
                    x0 = (int64_t)(*(uint16_t*)((char*)(x20) + 0x2));
                    if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(46)) {
                        loc_1826418: // loop header
                        x5 = 0;
                        loc_182641c: // loop header
                        *(int64_t*)(arg0) = (*(int64_t*)(arg0) + ((((int32_t)(*(uint16_t*)(x20))) + 3) & 0x1fffc));
                        if ((uint64_t)(*(int64_t*)(arg0)) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) {
                            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x10);
                        }
                        x4 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x28));
                        if (((int32_t)(x4)) != 0) {
                            x0 = (int64_t)(*(int64_t*)(arg0));
                            x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                            x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
                            if ((uint64_t)(x0) > (uint64_t)(x1)) goto loc_1826560;
                            loc_1826470: // loop header
                            x1 = (int64_t)((((int32_t)x1) - ((int32_t)x0)));
                            loc_1826474: // loop header
                            x4 = (int64_t)(((uint64_t)(((int32_t)x1)) > (uint64_t)(((uint32_t)(((int32_t)x2)) >> 1))));
                        }
                        *(int32_t*)(0x260f7b0) = ((int32_t)((((int32_t)(*(int32_t*)(0x260f7b0))) + 1)));
                        if (((int32_t)x5) == 0) {
                            if (((int32_t)x4) == 0) goto loc_18263f4;
                        }
                        *(uint8_t*)((char*)(arg0) + 0x28) = 0;
                        x20 = (int64_t)((arg0 + 176));
                        loc_18264a0: // loop header
                        pthread_mutex_lock@plt(x20);
                        *(uint8_t*)((char*)(arg0) + 0x108) = 1;
                        pthread_cond_broadcast@plt((arg0 + 216), 1);
                        pthread_mutex_unlock@plt(x20);
                        return 1;
                    }
                    auto v16_1 = (g_data_0x18264f4 + (((int16_t)(((int32_t)(*(uint16_t*)((char*)(x21) + (((uint64_t)(uint32_t)(((int32_t)x0))) << 1)))))) << 2));
                    return ((auto(*)(...))(v16_1))(v16_1, g_data_0x18264f4);
                }
                *(int64_t*)(arg0) = (*(int64_t*)(arg0) + ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) + 3) & 0xfffffffc));
                x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
                if ((uint64_t)(*(int64_t*)(arg0)) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) {
                    *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x10);
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) == 0) {
                    *(int32_t*)(0x260f7b0) = ((int32_t)((((int32_t)(*(int32_t*)(0x260f7b0))) + 1)));
                    goto loc_18263f4;
                }
                x0 = (int64_t)(*(int64_t*)(arg0));
                x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x5 = 0;
                if ((uint64_t)(x0) <= (uint64_t)(x1)) goto loc_1826470;
                loc_1826560:
                x1 = (int64_t)((((int32_t)x2) + ((int32_t)((x1 - x0)))));
                goto loc_1826474;
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x94))) != ((int32_t)(*(int32_t*)((char*)(arg0) + 0x98)))) goto loc_18263dc;
        }
        x20 = (int64_t)((arg0 + 176));
        goto loc_18264a0;
        // 0x182639c..0x1827a90: 1469 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 253 basic blocks (68 unwind)
    }

    // helper @ 0x1827a90 (1480 bytes, 370 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_1827a90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_7c = 0, local_80 = 0;
        *(int32_t*)(((char*)(&local_80) - 0x4)) = ((int32_t)(arg2));
        x0 = (int64_t)(arg0);
        x3 = (int64_t)((arg0 + 284));
        x21 = (int64_t)(((char*)(&local_80) - 0x4));
        s8 = (float)(std::bit_cast<float>(((int32_t)(arg1))));
        do {
            uint32_t excl_1_1 = *(volatile uint32_t*)(x3);
            *(volatile uint32_t*)(x3) = ((int32_t)((((int32_t)(excl_1_1)) + 1)));
        } while (0 != 0);
        auto call_2_1 = sub_1821728(x0, x21);
        x0 = (int64_t)(call_2_1);
        if (x0 == 0) {
            if ((uint64_t)(((int32_t)(local_7c))) > (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))))) goto loc_1827bec;
            auto call_4_1 = pthread_self@plt();
            x19 = (int64_t)((arg0 + 176));
            x22 = (int64_t)((arg0 + 156));
            x23 = 1;
            x25 = (int64_t)(call_4_1);
            x28 = (int64_t)((arg0 + 216));
            loc_1827b50:
            pthread_mutex_lock@plt(x19);
            *(uint8_t*)((char*)(x19) + 0x58) = 0;
            pthread_mutex_unlock@plt(x19);
            *(uint8_t*)((char*)(arg0) + 0x28) = ((int32_t)x23);
            if (x25 != *(int64_t*)(*(int64_t*)((char*)(x24) + 0xa88))) goto loc_1827b14;
            pthread_mutex_lock@plt(*(int64_t*)((char*)(x27) + 0xa0));
            sub_182639c(arg0);
            pthread_mutex_unlock@plt(*(int64_t*)((char*)(x27) + 0xa0));
            auto call_9_4 = sub_1821728(arg0, x21);
            x0 = (int64_t)(call_9_4);
            if (x0 == 0) goto loc_1827b40;
        }
        loc_1827ba8:
        *(uint16_t*)((char*)(x0) + 0x2) = s8;
        *(uint16_t*)(x0) = ((int32_t)(local_7c));
        x1 = (int64_t)(x0);
        loc_1827bb8: // loop header
        return x1;
        loc_1827b14: // loop header
        sub_18a55dc();
        pthread_mutex_lock@plt(x19);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x58))) != 0) {
            loc_1827b28: // loop header
            pthread_mutex_unlock@plt(x19);
            auto call_6_2 = sub_1821728(arg0, x21);
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) {
                loc_1827b40: // loop header
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)))) < (uint64_t)(((int32_t)(local_7c)))) goto loc_1827bec;
                goto loc_1827b50;
            }
            goto loc_1827ba8;
        }
        pthread_cond_wait@plt(x28, x19);
        goto loc_1827b28;
        loc_1827bec:
        x1 = 0;
        goto loc_1827bb8;
        // 0x1827a90..0x1828058: 370 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 33 stack-frame save/restore/adjust; 74 basic blocks (10 unwind)
    }

    // helper @ 0x182a510 (24 bytes, 6 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_182a510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = 0;
        x1 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(arg1))) > (uint64_t)(27)) {
            x0 = (int64_t)(*(int32_t*)((char*)(x1) + 0xc));
        }
        return x0;
        // 0x182a510..0x182a528: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x182aa18 (384 bytes, 96 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_182aa18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = ((uint32_t)(((int32_t)(((uint64_t)(((uint64_t)(uint32_t)(((int32_t)(arg1))) * (uint64_t)(uint32_t)(0x15390949))) >> 32)))) >> 4);
        auto v0_2 = (((int32_t)(arg1)) - ((int32_t)((((int32_t)(v0_1)) + (((int32_t)((((int32_t)(v0_1)) * 3))) << 6)))));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(*(int64_t*)((char*)((arg0 + (v0_2 << 3))) + 0xca8));
        x20 = (int64_t)((arg0 + (v0_2 << 3)));
        if (*(int64_t*)((char*)((x0 + (v0_2 << 3))) + 0xca8) == 0) {
        } else {
            loc_182aa68:
            if (((int32_t)x1) != ((int32_t)(*(int32_t*)((char*)(x3) + 0x8)))) goto loc_182aa60;
            loc_182aa74: // loop header
            return x0;
        }
        do {
            auto call_5_1 = strlen@plt(x2);
            auto call_5_2 = sub_17e6d90(*(int32_t*)(0x255b734), (call_5_1 + 5));
            int64_t prev_x0_5 = x0;
            x0 = (int64_t)(call_5_2);
            x19 = (int64_t)(((int32_t)x1));
            x21 = (int64_t)(x2);
            x22 = (int64_t)(prev_x0_5);
            x23 = (int64_t)(call_5_2);
            x24 = (int64_t)(call_5_1);
            if (x22 == 0) goto loc_182aa74;
            memcpy@plt(x0, x21, x24);
            *(uint8_t*)((char*)(x23) + x24) = 46;
            *(uint8_t*)((char*)((x23 + x24)) + 0x1) = 98;
            *(uint8_t*)((char*)((x23 + x24)) + 0x4) = 0;
            *(uint8_t*)((char*)((x23 + x24)) + 0x2) = 110;
            *(uint8_t*)((char*)((x23 + x24)) + 0x3) = 107;
            x2 = (int64_t)(*(int64_t*)((char*)(x20) + 0xca8));
            if (x2 != 0) {
                x0 = (int64_t)(*(int32_t*)((char*)(x2) + 0x8));
                if (((int32_t)x19) == ((int32_t)(x0))) {
                    goto loc_182ab58;
                }
                loc_182ab18:
                x2 = (int64_t)(*(int64_t*)(x2));
                if (x2 != 0) goto loc_182ab0c;
            }
            auto call_11_1 = sub_17e6d90(*(int32_t*)((char*)(x22) + 0xca0), 24);
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                *(int64_t*)(x0) = *(int64_t*)((char*)(x20) + 0xca8);
                *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)x19);
                *(int64_t*)((char*)(x20) + 0xca8) = x0;
                *(int32_t*)((char*)(x22) + 0x12b0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x12b0))) + 1)));
                *(int64_t*)((x0 + 16)) = x23;
                x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x12b0))) + 1));
                goto loc_182aa74;
            }
            return sub_17e6f60(*(int32_t*)(*(int64_t*)((char*)(x25) + 0x588)), x23);
            loc_182aa60: // loop header
            x3 = (int64_t)(*(int64_t*)(x3));
        } while (x3 == 0);
        goto loc_182aa68;
        loc_182ab0c: // loop header
        if (((int32_t)x19) == ((int32_t)(*(int32_t*)((char*)(x2) + 0x8)))) goto loc_182ab58;
        goto loc_182ab18;
        loc_182ab58:
        *(int64_t*)((x2 + 16)) = x23;
        goto loc_182aa74;
        // 0x182aa18..0x182ab98: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x182c3f4 (548 bytes, 137 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_17f3508-182e0d8.asm | functions_cpp/libPVZ2_17f3508-182e0d8.cpp
    static auto sub_182c3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        int64_t local_78 = 0, local_80 = 0;
        local_78 = (int64_t)(arg4);
        auto call_0_1 = sub_18b5ab8(3, 262145, 0);
        x19 = 2;
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(arg0);
        x25 = (int64_t)(((int32_t)(arg5)));
        x26 = (int64_t)(arg1);
        x27 = (int64_t)(((int32_t)(arg2)));
        if (x20 != 0) {
            memcpy@plt(arg0, arg1, ((int32_t)(local_78)), x3, local_78);
            *(uint16_t*)((char*)(arg0) + ((int32_t)x21)) = -2;
            *(uint16_t*)((char*)((arg0 + ((int32_t)x21))) + 0xc) = ((int32_t)x25);
            *(uint16_t*)((char*)((arg0 + ((int32_t)x21))) + 0xe) = 16;
            pthread_mutex_lock@plt(0x260f6c0, 16, x2, ((int32_t)x21));
            auto call_1_3 = sub_18b5e38(x20, arg1, ((int32_t)x27));
            x22 = (int64_t)(((int32_t)(local_78)));
            if (((int32_t)(call_1_3)) == 1) goto loc_182c4d0;
            loc_182c4a4: // loop header
            pthread_mutex_unlock@plt(*(int64_t*)((char*)(x24) + 0xa0));
        }
        return ((int32_t)x19);
        loc_182c4d0:
        x19 = (int64_t)(&local_80);
        x21 = 43;
        int64_t prev_x22_4 = x22;
        x22 = (int64_t)((arg0 + x22));
        x23 = (int64_t)(g_data_0x183287c);
        x26 = (int64_t)((arg0 + prev_x22_4));
        s8 = (float)(1.0f);
        loc_182c500: // loop header
        *(uint8_t*)((char*)(x19) + 0x8) = 0;
        *(uint8_t*)((char*)(x19) + 0x9) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x9))) & 0xfffffff0)));
        local_80 = 0;
        *(uint16_t*)((char*)(x19) + 0x12) = 0;
        *(int32_t*)((char*)(x19) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) & 0xfff)));
        *(int32_t*)((char*)(x19) + 0xc) = ((int32_t)x21);
        *(uint16_t*)((char*)(x19) + 0x1c) = 0;
        *(int64_t*)((char*)(x19) + 0x20) = 0;
        *(uint8_t*)((char*)(x19) + 0x3c) = 0;
        *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)x21);
        *(float*)((char*)(x19) + 0x14) = s8;
        *(float*)((char*)(x19) + 0x18) = s8;
        x20->vfunc_12(x19, *(int64_t*)((char*)(*(int64_t*)(x20)) + 0x60), *(int32_t*)(*(int64_t*)((char*)(x27) + 0x508)), *(int64_t*)((char*)(x27) + 0x508));
        x1 = (int64_t)(*(int32_t*)((char*)(x19) + 0x38));
        if (((int32_t)(x1)) != 17) {
            if (((int32_t)x1) != 45) {
                loc_182c574: // loop header
                x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x18));
                if (x1 == x23) goto loc_182c4f4;
                ((auto(*)(...))(x1))(x20);
                x1 = (int64_t)(*(int32_t*)((char*)(x19) + 0x38));
                if (((int32_t)(x1)) == 45) goto loc_182c500;
                loc_182c598:
                x20->vfunc_11(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x58), *(int64_t*)(x20));
                x20->vfunc_0(0x255b740);
                sub_17e6f60(((int32_t)(*(int32_t*)(0x255b740))), x20);
                *(int32_t*)((char*)(x22) - 0x4) = ((int32_t)((x26 - x22)));
                x19 = (int64_t)(((((int32_t)x1) != 17) ? 2 : (0 + 1)));
                goto loc_182c4a4;
            }
        }
        pthread_mutex_unlock@plt(*(int64_t*)((char*)(x24) + 0xa0));
        memcpy@plt(x26, local_80, (((int32_t)x25) * ((int32_t)(*(uint16_t*)((char*)(x19) + 0x12)))));
        pthread_mutex_lock@plt(*(int64_t*)((char*)(x24) + 0xa0));
        x26 = (int64_t)((x26 + (((int32_t)x25) * ((int32_t)(*(uint16_t*)((char*)(x19) + 0x12))))));
        goto loc_182c574;
        loc_182c4f4: // loop header
        x1 = (int64_t)(*(int32_t*)((char*)(x19) + 0x38));
        if (((int32_t)(x1)) != 45) goto loc_182c598;
        goto loc_182c500;
        // 0x182c3f4..0x182c618: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1843024 (872 bytes, 218 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_182e0d8-1868cb4.asm | functions_cpp/libPVZ2_182e0d8-1868cb4.cpp
    static auto sub_1843024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x6 = 0, x7 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x6 = (int64_t)(arg6);
        x7 = (int64_t)(arg7);
        if (x0 != 0) {
            x8 = (int64_t)((((int32_t)x1) == 0));
            if (((int32_t)(x8)) == 0) goto loc_1843070;
        }
        x0 = 31;
        loc_1843054: // loop header
        return x0;
        loc_1843070:
        *(int32_t*)(x4) = ((int32_t)x8);
        *(int32_t*)(x5) = ((int32_t)x8);
        x19 = (int64_t)((x0 + 12));
        x21 = (int64_t)((x0 + ((uint32_t)(((int32_t)x1)))));
        if ((uint64_t)(x21) < (uint64_t)(x19)) {
            loc_1843088: // loop header
            x0 = 7;
            loc_184308c: // loop header
            return x0;
        }
        if (((int32_t)(*(int32_t*)(x0))) != ((int32_t)(0x46464952 /* 12690.33f */))) goto loc_1843088;
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x8));
        if (((int32_t)(x8)) != ((int32_t)(0x414d5758 /* 12.833824f */))) {
            if (((int32_t)x8) != ((int32_t)(0x45564157 /* 3428.0837f */))) goto loc_1843088;
        }
        x20 = (int64_t)(x0);
        x24 = (int64_t)(x2);
        x25 = (int64_t)(x3);
        x26 = 0;
        x27 = (int64_t)(x7);
        x28 = (int64_t)(x6);
        loc_18430f8: // loop header
        x8 = (int64_t)((x21 - x19));
        if ((x8 & 0xffffffff) > 7) {
            bool cond_12 = ((uint64_t)(((int32_t)((((int32_t)x8) - 8)))) >= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x4)))));
            x8 = (int64_t)(*(int32_t*)(x19));
            x22 = (int64_t)(*(int32_t*)((char*)(x19) + 0x4));
            x23 = (int64_t)((x19 + 8));
            if (!cond_12) {
                if (((int32_t)x8) != 0x61746164) goto loc_1843368;
            }
            if (((int32_t)x8) != 0x5453494c) {
                if ((uint64_t)(((int32_t)x8)) > (uint64_t)(0x5453494c)) {
                    if (((int32_t)x8) == 0x6b656573) goto loc_184324c;
                    if ((uint64_t)(((int32_t)x8)) <= (uint64_t)(0x6b656573)) goto loc_1843224;
                    if (((int32_t)x8) == 0x6c62616c) goto loc_1843264;
                    if (((int32_t)x8) == 0x6c706d73) {
                        if (((int32_t)(*(int32_t*)((char*)(x23) + 0x1c))) != 0) {
                            *(int32_t*)(x4) = ((int32_t)(*(int32_t*)((char*)((x23 + (*(int32_t*)((char*)(x23) + 0x20) + 36))) + 0x8)));
                            *(int32_t*)(x5) = ((int32_t)(*(int32_t*)((char*)((x23 + (*(int32_t*)((char*)(x23) + 0x20) + 36))) + 0xc)));
                        }
                        x26 = (int64_t)((((int32_t)x26) | 8));
                    }
                    loc_18431b8: // loop header
                    x0 = (int64_t)(((int32_t)x22));
                    x19 = (int64_t)((x23 + ((int32_t)x22)));
                    if ((x0 & 1) == 0) goto loc_18430f8;
                    if (((int32_t)(*(uint8_t*)((char*)(x23) + x0))) != 0) goto loc_18430f8;
                    x19 = (int64_t)((x19 + 1));
                    if ((uint64_t)(x21) >= (uint64_t)(x19)) goto loc_18430f8;
                    x0 = 7;
                    goto loc_184308c;
                }
                if (((int32_t)x8) == 0x20657563) goto loc_18432e8;
                if (((int32_t)x8) == 0x20746d66) goto loc_18432d4;
                if (((int32_t)x8) != 0x20646b61) goto loc_18431b8;
                x0 = (int64_t)(local_70);
                if (x0 == 0) goto loc_18431b8;
                *(int32_t*)(x0) = ((int32_t)x22);
                *(int64_t*)((char*)(x0) + 0x8) = x23;
                goto loc_18431b8;
            }
            x19 = (int64_t)((x19 + 12));
            goto loc_18430f8;
        }
        loc_1843368:
        x0 = 8;
        goto loc_1843054;
        loc_1843224:
        if (((int32_t)x8) != 0x61746164) goto loc_18431b8;
        if ((((int32_t)x26) & 1) == 0) goto loc_1843088;
        *(int32_t*)(x28) = ((int32_t)x22);
        *(int32_t*)(x27) = ((int32_t)((x23 - x20)));
        x0 = 1;
        goto loc_1843054;
        loc_184324c:
        x0 = (int64_t)(local_78);
        if (x0 == 0) goto loc_18431b8;
        *(int64_t*)((char*)(x0) + 0x8) = x23;
        *(int32_t*)(x0) = ((int32_t)x22);
        x26 = (int64_t)((((int32_t)x26) | 16));
        goto loc_18431b8;
        loc_1843264:
        if ((((int32_t)x26) & (1ULL << 2)) == 0) goto loc_18431b8;
        if (x25 == 0) goto loc_18431b8;
        x3 = (int64_t)(*(int32_t*)(x25));
        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x8));
        if (((int32_t)(x3)) == 0) goto loc_18431b8;
        x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
        if (((int32_t)(*(int32_t*)(x0))) != ((int32_t)x8)) {
            x0 = (int64_t)((x0 + 16));
            x1 = 0;
            do {
                x1 = (int64_t)((((int32_t)x1) + 1));
                if (((int32_t)(x1)) == ((int32_t)x3)) goto loc_18431b8;
                bool cond_43 = (((int32_t)(*(int32_t*)(x0))) != ((int32_t)x8));
                x0 = (int64_t)((x0 + 0x10));
            } while (cond_43);
            loc_18432a8: // loop header
            local_60 = (int64_t)(x5);
            local_68 = (int64_t)(x4);
            sub_1846ef8(x25, x1, (x19 + 12), (((int32_t)x22) - 4));
            x4 = (int64_t)(local_68);
            x5 = (int64_t)(local_60);
            goto loc_18431b8;
        }
        x1 = 0;
        goto loc_18432a8;
        loc_18432d4:
        if ((((int32_t)x26) & 1) != 0) goto loc_18431b8;
        *(int64_t*)((char*)(x24) + 0x8) = x23;
        *(int32_t*)(x24) = ((int32_t)x22);
        x26 = (int64_t)((((int32_t)x26) | 1));
        goto loc_18431b8;
        loc_18432e8:
        if ((((int32_t)x26) & 1) == 0) goto loc_1843088;
        if ((((int32_t)x26) & (1ULL << 2)) != 0) goto loc_18431b8;
        if (x25 == 0) goto loc_18431b8;
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) == 0) {
            loc_18432fc: // loop header
            x26 = (int64_t)((((int32_t)x26) | 4));
            goto loc_18431b8;
        }
        local_60 = (int64_t)(x5);
        local_68 = (int64_t)(x4);
        auto call_53_1 = sub_1846e04(x25);
        x0 = (int64_t)(call_53_1);
        if (((int32_t)(x0)) != 1) goto loc_1843054;
        x4 = (int64_t)(local_68);
        x5 = (int64_t)(local_60);
        x19 = (int64_t)((x19 + 12));
        if (((int32_t)(*(int32_t*)(x25))) == 0) goto loc_18432fc;
        x1 = 0;
        x2 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
        do {
            *(double*)((x2 + (((uint64_t)(x1) & 0xffffffff) << 4))) = *(double*)(x19);
            *(int64_t*)((char*)((x2 + (((uint64_t)(x1) & 0xffffffff) << 4))) + 0x8) = 0;
            x1 = (int64_t)((((int32_t)x1) + 1));
            x19 = (int64_t)((x19 + 24));
        } while ((uint64_t)(((int32_t)(*(int32_t*)(x25)))) > (uint64_t)(((int32_t)(x1))));
        x26 = (int64_t)((((int32_t)x26) | 4));
        goto loc_18431b8;
        // 0x1843024..0x184338c: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 61 basic blocks (1 unwind)
    }

    // helper @ 0x1875cbc (304 bytes, 76 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_1875cbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x3 = 0, x20 = 0;
        int64_t local_28 = 0;
        local_28 = (int64_t)(arg1);
        pthread_mutex_lock@plt((arg0 + 256));
        auto v0_2 = (((int32_t)((((int32_t)(((uint32_t)(((int32_t)(local_28))) / (uint32_t)(31)))) << 5))) - ((int32_t)(((uint32_t)(((int32_t)(local_28))) / (uint32_t)(31)))));
        auto v0_3 = *(int64_t*)((char*)(arg0) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(local_28)) - ((int32_t)(v0_2))))))) << 3));
        x1 = (int64_t)(local_28);
        x3 = (int64_t)(v0_3);
        x20 = (int64_t)((arg0 + 256));
        if (x3 != 0) {
            if (((int32_t)x1) == ((int32_t)(*(int32_t*)((char*)(x3) + 0x50)))) {
                goto loc_1875d30;
            }
            loc_1875d18:
            x3 = (int64_t)(*(int64_t*)((char*)(x3) + 0x70));
            if (x3 != 0) goto loc_1875d0c;
        }
        return pthread_mutex_unlock@plt(x20);
        loc_1875d0c: // loop header
        if (((int32_t)x1) == ((int32_t)(*(int32_t*)((char*)(x3) + 0x50)))) goto loc_1875d30;
        goto loc_1875d18;
        loc_1875d30:
        *(int32_t*)((char*)(x3) + 0x24) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x3) + 0x24))) - 1)));
        return sub_1874054(arg0, x1, x3, x3, (((int32_t)(*(int32_t*)((char*)(x3) + 0x24))) - 1));
        // 0x1875cbc..0x1875dec: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x187c7ec (288 bytes, 72 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1868cb4-18a3714.asm | functions_cpp/libPVZ2_1868cb4-18a3714.cpp
    static auto sub_187c7ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_30 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x0 != 0) {
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x19 != 0) {
                do {
                    auto call_3_1 = sub_1820ac8(*(int64_t*)(*(int64_t*)((char*)(x22) + 0xa50)), (x19 + 8));
                    x0 = (int64_t)(call_3_1);
                    x1 = (int64_t)(arg0);
                    x20 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        x0->vfunc_9();
                        x20->vfunc_3();
                    }
                    x19 = (int64_t)(*(int64_t*)(x19));
                } while (x19 != 0);
            }
        }
        sub_189ad68(*(int64_t*)(0x260f638), arg0);
        sub_187c690(arg0);
        local_30 = (int64_t)(arg0);
        sub_188acf0(arg0, &local_30, -1);
        x19 = (int64_t)((arg0 + 88));
        if (*(int64_t*)((char*)(arg0) + 0x58) != 0) {
            *(int32_t*)((char*)(arg0) + 0x60) = 0;
            sub_17e6f60(*(int32_t*)(0x255b734));
            *(int64_t*)((char*)(arg0) + 0x58) = 0;
            *(int32_t*)((char*)(x19) + 0xc) = 0;
        }
        if (*(int64_t*)((char*)(arg0) + 0x80) != 0) {
            *(int32_t*)((char*)(arg0) + 0x88) = 0;
            sub_17e6f60(*(int32_t*)(0x255b734));
        }
        if (*(int64_t*)((char*)(arg0) + 0x28) != 0) {
            sub_17e6f60(*(int32_t*)(0x255b734));
        }
        auto call_12_1 = sub_188acec(arg0);
        return call_12_1;
        // 0x187c7ec..0x187c90c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x18a55dc (400 bytes, 100 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_18a3714-18de09c.asm | functions_cpp/libPVZ2_18a3714-18de09c.cpp
    static auto sub_18a55dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sem_post@plt(arg0);
        // 0x18a55dc..0x18a576c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x18c1f9c (8 bytes, 2 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_18a3714-18de09c.asm | functions_cpp/libPVZ2_18a3714-18de09c.cpp
    static auto sub_18c1f9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0xc4);
        // 0x18c1f9c..0x18c1fa4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (12 slots of 0x24e2d90) ---
    //   [0] 0x16776b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1677814  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1677940  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1677a10  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1677a34  own implementation (rendered above); introduced by Sexy::SoundBank
    //   [8] 0x1677d74  own implementation (rendered above); introduced by Sexy::SoundBank
    //   [9] 0x1677540  inherited, implemented by Sexy::WwiseSoundBank; introduced by Sexy::SoundBank
    //   [10] 0x1677550  inherited, implemented by Sexy::WwiseSoundBank; introduced by Sexy::SoundBank
    //   [11] 0x1677558  inherited, implemented by Sexy::WwiseSoundBank; introduced by Sexy::SoundBank
};
