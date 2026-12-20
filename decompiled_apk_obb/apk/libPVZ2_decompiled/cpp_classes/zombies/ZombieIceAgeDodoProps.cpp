// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieIceAgeDodoProps | VTable: 0x2401048 (14 virtual slots) | type_info 0x24010c0
// C++ name: ZombieIceAgeDodoProps
// Inheritance (RTTI primary bases): ZombieIceAgeDodoProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieIceAgeDodoProps : public ZombieWithActionsProps {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int64_t ptr_238; // +0x238
    int64_t ptr_240; // +0x240
    int64_t ptr_270; // +0x270
    int64_t ptr_280; // +0x280
    int64_t ptr_288; // +0x288
    int64_t ptr_298; // +0x298
    int64_t ptr_2a8; // +0x2a8
    int64_t ptr_2b0; // +0x2b0
    uint8_t u8_2c0; // +0x2c0
    int64_t ptr_2d0; // +0x2d0

    // vtable[0] @ 0xb87290 (104 bytes, 26 instructions)
    // strings: ["ZombieIceAgeDodoProps"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257cc50));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257cc50) = call_1_1;
            auto call_1_2 = sub_da8c0c();
            call_1_1->vfunc_8("ZombieIceAgeDodoProps", call_1_2, g_data_0xb872f8);
            sub_b87338();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257cc50));
        }
        return x0;
        // 0xb87290..0xb872f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb87590 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb87590..0xb87598: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0a8b0 (344 bytes, 86 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_ZombieIceAgeDodoProps;
        if (((this->u8_2c0) & 1) != 0) {
            operator_delete@plt(this->ptr_2d0);
        }
        this->ptr_298 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 664));
        x21 = (int64_t)(&vtable_StringRestrictionSet);
        x22 = (int64_t)(this->ptr_2a8);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_2b0);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_2a8);
                goto loc_c0a93c;
            }
            x0 = (int64_t)(x22);
            loc_c0a93c:
            this->ptr_2b0 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->ptr_270 = x21;
        x20 = (int64_t)((this + 624));
        x22 = (int64_t)(this->ptr_280);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_288);
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_280);
                goto loc_c0a994;
            }
            x0 = (int64_t)(x22);
            loc_c0a994:
            this->ptr_288 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->vtable = &vtable_ZombieWithActionsProps;
        x21 = (int64_t)(this->ptr_238);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_240);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_238);
                goto loc_c0a9e8;
            }
            x0 = (int64_t)(x21);
            loc_c0a9e8:
            this->ptr_240 = x21;
            operator_delete@plt(x0);
        }
        return ZombiePropertySheet_vfunc_2_0xc13244(this);
        // 0xc0a8b0..0xc0aa08: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0aa08 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieIceAgeDodoProps_vfunc_2_0xc0a8b0(this);
        return operator_delete@plt(this);
        // 0xc0aa08..0xc0aa2c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb87338 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b87338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieIceAgeDodoProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xb87598, 728, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xb87338..0xb87400: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2401048) ---
    //   [0] 0xb87290  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb87590  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0a8b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc0aa08  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xda8fb4  inherited, implemented by ZombieWithActionsProps; introduced by PropertySheetBase
};
