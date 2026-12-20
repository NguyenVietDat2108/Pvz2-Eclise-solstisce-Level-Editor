// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStatDistributorNode_BowlingBulb_RegenOrder | VTable: 0x24b0e08 (8 virtual slots) | type_info 0x24b0e50
// C++ name: PlantStatDistributorNode_BowlingBulb_RegenOrder
// Inheritance (RTTI primary bases): PlantStatDistributorNode_BowlingBulb_RegenOrder -> 33PlantStatDistributorNode_SpecificI16BowlingBulbPropsE -> PlantStatDistributorNode
// Output group: plants (RTTI root PlantStatDistributorNode)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStatDistributorNode_BowlingBulb_RegenOrder : public PlantStatDistributorNode_Specific_BowlingBulbProps {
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

    // vtable[1] @ 0x121c964 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantStatDistributorNode;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x121c964..0x121c9a4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x121c9a4 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_df37fc();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_5(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_BowlingBulb_RegenOrder::vfunc_5 */;
        // 0x121c9a4..0x121ca14: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x121ca14 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_df37fc();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_6(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_BowlingBulb_RegenOrder::vfunc_6 */;
        // 0x121ca14..0x121ca84: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x121ca84 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_df37fc();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_7(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_BowlingBulb_RegenOrder::vfunc_7 */;
        // 0x121ca84..0x121caf4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x120ec08 (532 bytes, 133 instructions)
    // strings: ["lms","lsm","mls","msl","slm"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        auto v0_1 = *(uint8_t*)((*(int64_t*)((char*)(arg2) + 0x78) + ((int64_t)(int32_t)(((int32_t)(arg3))) * (int64_t)(int32_t)(24))));
        x0 = (int64_t)(this);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
        x9 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x78) + ((int64_t)(int32_t)(((int32_t)(arg3))) * (int64_t)(int32_t)(24))));
        if (((v0_1) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_2 = x8;
            x8 = (int64_t)((x8 + (((int32_t)(x3)) * 24)));
            x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_2 + (((int32_t)(x3)) * 24))) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_120ee14;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_120ecc0;
                goto loc_120ecd0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_120ecc0:
            auto call_7_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_120ecd0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x21 = (int64_t)(local_0);
        if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_8) == 3) {
            auto call_10_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (sp | 1) : local_10), "lms", 3);
            x0 = (int64_t)(call_10_1);
            x20 = (int64_t)((((((int32_t)x21) & 1) == 0) ? (sp | 1) : local_10));
            if (((int32_t)(x0)) == 0) goto loc_120edd0;
            auto call_11_1 = memcmp@plt(x20, "lsm", 3);
            x0 = (int64_t)(call_11_1);
            if (((int32_t)(x0)) == 0) goto loc_120ede0;
            auto call_12_1 = memcmp@plt(x20, "mls", 3);
            x0 = (int64_t)(call_12_1);
            if (((int32_t)(x0)) == 0) goto loc_120edf0;
            auto call_13_1 = memcmp@plt(x20, "msl", 3);
            x0 = (int64_t)(call_13_1);
            if (((int32_t)(x0)) == 0) goto loc_120ee00;
            auto call_14_1 = memcmp@plt(x20, "slm", 3);
            *(int32_t*)((char*)(arg1) + 0x1cc) = ((int32_t)(((((int32_t)(call_14_1)) == 0) ? 7 : 5)));
            x0 = (int64_t)(call_14_1);
            if ((((int32_t)x21) & 1) != 0) goto loc_120eda0;
            goto loc_120eda8;
        }
        *(int32_t*)((char*)(arg1) + 0x1cc) = 5;
        if ((((int32_t)x21) & 1) != 0) {
            loc_120eda0: // loop header
            auto call_17_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_17_1);
        }
        loc_120eda8: // loop header
        return x0;
        loc_120edd0:
        *(int32_t*)((char*)(arg1) + 0x1cc) = 21;
        if ((((int32_t)x21) & 1) != 0) goto loc_120eda0;
        goto loc_120eda8;
        loc_120ede0:
        *(int32_t*)((char*)(arg1) + 0x1cc) = 19;
        if ((((int32_t)x21) & 1) != 0) goto loc_120eda0;
        goto loc_120eda8;
        loc_120edf0:
        *(int32_t*)((char*)(arg1) + 0x1cc) = 15;
        if ((((int32_t)x21) & 1) != 0) goto loc_120eda0;
        goto loc_120eda8;
        loc_120ee00:
        *(int32_t*)((char*)(arg1) + 0x1cc) = 11;
        if ((((int32_t)x21) & 1) != 0) goto loc_120eda0;
        goto loc_120eda8;
        loc_120ee14:
        throw_length_error_0x5ac64c(sp);
        // 0x120ec08..0x120ee1c: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 12 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x120ee1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x120ee1c..0x120ee20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x120ee20 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x120ee20..0x120ee24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdf37fc (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto sub_df37fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585ff8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585ff8) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("BowlingBulbProps", call_1_2, g_data_0xdf38cc);
            sub_df3934();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585ff8));
        }
        return x0;
        // 0xdf37fc..0xdf3864: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdf3934 (192 bytes, 48 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_df3934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BowlingBulbProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xdf39fc, 464, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdf3934..0xdf39f4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24b0e08) ---
    //   [0] 0x1219690  own implementation (rendered above); introduced by PlantStatDistributorNode_BowlingBulb_RegenOrder; deleting destructor (calls operator delete)
    //   [1] 0x121c964  own implementation (rendered above); introduced by PlantStatDistributorNode_BowlingBulb_RegenOrder; deleting destructor (calls operator delete)
    //   [2] 0x121c9a4  own implementation (rendered above); introduced by PlantStatDistributorNode_BowlingBulb_RegenOrder
    //   [3] 0x121ca14  own implementation (rendered above); introduced by PlantStatDistributorNode_BowlingBulb_RegenOrder
    //   [4] 0x121ca84  own implementation (rendered above); introduced by PlantStatDistributorNode_BowlingBulb_RegenOrder
    //   [5] 0x120ec08  own implementation (rendered above); introduced by PlantStatDistributorNode_BowlingBulb_RegenOrder
    //   [6] 0x120ee1c  own implementation (rendered above); introduced by PlantStatDistributorNode_BowlingBulb_RegenOrder
    //   [7] 0x120ee20  own implementation (rendered above); introduced by PlantStatDistributorNode_BowlingBulb_RegenOrder
};
