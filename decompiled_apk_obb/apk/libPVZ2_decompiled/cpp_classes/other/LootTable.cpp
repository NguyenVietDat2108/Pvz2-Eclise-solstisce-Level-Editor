// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LootTable | VTable: 0x23a8e58 (7 virtual slots) | type_info 0x23a8e90
// C++ name: LootTable
// Inheritance (RTTI primary bases): LootTable -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LootTable : public Sexy_RtObject {
public:
    // vtable[0] @ 0x890f60 (104 bytes, 26 instructions)
    // strings: ["LootTable"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572600));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572600) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("LootTable", call_1_2, g_data_0x890fc8);
            sub_89101c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572600));
        }
        return x0;
        // 0x890f60..0x890fc8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8911b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8911b8..0x8911c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8954e4 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LootTable;
        sub_89458c((this + 0x8));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x8954e4..0x895518: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x895518 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LootTable;
        sub_89458c((this + 0x8));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x895518..0x895554: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x89101c (412 bytes, 103 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89101c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LootTableEntry";
                x0->vfunc_5(sp, g_data_0x8911c0, 144, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "LootTableModifier";
                x0->vfunc_5(sp, g_data_0x8916c4, 32, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "LootTable";
                auto vcall_10_1 = x0->vfunc_5(sp, g_data_0x8918ec, 32, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x89101c..0x8911b8: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x89458c (220 bytes, 55 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89458c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_89464c;
            x22 = 0;
            x23 = (int64_t)((x20 - x21));
            do {
                x24 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x20));
                }
                x24 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x48))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x38));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x60))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x50));
                }
                x8 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x90))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x80));
                }
                x22 = (int64_t)((x22 - 144));
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_894650;
        }
        return x0;
        loc_89464c:
        x0 = (int64_t)(x20);
        loc_894650:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x89458c..0x894668: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23a8e58) ---
    //   [0] 0x890f60  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8911b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8954e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x895518  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
