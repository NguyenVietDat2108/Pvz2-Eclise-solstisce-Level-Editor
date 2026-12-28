// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ButterizerNote2 | VTable: 0x242ad58 (6 virtual slots) | type_info 0x242ad90
// C++ name: ButterizerNote2
// Inheritance (RTTI primary bases): ButterizerNote2 -> VaseBreaker24HourNote -> PotentialNotification
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ButterizerNote2 : public VaseBreaker24HourNote {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[1] @ 0xd3c6dc (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_VaseBreaker24HourNote;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0xd3c6dc..0xd3c718: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd3b988 (796 bytes, 199 instructions) - deleting destructor (calls operator delete)
    // strings: ["Is vasebreaker_egypt1 Complete","false","true","Is vasebreaker_egypt2 Complete","Is Butter Powerup Unlocked?"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        auto call_0_1 = VaseBreaker24HourNote_vfunc_2_0xd3a538(this);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_138b7bc();
            sub_8a293c(&local_30, this->ptr_8, call_1_1);
            auto call_1_3 = sub_8a2dcc(&local_30, g_data_0x2584250);
            auto call_1_4 = sub_8a2dcc(&local_30, g_data_0x2584268);
            auto call_1_5 = operator_new@plt(32);
            local_20 = (int64_t)(call_1_5);
            *(__int128*)((char*)(call_1_5) + 0xe) = *(__int128*)((char*)("Is vasebreaker_egypt1 Complete") + 0xe);
            *(uint8_t*)((char*)(call_1_5) + 0x1e) = 0;
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)(call_1_5) = *(__int128*)("Is vasebreaker_egypt1 Complete");
            local_40 = 0;
            local_48 = 0;
            local_40 = (int64_t)(((int32_t)(((((((int32_t)(((int32_t)(call_1_3)))) & 1) != 0) ? 4 : (4 + 1)) << 1))));
            local_50 = 0;
            memcpy@plt((&local_40 | 1), (((((int32_t)(((int32_t)(call_1_3)))) & 1) != 0) ? "true" : "false"), (((((int32_t)(((int32_t)(call_1_3)))) & 1) != 0) ? 4 : (4 + 1)), /* sret_x8= */ &local_40);
            *(uint8_t*)((char*)((&local_40 | 1)) + (((((int32_t)(((int32_t)(call_1_3)))) & 1) != 0) ? 4 : (4 + 1))) = 0;
            arg1->vfunc_4(&local_10, &local_40);
            x20 = (int64_t)(((int32_t)(call_1_3)));
            x21 = (int64_t)(((int32_t)(call_1_4)));
            x24 = (int64_t)("false");
            x26 = (int64_t)("true");
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto call_5_1 = operator_new@plt(32);
            *(__int128*)(&local_10) = *(__int128*)(&local_0);
            local_20 = (int64_t)(call_5_1);
            *(__int128*)((char*)(call_5_1) + 0xe) = *(__int128*)((char*)("Is vasebreaker_egypt2 Complete") + 0xe);
            *(uint8_t*)((char*)(call_5_1) + 0x1e) = 0;
            *(__int128*)(call_5_1) = *(__int128*)("Is vasebreaker_egypt2 Complete");
            local_40 = 0;
            local_48 = 0;
            local_40 = (int64_t)(((int32_t)(((((((int32_t)x21) & 1) != 0) ? 4 : (4 + 1)) << 1))));
            local_50 = 0;
            memcpy@plt((&local_40 | 1), (((((int32_t)x21) & 1) != 0) ? x26 : x24), (((((int32_t)x21) & 1) != 0) ? 4 : (4 + 1)), /* sret_x8= */ &local_40);
            *(uint8_t*)((char*)((&local_40 | 1)) + (((((int32_t)x21) & 1) != 0) ? 4 : (4 + 1))) = 0;
            arg1->vfunc_4(&local_10, &local_40);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto call_9_1 = sub_8a4280(&local_30, g_data_0x25842d0, g_data_0x2584298);
            auto call_9_2 = operator_new@plt(32);
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            local_20 = (int64_t)(call_9_2);
            *(__int128*)((char*)(call_9_2) + 0xb) = *(__int128*)((char*)("Is Butter Powerup Unlocked?") + 0xb);
            *(uint8_t*)((char*)(call_9_2) + 0x1b) = 0;
            *(__int128*)(call_9_2) = *(__int128*)("Is Butter Powerup Unlocked?");
            local_40 = 0;
            local_48 = 0;
            local_40 = (int64_t)(((int32_t)(((((((int32_t)(((int32_t)(call_9_1)))) & 1) != 0) ? 4 : (4 + 1)) << 1))));
            local_50 = 0;
            memcpy@plt((&local_40 | 1), (((((int32_t)(((int32_t)(call_9_1)))) & 1) != 0) ? x26 : x24), (((((int32_t)(((int32_t)(call_9_1)))) & 1) != 0) ? 4 : (4 + 1)), /* sret_x8= */ &local_40);
            *(uint8_t*)((char*)((&local_40 | 1)) + (((((int32_t)(((int32_t)(call_9_1)))) & 1) != 0) ? 4 : (4 + 1))) = 0;
            arg1->vfunc_4(&local_10, &local_40);
            x22 = (int64_t)(((int32_t)(call_9_1)));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            x8 = (int64_t)((((int32_t)x20) & ((int32_t)((((int32_t)((((int32_t)x21) | ((int32_t)x22)))) ^ 1)))));
            goto loc_d3bc28;
        }
        x8 = 0;
        loc_d3bc28:
        return (((int32_t)x8) & 1);
        // 0xd3b988..0xd3bca4: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xd3c718 (88 bytes, 22 instructions)
    // strings: ["[LOCAL_NOTE_VASEBREAKER_UNLOCK_BUTTERZOMBIE_02]"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x1f) = *(__int128*)((char*)("[LOCAL_NOTE_VASEBREAKER_UNLOCK_BUTTERZOMBIE_02]") + 0x1f);
        *(__int128*)(call_0_1) = *(__int128*)("[LOCAL_NOTE_VASEBREAKER_UNLOCK_BUTTERZOMBIE_02]");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("[LOCAL_NOTE_VASEBREAKER_UNLOCK_BUTTERZOMBIE_02]") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x2f) = 0;
        return call_0_1;
        // 0xd3c718..0xd3c770: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8a2dcc (160 bytes, 40 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a2dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_8a2ba4(arg0, /* sret_x8= */ sp);
        auto call_0_2 = sub_a914b0(arg1, sp, (*(int64_t*)(arg0) + 1072));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x8a2dcc..0x8a2e6c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8a4280 (24 bytes, 6 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a929a4(arg1, arg2, (*(int64_t*)(arg0) + 1096));
        // 0x8a4280..0x8a4298: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8a4414 (252 bytes, 63 instructions, role=helper_d3, classCallers=715)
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

    // helper @ 0xa929a4 (428 bytes, 107 instructions, role=helper_d2, classCallers=13)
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

    // --- Complete Virtual Slot Table (6 slots of 0x242ad58) ---
    //   [0] 0xd3c450  inherited, implemented by VaseBreaker24HourNote; introduced by VaseBreaker24HourNote
    //   [1] 0xd3c6dc  own implementation (rendered above); introduced by VaseBreaker24HourNote; deleting destructor (calls operator delete)
    //   [2] 0xd3b988  own implementation (rendered above); introduced by VaseBreaker24HourNote; deleting destructor (calls operator delete)
    //   [3] 0xd3c718  own implementation (rendered above); introduced by VaseBreaker24HourNote
    //   [4] 0xd3a810  inherited, implemented by VaseBreaker24HourNote; introduced by VaseBreaker24HourNote
    //   [5] 0xd3c3f0  inherited, implemented by VaseBreaker24HourNote; introduced by VaseBreaker24HourNote
};
