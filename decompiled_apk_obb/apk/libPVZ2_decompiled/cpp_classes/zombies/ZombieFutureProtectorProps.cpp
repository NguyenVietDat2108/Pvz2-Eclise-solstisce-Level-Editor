// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieFutureProtectorProps | VTable: 0x24334a8 (14 virtual slots) | type_info 0x2433520
// C++ name: ZombieFutureProtectorProps
// Inheritance (RTTI primary bases): ZombieFutureProtectorProps -> ZombieMechProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieFutureProtectorProps : public ZombieMechProps {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_238; // +0x238
    int64_t ptr_248; // +0x248
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_288; // +0x288
    int64_t ptr_298; // +0x298
    uint8_t u8_2a0; // +0x2a0
    int64_t ptr_2b0; // +0x2b0

    // vtable[0] @ 0xdb0488 (104 bytes, 26 instructions)
    // strings: ["ZombieFutureProtectorProps"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585548));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585548) = call_1_1;
            auto call_1_2 = sub_da9484();
            call_1_1->vfunc_8("ZombieFutureProtectorProps", call_1_2, g_data_0xdb04f0);
            sub_db05a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585548));
        }
        return x0;
        // 0xdb0488..0xdb04f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdb0680 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdb0680..0xdb0688: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xdb65dc (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieFutureProtectorProps;
        if (((this->u8_2a0) & 1) != 0) {
            operator_delete@plt(this->ptr_2b0);
        }
        if (((this->u8_288) & 1) != 0) {
            operator_delete@plt(this->ptr_298);
        }
        this->vtable = &vtable_ZombieMechProps;
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        if (((this->u8_238) & 1) != 0) {
            operator_delete@plt(this->ptr_248);
        }
        return ZombiePropertySheet_vfunc_2_0xc13244(this);
        // 0xdb65dc..0xdb665c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xdb665c (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieFutureProtectorProps;
        if (((this->u8_2a0) & 1) != 0) {
            operator_delete@plt(this->ptr_2b0);
        }
        if (((this->u8_288) & 1) != 0) {
            operator_delete@plt(this->ptr_298);
        }
        this->vtable = &vtable_ZombieMechProps;
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        if (((this->u8_238) & 1) != 0) {
            operator_delete@plt(this->ptr_248);
        }
        ZombiePropertySheet_vfunc_2_0xc13244(this);
        return operator_delete@plt(this);
        // 0xdb665c..0xdb66e4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xda9484 (176 bytes, 44 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da9484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25854a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25854a0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2585488));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x488) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("ZombiePropertySheet", call_2_2, g_data_0xda5b68);
                sub_da5ba8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x488));
            }
            ((auto(*)(...))(x22))(x19, "ZombieMechProps", x2, g_data_0xda9538);
            sub_da95a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25854a0));
        }
        return x0;
        // 0xda9484..0xda9534: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xda95a8 (196 bytes, 49 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da95a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieMechProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xda9674, 624, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xda95a8..0xda966c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdb05a0 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db05a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ZombieFutureProtectorProps") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieFutureProtectorProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xdb0688, 696, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xdb05a0..0xdb0680: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24334a8) ---
    //   [0] 0xdb0488  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdb0680  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xdb65dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xdb665c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
