// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieEightiesGargantuarProps | VTable: 0x23ec6f8 (14 virtual slots) | type_info 0x23ec770
// C++ name: ZombieEightiesGargantuarProps
// Inheritance (RTTI primary bases): ZombieEightiesGargantuarProps -> ZombieGargantuarProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieEightiesGargantuarProps : public ZombieGargantuarProps {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_2c0; // +0x2c0
    int64_t ptr_2d0; // +0x2d0

    // vtable[0] @ 0xb2fdf8 (104 bytes, 26 instructions)
    // strings: ["ZombieEightiesGargantuarProps"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b330));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257b330) = call_1_1;
            auto call_1_2 = sub_daa338();
            call_1_1->vfunc_8("ZombieEightiesGargantuarProps", call_1_2, g_data_0xb2fe60);
            sub_b2ff40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b330));
        }
        return x0;
        // 0xb2fdf8..0xb2fe60: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb30020 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb30020..0xb30028: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc04340 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieEightiesGargantuarProps;
        if (((this->u8_2c0) & 1) != 0) {
            operator_delete@plt(this->ptr_2d0);
        }
        return ZombieGargantuarProps_vfunc_2_0xc14ac8(this);
        // 0xc04340..0xc04380: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc04380 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieEightiesGargantuarProps;
        if (((this->u8_2c0) & 1) != 0) {
            operator_delete@plt(this->ptr_2d0);
        }
        ZombieGargantuarProps_vfunc_2_0xc14ac8(this);
        return operator_delete@plt(this);
        // 0xc04380..0xc043c8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb2ff40 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b2ff40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("ZombieEightiesGargantuarProps") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieEightiesGargantuarProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb30028, 744, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb2ff40..0xb30020: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdaa338 (176 bytes, 44 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_daa338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25854b8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25854b8) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "ZombieGargantuarProps", x2, g_data_0xdaa3ec);
            sub_daa46c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25854b8));
        }
        return x0;
        // 0xdaa338..0xdaa3e8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xdaa46c (336 bytes, 84 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_daa46c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("ZombieGargantuarProjectilePair") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieGargantuarProjectilePair");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                x19->vfunc_5(sp, g_data_0xdaa5c4, 32, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieGargantuarProps";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0xdaa778, 704, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xdaa46c..0xdaa5bc: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23ec6f8) ---
    //   [0] 0xb2fdf8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb30020  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc04340  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc04380  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
