// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CollectableUpgradeType | VTable: 0x248e6d0 (7 virtual slots) | type_info 0x248e710
// C++ name: CollectableUpgradeType
// Inheritance (RTTI primary bases): CollectableUpgradeType -> CollectableType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: boardAndCore (RTTI root CollectableType)
#pragma once
#include "../../arm64_intrinsics.h"

class CollectableUpgradeType : public CollectableType {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_160; // +0x160
    int64_t ptr_170; // +0x170

    // vtable[0] @ 0x1093044 (104 bytes, 26 instructions)
    // strings: ["CollectableUpgradeType"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ce8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589ce8) = call_1_1;
            auto call_1_2 = sub_107385c();
            call_1_1->vfunc_8("CollectableUpgradeType", call_1_2, g_data_0x10930ac);
            sub_1093104();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ce8));
        }
        return x0;
        // 0x1093044..0x10930ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10931c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10931c4..0x10931cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1093500 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CollectableUpgradeType;
        if (((this->u8_160) & 1) != 0) {
            operator_delete@plt(this->ptr_170);
        }
        return CollectableType_vfunc_2_0x6abc08(this);
        // 0x1093500..0x1093540: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1093540 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CollectableUpgradeType;
        if (((this->u8_160) & 1) != 0) {
            operator_delete@plt(this->ptr_170);
        }
        CollectableType_vfunc_2_0x6abc08(this);
        return operator_delete@plt(this);
        // 0x1093540..0x1093588: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1093104 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1093104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CollectableUpgradeType";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x10931cc, 376, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1093104..0x10931c4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x248e6d0) ---
    //   [0] 0x1093044  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10931c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1093500  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1093540  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
