// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelSongOverrideProperties | VTable: 0x23ab620 (18 virtual slots) | type_info 0x23ab6b0
// C++ name: LevelSongOverrideProperties
// Inheritance (RTTI primary bases): LevelSongOverrideProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class LevelSongOverrideProperties : public LevelModuleProperties {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b0; // +0xb0
    int64_t ptr_c0; // +0xc0

    // vtable[0] @ 0x8cbff4 (104 bytes, 26 instructions)
    // strings: ["LevelSongOverrideProperties"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e50));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572e50) = call_1_1;
            auto call_1_2 = sub_11c7604();
            call_1_1->vfunc_8("LevelSongOverrideProperties", call_1_2, g_data_0x8cc05c);
            sub_8cc0bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e50));
        }
        return x0;
        // 0x8cbff4..0x8cc05c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8cc19c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8cc19c..0x8cc1a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8cc89c (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelSongOverrideProperties;
        if (((this->u8_b0) & 1) == 0) {
            if (((this->u8_98) & 1) != 0) goto loc_8cc8fc;
            loc_8cc8cc: // loop header
            if (((this->u8_80) & 1) != 0) {
                loc_8cc8d4: // loop header
                operator_delete@plt(this->ptr_90);
            }
            loc_8cc8dc: // loop header
            return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        }
        operator_delete@plt(this->ptr_c0);
        if (((this->u8_98) & 1) == 0) goto loc_8cc8cc;
        loc_8cc8fc:
        operator_delete@plt(this->ptr_a8);
        if (((this->u8_80) & 1) != 0) goto loc_8cc8d4;
        goto loc_8cc8dc;
        // 0x8cc89c..0x8cc910: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8cc910 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelSongOverrideProperties;
        if (((this->u8_b0) & 1) == 0) {
            if (((this->u8_98) & 1) != 0) goto loc_8cc978;
            loc_8cc940: // loop header
            if (((this->u8_80) & 1) != 0) {
                loc_8cc948: // loop header
                operator_delete@plt(this->ptr_90);
            }
            loc_8cc950: // loop header
            LevelModuleProperties_vfunc_2_0x5f50ac(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_c0);
        if (((this->u8_98) & 1) == 0) goto loc_8cc940;
        loc_8cc978:
        operator_delete@plt(this->ptr_a8);
        if (((this->u8_80) & 1) != 0) goto loc_8cc948;
        goto loc_8cc950;
        // 0x8cc910..0x8cc98c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x8cc98c (100 bytes, 25 instructions)
    // strings: ["LevelSongOverrideModule"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e58));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572e58) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("LevelSongOverrideModule", call_1_2, g_data_0x8cc614);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e58));
        }
        return x0;
        // 0x8cc98c..0x8cc9f0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8cc0bc (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cc0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("LevelSongOverrideProperties") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("LevelSongOverrideProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x8cc1a4, 208, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8cc0bc..0x8cc19c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23ab620) ---
    //   [0] 0x8cbff4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8cc19c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8cc89c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8cc910  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x8cc98c  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
