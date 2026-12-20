// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantTypeHollyKnight | VTable: 0x246fe68 (18 virtual slots) | type_info 0x246ff00
// C++ name: PlantTypeHollyKnight
// Inheritance (RTTI primary bases): PlantTypeHollyKnight -> PlantType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: plants (RTTI root PlantType)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantTypeHollyKnight : public PlantType {
public:
    // vtable[0] @ 0xf56ac4 (100 bytes, 25 instructions)
    // strings: ["PlantTypeHollyKnight"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25876d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25876d8) = call_1_1;
            auto call_1_2 = sub_c6bb70();
            call_1_1->vfunc_8("PlantTypeHollyKnight", call_1_2, g_data_0xf56b28);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25876d8));
        }
        return x0;
        // 0xf56ac4..0xf56b28: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf56b78 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf56b78..0xf56b80: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10202f0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantType_vfunc_2_0xc6f760(this);
        return operator_delete@plt(this);
        // 0x10202f0..0x1020314: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xf56b80 (360 bytes, 90 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
            if (this == x21) {
                auto call_6_1 = sub_f5235c(*(int64_t*)((char*)(arg1) + 0x80));
                x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x14))) < ((int32_t)(*(int32_t*)((char*)(call_6_1) + 0x208)))) {
                    auto vcall_7_1 = x19->vfunc_39();
                    if (((vcall_7_1) & 1) == 0) goto loc_f56c9c;
                }
            }
            x19 = 0;
            loc_f56c54: // loop header
                loc_f56cb8:
            x0 = (int64_t)((((int32_t)x19) & 1));
            goto loc_f56c88;
        }
            x0 = 0;
            loc_f56c88:
            return x0;
        }
        goto loc_f56cb8;
        loc_f56c9c:
        auto call_14_1 = sub_947870(*(int64_t*)(0x2593760), 17);
        x19 = (int64_t)(((int32_t)(call_14_1)));
        goto loc_f56c54;
        // 0xf56b80..0xf56ce8: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf5235c (348 bytes, 87 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f5235c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<HollyKnightProps>((void*)(x19));
        }
        return x19;
        // 0xf5235c..0xf524b8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf54f58 (192 bytes, 48 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f54f58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HollyKnightProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf55020, 568, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf54f58..0xf55018: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x246fe68) ---
    //   [0] 0xf56ac4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf56b78  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc6f760  inherited, implemented by PlantType; introduced by Sexy::RtObject
    //   [3] 0x10202f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xc6d2a8  inherited, implemented by PlantType; introduced by PlantType
    //   [8] 0xc6e274  inherited, implemented by PlantType; introduced by PlantType
    //   [9] 0xc6e410  inherited, implemented by PlantType; introduced by PlantType
    //   [10] 0xc6e360  inherited, implemented by PlantType; introduced by PlantType
    //   [11] 0xc6e430  inherited, implemented by PlantType; introduced by PlantType
    //   [12] 0xc6f934  inherited, implemented by PlantType; introduced by PlantType
    //   [13] 0xc6e4d4  inherited, implemented by PlantType; introduced by PlantType
    //   [14] 0xc6f214  inherited, implemented by PlantType; introduced by PlantType
    //   [15] 0xf56b80  own implementation (rendered above); introduced by PlantType
    //   [16] 0xc6f938  inherited, implemented by PlantType; introduced by PlantType
    //   [17] 0xc6d690  inherited, implemented by PlantType; introduced by PlantType
};
