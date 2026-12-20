// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantTypeChardGuard | VTable: 0x24572a8 (18 virtual slots) | type_info 0x2457340
// C++ name: PlantTypeChardGuard
// Inheritance (RTTI primary bases): PlantTypeChardGuard -> PlantType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: plants (RTTI root PlantType)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantTypeChardGuard : public PlantType {
public:
    // vtable[0] @ 0xe77298 (100 bytes, 25 instructions)
    // strings: ["PlantTypeChardGuard"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586780));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586780) = call_1_1;
            auto call_1_2 = sub_c6bb70();
            call_1_1->vfunc_8("PlantTypeChardGuard", call_1_2, g_data_0xe772fc);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586780));
        }
        return x0;
        // 0xe77298..0xe772fc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe7734c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe7734c..0xe77354: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1016898 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantType_vfunc_2_0xc6f760(this);
        return operator_delete@plt(this);
        // 0x1016898..0x10168bc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xe77354 (344 bytes, 86 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
            if (this == x21) {
                x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x14))) <= 2) {
                    auto vcall_7_1 = x0->vfunc_39();
                    if (((vcall_7_1) & 1) == 0) goto loc_e77460;
                }
            }
            x19 = 0;
            loc_e77418: // loop header
                loc_e7747c:
            x0 = (int64_t)((((int32_t)x19) & 1));
            goto loc_e7744c;
        }
            x0 = 0;
            loc_e7744c:
            return x0;
        }
        goto loc_e7747c;
        loc_e77460:
        auto call_14_1 = sub_947870(*(int64_t*)(0x2593760), 17);
        x19 = (int64_t)(((int32_t)(call_14_1)));
        goto loc_e77418;
        // 0xe77354..0xe774ac: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24572a8) ---
    //   [0] 0xe77298  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe7734c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc6f760  inherited, implemented by PlantType; introduced by Sexy::RtObject
    //   [3] 0x1016898  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [15] 0xe77354  own implementation (rendered above); introduced by PlantType
    //   [16] 0xc6f938  inherited, implemented by PlantType; introduced by PlantType
    //   [17] 0xc6d690  inherited, implemented by PlantType; introduced by PlantType
};
