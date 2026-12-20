// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BoundedRandomRegion | VTable: 0x24d15a0 (7 virtual slots) | type_info 0x24d15e0
// C++ name: BoundedRandomRegion
// Inheritance (RTTI primary bases): BoundedRandomRegion -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BoundedRandomRegion : public Sexy_RtObject {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_48; // +0x48
    uint8_t u8_68; // +0x68
    int64_t ptr_78; // +0x78
    uint8_t u8_88; // +0x88
    int64_t ptr_98; // +0x98

    // vtable[0] @ 0x13f3618 (104 bytes, 26 instructions)
    // strings: ["BoundedRandomRegion"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593cf8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593cf8) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("BoundedRandomRegion", call_1_2, g_data_0x13f3680);
            sub_13f36c0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593cf8));
        }
        return x0;
        // 0x13f3618..0x13f3680: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13f3868 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13f3868..0x13f3870: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x122c994 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        this->vtable = &vtable_BoundedRandomRegion;
        *(int64_t*)((this + 0x58)) = &vtable_BoundedLine;
        x20 = (int64_t)((this + 0x58));
        x21 = (int64_t)(&vtable_BoundedLine);
        if (((this->u8_88) & 1) != 0) {
            operator_delete@plt(this->ptr_98);
        }
        if (((this->u8_68) & 1) != 0) {
            operator_delete@plt(this->ptr_78);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        *(int64_t*)((this + 0x8)) = (x21 + 16);
        x20 = (int64_t)((this + 0x8));
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x30))) & 1) != 0) {
            operator_delete@plt(this->ptr_48);
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x122c994..0x122ca3c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13f41c0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BoundedRandomRegion_vfunc_2_0x122c994(this);
        return operator_delete@plt(this);
        // 0x13f41c0..0x13f41e4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13f36c0 (424 bytes, 106 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f36c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RealNumber";
                x0->vfunc_5(sp, g_data_0x13f3870, 32, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "BoundedLine";
                x0->vfunc_5(sp, g_data_0x13f3ce0, 80, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "BoundedRandomRegion";
                auto vcall_10_1 = x0->vfunc_5(sp, g_data_0x13f3f84, 168, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x13f36c0..0x13f3868: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24d15a0) ---
    //   [0] 0x13f3618  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13f3868  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x122c994  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13f41c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
