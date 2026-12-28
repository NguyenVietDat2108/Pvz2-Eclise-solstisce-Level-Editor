// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStatDistributorNode_AttackExplodeType | VTable: 0x24a89b8 (5 virtual slots) | type_info 0x24a89e0
// C++ name: PlantStatDistributorNode_AttackExplodeType
// Inheritance (RTTI primary bases): PlantStatDistributorNode_AttackExplodeType -> PlantStatDistributorNode
// Output group: plants (RTTI root PlantStatDistributorNode)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStatDistributorNode_AttackExplodeType : public PlantStatDistributorNode {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18

    // vtable[1] @ 0x120f8f0 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantStatDistributorNode;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x120f8f0..0x120f930: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1204d84 (496 bytes, 124 instructions) - deleting destructor (calls operator delete)
    // strings: ["SplashDamageType"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_34 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x30))) & 1) == 0) ? (arg2 + 49) : *(int64_t*)((char*)(arg2) + 0x40));
        sub_14d0ec8(v0_1, &local_34);
        sub_603560(&local_18, (arg2 + 120));
        auto call_0_4 = sub_1624024();
        std::string sso_0 = "SplashDamageType";
        auto call_0_5 = sub_5c97c0((call_0_4 + 136), sp);
        x0 = (int64_t)(call_0_5);
        x20 = (int64_t)(((int32_t)(arg3)));
        if ((call_0_4 + 144) != x0) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if (x21 == 0) goto loc_1204e34;
            sub_1622dd8(x21);
            goto loc_1204e34;
        }
        x21 = 0;
        loc_1204e34:
        auto call_4_1 = sub_5c97c0((x21 + 152), (local_18 + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24))));
        x0 = (int64_t)(call_4_1);
        if ((x21 + 160) != x0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            loc_1204e68: // loop header
            *(int32_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x98) + (local_34 * 120))) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x60)));
            if (arg1 == 0) goto loc_1204ed8;
            x8 = (int64_t)(local_20);
            if (x8 == arg1) goto loc_1204ecc;
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (arg1 != x8);
            x0 = (int64_t)(local_18);
            goto loc_1204ed0;
        }
        x20 = 0;
        if (((local_0) & 1) != 0) goto loc_1204e60;
        goto loc_1204e68;
        loc_1204ecc:
        x0 = (int64_t)(arg1);
        loc_1204ed0:
        auto call_17_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_17_1);
        loc_1204ed8:
        return x0;
        // 0x1204d84..0x1204f74: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x1204f74 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1204f74..0x1204f78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1204f78 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1204f78..0x1204f7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1622dd8 (28 bytes, 7 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1622dd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x70)) + 0xa8)))->vfunc_4(arg0);
        // 0x1622dd8..0x1622df4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24a89b8) ---
    //   [0] 0x1219690  inherited, implemented by PlantStatDistributorNode; introduced by PlantStatDistributorNode
    //   [1] 0x120f8f0  own implementation (rendered above); introduced by PlantStatDistributorNode; deleting destructor (calls operator delete)
    //   [2] 0x1204d84  own implementation (rendered above); introduced by PlantStatDistributorNode; deleting destructor (calls operator delete)
    //   [3] 0x1204f74  own implementation (rendered above); introduced by PlantStatDistributorNode
    //   [4] 0x1204f78  own implementation (rendered above); introduced by PlantStatDistributorNode
};
