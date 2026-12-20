// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SnapPeaMedusaProjectileProps | VTable: 0x2476758 (14 virtual slots) | type_info 0x24767d0
// C++ name: SnapPeaMedusaProjectileProps
// Inheritance (RTTI primary bases): SnapPeaMedusaProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root ProjectilePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class SnapPeaMedusaProjectileProps : public ProjectilePropertySheet {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_290; // +0x290
    int64_t ptr_2a0; // +0x2a0
    int64_t ptr_2a8; // +0x2a8
    uint8_t u8_2c0; // +0x2c0
    int64_t ptr_2d0; // +0x2d0

    // vtable[0] @ 0xf7ee9c (104 bytes, 26 instructions)
    // strings: ["SnapPeaMedusaProjectileProps"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587888));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587888) = call_1_1;
            auto call_1_2 = sub_67ae58();
            call_1_1->vfunc_8("SnapPeaMedusaProjectileProps", call_1_2, g_data_0xf7ef04);
            sub_f7efa0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587888));
        }
        return x0;
        // 0xf7ee9c..0xf7ef04: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf7f080 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf7f080..0xf7f088: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10217e8 (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_SnapPeaMedusaProjectileProps;
        if (((this->u8_2c0) & 1) != 0) {
            operator_delete@plt(this->ptr_2d0);
        }
        this->ptr_290 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 656));
        x21 = (int64_t)(this->ptr_2a0);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_2a8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_2a0);
                goto loc_1021870;
            }
            x0 = (int64_t)(x21);
            loc_1021870:
            this->ptr_2a8 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return ProjectilePropertySheet_vfunc_2_0x5fd66c(this);
        // 0x10217e8..0x1021894: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1021894 (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_SnapPeaMedusaProjectileProps;
        if (((this->u8_2c0) & 1) != 0) {
            operator_delete@plt(this->ptr_2d0);
        }
        this->ptr_290 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 656));
        x21 = (int64_t)(this->ptr_2a0);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_2a8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_2a0);
                goto loc_102191c;
            }
            x0 = (int64_t)(x21);
            loc_102191c:
            this->ptr_2a8 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        ProjectilePropertySheet_vfunc_2_0x5fd66c(this);
        return operator_delete@plt(this);
        // 0x1021894..0x1021948: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf7efa0 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f7efa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("SnapPeaMedusaProjectileProps") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("SnapPeaMedusaProjectileProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf7f088, 728, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf7efa0..0xf7f080: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2476758) ---
    //   [0] 0xf7ee9c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf7f080  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10217e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1021894  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x67d22c  inherited, implemented by ProjectilePropertySheet; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
