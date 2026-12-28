// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DraperNetworkerImpl | VTable: 0x24d43e0 (4 virtual slots) | type_info 0x24d4400
// C++ name: DraperNetworkerImpl
// Inheritance (RTTI primary bases): DraperNetworkerImpl -> PopCap::ServicePlatform::DraperNetworker
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DraperNetworkerImpl : public PopCap_ServicePlatform_DraperNetworker {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int32_t i32_c; // +0xc

    // vtable[0] @ 0x1417048 (384 bytes, 96 instructions) - deleting destructor (calls operator delete)
    // strings: ["url","timeout"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        int64_t local_30 = 0, local_58 = 0;
        sub_1631fd8(sp);
        sub_16335e8(sp, *(int64_t*)(0x25a0428));
        sub_1633500(sp, "url", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x20 = (int64_t)(this);
        if (((int32_t)(x20->u8_8)) != 0) {
            sub_1633598(sp, "timeout", this->i32_c);
        }
        sub_16322c8(sp);
        auto call_2_2 = operator_new@plt(64);
        *(int64_t*)(call_2_2) = &vtable_DraperHTTPListener;
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x1 = (int64_t)((call_2_2 + 0x10));
        x20 = (int64_t)(call_2_2);
        if (x0 != 0) {
            if (arg2 == x0) goto loc_1417118;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            *(int64_t*)((char*)(arg2) + 0x20) = 0;
            goto loc_1417128;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_1417128:
        auto call_7_1 = sub_1535d3c();
        sub_15371cc(call_7_1, sp, x20, x20);
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_11_1 = Sexy_Buffer_vfunc_0_0x153c1bc(sp);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_1417118:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_1417128;
        // 0x1417048..0x14171c8: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x14171c8 (428 bytes, 107 instructions) - deleting destructor (calls operator delete)
    // strings: ["url","postData","timeout"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        int64_t local_30 = 0, local_58 = 0;
        sub_1631fd8(sp);
        sub_16335e8(sp, *(int64_t*)(0x25a0428));
        sub_1633500(sp, "url", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        sub_1633710(sp, "postData", (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        x20 = (int64_t)(this);
        if (((int32_t)(x20->u8_8)) != 0) {
            sub_1633598(sp, "timeout", this->i32_c);
        }
        sub_16322c8(sp);
        auto call_2_2 = operator_new@plt(64);
        *(int64_t*)(call_2_2) = &vtable_DraperHTTPListener;
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        x1 = (int64_t)((call_2_2 + 0x10));
        x20 = (int64_t)(call_2_2);
        if (x0 != 0) {
            if (arg3 == x0) goto loc_14172c0;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            *(int64_t*)((char*)(arg3) + 0x20) = 0;
            goto loc_14172d0;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_14172d0:
        auto call_7_1 = sub_1535d3c();
        sub_15371cc(call_7_1, sp, x20, x20);
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_11_1 = Sexy_Buffer_vfunc_0_0x153c1bc(sp);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_14172c0:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_14172d0;
        // 0x14171c8..0x1417374: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x1417374 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1417374..0x1417378: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1417378 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1417378..0x141737c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1633710 (112 bytes, 28 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1633710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_1633150(arg0, arg1, 7);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_1_1 = strlen@plt(arg2);
            x0 = (int64_t)(call_1_1);
        } else {
        }
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x48))) | 2))) != 2) {
            auto call_4_1 = sub_16341a8(arg0, arg2);
            x0 = (int64_t)(call_4_1);
            x19 = (int64_t)(call_4_1);
        }
        *(int64_t*)((char*)(x20) + 0x10) = x19;
        return x0;
        // 0x1633710..0x1633780: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24d43e0) ---
    //   [0] 0x1417048  own implementation (rendered above); introduced by DraperNetworkerImpl; deleting destructor (calls operator delete)
    //   [1] 0x14171c8  own implementation (rendered above); introduced by DraperNetworkerImpl; deleting destructor (calls operator delete)
    //   [2] 0x1417374  own implementation (rendered above); introduced by DraperNetworkerImpl
    //   [3] 0x1417378  own implementation (rendered above); introduced by DraperNetworkerImpl; deleting destructor (calls operator delete)
};
