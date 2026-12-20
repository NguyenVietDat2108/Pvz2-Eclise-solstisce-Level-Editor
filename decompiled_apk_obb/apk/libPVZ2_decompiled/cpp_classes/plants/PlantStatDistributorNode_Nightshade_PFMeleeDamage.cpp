// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStatDistributorNode_Nightshade_PFMeleeDamage | VTable: 0x24ac338 (8 virtual slots) | type_info 0x24ac380
// C++ name: PlantStatDistributorNode_Nightshade_PFMeleeDamage
// Inheritance (RTTI primary bases): PlantStatDistributorNode_Nightshade_PFMeleeDamage -> 33PlantStatDistributorNode_SpecificI15NightshadePropsE -> PlantStatDistributorNode
// Output group: plants (RTTI root PlantStatDistributorNode)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStatDistributorNode_Nightshade_PFMeleeDamage : public PlantStatDistributorNode_Specific_NightshadeProps {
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

    // vtable[1] @ 0x1215f80 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantStatDistributorNode;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x1215f80..0x1215fc0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1215e30 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_e8d968();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_5(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_Nightshade_MeleeDamage::vfunc_5 */;
        // 0x1215e30..0x1215ea0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1215ea0 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_e8d968();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_6(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_Nightshade_MeleeDamage::vfunc_6 */;
        // 0x1215ea0..0x1215f10: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1215f10 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_e8d968();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_7(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_Nightshade_MeleeDamage::vfunc_7 */;
        // 0x1215f10..0x1215f80: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x120959c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        x9 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - x8)) >> 2)) > (uint64_t)(x9)) {
            *(int32_t*)((char*)(x1) + 0x1c8) = ((int32_t)(*(int32_t*)((char*)(x8) + (x9 << 2))));
        }
        return x0;
        // 0x120959c..0x12095c0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x12095c0 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        x9 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - x8)) >> 2)) > (uint64_t)(x9)) {
            *(float*)((char*)(x1) + 0x1c8) = (*(float*)((char*)(x8) + (x9 << 2)) + *(float*)((char*)(x1) + 0x1c8));
        }
        return x0;
        // 0x12095c0..0x12095ec: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x12095ec (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        x9 = (int64_t)(((int32_t)(arg3)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x80) - x8)) >> 2)) > (uint64_t)(x9)) {
            *(float*)((char*)(x1) + 0x1c8) = (*(float*)((char*)(x8) + (x9 << 2)) * *(float*)((char*)(x1) + 0x1c8));
        }
        return x0;
        // 0x12095ec..0x1209618: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe8d968 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8d968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586b10));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586b10) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("NightshadeProps", call_1_2, g_data_0xe8da38);
            sub_e8dadc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586b10));
        }
        return x0;
        // 0xe8d968..0xe8d9d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe8dadc (196 bytes, 49 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e8dadc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "NightshadeProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe8dba8, 560, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe8dadc..0xe8dba0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24ac338) ---
    //   [0] 0x1219690  own implementation (rendered above); introduced by PlantStatDistributorNode_Nightshade_PFMeleeDamage; deleting destructor (calls operator delete)
    //   [1] 0x1215f80  own implementation (rendered above); introduced by PlantStatDistributorNode_Nightshade_PFMeleeDamage; deleting destructor (calls operator delete)
    //   [2] 0x1215e30  own implementation (rendered above); introduced by PlantStatDistributorNode_Nightshade_PFMeleeDamage
    //   [3] 0x1215ea0  own implementation (rendered above); introduced by PlantStatDistributorNode_Nightshade_PFMeleeDamage
    //   [4] 0x1215f10  own implementation (rendered above); introduced by PlantStatDistributorNode_Nightshade_PFMeleeDamage
    //   [5] 0x120959c  own implementation (rendered above); introduced by PlantStatDistributorNode_Nightshade_PFMeleeDamage
    //   [6] 0x12095c0  own implementation (rendered above); introduced by PlantStatDistributorNode_Nightshade_PFMeleeDamage
    //   [7] 0x12095ec  own implementation (rendered above); introduced by PlantStatDistributorNode_Nightshade_PFMeleeDamage
};
