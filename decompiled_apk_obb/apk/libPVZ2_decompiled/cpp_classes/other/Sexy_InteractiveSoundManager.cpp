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
    // helper @ 0x14edd5c (164 bytes, 41 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14edd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x21)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(48))));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14eddf0:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14eddf0;
                *(int32_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1c))) + 1)));
                x0 = 1;
                goto loc_14eddf0;
            }
        }
        x0 = 0;
        goto loc_14eddf0;
        // 0x14edd5c..0x14ede00: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ee124 (180 bytes, 45 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x22)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x21))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(48))));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14ee1c8:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14ee1c8;
                auto v4_1 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c))) | 0x10000000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c))) & 0xefffffff))));
                *(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c) = ((int32_t)(v4_1));
                x0 = 1;
                goto loc_14ee1c8;
            }
        }
        x0 = 0;
        goto loc_14ee1c8;
        // 0x14ee124..0x14ee1d8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ee1d8 (156 bytes, 39 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee1d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x21)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(48))));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14ee264:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14ee264;
                x0 = (int64_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1f)))) >> 4) & 0x1));
                goto loc_14ee264;
            }
        }
        x0 = 0;
        goto loc_14ee264;
        // 0x14ee1d8..0x14ee274: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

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

    // helper @ 0x1641360 (284 bytes, 71 instructions, role=helper_d2, classCallers=6)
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
                auto call_2_3 = RtObject_getRtClass_0x1639f80();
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

    // helper @ 0x1641480 (80 bytes, 20 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1641480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_164f978();
        *(int64_t*)(call_0_1) = &vtable_Sexy_ResourceInfoTypes_SoundBankRes;
        return call_0_1;
        // 0x1641480..0x16414d0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x16414d0 (192 bytes, 48 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0x164b7a4 (984 bytes, 246 instructions, role=helper_d3, classCallers=13)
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

    // helper @ 0x164ef04 (324 bytes, 81 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164ef04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        if (((x21) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
            if (((call_1_1) & 1) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x22, arg1, /* sret_x8= */ sp);
                auto call_2_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_2_2) & 1) == 0) {
                    auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        sub_14edd5c(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0) {
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
            if (((call_7_1) & 1) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x22, arg0, /* sret_x8= */ sp);
                auto call_8_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_8_2) & 1) == 0) {
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 != 0) {
                        sub_14ec7dc(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        auto call_12_1 = RtWeakPtr_CopyAssign_0x14d920c(arg0, arg1);
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x21) & 1)));
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x164ef04..0x164f048: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x164faec (168 bytes, 42 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164faec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        RtObjectIdMgr_LookupHandle_0x14f39cc(arg0, /* sret_x8= */ sp);
        auto call_0_2 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(arg0, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_14ee1d8(x0, sp);
                x19 = (int64_t)(((int32_t)(call_2_1)));
                goto loc_164fb4c;
            }
        }
        x19 = 0;
        loc_164fb4c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return (((int32_t)x19) & 1);
        // 0x164faec..0x164fb94: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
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

    // helper @ 0x1676ac0 (116 bytes, 29 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1676ac0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4f50));
        if (x0 == 0) {
            auto call_1_1 = ResourceClass_construct_0x1631720();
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

    // helper @ 0x1676b38 (8 bytes, 2 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1676b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1676b38..0x1676b40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (3 slots of 0x24e04d8) ---
    //   [0] 0x1640218  own implementation (rendered above); introduced by Sexy::InteractiveSoundManager; deleting destructor (calls operator delete)
    //   [1] 0x164026c  own implementation (rendered above); introduced by Sexy::InteractiveSoundManager; deleting destructor (calls operator delete)
    //   [2] 0x163fbe4  own implementation (rendered above); introduced by Sexy::InteractiveSoundManager
};
