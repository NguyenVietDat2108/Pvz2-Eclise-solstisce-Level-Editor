// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStatDistributorNode_TeleportatoMine_TeleportationUnitLimit | VTable: 0x24b0b68 (8 virtual slots) | type_info 0x24b0bb0
// C++ name: PlantStatDistributorNode_TeleportatoMine_TeleportationUnitLimit
// Inheritance (RTTI primary bases): PlantStatDistributorNode_TeleportatoMine_TeleportationUnitLimit -> 33PlantStatDistributorNode_SpecificI20TeleportatoMinePropsE -> PlantStatDistributorNode
// Output group: plants (RTTI root PlantStatDistributorNode)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStatDistributorNode_TeleportatoMine_TeleportationUnitLimit : public PlantStatDistributorNode_Specific_TeleportatoMineProps {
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

    // vtable[1] @ 0x121c544 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantStatDistributorNode;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x121c544..0x121c584: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x121c3f4 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_fff048();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_5(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_TeleportatoMine_ArmTime::vfunc_5 */;
        // 0x121c3f4..0x121c464: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x121c464 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_fff048();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_6(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_TeleportatoMine_ArmTime::vfunc_6 */;
        // 0x121c464..0x121c4d4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x121c4d4 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_fff048();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_7(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_TeleportatoMine_ArmTime::vfunc_7 */;
        // 0x121c4d4..0x121c544: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x120e8f8 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        x9 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - x8)) >> 2)) > (uint64_t)(x9)) {
            *(int32_t*)((char*)(x1) + 0x1c8) = ((int32_t)(((int32_t)(*(float*)((char*)(x8) + (x9 << 2))))));
        }
        return x0;
        // 0x120e8f8..0x120e920: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x120e920 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        x9 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - x8)) >> 2)) > (uint64_t)(x9)) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x1) + 0x1c8))); // 0x120e940
            *(int32_t*)((char*)(x1) + 0x1c8) = ((int32_t)(((int32_t)((*(float*)((char*)(x8) + (x9 << 2)) + s0)))));
        }
        return x0;
        // 0x120e920..0x120e954: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x120e954 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        x9 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - x8)) >> 2)) > (uint64_t)(x9)) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x1) + 0x1c8))); // 0x120e974
            *(int32_t*)((char*)(x1) + 0x1c8) = ((int32_t)(((int32_t)((*(float*)((char*)(x8) + (x9 << 2)) * s0)))));
        }
        return x0;
        // 0x120e954..0x120e988: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xfff048 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fff048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588258));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2588258) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("TeleportatoMineProps", call_1_2, g_data_0xfff118);
            sub_fff1c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588258));
        }
        return x0;
        // 0xfff048..0xfff0b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfff1c8 (204 bytes, 51 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fff1c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TeleportatoMineProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xfff29c, 544, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfff1c8..0xfff294: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24b0b68) ---
    //   [0] 0x1219690  own implementation (rendered above); introduced by PlantStatDistributorNode_TeleportatoMine_TeleportationUnitLimit; deleting destructor (calls operator delete)
    //   [1] 0x121c544  own implementation (rendered above); introduced by PlantStatDistributorNode_TeleportatoMine_TeleportationUnitLimit; deleting destructor (calls operator delete)
    //   [2] 0x121c3f4  own implementation (rendered above); introduced by PlantStatDistributorNode_TeleportatoMine_TeleportationUnitLimit
    //   [3] 0x121c464  own implementation (rendered above); introduced by PlantStatDistributorNode_TeleportatoMine_TeleportationUnitLimit
    //   [4] 0x121c4d4  own implementation (rendered above); introduced by PlantStatDistributorNode_TeleportatoMine_TeleportationUnitLimit
    //   [5] 0x120e8f8  own implementation (rendered above); introduced by PlantStatDistributorNode_TeleportatoMine_TeleportationUnitLimit
    //   [6] 0x120e920  own implementation (rendered above); introduced by PlantStatDistributorNode_TeleportatoMine_TeleportationUnitLimit
    //   [7] 0x120e954  own implementation (rendered above); introduced by PlantStatDistributorNode_TeleportatoMine_TeleportationUnitLimit
};
