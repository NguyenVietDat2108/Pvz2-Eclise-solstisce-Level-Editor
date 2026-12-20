// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatGameExtendedUnlockToggle | VTable: 0x24a4c58 (10 virtual slots) | type_info 0x24a4cb0
// C++ name: CheatGameExtendedUnlockToggle
// Inheritance (RTTI primary bases): CheatGameExtendedUnlockToggle -> CheatToggle -> Cheat -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatGameExtendedUnlockToggle : public CheatToggle {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    uint8_t u8_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int32_t i32_60; // +0x60

    // vtable[0] @ 0x11d1a7c (100 bytes, 25 instructions)
    // strings: ["CheatGameExtendedUnlockToggle"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d4b8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d4b8) = call_1_1;
            auto call_1_2 = sub_6a85a8();
            call_1_1->vfunc_8("CheatGameExtendedUnlockToggle", call_1_2, g_data_0x11d1ae0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d4b8));
        }
        return x0;
        // 0x11d1a7c..0x11d1ae0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11d1b4c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11d1b4c..0x11d1b54: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11d51d4 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatGameExtendedUnlockToggle;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x11d51d4..0x11d5244: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11d5244 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatGameExtendedUnlockToggle;
        if (((this->u8_48) & 1) != 0) {
            operator_delete@plt(this->ptr_58);
        }
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x11d5244..0x11d52bc: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x11d1b54 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_cd6614(this->ptr_28, (this + 48), (this + 72), this->i32_60);
        // 0x11d1b54..0x11d1b6c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x11d1b6c (644 bytes, 161 instructions)
    // strings: ["PVZ_T: %f - [CHEAT] CheatGameExtendedUnlockToggle toggled with DataString: %s, Star Index: %d","PVZ_T: %f - [CHEAT] CheatGameExtendedUnlockToggle toggled with EventName: %s, Star Index: %d"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_cd66f0(this->ptr_28, (this + 48), (this + 72), this->i32_60, (((int32_t)(arg1)) & 1));
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((this + 0x8));
        x20 = (int64_t)((this + 48));
        x21 = (int64_t)((this + 72));
        x22 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(this->ptr_10);
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_11d1db4;
            x24 = (int64_t)(this->ptr_18);
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_20 | 1));
                if (x23 != 0) goto loc_11d1c40;
                goto loc_11d1c50;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_6_1);
            loc_11d1c40:
            memcpy@plt(x25, x24, x23);
            loc_11d1c50:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        sub_6aa9dc(x22, 0x6a8468, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x22 = (int64_t)(*(uint8_t*)(x21));
        if (((x22) & 1) == 0) {
            if (((uint64_t)(x22) >> 1) == 0) goto loc_11d1cdc;
            loc_11d1c88: // loop header
            x20 = (int64_t)TimeMgr::GetInstance();
            if ((((int32_t)x22) & 1) != 0) goto loc_11d1d2c;
            x1 = (int64_t)((x21 + 1));
            goto loc_11d1d30;
        }
        if (this->ptr_50 != 0) goto loc_11d1c88;
        loc_11d1cdc:
        x21 = (int64_t)TimeMgr::GetInstance();
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            x1 = (int64_t)((x20 + 1));
        } else {
            x1 = (int64_t)(this->ptr_40);
        }
        sub_14d5764("PVZ_T: %f - [CHEAT] CheatGameExtendedUnlockToggle toggled with EventName: %s, Star Index: %d", x1, this->i32_60, /* sret_x8= */ &local_8);
        auto call_25_2 = sub_1687d10(&local_8);
        x0 = (int64_t)(call_25_2);
        loc_11d1d70:
        if (((local_8) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        loc_11d1d2c:
        x1 = (int64_t)(this->ptr_58);
        loc_11d1d30:
        sub_14d5764("PVZ_T: %f - [CHEAT] CheatGameExtendedUnlockToggle toggled with DataString: %s, Star Index: %d", x1, this->i32_60, /* sret_x8= */ &local_8);
        auto call_23_2 = sub_1687d10(&local_8);
        x0 = (int64_t)(call_23_2);
        goto loc_11d1d70;
        loc_11d1db4:
        throw_length_error_0x5ac64c(&local_20);
        // 0x11d1b6c..0x11d1df0: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x75770c (272 bytes, 68 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75770c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_757794;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_757794:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_757800;
                        goto loc_757804;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_757804:
                    return x20;
                }
            }
        }
        loc_757800:
        x20 = (int64_t)(arg0);
        goto loc_757804;
        // 0x75770c..0x75781c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x959448 (272 bytes, 68 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_959448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                    if (((int32_t)(x0)) != 0) goto loc_9594d0;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_9594d0:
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
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_95953c;
                        goto loc_959540;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_959540:
                    return x20;
                }
            }
        }
        loc_95953c:
        x20 = (int64_t)(arg0);
        goto loc_959540;
        // 0x959448..0x959558: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xcd6614 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cd6614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x19 = (int64_t)(arg0);
        if (v0_1 != 0) {
            x1 = (int64_t)((((nzcv & 4u) == 0u) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
        } else {
            x1 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
        }
        sub_14d5764("%s%d", x1, ((int32_t)x3), /* sret_x8= */ sp);
        auto call_3_2 = sub_959448((arg0 + 96), sp);
        x19 = (int64_t)((arg0 + 104));
        x20 = (int64_t)(call_3_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((x19 != x20));
        return x0;
        // 0xcd6614..0xcd66f0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xcd66f0 (660 bytes, 165 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cd66f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg4)));
        if (v0_1 != 0) {
            x1 = (int64_t)((((nzcv & 4u) == 0u) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
        } else {
            x1 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
        }
        sub_14d5764("%s%d", x1, ((int32_t)x3), /* sret_x8= */ &local_8);
        x20 = (int64_t)((arg0 + 96));
        if ((((int32_t)x21) & 1) != 0) {
            auto call_4_1 = sub_5cc9b8(x20, &local_20, &local_8);
            x0 = (int64_t)(call_4_1);
            x22 = (int64_t)(call_4_1);
            if (*(int64_t*)(x0) != 0) goto loc_cd6860;
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((call_5_1 + 0x20)) = 0;
            *(int64_t*)((char*)((call_5_1 + 0x20)) + 0x8) = 0;
            *(int64_t*)((char*)((call_5_1 + 0x20)) + 0x10) = 0;
            x0 = (int64_t)((call_5_1 + 0x20));
            x21 = (int64_t)(call_5_1);
            if (((local_8) & 1) != 0) goto loc_cd68a0;
            *(int64_t*)((char*)(x0) + 0x10) = local_18;
            *(__int128*)(x0) = *(__int128*)(&local_8);
            goto loc_cd6900;
        }
        auto call_7_1 = sub_75770c(x20, &local_8);
        x0 = (int64_t)(call_7_1);
        x21 = (int64_t)(call_7_1);
        if ((arg0 + 104) != x0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x9 != 0) {
                do {
                    x8 = (int64_t)(x9);
                    x9 = (int64_t)(*(int64_t*)(x9));
                } while (*(int64_t*)(x8) != 0);
                goto loc_cd6824;
            }
            x8 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            x9 = (int64_t)((x21 + 0x10));
            if (*(int64_t*)(x8) != x21) {
                do {
                    bool cond_12 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                    x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                    x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                } while (cond_12);
            }
            loc_cd6824:
            if (*(int64_t*)(x20) == x21) {
                *(int64_t*)(x20) = x8;
            }
            *(int64_t*)((char*)(arg0) + 0x70) = (*(int64_t*)((char*)(arg0) + 0x70) - 1);
            sub_6ab0c0(*(int64_t*)((char*)(arg0) + 0x68), x21);
            if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x21) + 0x30));
            }
            auto call_17_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_17_1);
        }
        loc_cd6860:
        if (((local_8) & 1) != 0) {
            loc_cd6868: // loop header
            auto call_19_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_19_1);
        }
        loc_cd6870: // loop header
        return x0;
        loc_cd68a0:
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x21) + 0x20) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x21 + 33));
                if (x23 != 0) goto loc_cd68ec;
                goto loc_cd68fc;
            }
            auto call_26_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x28) = x23;
            *(int64_t*)((char*)(x21) + 0x30) = call_26_1;
            *(int64_t*)((char*)(x21) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_26_1);
            loc_cd68ec:
            memcpy@plt(x25, x24, x23);
            loc_cd68fc:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            loc_cd6900:
            *(int64_t*)(x21) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = local_20;
            *(int64_t*)(x22) = x21;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
                x21 = (int64_t)(*(int64_t*)(x22));
            }
            auto call_31_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x68), x21);
            *(int64_t*)((char*)(arg0) + 0x70) = (*(int64_t*)((char*)(arg0) + 0x70) + 1);
            x0 = (int64_t)(call_31_1);
            if (((local_8) & 1) != 0) goto loc_cd6868;
            goto loc_cd6870;
        }
        throw_length_error_0x5ac64c();
        // 0xcd66f0..0xcd6984: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 39 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x24a4c58) ---
    //   [0] 0x11d1a7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11d1b4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11d51d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11d5244  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x11d1b54  own implementation (rendered above); introduced by CheatToggle
    //   [8] 0x11d1b6c  own implementation (rendered above); introduced by CheatToggle
    //   [9] 0x6aa3e0  inherited, implemented by CheatToggle; introduced by CheatToggle
};
