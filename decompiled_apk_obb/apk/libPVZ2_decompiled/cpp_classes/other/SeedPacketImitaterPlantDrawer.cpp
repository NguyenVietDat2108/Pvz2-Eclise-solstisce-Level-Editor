// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SeedPacketImitaterPlantDrawer | VTable: 0x2425838 (3 virtual slots) | type_info 0x2425860
// C++ name: SeedPacketImitaterPlantDrawer
// Inheritance (RTTI primary bases): SeedPacketImitaterPlantDrawer -> SeedPacketPlantDrawer
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SeedPacketImitaterPlantDrawer : public SeedPacketPlantDrawer {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int32_t i32_48; // +0x48
    int32_t i32_4c; // +0x4c
    uint8_t u8_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0

    // vtable[1] @ 0xcf81f4 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SeedPacketPlantDrawer;
        if (((this->u8_c8) & 1) != 0) {
            operator_delete@plt(this->ptr_d8);
        }
        RtWeakPtr_Reset_0x14d9154((this + 48));
        RtWeakPtr_Reset_0x14d9154((this + 24));
        RtWeakPtr_Reset_0x14d9154((this + 16));
        return operator_delete@plt(this);
        // 0xcf81f4..0xcf824c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xcf7e3c (784 bytes, 196 instructions) - deleting destructor (calls operator delete)
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_GetInstance_0x6b05dc(g_data_0x2583488, /* sret_x8= */ &local_20);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_20, /* sret_x8= */ &local_8);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
        x22 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x22 = (int64_t)(call_2_1);
                goto loc_cf7ecc;
            }
        }
        x22 = 0;
        loc_cf7ecc:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x22 != 0) {
            auto call_5_1 = sub_15341b4();
            auto vcall_5_2 = x22->vfunc_4(call_5_1);
            x22 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x22 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_6_2 = sub_1554b20(x21, x22);
        local_8 = 0;
        local_8 = 14;
        local_18 = 0;
        call_6_2->vfunc_7(&local_8, 1);
        x21 = (int64_t)(call_6_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        *(double*)(&local_18) = 5e-324;
        if (x21 != 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            auto vcall_9_1 = x21->vfunc_9(((char*)(&local_8) + 8), &local_20);
            local_18 = (int64_t)(((int32_t)(vcall_9_1)));
            x0 = (int64_t)(vcall_9_1);
            x2 = (int64_t)(local_1c);
            x22 = (int64_t)(((char*)(&local_8) + 8));
            if (((int32_t)(x2)) < ((int32_t)(x0))) {
                local_8->vfunc_10(x22);
                x0 = (int64_t)(local_18);
                x2 = (int64_t)(local_1c);
            }
            if (((int32_t)x2) >= ((int32_t)x0)) goto loc_cf806c;
        }
        x21 = (int64_t)(((char*)(&local_8) + 8));
        x22 = (int64_t)((this + 56));
        do {
            sub_1550050(arg1, this->ptr_e0, this->i32_48, this->i32_4c, x22);
            x0 = (int64_t)(local_8);
            x2 = (int64_t)(local_1c);
            if (x0 != 0) {
                x8 = (int64_t)(local_18);
                if (((int32_t)x2) >= ((int32_t)(x8))) goto loc_cf803c;
                x0->vfunc_11(x21);
                local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + 1))));
                x0 = (int64_t)(local_8);
                x2 = (int64_t)((((int32_t)(local_1c)) + 1));
                if (x0 == 0) goto loc_cf8060;
                if (((int32_t)x2) < ((int32_t)(local_18))) goto loc_cf804c;
                goto loc_cf8060;
            }
            local_1c = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
            x2 = (int64_t)((((int32_t)x2) + 1));
            loc_cf8060:
        } while (((int32_t)x2) < ((int32_t)(local_18)));
        loc_cf806c:
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            auto vcall_23_1 = x0->vfunc_12(((char*)(&local_8) + 8));
            x0 = (int64_t)(vcall_23_1);
        }
        return x0;
        loc_cf803c:
        local_1c = (int64_t)(((int32_t)((((int32_t)x2) + 1))));
        x2 = (int64_t)((((int32_t)x2) + 1));
        if (((int32_t)(x2)) < ((int32_t)x8)) {
            loc_cf804c:
            x0->vfunc_10(x21);
            x2 = (int64_t)(local_1c);
        }
        goto loc_cf8060;
        // 0xcf7e3c..0xcf814c: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x2425838) ---
    //   [0] 0xcf814c  inherited, implemented by SeedPacketPlantDrawer; introduced by SeedPacketPlantDrawer
    //   [1] 0xcf81f4  own implementation (rendered above); introduced by SeedPacketPlantDrawer; deleting destructor (calls operator delete)
    //   [2] 0xcf7e3c  own implementation (rendered above); introduced by SeedPacketPlantDrawer; deleting destructor (calls operator delete)
};
