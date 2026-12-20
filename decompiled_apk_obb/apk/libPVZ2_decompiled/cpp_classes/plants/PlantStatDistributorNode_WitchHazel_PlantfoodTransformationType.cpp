// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType | VTable: 0x24af048 (8 virtual slots) | type_info 0x24af090
// C++ name: PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType
// Inheritance (RTTI primary bases): PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType -> 33PlantStatDistributorNode_SpecificI15WitchHazelPropsE -> PlantStatDistributorNode
// Output group: plants (RTTI root PlantStatDistributorNode)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType : public PlantStatDistributorNode_Specific_WitchHazelProps {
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

    // vtable[1] @ 0x121a214 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantStatDistributorNode;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x121a214..0x121a254: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x121a0c4 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_f3fc34();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_5(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_WitchHazel_BasicTransformationLevel::vfunc_5 */;
        // 0x121a0c4..0x121a134: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x121a134 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_f3fc34();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_6(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_WitchHazel_BasicTransformationLevel::vfunc_6 */;
        // 0x121a134..0x121a1a4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x121a1a4 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_f3fc34();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_7(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_WitchHazel_BasicTransformationLevel::vfunc_7 */;
        // 0x121a1a4..0x121a214: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x120c9e4 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - *(int64_t*)((char*)(arg2) + 0x78))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        x9 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(v0_1) > (uint64_t)(x9)) {
            x0 = (int64_t)((x1 + 488));
            x10 = (int64_t)((x8 + (x9 * 24)));
            if (x0 != x10) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x10))) & 1) == 0) ? (x10 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x8 + (x9 * 24))) + 0x8)) + 0x10));
                auto v2_2 = (((((int32_t)(*(uint8_t*)(x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x10)) >> 1) : *(int64_t*)((char*)((x8 + (x9 * 24))) + 0x8));
                auto call_2_3 = sub_5afa28(x0, v2_1, v2_2);
                x0 = (int64_t)(call_2_3);
            }
        }
        return x0;
        // 0x120c9e4..0x120ca54: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x120ca54 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x120ca54..0x120ca58: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x120ca58 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x120ca58..0x120ca5c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf3fc34 (104 bytes, 26 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3fc34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25874e8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25874e8) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("WitchHazelProps", call_1_2, g_data_0xf3fd04);
            sub_f3fd44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25874e8));
        }
        return x0;
        // 0xf3fc34..0xf3fc9c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf3fd44 (196 bytes, 49 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3fd44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WitchHazelProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf4000c, 600, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf3fd44..0xf3fe08: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24af048) ---
    //   [0] 0x1219690  own implementation (rendered above); introduced by PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType; deleting destructor (calls operator delete)
    //   [1] 0x121a214  own implementation (rendered above); introduced by PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType; deleting destructor (calls operator delete)
    //   [2] 0x121a0c4  own implementation (rendered above); introduced by PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType
    //   [3] 0x121a134  own implementation (rendered above); introduced by PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType
    //   [4] 0x121a1a4  own implementation (rendered above); introduced by PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType
    //   [5] 0x120c9e4  own implementation (rendered above); introduced by PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType
    //   [6] 0x120ca54  own implementation (rendered above); introduced by PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType
    //   [7] 0x120ca58  own implementation (rendered above); introduced by PlantStatDistributorNode_WitchHazel_PlantfoodTransformationType
};
