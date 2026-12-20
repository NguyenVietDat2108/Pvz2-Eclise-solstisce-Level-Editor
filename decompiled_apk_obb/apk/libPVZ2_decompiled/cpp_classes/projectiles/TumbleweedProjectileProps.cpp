// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TumbleweedProjectileProps | VTable: 0x247c3a8 (14 virtual slots) | type_info 0x247c420
// C++ name: TumbleweedProjectileProps
// Inheritance (RTTI primary bases): TumbleweedProjectileProps -> BouncingAndRollingProjectileProps -> ProjectilePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root ProjectilePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class TumbleweedProjectileProps : public BouncingAndRollingProjectileProps {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_290; // +0x290
    int64_t ptr_298; // +0x298
    int64_t ptr_2a0; // +0x2a0
    int64_t ptr_2b0; // +0x2b0
    int64_t ptr_2b8; // +0x2b8

    // vtable[0] @ 0xfb1198 (104 bytes, 26 instructions)
    // strings: ["TumbleweedProjectileProps"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587d38));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587d38) = call_1_1;
            auto call_1_2 = sub_ca7bf4();
            call_1_1->vfunc_8("TumbleweedProjectileProps", call_1_2, g_data_0xfb1200);
            sub_fb12a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587d38));
        }
        return x0;
        // 0xfb1198..0xfb1200: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfb1380 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfb1380..0xfb1388: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1023858 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_TumbleweedProjectileProps;
        x0 = (int64_t)(this->ptr_2b0);
        if (x0 != 0) {
            this->ptr_2b8 = x0;
            operator_delete@plt(x0);
        }
        this->ptr_290 = &vtable_ClassBucketFilter;
        x20 = (int64_t)((this + 656));
        x22 = (int64_t)(this->ptr_298);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_2a0);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x28)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x28));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_298);
                goto loc_10238d8;
            }
            x0 = (int64_t)(x22);
            loc_10238d8:
            this->ptr_2a0 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return ProjectilePropertySheet_vfunc_2_0x5fd66c(this);
        // 0x1023858..0x10238fc: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10238fc (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_TumbleweedProjectileProps;
        x0 = (int64_t)(this->ptr_2b0);
        if (x0 != 0) {
            this->ptr_2b8 = x0;
            operator_delete@plt(x0);
        }
        this->ptr_290 = &vtable_ClassBucketFilter;
        x20 = (int64_t)((this + 656));
        x22 = (int64_t)(this->ptr_298);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_2a0);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x28)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x28));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_298);
                goto loc_102397c;
            }
            x0 = (int64_t)(x22);
            loc_102397c:
            this->ptr_2a0 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        ProjectilePropertySheet_vfunc_2_0x5fd66c(this);
        return operator_delete@plt(this);
        // 0x10238fc..0x10239a8: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xca7bf4 (104 bytes, 26 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca7bf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582c10));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2582c10) = call_1_1;
            auto call_1_2 = sub_67ae58();
            call_1_1->vfunc_8("BouncingAndRollingProjectileProps", call_1_2, g_data_0xca7cc4);
            sub_ca7d20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582c10));
        }
        return x0;
        // 0xca7bf4..0xca7c5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xca7d20 (224 bytes, 56 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca7d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 115;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("BouncingAndRollingProjectileProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("BouncingAndRollingProjectileProps") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xca7e08, 648, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xca7d20..0xca7e00: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfb12a0 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fb12a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("TumbleweedProjectileProps") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("TumbleweedProjectileProps");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xfb1388, 712, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xfb12a0..0xfb1380: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x247c3a8) ---
    //   [0] 0xfb1198  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfb1380  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1023858  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10238fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
