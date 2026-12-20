// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantTypePeapod | VTable: 0x2447f98 (18 virtual slots) | type_info 0x2448030
// C++ name: PlantTypePeapod
// Inheritance (RTTI primary bases): PlantTypePeapod -> PlantType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: plants (RTTI root PlantType)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantTypePeapod : public PlantType {
public:
    // vtable[0] @ 0xe04ea0 (100 bytes, 25 instructions)
    // strings: ["PlantTypePeapod"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586090));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586090) = call_1_1;
            auto call_1_2 = sub_c6bb70();
            call_1_1->vfunc_8("PlantTypePeapod", call_1_2, g_data_0xe04f04);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586090));
        }
        return x0;
        // 0xe04ea0..0xe04f04: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe04f54 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe04f54..0xe04f5c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101290c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantType_vfunc_2_0xc6f760(this);
        return operator_delete@plt(this);
        // 0x101290c..0x1012930: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xe04f5c (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
            if (this == x21) {
                x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) <= 3) {
                    auto vcall_7_1 = x0->vfunc_39();
                    x19 = (int64_t)((((int32_t)(vcall_7_1)) ^ 1));
                    goto loc_e05024;
                }
            }
            x19 = 0;
            loc_e05024:
                loc_e0506c:
            x0 = (int64_t)((((int32_t)x19) & 1));
            goto loc_e05058;
        }
            x0 = 0;
            loc_e05058:
            return x0;
        }
        goto loc_e0506c;
        // 0xe04f5c..0xe0509c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2447f98) ---
    //   [0] 0xe04ea0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe04f54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc6f760  inherited, implemented by PlantType; introduced by Sexy::RtObject
    //   [3] 0x101290c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [15] 0xe04f5c  own implementation (rendered above); introduced by PlantType
    //   [16] 0xc6f938  inherited, implemented by PlantType; introduced by PlantType
    //   [17] 0xc6d690  inherited, implemented by PlantType; introduced by PlantType
};
