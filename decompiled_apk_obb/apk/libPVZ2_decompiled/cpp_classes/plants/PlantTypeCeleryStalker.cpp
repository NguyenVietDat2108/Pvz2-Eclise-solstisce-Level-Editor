// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantTypeCeleryStalker | VTable: 0x244ebe8 (18 virtual slots) | type_info 0x244ec80
// C++ name: PlantTypeCeleryStalker
// Inheritance (RTTI primary bases): PlantTypeCeleryStalker -> PlantType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: plants (RTTI root PlantType)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantTypeCeleryStalker : public PlantType {
public:
    // vtable[0] @ 0xe31e38 (100 bytes, 25 instructions)
    // strings: ["PlantTypeCeleryStalker"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25863d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25863d0) = call_1_1;
            auto call_1_2 = sub_c6bb70();
            call_1_1->vfunc_8("PlantTypeCeleryStalker", call_1_2, g_data_0xe31e9c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25863d0));
        }
        return x0;
        // 0xe31e38..0xe31e9c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe31eec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe31eec..0xe31ef4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10143c8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantType_vfunc_2_0xc6f760(this);
        return operator_delete@plt(this);
        // 0x10143c8..0x10143ec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xe31ef4 (388 bytes, 97 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
            if (this == x21) {
                auto vcall_6_1 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x80)))->vfunc_29(-1, -1, 0);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x80)) + 0x8)) + 0xa4), ((float)((int32_t)(((int32_t)(vcall_6_1)))))); // 0xe31fc0
                x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
                if (*(float*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0xa4) < ((float)((int32_t)(((int32_t)(vcall_6_1)))))) {
                    auto vcall_7_1 = x19->vfunc_39();
                    if (((vcall_7_1) & 1) == 0) goto loc_e3202c;
                }
            }
            x19 = 0;
            loc_e31fe0: // loop header
                loc_e32048:
            x0 = (int64_t)((((int32_t)x19) & 1));
            goto loc_e32014;
        }
            x0 = 0;
            loc_e32014:
            return x0;
        }
        goto loc_e32048;
        loc_e3202c:
        auto call_14_1 = sub_947870(*(int64_t*)(0x2593760), 17);
        x19 = (int64_t)(((int32_t)(call_14_1)));
        goto loc_e31fe0;
        // 0xe31ef4..0xe32078: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x244ebe8) ---
    //   [0] 0xe31e38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe31eec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc6f760  inherited, implemented by PlantType; introduced by Sexy::RtObject
    //   [3] 0x10143c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [15] 0xe31ef4  own implementation (rendered above); introduced by PlantType
    //   [16] 0xc6f938  inherited, implemented by PlantType; introduced by PlantType
    //   [17] 0xc6d690  inherited, implemented by PlantType; introduced by PlantType
};
