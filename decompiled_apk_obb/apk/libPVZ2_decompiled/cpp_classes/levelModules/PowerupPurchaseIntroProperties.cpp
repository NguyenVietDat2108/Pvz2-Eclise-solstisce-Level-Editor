// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerupPurchaseIntroProperties | VTable: 0x23c17e0 (18 virtual slots) | type_info 0x23c1870
// C++ name: PowerupPurchaseIntroProperties
// Inheritance (RTTI primary bases): PowerupPurchaseIntroProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class PowerupPurchaseIntroProperties : public StandardLevelIntroProperties {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_a0; // +0xa0
    int64_t ptr_b0; // +0xb0

    // vtable[0] @ 0xa22338 (104 bytes, 26 instructions)
    // strings: ["PowerupPurchaseIntroProperties"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577080));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577080) = call_1_1;
            auto call_1_2 = sub_9e3d14();
            call_1_1->vfunc_8("PowerupPurchaseIntroProperties", call_1_2, g_data_0xa223a0);
            sub_a22410();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577080));
        }
        return x0;
        // 0xa22338..0xa223a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa224f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa224f0..0xa224f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa23858 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PowerupPurchaseIntroProperties;
        if (((this->u8_a0) & 1) != 0) {
            operator_delete@plt(this->ptr_b0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0xa23858..0xa23898: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa23898 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PowerupPurchaseIntroProperties;
        if (((this->u8_a0) & 1) != 0) {
            operator_delete@plt(this->ptr_b0);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0xa23898..0xa238e0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xa238e0 (104 bytes, 26 instructions)
    // strings: ["PowerupPurchaseIntro"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577088));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577088) = call_1_1;
            auto call_1_2 = sub_9e4680();
            call_1_1->vfunc_8("PowerupPurchaseIntro", call_1_2, g_data_0xa227e4);
            sub_a22878();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577088));
        }
        return x0;
        // 0xa238e0..0xa23948: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa22410 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a22410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("PowerupPurchaseIntroProperties") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("PowerupPurchaseIntroProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xa224f8, 184, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa22410..0xa224f0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa22878 (204 bytes, 51 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a22878(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerupPurchaseIntro";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa2294c, 96, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa22878..0xa22944: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23c17e0) ---
    //   [0] 0xa22338  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa224f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa23858  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa23898  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11c7bdc  inherited, implemented by LevelModuleProperties; introduced by PropertySheetBase
    //   [14] 0xa238e0  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
