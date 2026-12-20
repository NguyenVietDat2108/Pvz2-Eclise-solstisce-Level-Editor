// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStatDistributorNode_GridItemDamage | VTable: 0x24a8698 (5 virtual slots) | type_info 0x24a86c0
// C++ name: PlantStatDistributorNode_GridItemDamage
// Inheritance (RTTI primary bases): PlantStatDistributorNode_GridItemDamage -> PlantStatDistributorNode
// Output group: plants (RTTI root PlantStatDistributorNode)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStatDistributorNode_GridItemDamage : public PlantStatDistributorNode {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18

    // vtable[1] @ 0x120f670 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantStatDistributorNode;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x120f670..0x120f6b0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1202290 (320 bytes, 80 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - *(int64_t*)((char*)(arg2) + 0x78)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        if (x22 != 0) {
            x25 = (int64_t)(((int64_t)(x22) >> 2));
            if (((uint64_t)(x25) >> 62) != 0) goto loc_12023a8;
            auto call_2_1 = operator_new@plt(x22);
            local_10 = (int64_t)((call_2_1 + (x25 << 2)));
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)(call_2_1);
            x25 = (int64_t)((sp + 8));
            if (x22 < 1) goto loc_1202340;
            auto call_3_1 = memcpy@plt(x21, x23, x22);
            local_8 = (int64_t)((x21 + x22));
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(x21);
            x9 = (int64_t)((x21 + x22));
            goto loc_1202348;
        }
        x8 = 0;
        x9 = 0;
        x21 = 0;
        x25 = (int64_t)((sp + 8));
        loc_1202348:
        x10 = (int64_t)(((int32_t)(x19)));
        if ((uint64_t)(((int64_t)((x9 - x8)) >> 2)) > (uint64_t)(x10)) {
            *(int32_t*)((char*)(arg1) + 0xd0) = ((int32_t)(((int32_t)(*(float*)((char*)(x8) + (x10 << 2))))));
        }
        if (x8 != 0) {
            *(int64_t*)(x25) = x8;
            auto call_9_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        loc_1202340:
        x8 = (int64_t)(x21);
        x9 = (int64_t)(x21);
        goto loc_1202348;
        loc_12023a8:
        throw_length_error_0x5ac8b8(sp);
        // 0x1202290..0x12023d0: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x12023d0 (332 bytes, 83 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - *(int64_t*)((char*)(arg2) + 0x78)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        if (x22 != 0) {
            x25 = (int64_t)(((int64_t)(x22) >> 2));
            if (((uint64_t)(x25) >> 62) != 0) goto loc_12024f4;
            auto call_2_1 = operator_new@plt(x22);
            local_10 = (int64_t)((call_2_1 + (x25 << 2)));
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)(call_2_1);
            x25 = (int64_t)((sp + 8));
            if (x22 < 1) goto loc_1202480;
            auto call_3_1 = memcpy@plt(x21, x23, x22);
            local_8 = (int64_t)((x21 + x22));
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(x21);
            x9 = (int64_t)((x21 + x22));
            goto loc_1202488;
        }
        x8 = 0;
        x9 = 0;
        x21 = 0;
        x25 = (int64_t)((sp + 8));
        loc_1202488:
        x10 = (int64_t)(((int32_t)(x20)));
        if ((uint64_t)(((int64_t)((x9 - x8)) >> 2)) > (uint64_t)(x10)) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0xd0))); // 0x12024a4
            *(int32_t*)((char*)(arg1) + 0xd0) = ((int32_t)(((int32_t)((*(float*)((char*)(x8) + (x10 << 2)) + s0)))));
        }
        if (x8 != 0) {
            *(int64_t*)(x25) = x8;
            auto call_9_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        loc_1202480:
        x8 = (int64_t)(x21);
        x9 = (int64_t)(x21);
        goto loc_1202488;
        loc_12024f4:
        throw_length_error_0x5ac8b8(sp);
        // 0x12023d0..0x120251c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x120251c (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - *(int64_t*)((char*)(arg2) + 0x78)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        if (x22 != 0) {
            x25 = (int64_t)(((int64_t)(x22) >> 2));
            if (((uint64_t)(x25) >> 62) != 0) goto loc_1202640;
            auto call_2_1 = operator_new@plt(x22);
            local_10 = (int64_t)((call_2_1 + (x25 << 2)));
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)(call_2_1);
            x25 = (int64_t)((sp + 8));
            if (x22 < 1) goto loc_12025cc;
            auto call_3_1 = memcpy@plt(x21, x23, x22);
            local_8 = (int64_t)((x21 + x22));
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(x21);
            x9 = (int64_t)((x21 + x22));
            goto loc_12025d4;
        }
        x8 = 0;
        x9 = 0;
        x21 = 0;
        x25 = (int64_t)((sp + 8));
        loc_12025d4:
        x10 = (int64_t)(((int32_t)(x20)));
        if ((uint64_t)(((int64_t)((x9 - x8)) >> 2)) > (uint64_t)(x10)) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0xd0))); // 0x12025f0
            *(int32_t*)((char*)(arg1) + 0xd0) = ((int32_t)(((int32_t)((*(float*)((char*)(x8) + (x10 << 2)) * s0)))));
        }
        if (x8 != 0) {
            *(int64_t*)(x25) = x8;
            auto call_9_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        loc_12025cc:
        x8 = (int64_t)(x21);
        x9 = (int64_t)(x21);
        goto loc_12025d4;
        loc_1202640:
        throw_length_error_0x5ac8b8(sp);
        // 0x120251c..0x1202668: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24a8698) ---
    //   [0] 0x1219690  inherited, implemented by PlantStatDistributorNode; introduced by PlantStatDistributorNode
    //   [1] 0x120f670  own implementation (rendered above); introduced by PlantStatDistributorNode; deleting destructor (calls operator delete)
    //   [2] 0x1202290  own implementation (rendered above); introduced by PlantStatDistributorNode; deleting destructor (calls operator delete)
    //   [3] 0x12023d0  own implementation (rendered above); introduced by PlantStatDistributorNode; deleting destructor (calls operator delete)
    //   [4] 0x120251c  own implementation (rendered above); introduced by PlantStatDistributorNode
};
