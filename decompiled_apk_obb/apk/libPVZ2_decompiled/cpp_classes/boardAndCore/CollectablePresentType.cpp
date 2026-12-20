// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CollectablePresentType | VTable: 0x23ca4c0 (7 virtual slots) | type_info 0x23ca500
// C++ name: CollectablePresentType
// Inheritance (RTTI primary bases): CollectablePresentType -> CollectableType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: boardAndCore (RTTI root CollectableType)
#pragma once
#include "../../arm64_intrinsics.h"

class CollectablePresentType : public CollectableType {
public:
    // vtable[0] @ 0xa93228 (104 bytes, 26 instructions)
    // strings: ["CollectablePresentType"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577f00));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577f00) = call_1_1;
            auto call_1_2 = sub_107385c();
            call_1_1->vfunc_8("CollectablePresentType", call_1_2, g_data_0xa93290);
            sub_a932e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577f00));
        }
        return x0;
        // 0xa93228..0xa93290: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa933a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa933a4..0xa933ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa93ad8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CollectableType_vfunc_2_0x6abc08(this);
        return operator_delete@plt(this);
        // 0xa93ad8..0xa93afc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa932e4 (192 bytes, 48 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a932e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CollectablePresentType";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa933ac, 352, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa932e4..0xa933a4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23ca4c0) ---
    //   [0] 0xa93228  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa933a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6abc08  inherited, implemented by CollectableType; introduced by Sexy::RtObject
    //   [3] 0xa93ad8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
