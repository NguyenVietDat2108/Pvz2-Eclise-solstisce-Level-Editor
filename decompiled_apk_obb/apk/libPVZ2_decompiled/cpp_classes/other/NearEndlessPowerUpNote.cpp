// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NearEndlessPowerUpNote | VTable: 0x242ab20 (6 virtual slots) | type_info 0x242ae10
// C++ name: NearEndlessPowerUpNote
// Inheritance (RTTI primary bases): NearEndlessPowerUpNote -> VaseBreaker24HourNote -> PotentialNotification
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class NearEndlessPowerUpNote : public VaseBreaker24HourNote {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0xd3ab64 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_NearEndlessPowerUpNote;
        x20 = (int64_t)(this->ptr_18);
        if (x20 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x18))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x20) + 0x28));
            }
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x20) + 0x10));
            }
            operator_delete@plt(x20);
            this->ptr_18 = 0;
        }
        this->vtable = &vtable_VaseBreaker24HourNote;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            auto call_7_1 = operator_delete@plt(x0);
            this->ptr_10 = 0;
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xd3ab64..0xd3abe4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd3abe4 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_NearEndlessPowerUpNote;
        x20 = (int64_t)(this->ptr_18);
        if (x20 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x18))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x20) + 0x28));
            }
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x20) + 0x10));
            }
            operator_delete@plt(x20);
            this->ptr_18 = 0;
        }
        this->vtable = &vtable_VaseBreaker24HourNote;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0xd3abe4..0xd3ac64: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd3ac64 (1048 bytes, 262 instructions) - deleting destructor (calls operator delete)
    // strings: ["Is Move Powerup Unlocked?","false","true","Last played endless","Last play ended in defeat","Move unlocked at endless wave","Current endless wave"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_c = 0;
        auto call_0_1 = VaseBreaker24HourNote_vfunc_2_0xd3a538(this);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_138b7bc();
            auto call_1_2 = sub_138b974(call_1_1, g_data_0x2584220);
            sub_8a293c(&local_50, this->ptr_8, call_1_1);
            auto call_1_4 = sub_124575c(this->ptr_8, g_data_0x2584220);
            auto call_1_5 = sub_8a3544(&local_50, (call_1_2 + 104));
            auto call_1_6 = sub_138cfbc(call_1_1, (call_1_4 + 32));
            local_2c = (int64_t)(((int32_t)(call_1_6)));
            auto call_1_7 = sub_8a4280(&local_50, g_data_0x25842e8, g_data_0x2584298);
            auto call_1_8 = operator_new@plt(32);
            local_40 = (int64_t)(call_1_8);
            *(__int128*)((char*)(call_1_8) + 0x9) = *(__int128*)((char*)("Is Move Powerup Unlocked?") + 0x9);
            *(uint8_t*)((char*)(call_1_8) + 0x19) = 0;
            *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)(call_1_8) = *(__int128*)("Is Move Powerup Unlocked?");
            local_c = (int64_t)(((int32_t)(((int32_t)(call_1_7)))));
            local_60 = 0;
            local_68 = 0;
            local_60 = (int64_t)(((int32_t)(((((((int32_t)(((int32_t)(call_1_7)))) & 1) != 0) ? 4 : (4 + 1)) << 1))));
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            local_70 = 0;
            memcpy@plt((&local_60 | 1), (((((int32_t)(((int32_t)(call_1_7)))) & 1) != 0) ? "true" : "false"), (((((int32_t)(((int32_t)(call_1_7)))) & 1) != 0) ? 4 : (4 + 1)), /* sret_x8= */ &local_60);
            *(uint8_t*)((char*)((&local_60 | 1)) + (((((int32_t)(((int32_t)(call_1_7)))) & 1) != 0) ? 4 : (4 + 1))) = 0;
            arg1->vfunc_4(&local_30, &local_60);
            x20 = (int64_t)(*(int32_t*)((char*)(call_1_2) + 0x98));
            x21 = (int64_t)(((int32_t)(call_1_5)));
            x22 = (int64_t)("true");
            x27 = (int64_t)(*(int32_t*)((char*)(call_1_4) + 0x44));
            x28 = (int64_t)("false");
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            std::string sso_30 = "Last played endless";
            local_60 = 0;
            local_68 = 0;
            local_60 = (int64_t)(((int32_t)((((((local_2c) & 1) != 0) ? 4 : (4 + 1)) << 1))));
            local_70 = 0;
            memcpy@plt((&local_60 | 1), ((((local_2c) & 1) != 0) ? x22 : x28), ((((local_2c) & 1) != 0) ? 4 : (4 + 1)), /* sret_x8= */ &local_60);
            *(uint8_t*)((char*)((&local_60 | 1)) + ((((local_2c) & 1) != 0) ? 4 : (4 + 1))) = 0;
            arg1->vfunc_4(&sso_30, &local_60);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            auto call_9_1 = operator_new@plt(32);
            *(__int128*)(&local_30) = *(__int128*)(&local_10);
            local_40 = (int64_t)(call_9_1);
            *(__int128*)((char*)(call_9_1) + 0x9) = *(__int128*)((char*)("Last play ended in defeat") + 0x9);
            *(uint8_t*)((char*)(call_9_1) + 0x19) = 0;
            *(__int128*)(call_9_1) = *(__int128*)("Last play ended in defeat");
            local_60 = 0;
            local_68 = 0;
            local_60 = (int64_t)(((int32_t)((((((int32_t)x27) == 3) ? 4 : (4 + 1)) << 1))));
            local_70 = 0;
            memcpy@plt((&local_60 | 1), ((((int32_t)x27) == 3) ? x22 : x28), ((((int32_t)x27) == 3) ? 4 : (4 + 1)), /* sret_x8= */ &local_60);
            *(uint8_t*)((char*)((&local_60 | 1)) + ((((int32_t)x27) == 3) ? 4 : (4 + 1))) = 0;
            arg1->vfunc_4(&local_30, &local_60);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            auto call_13_1 = operator_new@plt(32);
            local_70 = (int64_t)(call_13_1);
            *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_13_1) + 0xd) = *(__int128*)((char*)("Move unlocked at endless wave") + 0xd);
            *(__int128*)(call_13_1) = *(__int128*)("Move unlocked at endless wave");
            *(uint8_t*)((char*)(call_13_1) + 0x1d) = 0;
            sub_c27e24(arg1, &local_60, ((int32_t)x20));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            std::string sso_60 = "Current endless wave";
            sub_c27e24(arg1, &sso_60, ((int32_t)x21));
            x0 = 0;
            x8 = (int64_t)((((int32_t)x20) - ((int32_t)x21)));
            x9 = (int64_t)((((int32_t)x27) == 3));
            if (x8 < 0) goto loc_d3affc;
            if ((((int32_t)((((int32_t)(local_c)) | ((int32_t)((((int32_t)x9) | ((int32_t)((((int32_t)(local_2c)) ^ 1))))))))) & 1) != 0) goto loc_d3affc;
            x0 = (int64_t)((((int32_t)x8) < 5));
            goto loc_d3affc;
        }
        x0 = 0;
        loc_d3affc:
        return x0;
        // 0xd3ac64..0xd3b07c: 262 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // vtable[3] @ 0xd3c804 (88 bytes, 22 instructions)
    // strings: ["[LOCAL_NOTE_VASEBREAKER_UNLOCK_MOVEVASE]"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x20) = *(int64_t*)((char*)("[LOCAL_NOTE_VASEBREAKER_UNLOCK_MOVEVASE]") + 0x20);
        *(__int128*)(call_0_1) = *(__int128*)("[LOCAL_NOTE_VASEBREAKER_UNLOCK_MOVEVASE]");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("[LOCAL_NOTE_VASEBREAKER_UNLOCK_MOVEVASE]") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x28) = 0;
        return call_0_1;
        // 0xd3c804..0xd3c85c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xd3b07c (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (this->ptr_18 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            this->ptr_18 = call_1_1;
        }
        auto call_2_1 = sub_138b7bc();
        auto call_2_2 = sub_138b974(call_2_1, g_data_0x2584220);
        *(int32_t*)((char*)(this->ptr_18) + 0x38) = ((int32_t)(*(int32_t*)((char*)(call_2_2) + 0x98)));
        return this->ptr_18;
        // 0xd3b07c..0xd3b0d8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x68561c (1104 bytes, 276 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68561c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_685944;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_6856b4;
                goto loc_6856c4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_6856b4:
            memcpy@plt(x23, x22, x20);
            loc_6856c4:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x20 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_68594c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_685740;
                goto loc_685750;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_685740:
            memcpy@plt(x24, x23, x22);
            loc_685750:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_685954;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_6857cc;
                goto loc_6857dc;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_6857cc:
            memcpy@plt(x25, x24, x23);
            loc_6857dc:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x23 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_68595c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_685858;
                goto loc_685868;
            }
            auto call_33_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x24;
            *(int64_t*)((char*)(arg0) + 0x58) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_33_1);
            loc_685858:
            memcpy@plt(x26, x25, x24);
            loc_685868:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0x60) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60)));
        sub_6865a8((arg0 + 104), (arg1 + 104));
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xa0));
        x25 = (int64_t)((arg0 + 0xa0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_685964;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb0));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x28 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_685904;
                goto loc_685914;
            }
            auto call_42_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xa8) = x26;
            *(int64_t*)((char*)(arg0) + 0xb0) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0xa0) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x28 = (int64_t)(call_42_1);
            loc_685904:
            memcpy@plt(x28, x27, x26);
            loc_685914:
            *(uint8_t*)((char*)(x28) + x26) = 0;
        }
        auto call_45_1 = sub_686718((arg0 + 184), (arg1 + 184));
        return call_45_1;
        loc_685944:
        throw_length_error_0x5ac64c(arg0);
        loc_68594c:
        throw_length_error_0x5ac64c(x20);
        loc_685954:
        throw_length_error_0x5ac64c(x22);
        loc_68595c:
        throw_length_error_0x5ac64c(x23);
        loc_685964:
        throw_length_error_0x5ac64c(x25);
        // 0x68561c..0x685a6c: 276 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 75 basic blocks (6 unwind)
    }

    // helper @ 0x686018 (268 bytes, 67 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_686018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb8) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x20 != x21) {
                do {
                    sub_686f14((x20 - 200));
                    x20 = (int64_t)((x20 - 200));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                goto loc_686060;
            }
            x0 = (int64_t)(x21);
            loc_686060:
            *(int64_t*)((char*)(arg0) + 0xc0) = x21;
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) != 0) goto loc_6860c0;
            loc_686078: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) != 0) goto loc_6860d0;
            loc_686080: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_6860e0;
            loc_686088: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_6860f0;
            loc_686090: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_686100;
            loc_686098: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_686110;
            loc_6860a0: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xb0));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) == 0) goto loc_686078;
        loc_6860c0:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x90));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) == 0) goto loc_686080;
        loc_6860d0:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_686088;
        loc_6860e0:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_686090;
        loc_6860f0:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_686098;
        loc_686100:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_6860a0;
        loc_686110:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x686018..0x686124: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x6865a8 (368 bytes, 92 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6865a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6866ec;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_686634;
                goto loc_686644;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_686634:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_686644:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6866f4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_6866bc;
                goto loc_6866cc;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_6866bc:
            auto call_16_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_6866cc:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
        return x0;
        loc_6866ec:
        throw_length_error_0x5ac64c(arg0);
        loc_6866f4:
        throw_length_error_0x5ac64c(x21);
        // 0x6865a8..0x686718: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x686718 (256 bytes, 64 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_686718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0x8f5c28f5c28f5c29));
            if ((uint64_t)(x21) >= (uint64_t)(0x147ae147ae147af)) goto loc_6867c4;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 200));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_686818(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 200);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 200));
                    x21 = (int64_t)((x21 + 200));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_6867c4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x686718..0x686818: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x686818 (1384 bytes, 346 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_686818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x22 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_686bd0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_6868b0;
                goto loc_6868c0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_6868b0:
            memcpy@plt(x23, x21, x20);
            loc_6868c0:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        sub_603560((arg0 + 24), (arg1 + 24));
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x21 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_686bd8;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x21 + 0x1));
                if (x23 != 0) goto loc_68694c;
                goto loc_68695c;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_68694c:
            memcpy@plt(x25, x24, x23);
            loc_68695c:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x23 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_686be0;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_6869d8;
                goto loc_6869e8;
            }
            auto call_24_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x24;
            *(int64_t*)((char*)(arg0) + 0x58) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_24_1);
            loc_6869d8:
            memcpy@plt(x26, x25, x24);
            loc_6869e8:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x60));
        x24 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_686be8;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x27 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_686a64;
                goto loc_686a74;
            }
            auto call_33_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x68) = x25;
            *(int64_t*)((char*)(arg0) + 0x70) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_33_1);
            loc_686a64:
            memcpy@plt(x27, x26, x25);
            loc_686a74:
            *(uint8_t*)((char*)(x27) + x25) = 0;
        }
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x78));
        x25 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_686bf0;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x28 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_686af8;
                goto loc_686b08;
            }
            auto call_42_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x80) = x26;
            *(int64_t*)((char*)(arg0) + 0x88) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x78) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x28 = (int64_t)(call_42_1);
            loc_686af8:
            memcpy@plt(x28, x27, x26);
            loc_686b08:
            *(uint8_t*)((char*)(x28) + x26) = 0;
        }
        auto call_45_1 = sub_686d80((arg0 + 144), (arg1 + 144));
        *(int64_t*)((arg0 + 0xb0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0xb0)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xa8)));
        x0 = (int64_t)(call_45_1);
        x8 = (int64_t)((arg1 + 0xb0));
        x27 = (int64_t)((arg0 + 0xb0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb8));
            if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_686bfc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc0));
            if ((uint64_t)(x28) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x28 << 1)));
                x27 = (int64_t)((x27 + 0x1));
                if (x28 != 0) goto loc_686b9c;
                goto loc_686bac;
            }
            auto call_51_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xb8) = x28;
            *(int64_t*)((char*)(arg0) + 0xc0) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0xb0) = (((x28 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_51_1);
            loc_686b9c:
            auto call_52_1 = memcpy@plt(x27, x22, x28);
            x0 = (int64_t)(call_52_1);
            loc_686bac:
            *(uint8_t*)((char*)(x27) + x28) = 0;
        }
        return x0;
        loc_686bd0:
        throw_length_error_0x5ac64c(arg0);
        loc_686bd8:
        throw_length_error_0x5ac64c(x21);
        loc_686be0:
        throw_length_error_0x5ac64c(x23);
        loc_686be8:
        throw_length_error_0x5ac64c(x24);
        loc_686bf0:
        throw_length_error_0x5ac64c(x25);
        loc_686bfc:
        throw_length_error_0x5ac64c(x27);
        // 0x686818..0x686d80: 346 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 101 basic blocks (8 unwind)
    }

    // helper @ 0x85ff68 (492 bytes, 123 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_85ff68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90)))), (uint32_t)1U); // 0x860014
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            x26 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x8));
            if ((nzcv & 4u) != 0u) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x26) & 74)))), (uint32_t)8U); // 0x860068
            nzcv = (((nzcv & 4u) == 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x26) & 74)))), (uint32_t)(64)) : 0x4u; // 0x860070
            auto vcall_5_1 = x21->vfunc_4(x23, x22, x3, (((nzcv & 4u) != 0u) ? ((int32_t)x20) : ((int32_t)(x20))));
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_8600bc: // loop header
        return arg0;
        // 0x85ff68..0x860154: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x8a2ba4 (224 bytes, 56 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a2ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_138cfbc(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_138bc64(x8, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = sub_138c0ac(x8, arg1);
            x0 = (int64_t)(call_2_1);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8a2c7c;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_8a2c58;
                goto loc_8a2c68;
            }
            auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_9_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_9_1);
            loc_8a2c58:
            auto call_10_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_10_1);
            loc_8a2c68:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_8a2c7c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x8a2ba4..0x8a2c84: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8a3544 (160 bytes, 40 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a3544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_8a2ba4(arg0, /* sret_x8= */ sp);
        auto call_0_2 = sub_a9166c(arg1, sp, (*(int64_t*)(arg0) + 1072));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return ((int32_t)x19);
        // 0x8a3544..0x8a35e4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8a4280 (24 bytes, 6 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a929a4(arg1, arg2, (*(int64_t*)(arg0) + 1096));
        // 0x8a4280..0x8a4298: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8a4304 (272 bytes, 68 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_8a43c0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 24));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(call_2_1);
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != x10) {
                x11 = (int64_t)(&vtable_ArcadeLevelProgress);
                do {
                    *(int64_t*)(x8) = x11;
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x8)));
                    *(int64_t*)((char*)(x8) + 0xc) = *(int64_t*)((char*)(x9) + 0xc);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x9 = (int64_t)((x9 + 24));
                } while (x10 != x9);
            }
        }
        return x0;
        loc_8a43c0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a4304..0x8a4414: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x8a4414 (252 bytes, 63 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x21) >> 60) != 0) goto loc_8a44bc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 4));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x8 != x9) {
                x10 = (int64_t)(((x9 - 16) - x8));
                x11 = (int64_t)(&vtable_PowerUpProgress);
                x12 = (int64_t)(x0);
                do {
                    *(int64_t*)(x12) = x11;
                    *(int64_t*)((char*)(x12) + 0x8) = *(int64_t*)((char*)(x8) + 0x8);
                    x8 = (int64_t)((x8 + 16));
                    x12 = (int64_t)((x12 + 16));
                } while (x9 != x8);
                *(int64_t*)((char*)(arg0) + 0x8) = ((x0 + (x10 & 0xfffffffffffffff0)) + 16);
            }
        }
        return x0;
        loc_8a44bc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a4414..0x8a4510: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xa9166c (432 bytes, 108 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9166c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_c = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3, 0x811c9dc5);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x21 = (int64_t)(((int32_t)(call_0_4)));
        x22 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(*(int64_t*)(arg2));
        x26 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x25 != x26) {
            x22 = (int64_t)(((char*)(&local_10) + 16));
            x27 = (int64_t)(&vtable_ArcadePackProgress);
            loc_a91714: // loop header
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x8))));
            sub_8a4304(x22, (x25 + 16));
            x8 = (int64_t)(local_18);
            if (((int32_t)(x8)) == ((int32_t)x19)) {
                if (x24 == x8) goto loc_a91768;
                x9 = (int64_t)(x24);
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x21)) goto loc_a917c4;
                    x9 = (int64_t)((x9 + 24));
                } while (x8 != x9);
                goto loc_a91768;
            }
            loc_a91768:
            x20 = 0;
            loc_a9176c: // loop header
            local_10 = (int64_t)((x27 + 16));
            if (x24 != 0) {
                if (x23 != x24) {
                    do {
                        ((RtObject*)((x23 - 0x18)))->vfunc_0();
                        x23 = (int64_t)((x23 - 0x18));
                    } while (x24 != x23);
                    x0 = (int64_t)(local_20);
                    goto loc_a917a8;
                }
                x0 = (int64_t)(x24);
                loc_a917a8:
                operator_delete@plt(x0);
            }
            if (((int32_t)x20) == 0) {
                x25 = (int64_t)((x25 + 40));
                if (x25 != x26) goto loc_a91714;
                goto loc_a917e0;
            }
            x0 = (int64_t)(local_c);
            goto loc_a917e8;
        }
        loc_a917e4:
        x0 = 0;
        loc_a917e8:
        return x0;
        loc_a917c4:
        local_c = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x9) + 0xe))));
        x20 = 1;
        goto loc_a9176c;
        loc_a917e0:
        goto loc_a917e4;
        // 0xa9166c..0xa9181c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0xa929a4 (428 bytes, 107 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a929a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3, 0x811c9dc5);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x20 = (int64_t)(((int32_t)(call_0_4)));
        x22 = (int64_t)(__tp_idr_el0());
        x24 = (int64_t)(*(int64_t*)(arg2));
        x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x24 != x25) {
            x21 = (int64_t)(((char*)(&local_10) + 16));
            x26 = (int64_t)(&vtable_PowerUpCollectionProgress);
            do {
                local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x24) + 0x8))));
                sub_8a4414(x21, (x24 + 16));
                x8 = (int64_t)(local_18);
                if (((int32_t)(x8)) == ((int32_t)x19)) {
                    x9 = (int64_t)(x28);
                    if (x9 == x8) goto loc_a92aa0;
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x20)) goto loc_a92afc;
                        x9 = (int64_t)((x9 + 16));
                    } while (x8 != x9);
                    goto loc_a92aa0;
                }
                loc_a92aa0:
                x23 = 0;
                loc_a92aa4: // loop header
                local_10 = (int64_t)((x26 + 16));
                if (x28 != 0) {
                    if (x22 != x28) {
                        do {
                            ((RtObject*)((x22 - 0x10)))->vfunc_0();
                            x22 = (int64_t)((x22 - 0x10));
                        } while (x28 != x22);
                        x0 = (int64_t)(local_20);
                        goto loc_a92ae0;
                    }
                    x0 = (int64_t)(x28);
                    loc_a92ae0:
                    operator_delete@plt(x0);
                }
                if (((int32_t)x23) != 0) goto loc_a92b0c;
                x24 = (int64_t)((x24 + 40));
            } while (x24 != x25);
            goto loc_a92b14;
        }
        x0 = 0;
        loc_a92b1c:
        return x0;
        loc_a92afc:
        x23 = 1;
        goto loc_a92aa4;
        loc_a92b0c:
        x0 = 1;
        loc_a92b18:
        goto loc_a92b1c;
        loc_a92b14:
        x0 = 0;
        goto loc_a92b18;
        // 0xa929a4..0xa92b50: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0xc27e24 (612 bytes, 153 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c27e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_a0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        local_a0 = (int64_t)(v0_2);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, v0_1);
        std_ios_base_init@plt(((char*)(&local_20) + 128), ((char*)(&local_20) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_20 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_a0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_30) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_20) + 32));
        local_8 = 0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_48) = 0.0;
        local_38 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_88) = 0.0;
        *(__int128*)(&local_78) = 0.0;
        local_18 = 0;
        sub_637210(((char*)(&local_20) + 24), &local_8);
        x19 = (int64_t)(((char*)(&local_20) + 128));
        x20 = (int64_t)(((char*)(&local_20) + 32));
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(((char*)(&local_20) + 24));
        x25 = (int64_t)(vtable_for_std_basic_streambuf_char);
        x26 = (int64_t)(vtable_for_std_basic_stringstream_char);
        x28 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_85ff68(((char*)(&local_20) + 16), ((int32_t)x23), /* sret_x8= */ &local_20);
        sub_637518(x24, /* sret_x8= */ &local_8);
        arg0->vfunc_4(arg1, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = (int64_t)((x26 + 24));
        local_a0 = (int64_t)((x26 + 104));
        local_30 = (int64_t)((x26 + 64));
        local_38 = (int64_t)((x28 + 16));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        local_38 = (int64_t)((x25 + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_6_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0xc27e24..0xc28088: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // helper @ 0x124575c (4 bytes, 1 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124575c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1455ebc(arg0);
        // 0x124575c..0x1245760: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138980c (104 bytes, 26 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138980c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25922a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25922a0) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("ArcadePropertySheet", call_1_2, g_data_0x13898dc);
            sub_1389940();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25922a0));
        }
        return x0;
        // 0x138980c..0x1389874: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x138b974 (24 bytes, 6 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138b974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_138b98c((arg0 + 40));
        return call_0_1;
        // 0x138b974..0x138b98c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x138b98c (332 bytes, 83 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138b98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x19)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x19));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x20 == 0) {
                            loc_138ba50:
                            return x19;
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x19 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x21) + x9)))) goto loc_138ba2c;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_138ba50;
                    }
                    if (x20 == 0) goto loc_138ba50;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_138ba50;
                }
                loc_138ba2c:
                x19 = (int64_t)((x19 + 208));
            } while (x19 != x22);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25928c8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x25927f8);
            goto loc_138ba50;
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x25928c8);
        x19 = (int64_t)(g_data_0x25927f8);
        if (((int32_t)(call_15_1)) == 0) goto loc_138ba50;
        *(__int128*)((char*)(x19) + 0x88) = 0.0;
        *(__int128*)((char*)(x19) + 0x78) = 0.0;
        *(__int128*)((char*)(x19) + 0x68) = 0.0;
        memset@plt(x19, 0, 97);
        *(int64_t*)((char*)(x19) + 0xc0) = 0;
        *(int64_t*)((char*)(x19) + 0xc8) = 0;
        *(int64_t*)((char*)(x19) + 0xb0) = 0;
        *(int64_t*)((char*)(x19) + 0xb8) = 0;
        *(int32_t*)((char*)(x19) + 0x98) = 1;
        *(int64_t*)((char*)(x19) + 0xa0) = 0;
        *(int64_t*)((char*)(x19) + 0xa8) = 0;
        __cxa_atexit@plt(g_data_0x686018, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25928c8);
        goto loc_138ba50;
        // 0x138b98c..0x138bad8: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x138bc64 (220 bytes, 55 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138bc64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x19 != x21) {
            do {
                auto call_1_1 = sub_138bd40(x19, arg1);
                if (((call_1_1) & 1) != 0) {
                    loc_138bcb8:
                    return x19;
                }
                x19 = (int64_t)((x19 + 208));
            } while (x21 != x19);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592450), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x2592380);
            goto loc_138bcb8;
        }
        auto call_6_1 = __cxa_guard_acquire@plt(g_data_0x2592450);
        x19 = (int64_t)(g_data_0x2592380);
        if (((int32_t)(call_6_1)) == 0) goto loc_138bcb8;
        *(__int128*)((char*)(x19) + 0x88) = 0.0;
        *(__int128*)((char*)(x19) + 0x78) = 0.0;
        *(__int128*)((char*)(x19) + 0x68) = 0.0;
        memset@plt(x19, 0, 97);
        *(int64_t*)((char*)(x19) + 0xc0) = 0;
        *(int64_t*)((char*)(x19) + 0xc8) = 0;
        *(int64_t*)((char*)(x19) + 0xb0) = 0;
        *(int64_t*)((char*)(x19) + 0xb8) = 0;
        *(int32_t*)((char*)(x19) + 0x98) = 1;
        *(int64_t*)((char*)(x19) + 0xa0) = 0;
        *(int64_t*)((char*)(x19) + 0xa8) = 0;
        __cxa_atexit@plt(g_data_0x686018, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592450);
        goto loc_138bcb8;
        // 0x138bc64..0x138bd40: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x138bd40 (388 bytes, 97 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138bd40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x68)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x68))) >> 1) : *(int64_t*)((char*)((arg0 + 0x68)) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)((arg0 + 0x68));
        x9 = (int64_t)(*(uint8_t*)((arg0 + 0x68)));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x68))) >> 1));
        x11 = (int64_t)(*(uint8_t*)(arg1));
        x21 = (int64_t)(arg0);
        if (x2 == v0_2) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_138be78;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_138bdfc;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_138be78;
            }
            if (x2 == 0) goto loc_138be78;
            auto call_8_1 = memcmp@plt();
            if (((int32_t)(call_8_1)) == 0) goto loc_138be78;
        }
        loc_138bdfc:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x20 != x24) {
            x21 = (int64_t)((sp + 144));
            do {
                sub_686818(sp, x20);
                if (x22 != x25) {
                    do {
                        auto call_12_1 = sub_75c2b8();
                        auto call_12_2 = sub_75c7c0(call_12_1, x22);
                        if (((call_12_2) & 1) == 0) goto loc_138be54;
                        x22 = (int64_t)((x22 + 24));
                    } while (x25 != x22);
                }
                auto call_14_1 = sub_138e2f4(x21, arg1);
                if (((call_14_1) & 1) != 0) goto loc_138be70;
                loc_138be54:
                sub_686f14(sp);
                x20 = (int64_t)((x20 + 200));
            } while (x20 != x24);
        }
        x0 = 0;
        loc_138be7c:
        return x0;
        loc_138be70:
        sub_686f14(sp);
        loc_138be78:
        x0 = 1;
        goto loc_138be7c;
        // 0x138bd40..0x138bec4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x138c0ac (212 bytes, 53 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138c0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x19 != x21) {
            do {
                auto call_1_1 = sub_138bd40(x19, arg1);
                if (((call_1_1) & 1) != 0) goto loc_138c110;
                x19 = (int64_t)((x19 + 208));
            } while (x21 != x19);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25925f0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_138c0f8: // loop header
            return g_data_0x2592528;
        }
        auto call_6_1 = __cxa_guard_acquire@plt(g_data_0x25925f0);
        if (((int32_t)(call_6_1)) == 0) goto loc_138c0f8;
        *(int64_t*)((char*)(g_data_0x2592528) + 0xb0) = 0;
        *(int64_t*)((char*)(g_data_0x2592528) + 0xb8) = 0;
        *(int64_t*)((char*)(g_data_0x2592528) + 0xc0) = 0;
        memset@plt(g_data_0x2592528, 0, 172);
        __cxa_atexit@plt(g_data_0x686f14, g_data_0x2592528, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25925f0);
        goto loc_138c0f8;
        loc_138c110:
        return sub_138c180(x19, arg1);
        // 0x138c0ac..0x138c180: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x138cfbc (452 bytes, 113 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138cfbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != x22) {
            do {
                auto call_1_1 = sub_138bd40(x20, arg1);
                if (((call_1_1) & 1) != 0) goto loc_138d024;
                x20 = (int64_t)((x20 + 208));
            } while (x22 != x20);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592450), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x20 = (int64_t)(g_data_0x2592380);
            loc_138d024: // loop header
            sub_68561c(&local_8, x20);
            auto v5_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x2 = (int64_t)(v5_2);
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            x10 = (int64_t)(local_70);
            x22 = (int64_t)(&local_8);
            if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_78)) {
                x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? local_80 : ((x22 + 104) + 1)));
                if ((((int32_t)x8) & 1) != 0) goto loc_138d0bc;
                if (x2 == 0) goto loc_138d0d0;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x9));
                loc_138d090: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_138d090;
                    goto loc_138d0d0;
                }
            }
            x19 = 0;
            loc_138d0d4:
            sub_686018(&local_8);
            return ((int32_t)x19);
        }
        auto call_18_1 = __cxa_guard_acquire@plt(g_data_0x2592450);
        x20 = (int64_t)(g_data_0x2592380);
        if (((int32_t)(call_18_1)) == 0) goto loc_138d024;
        *(__int128*)((char*)(x20) + 0x88) = 0.0;
        *(__int128*)((char*)(x20) + 0x78) = 0.0;
        *(__int128*)((char*)(x20) + 0x68) = 0.0;
        memset@plt(x20, 0, 97);
        *(int64_t*)((char*)(x20) + 0xc0) = 0;
        *(int64_t*)((char*)(x20) + 0xc8) = 0;
        *(int64_t*)((char*)(x20) + 0xb0) = 0;
        *(int64_t*)((char*)(x20) + 0xb8) = 0;
        *(int32_t*)((char*)(x20) + 0x98) = 1;
        *(int64_t*)((char*)(x20) + 0xa0) = 0;
        *(int64_t*)((char*)(x20) + 0xa8) = 0;
        __cxa_atexit@plt(g_data_0x686018, x20, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592450);
        goto loc_138d024;
        loc_138d0bc:
        if (x2 != 0) {
            auto call_14_1 = memcmp@plt();
            x19 = (int64_t)((((int32_t)(call_14_1)) == 0));
        } else {
            loc_138d0d0:
            x19 = 1;
        }
        goto loc_138d0d4;
        // 0x138cfbc..0x138d180: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x138e2f4 (468 bytes, 117 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138e2f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x25 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x25 != x26) {
            x27 = (int64_t)((sp | 1));
            x28 = (int64_t)((arg1 + 1));
            do {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x25);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_138e4bc;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x27);
                        if (x20 != 0) goto loc_138e3ac;
                        goto loc_138e3bc;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_138e3ac:
                    memcpy@plt(x22, x21, x20);
                    loc_138e3bc:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto v11_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(((uint64_t)(local_0) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v11_1) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_138e450;
                    if (x2 == 0) goto loc_138e488;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x27);
                    loc_138e418: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_138e418;
                        x20 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_138e468;
                        goto loc_138e470;
                    }
                }
                x20 = 0;
                if ((((int32_t)x8) & 1) != 0) {
                    loc_138e468:
                    operator_delete@plt(local_10);
                }
                loc_138e470:
                if (((int32_t)x20) != 0) goto loc_138e488;
                x25 = (int64_t)((x25 + 24));
            } while (x25 != x26);
        }
        x0 = 0;
        loc_138e48c:
        return x0;
        loc_138e450:
        if (x2 != 0) {
            auto call_22_1 = memcmp@plt();
            if (((int32_t)(call_22_1)) != 0) {
                x20 = 0;
                goto loc_138e468;
            }
        }
        x20 = 1;
        goto loc_138e468;
        loc_138e488:
        x0 = 1;
        goto loc_138e48c;
        loc_138e4bc:
        throw_length_error_0x5ac64c(sp);
        // 0x138e2f4..0x138e4c8: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x1455ebc (456 bytes, 114 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1455ebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_1453a98();
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x130));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x138));
        if (*(int64_t*)((char*)(x19) + 0x130) != *(int64_t*)((char*)(x19) + 0x138)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)(v1_1);
            do {
                x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x8));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x21 + 9));
                    x26 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                }
                if ((((uint64_t)(x25) < (uint64_t)(x26)) ? x25 : x26) != 0) {
                    auto call_6_1 = memcmp@plt(x0, x22);
                    if (((int32_t)(call_6_1)) != 0) goto loc_1455f4c;
                }
                if (x26 == x25) goto loc_1456014;
                loc_1455f4c:
                x21 = (int64_t)((x21 + 72));
            } while (x24 != x21);
        }
        Sexy_RtObject_InitVtable_0x1639f68(sp);
        local_0 = (int64_t)(&vtable_ArcadeLastPlayData);
        local_8 = 0;
        local_30 = 0;
        local_18 = 0;
        local_20 = 0;
        x0 = (int64_t)((sp + 8));
        x21 = (int64_t)(&vtable_ArcadeLastPlayData);
        if (x0 != arg1) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v10_1);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x138));
        if (x0 != *(int64_t*)((char*)(x19) + 0x140)) {
            sub_145db48(x0, sp);
            *(int64_t*)((char*)(x19) + 0x138) = (*(int64_t*)((char*)(x19) + 0x138) + 72);
            x20 = (int64_t)((*(int64_t*)((char*)(x19) + 0x138) + 72));
        } else {
            sub_145d99c((x19 + 304), sp);
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x138));
        }
        local_0 = (int64_t)((x21 + 16));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x21 = (int64_t)((x20 - 72));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        Sexy_RtObject_vfunc_2_0x163b344(sp);
        loc_1456014:
        return x21;
        // 0x1455ebc..0x1456084: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x145d99c (428 bytes, 107 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145d99c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x8e38e38e38e38e39;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39));
        x23 = 0x38e38e38e38e38e;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x1c71c71c71c71c6)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_145db20;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 3)) << 3));
            x22 = (int64_t)(call_3_1);
            loc_145da3c: // loop header
            auto call_4_1 = sub_145db48((x22 + (x21 * 72)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x23 * 72)));
            x9 = (int64_t)(((x22 + (x21 * 72)) + 72));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((x22 + (x21 * 72)));
            if (x10 != x20) {
                x11 = (int64_t)(&vtable_ArcadeLastPlayData);
                do {
                    *(int64_t*)((x21 - 0x48)) = x11;
                    *(int64_t*)((char*)((x21 - 0x48)) + 0x18) = *(int64_t*)((char*)(x10) - 0x30);
                    *(__int128*)((char*)((x21 - 0x48)) + 0x8) = *(__int128*)((char*)(x10) - 0x40);
                    *(int64_t*)((char*)(x10) - 0x40) = 0;
                    *(int64_t*)((char*)(x10) - 0x38) = 0;
                    *(int64_t*)((char*)(x10) - 0x30) = 0;
                    *(int64_t*)((char*)((x21 - 0x48)) + 0x30) = *(int64_t*)((char*)(x10) - 0x18);
                    *(__int128*)((char*)((x21 - 0x48)) + 0x20) = *(__int128*)((char*)(x10) - 0x28);
                    *(int64_t*)((char*)(x10) - 0x20) = 0;
                    *(int64_t*)((char*)(x10) - 0x18) = 0;
                    *(int64_t*)((char*)(x10) - 0x28) = 0;
                    *(__int128*)((char*)((x21 - 0x48)) + 0x38) = *(__int128*)((char*)(x10) - 0x10);
                    x10 = (int64_t)((x10 - 72));
                    x21 = (int64_t)((x21 - 0x48));
                } while (x20 != x10);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x22 = (int64_t)(*(int64_t*)(arg0));
                goto loc_145dac8;
            }
            x22 = (int64_t)(x20);
            loc_145dac8:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != x22) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x20 - 0x48)))->vfunc_2();
                    x0 = (int64_t)(vcall_10_1);
                    x20 = (int64_t)((x20 - 0x48));
                } while (x22 != x20);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_145db20:
        x22 = 0;
        goto loc_145da3c;
        // 0x145d99c..0x145db48: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x145db48 (416 bytes, 104 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145db48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)(arg0) = &vtable_ArcadeLastPlayData;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_145dcac;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_145dbf0;
                goto loc_145dc00;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_145dbf0:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_145dc00:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x22 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_145dcb4;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_145dc78;
                goto loc_145dc88;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x23;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_145dc78:
            auto call_16_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_145dc88:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)((char*)(arg1) + 0x38);
        return *(__int128*)((char*)(arg1) + 0x38);
        loc_145dcac:
        throw_length_error_0x5ac64c(arg0);
        loc_145dcb4:
        throw_length_error_0x5ac64c(x22);
        // 0x145db48..0x145dce8: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (6 slots of 0x242ab20) ---
    //   [0] 0xd3ab64  own implementation (rendered above); introduced by VaseBreaker24HourNote; deleting destructor (calls operator delete)
    //   [1] 0xd3abe4  own implementation (rendered above); introduced by VaseBreaker24HourNote; deleting destructor (calls operator delete)
    //   [2] 0xd3ac64  own implementation (rendered above); introduced by VaseBreaker24HourNote; deleting destructor (calls operator delete)
    //   [3] 0xd3c804  own implementation (rendered above); introduced by VaseBreaker24HourNote
    //   [4] 0xd3a810  inherited, implemented by VaseBreaker24HourNote; introduced by VaseBreaker24HourNote
    //   [5] 0xd3b07c  own implementation (rendered above); introduced by VaseBreaker24HourNote
};
