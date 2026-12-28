// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStatDistributorNode_Power | VTable: 0x24a8a08 (5 virtual slots) | type_info 0x24a8a30
// C++ name: PlantStatDistributorNode_Power
// Inheritance (RTTI primary bases): PlantStatDistributorNode_Power -> PlantStatDistributorNode
// Output group: plants (RTTI root PlantStatDistributorNode)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStatDistributorNode_Power : public PlantStatDistributorNode {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18

    // vtable[1] @ 0x120f930 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantStatDistributorNode;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x120f930..0x120f970: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1204f7c (284 bytes, 71 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        auto call_0_1 = sub_1205098(this, (arg2 + 48), (arg2 + 72), &local_14, &local_10);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb0));
        if (x23 != x21) {
            x20 = (int64_t)(((int32_t)(x20)));
            x24 = (int64_t)(local_14);
            x25 = (int64_t)(local_10);
            x26 = 24;
            do {
                if (((int32_t)(*(int32_t*)(x23))) == ((int32_t)x24)) {
                    if (((int32_t)(*(int32_t*)((char*)(x23) + 0x4))) == ((int32_t)x25)) {
                        x0 = (int64_t)((x23 + 8));
                        x8 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x78) + (x20 * x26)));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
                        if (x0 != x8) {
                            auto v5_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? (x8 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x9 + (x20 * x26))) + 0x8)) + 0x10));
                            auto v5_2 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)((x9 + (x20 * x26))) + 0x8));
                            sub_5afa28(x0, v5_1, v5_2);
                        }
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        sub_14d91c8((x23 + 32), &local_8);
                        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
                        x0 = (int64_t)(call_6_3);
                    }
                }
                x23 = (int64_t)((x23 + 40));
            } while (arg1 != x23);
        }
        return x0;
        // 0x1204f7c..0x1205098: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12052a0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12052a0..0x12052a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x12052a4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12052a4..0x12052a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1205098 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto sub_1205098(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0;
        *(int32_t*)(arg3) = 0;
        *(int32_t*)(arg4) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg1);
        if (v0_1 != 0) {
            auto call_1_1 = sub_1624024();
            std::string sso_0 = "PowerType";
            auto call_1_2 = sub_5c97c0((call_1_1 + 136), sp);
            x0 = (int64_t)(call_1_2);
            if ((call_1_1 + 144) != x0) {
                x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
                if (x23 == 0) goto loc_120514c;
                sub_1622dd8(x23);
                goto loc_120514c;
            }
            x23 = 0;
            loc_120514c:
            auto call_5_1 = sub_5c97c0((x23 + 152), arg1);
            x0 = (int64_t)(call_5_1);
            if ((x23 + 160) == x0) goto loc_12051fc;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            loc_1205178: // loop header
            *(int32_t*)(arg3) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x60)));
        }
        auto v9_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        if (v9_1 != 0) {
            auto call_10_1 = sub_1624024();
            sso_0 = "PowerContext";
            auto call_10_2 = sub_5c97c0((call_10_1 + 136), sp);
            x0 = (int64_t)(call_10_2);
            if ((call_10_1 + 144) != x0) {
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
                if (x21 == 0) goto loc_1205210;
                sub_1622dd8(x21);
                goto loc_1205210;
            }
            x21 = 0;
            loc_1205210:
            auto call_16_1 = sub_5c97c0((x21 + 152), arg2);
            x0 = (int64_t)(call_16_1);
            if ((x21 + 160) == x0) goto loc_120526c;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            loc_120523c: // loop header
            *(int32_t*)(arg4) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x60)));
        }
        return x0;
        loc_12051fc:
        x22 = 0;
        if (((local_0) & 1) != 0) goto loc_1205170;
        goto loc_1205178;
        loc_120526c:
        x20 = 0;
        if (((local_0) & 1) != 0) goto loc_1205234;
        goto loc_120523c;
        // 0x1205098..0x12052a0: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x1622dd8 (28 bytes, 7 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1622dd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x70)) + 0xa8)))->vfunc_4(arg0);
        // 0x1622dd8..0x1622df4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24a8a08) ---
    //   [0] 0x1219690  inherited, implemented by PlantStatDistributorNode; introduced by PlantStatDistributorNode
    //   [1] 0x120f930  own implementation (rendered above); introduced by PlantStatDistributorNode; deleting destructor (calls operator delete)
    //   [2] 0x1204f7c  own implementation (rendered above); introduced by PlantStatDistributorNode
    //   [3] 0x12052a0  own implementation (rendered above); introduced by PlantStatDistributorNode
    //   [4] 0x12052a4  own implementation (rendered above); introduced by PlantStatDistributorNode
};
