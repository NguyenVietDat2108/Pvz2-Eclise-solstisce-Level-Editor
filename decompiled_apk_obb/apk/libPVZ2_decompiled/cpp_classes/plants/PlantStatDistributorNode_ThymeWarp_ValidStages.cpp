// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStatDistributorNode_ThymeWarp_ValidStages | VTable: 0x24b1118 (8 virtual slots) | type_info 0x24b1160
// C++ name: PlantStatDistributorNode_ThymeWarp_ValidStages
// Inheritance (RTTI primary bases): PlantStatDistributorNode_ThymeWarp_ValidStages -> 33PlantStatDistributorNode_SpecificI14ThymeWarpPropsE -> PlantStatDistributorNode
// Output group: plants (RTTI root PlantStatDistributorNode)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStatDistributorNode_ThymeWarp_ValidStages : public PlantStatDistributorNode_Specific_ThymeWarpProps {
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

    // vtable[1] @ 0x121d064 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantStatDistributorNode;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x121d064..0x121d0a4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x121d0a4 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_e38ea4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_5(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_ThymeWarp_ValidStages::vfunc_5 */;
        // 0x121d0a4..0x121d114: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x121d114 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_e38ea4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_6(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_ThymeWarp_ValidStages::vfunc_6 */;
        // 0x121d114..0x121d184: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x121d184 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (x1 != 0) {
            auto call_1_1 = sub_e38ea4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x1 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        return this->vfunc_7(x1, arg2, ((int32_t)x19)) /* PlantStatDistributorNode_ThymeWarp_ValidStages::vfunc_7 */;
        // 0x121d184..0x121d1f4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x120f1b0 (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x168));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x160));
        x23 = (int64_t)(((int32_t)(arg3)));
        if (x8 != x21) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg1) + 0x168) = x21;
        if ((((int32_t)x23) & (1ULL << 31)) == 0) {
            x22 = (int64_t)((arg1 + 352));
            x26 = 0;
            x27 = 0;
            x28 = (int64_t)(((int32_t)(x23)));
            loc_120f22c:
            x1 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x78) + x26));
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
            if (x21 != *(int64_t*)((char*)(arg1) + 0x170)) {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_120f278;
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                *(__int128*)(x21) = *(__int128*)(x1);
                goto loc_120f2d8;
            }
            auto call_11_1 = sub_5ac6ac(x22);
            x0 = (int64_t)(call_11_1);
            if (x27 < x28) goto loc_120f220;
        }
        loc_120f2ec:
        return x0;
        loc_120f220: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x168));
        x26 = (int64_t)((x26 + 24));
        x27 = (int64_t)((x27 + 1));
        goto loc_120f22c;
        loc_120f278:
        int64_t prev_x8_13 = x8;
        x8 = (int64_t)((x8 + x26));
        x23 = (int64_t)(*(int64_t*)((char*)((prev_x8_13 + x26)) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x23 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x23 != 0) goto loc_120f2c4;
                goto loc_120f2d4;
            }
            auto call_17_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x23;
            *(int64_t*)((char*)(x21) + 0x10) = call_17_1;
            *(int64_t*)(x21) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_17_1);
            loc_120f2c4:
            auto call_18_1 = memcpy@plt(x21, x24, x23);
            x0 = (int64_t)(call_18_1);
            loc_120f2d4:
            *(uint8_t*)((char*)(x21) + x23) = 0;
            loc_120f2d8:
            *(int64_t*)((char*)(arg1) + 0x168) = (*(int64_t*)((char*)(arg1) + 0x168) + 24);
            if (x27 < x28) goto loc_120f220;
            goto loc_120f2ec;
        }
        throw_length_error_0x5ac64c(x21);
        // 0x120f1b0..0x120f310: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x120f310 (284 bytes, 71 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(this);
        x3 = (int64_t)(arg3);
        if ((((int32_t)(x3)) & (1ULL << 31)) == 0) {
            x21 = (int64_t)((arg1 + 352));
            x26 = 0;
            x27 = (int64_t)(((int32_t)(x3)));
            x28 = 0xffffffffffffffff;
            do {
                x1 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x78) + x26));
                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x168));
                if (x22 != *(int64_t*)((char*)(arg1) + 0x170)) {
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = 0;
                    if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_120f38c;
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                    *(__int128*)(x22) = *(__int128*)(x1);
                    goto loc_120f3ec;
                }
                auto call_5_1 = sub_5ac6ac(x21);
                x0 = (int64_t)(call_5_1);
                loc_120f3f8:
                x26 = (int64_t)((x26 + 24));
                x28 = (int64_t)((x28 + 1));
            } while (x28 < x27);
        }
        return x0;
        loc_120f38c:
        int64_t prev_x8_6 = x8;
        x8 = (int64_t)((x8 + x26));
        x23 = (int64_t)(*(int64_t*)((char*)((prev_x8_6 + x26)) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_120f3d8;
                goto loc_120f3e8;
            }
            auto call_10_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_10_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_10_1);
            loc_120f3d8:
            auto call_11_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_11_1);
            loc_120f3e8:
            *(uint8_t*)((char*)(x22) + x23) = 0;
            loc_120f3ec:
            *(int64_t*)((char*)(arg1) + 0x168) = (*(int64_t*)((char*)(arg1) + 0x168) + 24);
            goto loc_120f3f8;
        }
        throw_length_error_0x5ac64c(x22);
        // 0x120f310..0x120f42c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x120f42c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x120f42c..0x120f430: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe38ea4 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e38ea4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25863f8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25863f8) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("ThymeWarpProps", call_1_2, g_data_0xe38f74);
            sub_e38fdc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25863f8));
        }
        return x0;
        // 0xe38ea4..0xe38f0c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe38fdc (196 bytes, 49 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e38fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ThymeWarpProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe390a8, 0x1f0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe38fdc..0xe390a0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24b1118) ---
    //   [0] 0x1219690  own implementation (rendered above); introduced by PlantStatDistributorNode_ThymeWarp_ValidStages; deleting destructor (calls operator delete)
    //   [1] 0x121d064  own implementation (rendered above); introduced by PlantStatDistributorNode_ThymeWarp_ValidStages; deleting destructor (calls operator delete)
    //   [2] 0x121d0a4  own implementation (rendered above); introduced by PlantStatDistributorNode_ThymeWarp_ValidStages
    //   [3] 0x121d114  own implementation (rendered above); introduced by PlantStatDistributorNode_ThymeWarp_ValidStages
    //   [4] 0x121d184  own implementation (rendered above); introduced by PlantStatDistributorNode_ThymeWarp_ValidStages
    //   [5] 0x120f1b0  own implementation (rendered above); introduced by PlantStatDistributorNode_ThymeWarp_ValidStages
    //   [6] 0x120f310  own implementation (rendered above); introduced by PlantStatDistributorNode_ThymeWarp_ValidStages
    //   [7] 0x120f42c  own implementation (rendered above); introduced by PlantStatDistributorNode_ThymeWarp_ValidStages
};
