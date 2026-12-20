// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStatDistributorNode_PlantFoodPlayCount | VTable: 0x24a8648 (5 virtual slots) | type_info 0x24a8670
// C++ name: PlantStatDistributorNode_PlantFoodPlayCount
// Inheritance (RTTI primary bases): PlantStatDistributorNode_PlantFoodPlayCount -> PlantStatDistributorNode
// Output group: plants (RTTI root PlantStatDistributorNode)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStatDistributorNode_PlantFoodPlayCount : public PlantStatDistributorNode {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18

    // vtable[1] @ 0x120f630 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantStatDistributorNode;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x120f630..0x120f670: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1201eb8 (320 bytes, 80 instructions) - deleting destructor (calls operator delete)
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
            if (((uint64_t)(x25) >> 62) != 0) goto loc_1201fd0;
            auto call_2_1 = operator_new@plt(x22);
            local_10 = (int64_t)((call_2_1 + (x25 << 2)));
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)(call_2_1);
            x25 = (int64_t)((sp + 8));
            if (x22 < 1) goto loc_1201f68;
            auto call_3_1 = memcpy@plt(x21, x23, x22);
            local_8 = (int64_t)((x21 + x22));
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(x21);
            x9 = (int64_t)((x21 + x22));
            goto loc_1201f70;
        }
        x8 = 0;
        x9 = 0;
        x21 = 0;
        x25 = (int64_t)((sp + 8));
        loc_1201f70:
        x10 = (int64_t)(((int32_t)(x19)));
        if ((uint64_t)(((int64_t)((x9 - x8)) >> 2)) > (uint64_t)(x10)) {
            *(int32_t*)((char*)(arg1) + 0x58) = ((int32_t)(((int32_t)(*(float*)((char*)(x8) + (x10 << 2))))));
        }
        if (x8 != 0) {
            *(int64_t*)(x25) = x8;
            auto call_9_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        loc_1201f68:
        x8 = (int64_t)(x21);
        x9 = (int64_t)(x21);
        goto loc_1201f70;
        loc_1201fd0:
        throw_length_error_0x5ac8b8(sp);
        // 0x1201eb8..0x1201ff8: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1201ff8 (332 bytes, 83 instructions) - deleting destructor (calls operator delete)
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
            if (((uint64_t)(x25) >> 62) != 0) goto loc_120211c;
            auto call_2_1 = operator_new@plt(x22);
            local_10 = (int64_t)((call_2_1 + (x25 << 2)));
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)(call_2_1);
            x25 = (int64_t)((sp + 8));
            if (x22 < 1) goto loc_12020a8;
            auto call_3_1 = memcpy@plt(x21, x23, x22);
            local_8 = (int64_t)((x21 + x22));
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(x21);
            x9 = (int64_t)((x21 + x22));
            goto loc_12020b0;
        }
        x8 = 0;
        x9 = 0;
        x21 = 0;
        x25 = (int64_t)((sp + 8));
        loc_12020b0:
        x10 = (int64_t)(((int32_t)(x20)));
        if ((uint64_t)(((int64_t)((x9 - x8)) >> 2)) > (uint64_t)(x10)) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x58))); // 0x12020cc
            *(int32_t*)((char*)(arg1) + 0x58) = ((int32_t)(((int32_t)((*(float*)((char*)(x8) + (x10 << 2)) + s0)))));
        }
        if (x8 != 0) {
            *(int64_t*)(x25) = x8;
            auto call_9_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        loc_12020a8:
        x8 = (int64_t)(x21);
        x9 = (int64_t)(x21);
        goto loc_12020b0;
        loc_120211c:
        throw_length_error_0x5ac8b8(sp);
        // 0x1201ff8..0x1202144: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x1202144 (332 bytes, 83 instructions)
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
            if (((uint64_t)(x25) >> 62) != 0) goto loc_1202268;
            auto call_2_1 = operator_new@plt(x22);
            local_10 = (int64_t)((call_2_1 + (x25 << 2)));
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)(call_2_1);
            x25 = (int64_t)((sp + 8));
            if (x22 < 1) goto loc_12021f4;
            auto call_3_1 = memcpy@plt(x21, x23, x22);
            local_8 = (int64_t)((x21 + x22));
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(x21);
            x9 = (int64_t)((x21 + x22));
            goto loc_12021fc;
        }
        x8 = 0;
        x9 = 0;
        x21 = 0;
        x25 = (int64_t)((sp + 8));
        loc_12021fc:
        x10 = (int64_t)(((int32_t)(x20)));
        if ((uint64_t)(((int64_t)((x9 - x8)) >> 2)) > (uint64_t)(x10)) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x58))); // 0x1202218
            *(int32_t*)((char*)(arg1) + 0x58) = ((int32_t)(((int32_t)((*(float*)((char*)(x8) + (x10 << 2)) * s0)))));
        }
        if (x8 != 0) {
            *(int64_t*)(x25) = x8;
            auto call_9_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        loc_12021f4:
        x8 = (int64_t)(x21);
        x9 = (int64_t)(x21);
        goto loc_12021fc;
        loc_1202268:
        throw_length_error_0x5ac8b8(sp);
        // 0x1202144..0x1202290: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24a8648) ---
    //   [0] 0x1219690  inherited, implemented by PlantStatDistributorNode; introduced by PlantStatDistributorNode
    //   [1] 0x120f630  own implementation (rendered above); introduced by PlantStatDistributorNode; deleting destructor (calls operator delete)
    //   [2] 0x1201eb8  own implementation (rendered above); introduced by PlantStatDistributorNode; deleting destructor (calls operator delete)
    //   [3] 0x1201ff8  own implementation (rendered above); introduced by PlantStatDistributorNode; deleting destructor (calls operator delete)
    //   [4] 0x1202144  own implementation (rendered above); introduced by PlantStatDistributorNode
};
