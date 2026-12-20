// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStatDistributorNode_Chomper_GobbleCapacity | VTable: 0x24a9ee8 (8 virtual slots) | type_info 0x24a9f30
// C++ name: PlantStatDistributorNode_Chomper_GobbleCapacity
// Inheritance (RTTI primary bases): PlantStatDistributorNode_Chomper_GobbleCapacity -> 33PlantStatDistributorNode_SpecificI12ChomperPropsE -> PlantStatDistributorNode
// Output group: plants (RTTI root PlantStatDistributorNode)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStatDistributorNode_Chomper_GobbleCapacity : public PlantStatDistributorNode_Specific_ChomperProps {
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

    // vtable[1] @ 0x1211a30 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantStatDistributorNode;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x1211a30..0x1211a70: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12118e0 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_61e4b0();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_5(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_Chomper_ChewTimeSeconds::vfunc_5 */;
        // 0x12118e0..0x1211950: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1211950 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_61e4b0();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_6(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_Chomper_ChewTimeSeconds::vfunc_6 */;
        // 0x1211950..0x12119c0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x12119c0 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_61e4b0();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_7(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_Chomper_ChewTimeSeconds::vfunc_7 */;
        // 0x12119c0..0x1211a30: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1206b10 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        x9 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - x8)) >> 2)) > (uint64_t)(x9)) {
            *(int32_t*)((char*)(x1) + 0x1f8) = ((int32_t)(((int32_t)(*(float*)((char*)(x8) + (x9 << 2))))));
        }
        return x0;
        // 0x1206b10..0x1206b38: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1206b38 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        x9 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - x8)) >> 2)) > (uint64_t)(x9)) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x1) + 0x1f8))); // 0x1206b58
            *(int32_t*)((char*)(x1) + 0x1f8) = ((int32_t)(((int32_t)((*(float*)((char*)(x8) + (x9 << 2)) + s0)))));
        }
        return x0;
        // 0x1206b38..0x1206b6c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1206b6c (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        x9 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - x8)) >> 2)) > (uint64_t)(x9)) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x1) + 0x1f8))); // 0x1206b8c
            *(int32_t*)((char*)(x1) + 0x1f8) = ((int32_t)(((int32_t)((*(float*)((char*)(x8) + (x9 << 2)) * s0)))));
        }
        return x0;
        // 0x1206b6c..0x1206ba0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x61e4b0 (176 bytes, 44 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61e4b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256aee0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256aee0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xde0) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("PlantPropertySheet", call_2_2, g_data_0x60fda0);
                sub_60fde0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
            }
            ((auto(*)(...))(x22))(x19, "ChomperProps", x2, g_data_0x61e564);
            sub_61e5e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256aee0));
        }
        return x0;
        // 0x61e4b0..0x61e560: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x61e5e8 (204 bytes, 51 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61e5e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ChomperProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x61e6bc, 0x200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x61e5e8..0x61e6b4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24a9ee8) ---
    //   [0] 0x1219690  own implementation (rendered above); introduced by PlantStatDistributorNode_Chomper_GobbleCapacity; deleting destructor (calls operator delete)
    //   [1] 0x1211a30  own implementation (rendered above); introduced by PlantStatDistributorNode_Chomper_GobbleCapacity; deleting destructor (calls operator delete)
    //   [2] 0x12118e0  own implementation (rendered above); introduced by PlantStatDistributorNode_Chomper_GobbleCapacity
    //   [3] 0x1211950  own implementation (rendered above); introduced by PlantStatDistributorNode_Chomper_GobbleCapacity
    //   [4] 0x12119c0  own implementation (rendered above); introduced by PlantStatDistributorNode_Chomper_GobbleCapacity
    //   [5] 0x1206b10  own implementation (rendered above); introduced by PlantStatDistributorNode_Chomper_GobbleCapacity
    //   [6] 0x1206b38  own implementation (rendered above); introduced by PlantStatDistributorNode_Chomper_GobbleCapacity
    //   [7] 0x1206b6c  own implementation (rendered above); introduced by PlantStatDistributorNode_Chomper_GobbleCapacity
};
