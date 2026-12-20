// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage | VTable: 0x24b1038 (8 virtual slots) | type_info 0x24b1080
// C++ name: PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage
// Inheritance (RTTI primary bases): PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage -> 33PlantStatDistributorNode_SpecificI14KiwiBeastPropsE -> PlantStatDistributorNode
// Output group: plants (RTTI root PlantStatDistributorNode)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage : public PlantStatDistributorNode_Specific_KiwiBeastProps {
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

    // vtable[1] @ 0x121cfe4 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantStatDistributorNode;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x121cfe4..0x121d024: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x121ce54 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_e62a64();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_5(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_KiwiBeast_GrowthStageOneDamage::vfunc_5 */;
        // 0x121ce54..0x121cec4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x121cec4 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_e62a64();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_6(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_KiwiBeast_GrowthStageOneDamage::vfunc_6 */;
        // 0x121cec4..0x121cf34: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x121cf34 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_e62a64();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_7(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_KiwiBeast_GrowthStageOneDamage::vfunc_7 */;
        // 0x121cf34..0x121cfa4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x120f130 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg1) + 0x588) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x78)) + (((int64_t)(int32_t)(((int32_t)(arg3)))) << 2))));
        return;
        // 0x120f130..0x120f140: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x120f140 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = *(float*)((char*)(*(int64_t*)((char*)(arg2) + 0x78)) + (((int64_t)(int32_t)(((int32_t)(arg3)))) << 2));
        *(float*)((char*)(arg1) + 0x588) = (*(float*)((char*)(arg1) + 0x588) + fv0_1);
        return;
        // 0x120f140..0x120f158: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x120f158 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = *(float*)((char*)(*(int64_t*)((char*)(arg2) + 0x78)) + (((int64_t)(int32_t)(((int32_t)(arg3)))) << 2));
        *(float*)((char*)(arg1) + 0x588) = (*(float*)((char*)(arg1) + 0x588) * fv0_1);
        return;
        // 0x120f158..0x120f170: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe62a64 (104 bytes, 26 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e62a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25866a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25866a8) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("KiwiBeastProps", call_1_2, g_data_0xe62b34);
            sub_e62b74();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25866a8));
        }
        return x0;
        // 0xe62a64..0xe62acc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe62b74 (196 bytes, 49 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e62b74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "KiwiBeastProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe62cec, 1808, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe62b74..0xe62c38: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24b1038) ---
    //   [0] 0x1219690  own implementation (rendered above); introduced by PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage; deleting destructor (calls operator delete)
    //   [1] 0x121cfe4  own implementation (rendered above); introduced by PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage; deleting destructor (calls operator delete)
    //   [2] 0x121ce54  own implementation (rendered above); introduced by PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage
    //   [3] 0x121cec4  own implementation (rendered above); introduced by PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage
    //   [4] 0x121cf34  own implementation (rendered above); introduced by PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage
    //   [5] 0x120f130  own implementation (rendered above); introduced by PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage
    //   [6] 0x120f140  own implementation (rendered above); introduced by PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage
    //   [7] 0x120f158  own implementation (rendered above); introduced by PlantStatDistributorNode_KiwiBeast_GrowthStageThreeDamage
};
