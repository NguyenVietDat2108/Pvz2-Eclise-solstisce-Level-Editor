// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkHeavyWatering | VTable: 0x2498aa0 (15 virtual slots) | type_info 0x2498b20
// C++ name: PennyPerkHeavyWatering
// Inheritance (RTTI primary bases): PennyPerkHeavyWatering -> PennyPerk -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkHeavyWatering : public PennyPerk {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int32_t i32_10; // +0x10
    int32_t i32_24; // +0x24
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x11231b0 (104 bytes, 26 instructions)
    // strings: ["PennyPerkHeavyWatering"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b730));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b730) = call_1_1;
            auto call_1_2 = sub_13743b0();
            call_1_1->vfunc_8("PennyPerkHeavyWatering", call_1_2, g_data_0x1123218);
            sub_1123270();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b730));
        }
        return x0;
        // 0x11231b0..0x1123218: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1123330 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1123330..0x1123338: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11237e0 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PennyPerkHeavyWatering;
        if (((this->u8_28) & 1) != 0) {
            operator_delete@plt(this->ptr_38);
        }
        return PennyPerk_vfunc_2_0x137cb88(this);
        // 0x11237e0..0x1123820: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1123820 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PennyPerkHeavyWatering;
        if (((this->u8_28) & 1) != 0) {
            operator_delete@plt(this->ptr_38);
        }
        PennyPerk_vfunc_2_0x137cb88(this);
        return operator_delete@plt(this);
        // 0x1123820..0x1123868: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x11235c0 (328 bytes, 82 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        int64_t local_8 = 0;
        PennyPerk_vfunc_14_0x1374a38(this);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 24));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        this->i32_24 = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0xb8)) + (this->i32_10 << 2))));
        x0 = (int64_t)(call_4_2);
        x8 = (int64_t)(this->i32_10);
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0xd0));
        if (x9 != *(int64_t*)((char*)(x20) + 0xd8)) {
            x0 = (int64_t)((this + 40));
            x10 = (int64_t)((x9 + (x8 * 24)));
            if (x0 != x10) {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x10))) & 1) == 0) ? (x10 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x9 + (x8 * 24))) + 0x8)) + 0x10));
                auto v6_2 = (((((int32_t)(*(uint8_t*)(x10))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x10)) >> 1) : *(int64_t*)((char*)((x9 + (x8 * 24))) + 0x8));
                auto call_6_3 = sub_5afa28(x0, v6_1, v6_2);
                x0 = (int64_t)(call_6_3);
            }
        }
        return x0;
        // 0x11235c0..0x1123708: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1123270 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1123270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PennyPerkHeavyWatering";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1123338, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1123270..0x1123330: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13743b0 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13743b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d48));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591d48) = call_1_1;
            auto call_1_2 = sub_8add74();
            call_1_1->vfunc_8("PennyPerk", call_1_2, g_data_0x1374480);
            sub_13744f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d48));
        }
        return x0;
        // 0x13743b0..0x1374418: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x2498aa0) ---
    //   [0] 0x11231b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1123330  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11237e0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1123820  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1374a0c  inherited, implemented by PennyPerk; introduced by PennyPerk
    //   [14] 0x11235c0  own implementation (rendered above); introduced by PennyPerk
};
