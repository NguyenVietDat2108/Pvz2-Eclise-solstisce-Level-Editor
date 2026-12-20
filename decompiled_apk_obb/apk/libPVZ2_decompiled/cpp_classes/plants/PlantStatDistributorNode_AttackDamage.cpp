// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStatDistributorNode_AttackDamage | VTable: 0x24a86e8 (5 virtual slots) | type_info 0x24a8710
// C++ name: PlantStatDistributorNode_AttackDamage
// Inheritance (RTTI primary bases): PlantStatDistributorNode_AttackDamage -> PlantStatDistributorNode
// Output group: plants (RTTI root PlantStatDistributorNode)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStatDistributorNode_AttackDamage : public PlantStatDistributorNode {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18

    // vtable[1] @ 0x120f6b0 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantStatDistributorNode;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x120f6b0..0x120f6f0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1202668 (368 bytes, 92 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x30))) & 1) == 0) ? (arg2 + 49) : *(int64_t*)((char*)(arg2) + 0x40));
        auto call_0_2 = sub_14d0ec8(v0_1, &local_24);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - *(int64_t*)((char*)(arg2) + 0x78)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
        x25 = (int64_t)(local_24);
        if (x21 != 0) {
            x26 = (int64_t)(((int64_t)(x21) >> 2));
            if (((uint64_t)(x26) >> 62) != 0) goto loc_12027b0;
            auto call_2_1 = operator_new@plt(x21);
            local_18 = (int64_t)((call_2_1 + (x26 << 2)));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x26 = (int64_t)(((char*)(&local_8) + 8));
            if (x21 < 1) goto loc_1202740;
            auto call_3_1 = memcpy@plt(x20, x22, x21);
            local_10 = (int64_t)((x20 + x21));
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(x20);
            x9 = (int64_t)((x20 + x21));
            goto loc_1202748;
        }
        x8 = 0;
        x9 = 0;
        x20 = 0;
        x26 = (int64_t)(((char*)(&local_8) + 8));
        loc_1202748:
        x10 = (int64_t)(((int32_t)(x19)));
        if ((uint64_t)(((int64_t)((x9 - x8)) >> 2)) > (uint64_t)(x10)) {
            *(int32_t*)((char*)((x24 + (x25 * 120))) + 0x2c) = ((int32_t)(((int32_t)(*(float*)((char*)(x8) + (x10 << 2))))));
        }
        if (x8 != 0) {
            *(int64_t*)(x26) = x8;
            auto call_9_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        loc_1202740:
        x8 = (int64_t)(x20);
        x9 = (int64_t)(x20);
        goto loc_1202748;
        loc_12027b0:
        throw_length_error_0x5ac8b8(&local_8);
        // 0x1202668..0x12027d8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x12027d8 (380 bytes, 95 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x30))) & 1) == 0) ? (arg2 + 49) : *(int64_t*)((char*)(arg2) + 0x40));
        auto call_0_2 = sub_14d0ec8(v0_1, &local_24);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - *(int64_t*)((char*)(arg2) + 0x78)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
        x25 = (int64_t)(local_24);
        if (x21 != 0) {
            x26 = (int64_t)(((int64_t)(x21) >> 2));
            if (((uint64_t)(x26) >> 62) != 0) goto loc_120292c;
            auto call_2_1 = operator_new@plt(x21);
            local_18 = (int64_t)((call_2_1 + (x26 << 2)));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x26 = (int64_t)(((char*)(&local_8) + 8));
            if (x21 < 1) goto loc_12028b0;
            auto call_3_1 = memcpy@plt(x20, x22, x21);
            local_10 = (int64_t)((x20 + x21));
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(x20);
            x9 = (int64_t)((x20 + x21));
            goto loc_12028b8;
        }
        x8 = 0;
        x9 = 0;
        x20 = 0;
        x26 = (int64_t)(((char*)(&local_8) + 8));
        loc_12028b8:
        x10 = (int64_t)(((int32_t)(x19)));
        if ((uint64_t)(((int64_t)((x9 - x8)) >> 2)) > (uint64_t)(x10)) {
            s0 = (float)(simd_scvtf(*(float*)((char*)((x24 + (x25 * 120))) + 0x2c))); // 0x12028dc
            *(int32_t*)((char*)((x24 + (x25 * 120))) + 0x2c) = ((int32_t)(((int32_t)((*(float*)((char*)(x8) + (x10 << 2)) + s0)))));
        }
        if (x8 != 0) {
            *(int64_t*)(x26) = x8;
            auto call_9_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        loc_12028b0:
        x8 = (int64_t)(x20);
        x9 = (int64_t)(x20);
        goto loc_12028b8;
        loc_120292c:
        throw_length_error_0x5ac8b8(&local_8);
        // 0x12027d8..0x1202954: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x1202954 (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x30))) & 1) == 0) ? (arg2 + 49) : *(int64_t*)((char*)(arg2) + 0x40));
        auto call_0_2 = sub_14d0ec8(v0_1, &local_24);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - *(int64_t*)((char*)(arg2) + 0x78)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
        x25 = (int64_t)(local_24);
        if (x21 != 0) {
            x26 = (int64_t)(((int64_t)(x21) >> 2));
            if (((uint64_t)(x26) >> 62) != 0) goto loc_1202aa8;
            auto call_2_1 = operator_new@plt(x21);
            local_18 = (int64_t)((call_2_1 + (x26 << 2)));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x26 = (int64_t)(((char*)(&local_8) + 8));
            if (x21 < 1) goto loc_1202a2c;
            auto call_3_1 = memcpy@plt(x20, x22, x21);
            local_10 = (int64_t)((x20 + x21));
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(x20);
            x9 = (int64_t)((x20 + x21));
            goto loc_1202a34;
        }
        x8 = 0;
        x9 = 0;
        x20 = 0;
        x26 = (int64_t)(((char*)(&local_8) + 8));
        loc_1202a34:
        x10 = (int64_t)(((int32_t)(x19)));
        if ((uint64_t)(((int64_t)((x9 - x8)) >> 2)) > (uint64_t)(x10)) {
            s0 = (float)(simd_scvtf(*(float*)((char*)((x24 + (x25 * 120))) + 0x2c))); // 0x1202a58
            *(int32_t*)((char*)((x24 + (x25 * 120))) + 0x2c) = ((int32_t)(((int32_t)((*(float*)((char*)(x8) + (x10 << 2)) * s0)))));
        }
        if (x8 != 0) {
            *(int64_t*)(x26) = x8;
            auto call_9_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        loc_1202a2c:
        x8 = (int64_t)(x20);
        x9 = (int64_t)(x20);
        goto loc_1202a34;
        loc_1202aa8:
        throw_length_error_0x5ac8b8(&local_8);
        // 0x1202954..0x1202ad0: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24a86e8) ---
    //   [0] 0x1219690  inherited, implemented by PlantStatDistributorNode; introduced by PlantStatDistributorNode
    //   [1] 0x120f6b0  own implementation (rendered above); introduced by PlantStatDistributorNode; deleting destructor (calls operator delete)
    //   [2] 0x1202668  own implementation (rendered above); introduced by PlantStatDistributorNode; deleting destructor (calls operator delete)
    //   [3] 0x12027d8  own implementation (rendered above); introduced by PlantStatDistributorNode; deleting destructor (calls operator delete)
    //   [4] 0x1202954  own implementation (rendered above); introduced by PlantStatDistributorNode
};
