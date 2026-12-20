// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::MeshPiece | VTable: 0x24e9388 (2 virtual slots) | type_info 0x24e93c8
// C++ name: Sexy::MeshPiece
// Inheritance (RTTI primary bases): Sexy::MeshPiece
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_MeshPiece {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x1738658 (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_MeshPiece;
        sub_15488f0((this + 0x48), 0, 0, 0);
        RtWeakPtr_Reset_0x14d9154((this + 0x48));
        sub_15488f0((this + 56), 0, 0, 0);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154((this + 56));
        x0 = (int64_t)(call_0_4);
        if (((this->u8_20) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_30);
            x0 = (int64_t)(call_1_1);
        }
        if (((this->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_18);
        // 0x1738658..0x1738704: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1738704 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_MeshPiece_vfunc_0_0x1738658(this);
        return operator_delete@plt(this);
        // 0x1738704..0x1738728: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x15488f0 (448 bytes, 112 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15488f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x23, arg0, /* sret_x8= */ sp);
                auto call_2_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_2_2) & 1) == 0) {
                    auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_3_1)));
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x24 = (int64_t)(call_4_1);
                        goto loc_154898c;
                    }
                }
                x24 = 0;
                loc_154898c:
                auto call_6_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_6_1);
                if (x24 != 0) {
                    if (x24 == arg2) goto loc_1548a58;
                }
                RtObjectIdMgr_LookupHandle_0x14f39cc(x23, arg0, /* sret_x8= */ sp);
                auto call_8_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_8_2) & 1) == 0) {
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 != 0) {
                        sub_14ec7dc(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            sub_14d91c8(arg0, sp);
            auto call_12_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_12_3);
        }
        if (arg2 != 0) {
            auto call_14_1 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)x22));
            x0 = (int64_t)(call_14_1);
            if (x0 != 0) {
                sub_14edb24(x0, arg2, ((int32_t)x20), 0, 0, /* sret_x8= */ sp);
            } else {
                RtWeakPtr_InitNull_0x14d90dc(sp);
            }
            sub_14d91c8(arg0, sp);
            auto call_17_2 = RtWeakPtr_Reset_0x14d9154(sp);
            *(uint8_t*)((char*)(arg0) + 0x8) = 1;
            x0 = (int64_t)(call_17_2);
        }
        loc_1548a58:
        return x0;
        // 0x15488f0..0x1548ab0: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24e9388) ---
    //   [0] 0x1738658  own implementation (rendered above); introduced by Sexy::MeshPiece; deleting destructor (calls operator delete)
    //   [1] 0x1738704  own implementation (rendered above); introduced by Sexy::MeshPiece; deleting destructor (calls operator delete)
};
