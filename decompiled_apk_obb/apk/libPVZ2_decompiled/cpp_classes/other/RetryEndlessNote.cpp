// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RetryEndlessNote | VTable: 0x242ac98 (6 virtual slots) | type_info 0x242acd0
// C++ name: RetryEndlessNote
// Inheritance (RTTI primary bases): RetryEndlessNote -> VaseBreaker24HourNote -> PotentialNotification
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RetryEndlessNote : public VaseBreaker24HourNote {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[1] @ 0xd3c5b4 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_VaseBreaker24HourNote;
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0xd3c5b4..0xd3c5f0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd3b414 (596 bytes, 149 instructions) - deleting destructor (calls operator delete)
    // strings: ["Last played endless","false","true","Last play ended in defeat"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        auto call_0_1 = VaseBreaker24HourNote_vfunc_2_0xd3a538(this);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_138b7bc();
            sub_8a293c(&local_20, this->ptr_8, call_1_1);
            auto call_1_3 = sub_124575c(this->ptr_8, g_data_0x2584220);
            auto call_1_4 = sub_138cfbc(call_1_1, (call_1_3 + 32));
            std::string sso_0 = "Last played endless";
            local_30 = 0;
            local_38 = 0;
            local_30 = (int64_t)(((int32_t)(((((((int32_t)(((int32_t)(call_1_4)))) & 1) != 0) ? 4 : (4 + 1)) << 1))));
            local_40 = 0;
            memcpy@plt((&local_30 | 1), (((((int32_t)(((int32_t)(call_1_4)))) & 1) != 0) ? "true" : "false"), (((((int32_t)(((int32_t)(call_1_4)))) & 1) != 0) ? 4 : (4 + 1)), /* sret_x8= */ &local_30);
            *(uint8_t*)((char*)((&local_30 | 1)) + (((((int32_t)(((int32_t)(call_1_4)))) & 1) != 0) ? 4 : (4 + 1))) = 0;
            arg1->vfunc_4(sp, &local_30);
            x20 = (int64_t)(((int32_t)(call_1_4)));
            x24 = (int64_t)(*(int32_t*)((char*)(call_1_3) + 0x44));
            x25 = (int64_t)("false");
            x26 = (int64_t)("true");
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            auto call_5_1 = operator_new@plt(32);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            local_10 = (int64_t)(call_5_1);
            *(__int128*)((char*)(call_5_1) + 0x9) = *(__int128*)((char*)("Last play ended in defeat") + 0x9);
            *(uint8_t*)((char*)(call_5_1) + 0x19) = 0;
            *(__int128*)(call_5_1) = *(__int128*)("Last play ended in defeat");
            local_30 = 0;
            local_38 = 0;
            local_30 = (int64_t)(((int32_t)((((((int32_t)x24) == 3) ? 4 : (4 + 1)) << 1))));
            local_40 = 0;
            memcpy@plt((&local_30 | 1), ((((int32_t)x24) == 3) ? x26 : x25), ((((int32_t)x24) == 3) ? 4 : (4 + 1)), /* sret_x8= */ &local_30);
            *(uint8_t*)((char*)((&local_30 | 1)) + ((((int32_t)x24) == 3) ? 4 : (4 + 1))) = 0;
            arg1->vfunc_4(sp, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x0 = (int64_t)((((int32_t)x20) & ((int32_t)((((int32_t)x24) == 3)))));
            goto loc_d3b5f4;
        }
        x0 = 0;
        loc_d3b5f4:
        return x0;
        // 0xd3b414..0xd3b668: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xd3c5f0 (88 bytes, 22 instructions)
    // strings: ["[LOCAL_NOTE_VASEBREAKER_ENDLESS_TRYAGAIN]"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x19) = *(__int128*)((char*)("[LOCAL_NOTE_VASEBREAKER_ENDLESS_TRYAGAIN]") + 0x19);
        *(__int128*)(call_0_1) = *(__int128*)("[LOCAL_NOTE_VASEBREAKER_ENDLESS_TRYAGAIN]");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("[LOCAL_NOTE_VASEBREAKER_ENDLESS_TRYAGAIN]") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x29) = 0;
        return call_0_1;
        // 0xd3c5f0..0xd3c648: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (6 slots of 0x242ac98) ---
    //   [0] 0xd3c450  inherited, implemented by VaseBreaker24HourNote; introduced by VaseBreaker24HourNote
    //   [1] 0xd3c5b4  own implementation (rendered above); introduced by VaseBreaker24HourNote; deleting destructor (calls operator delete)
    //   [2] 0xd3b414  own implementation (rendered above); introduced by VaseBreaker24HourNote; deleting destructor (calls operator delete)
    //   [3] 0xd3c5f0  own implementation (rendered above); introduced by VaseBreaker24HourNote
    //   [4] 0xd3a810  inherited, implemented by VaseBreaker24HourNote; introduced by VaseBreaker24HourNote
    //   [5] 0xd3c3f0  inherited, implemented by VaseBreaker24HourNote; introduced by VaseBreaker24HourNote
};
