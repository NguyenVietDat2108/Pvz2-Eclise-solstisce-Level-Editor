// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZCachedNetworkTables::TarRequest | VTable: 0x2428148 (12 virtual slots) | type_info 0x24281b0
// C++ name: PVZCachedNetworkTables::TarRequest
// Inheritance (RTTI primary bases): PVZCachedNetworkTables::TarRequest -> PVZCachedNetworkTables::BaseRequest -> Sexy::NetworkServiceListener
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PVZCachedNetworkTables_TarRequest : public PVZCachedNetworkTables_BaseRequest {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0xd1aebc (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PVZCachedNetworkTables_BaseRequest;
        x0 = (int64_t)(this);
        if (((x0->u8_30) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_40);
            x0 = (int64_t)(call_1_1);
        }
        if (((this->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_28);
        // 0xd1aebc..0xd1af10: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd1af10 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PVZCachedNetworkTables_BaseRequest;
        if (((this->u8_30) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0xd1af10..0xd1af60: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xd1af60 (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(arg2);
        if (x0 == arg3) {
            auto call_1_1 = sub_153c804(arg2);
            auto call_1_2 = sub_153c814(arg2);
            local_10 = 0;
            local_0 = 0;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
            if ((uint64_t)(((int32_t)(x0))) >= (uint64_t)(-16)) goto loc_d1b070;
            x21 = (int64_t)(((int32_t)(x0)));
            if ((uint64_t)(((int32_t)(x21))) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (((int32_t)x21) != 0) goto loc_d1affc;
                goto loc_d1b00c;
            }
            auto call_5_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_5_1);
            loc_d1affc:
            memcpy@plt(x22, x20, x21);
            loc_d1b00c:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            ((auto(*)(...))(this->ptr_70))((this + 72), this, sp);
            auto vcall_7_2 = this->vfunc_1() /* PVZCachedNetworkTables::TarRequest::vfunc_1 */;
            x0 = (int64_t)(vcall_7_2);
            if (((local_0) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_8_1);
            }
        }
        return x0;
        loc_d1b070:
        throw_length_error_0x5ac64c(sp);
        // 0xd1af60..0xd1b094: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[11] @ 0xd1b094 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        auto vcall_0_1 = ((auto(*)(...))(this->ptr_70))((this + 72), this, sp);
        x0 = (int64_t)(vcall_0_1);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xd1b094..0xd1b120: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x153c804 (16 bytes, 4 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg0) + 0x10) == *(int64_t*)((char*)(arg0) + 0x8)) ? 0 : *(int64_t*)((char*)(arg0) + 0x8));
        return v0_1;
        // 0x153c804..0x153c814: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (12 slots of 0x2428148) ---
    //   [0] 0xd1aebc  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest; deleting destructor (calls operator delete)
    //   [1] 0xd1af10  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest; deleting destructor (calls operator delete)
    //   [2] 0x8665cc  inherited, implemented by PVZCachedNetworkTables::BaseRequest; introduced by PVZCachedNetworkTables::BaseRequest
    //   [3] 0x901ca0  inherited, implemented by PVZCachedNetworkTables::BaseRequest; introduced by PVZCachedNetworkTables::BaseRequest
    //   [4] 0xd1ad04  inherited, implemented by PVZCachedNetworkTables::BaseRequest; introduced by PVZCachedNetworkTables::BaseRequest
    //   [5] 0xd1abf0  inherited, implemented by PVZCachedNetworkTables::BaseRequest; introduced by PVZCachedNetworkTables::BaseRequest
    //   [6] 0xd1af60  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest
    //   [7] 0x901cac  inherited, implemented by PVZCachedNetworkTables::BaseRequest; introduced by PVZCachedNetworkTables::BaseRequest
    //   [8] 0x901cb0  inherited, implemented by PVZCachedNetworkTables::BaseRequest; introduced by PVZCachedNetworkTables::BaseRequest
    //   [9] 0xd1ac10  inherited, implemented by PVZCachedNetworkTables::BaseRequest; introduced by PVZCachedNetworkTables::BaseRequest
    //   [10] 0x866724  inherited, implemented by PVZCachedNetworkTables::BaseRequest; introduced by PVZCachedNetworkTables::BaseRequest
    //   [11] 0xd1b094  own implementation (rendered above); introduced by PVZCachedNetworkTables::BaseRequest
};
