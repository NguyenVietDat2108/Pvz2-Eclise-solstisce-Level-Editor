// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows | VTable: 0x24acaa8 (8 virtual slots) | type_info 0x24acaf0
// C++ name: PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows
// Inheritance (RTTI primary bases): PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows -> 33PlantStatDistributorNode_SpecificI21ShadowPeashooterPropsE -> PlantStatDistributorNode
// Output group: plants (RTTI root PlantStatDistributorNode)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows : public PlantStatDistributorNode_Specific_ShadowPeashooterProps {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x1219690 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PlantStatDistributorNode;
        x0 = (int64_t)(this);
        if (((x0->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x18));
        // 0x1219690..0x12196b4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1216ba0 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantStatDistributorNode;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x1216ba0..0x1216be0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12169d0 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = ShadowPeashooterProps_getRtClass_0x61fbf0();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_5(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_ShadowPeashooter_PoweredAttackDecayPerZombieHit::vfunc_5 */;
        // 0x12169d0..0x1216a40: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1216a40 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = ShadowPeashooterProps_getRtClass_0x61fbf0();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_6(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_ShadowPeashooter_PoweredAttackDecayPerZombieHit::vfunc_6 */;
        // 0x1216a40..0x1216ab0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1216ab0 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = ShadowPeashooterProps_getRtClass_0x61fbf0();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_7(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_ShadowPeashooter_PoweredAttackDecayPerZombieHit::vfunc_7 */;
        // 0x1216ab0..0x1216b20: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1209e14 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        x9 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - x8)) >> 2)) > (uint64_t)(x9)) {
            *(int32_t*)((char*)(x1) + 0x1d4) = ((int32_t)(((int32_t)(*(float*)((char*)(x8) + (x9 << 2))))));
        }
        return x0;
        // 0x1209e14..0x1209e3c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1209e3c (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        x9 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - x8)) >> 2)) > (uint64_t)(x9)) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x1) + 0x1d4))); // 0x1209e5c
            *(int32_t*)((char*)(x1) + 0x1d4) = ((int32_t)(((int32_t)((*(float*)((char*)(x8) + (x9 << 2)) + s0)))));
        }
        return x0;
        // 0x1209e3c..0x1209e70: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1209e70 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        x9 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - x8)) >> 2)) > (uint64_t)(x9)) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x1) + 0x1d4))); // 0x1209e90
            *(int32_t*)((char*)(x1) + 0x1d4) = ((int32_t)(((int32_t)((*(float*)((char*)(x8) + (x9 << 2)) * s0)))));
        }
        return x0;
        // 0x1209e70..0x1209ea4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24acaa8) ---
    //   [0] 0x1219690  own implementation (rendered above); introduced by PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows; deleting destructor (calls operator delete)
    //   [1] 0x1216ba0  own implementation (rendered above); introduced by PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows; deleting destructor (calls operator delete)
    //   [2] 0x12169d0  own implementation (rendered above); introduced by PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows
    //   [3] 0x1216a40  own implementation (rendered above); introduced by PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows
    //   [4] 0x1216ab0  own implementation (rendered above); introduced by PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows
    //   [5] 0x1209e14  own implementation (rendered above); introduced by PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows
    //   [6] 0x1209e3c  own implementation (rendered above); introduced by PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows
    //   [7] 0x1209e70  own implementation (rendered above); introduced by PlantStatDistributorNode_ShadowPeashooter_ShadowBoostedZombieSwallows
};
