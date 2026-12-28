// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomRewardCard | VTable: 0x248f7d0 (2 virtual slots) | type_info 0x248fb80
// C++ name: DangerRoomRewardCard
// Inheritance (RTTI primary bases): DangerRoomRewardCard
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomRewardCard {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x10a4c74 (472 bytes, 118 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->vtable = &vtable_DangerRoomRewardCard;
        if (this->ptr_18 != 0) {
            x19 = (int64_t)((this + 0x8));
            if (((int32_t)(*(int32_t*)(x19))) == 1) {
                x22 = (int64_t)(call_2_1);
                x21 = (int64_t)RtWeakPtr_Resolve((this + 16));
                sub_c6eec8(x22, /* sret_x8= */ &local_8);
                sub_957370(x21, &local_8);
                if (x19 != 0) {
                    x8 = (int64_t)(local_10);
                    if (x8 != x19) {
                        x21 = (int64_t)(x8);
                        do {
                            x21 = (int64_t)((x21 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x21);
                        } while (x19 != x8);
                        x0 = (int64_t)(local_8);
                        goto loc_10a4d80;
                    }
                    x0 = (int64_t)(x19);
                    loc_10a4d80:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(this->ptr_18);
                if (x0 != 0) {
                    x0->vfunc_3();
                    this->ptr_18 = 0;
                }
            }
        }
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154((this + 16));
        x0 = (int64_t)(call_17_1);
        return x0;
        // 0x10a4c74..0x10a4e4c: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // vtable[1] @ 0x10a4e54 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DangerRoomRewardCard_vfunc_0_0x10a4c74(this);
        return operator_delete@plt(this);
        // 0x10a4e54..0x10a4e78: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc6eec8 (104 bytes, 26 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6eec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_14a16c0((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x88))) == 2) {
                goto loc_c6ef20;
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x108) == *(int64_t*)((char*)(arg0) + 0x100)) {
            return sub_c6ef30(arg0, /* sret_x8= */ sret_x8);
        }
        loc_c6ef20:
        return sub_603560(sret_x8);
        // 0xc6eec8..0xc6ef30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x10a4e4c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_10a4e4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_Reset_0x14d9154((this + 8));
        // 0x10a4e4c..0x10a4e54: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x248f7d0) ---
    //   [0] 0x10a4c74  own implementation (rendered above); introduced by DangerRoomRewardCard; deleting destructor (calls operator delete)
    //   [1] 0x10a4e54  own implementation (rendered above); introduced by DangerRoomRewardCard; deleting destructor (calls operator delete)
};
