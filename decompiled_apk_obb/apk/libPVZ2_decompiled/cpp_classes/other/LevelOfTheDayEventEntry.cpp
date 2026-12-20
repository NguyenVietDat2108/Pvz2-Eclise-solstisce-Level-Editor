// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelOfTheDayEventEntry | VTable: 0x23a9db0 (14 virtual slots) | type_info 0x23a9e20
// C++ name: LevelOfTheDayEventEntry
// Inheritance (RTTI primary bases): LevelOfTheDayEventEntry -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelOfTheDayEventEntry : public PropertySheetBase {
public:
    // Member Fields (20 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    uint8_t u8_70; // +0x70
    int64_t ptr_80; // +0x80
    uint8_t u8_88; // +0x88
    int64_t ptr_98; // +0x98
    uint8_t u8_a0; // +0xa0
    int64_t ptr_b0; // +0xb0
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    uint8_t u8_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    uint8_t u8_f0; // +0xf0
    int64_t ptr_100; // +0x100

    // vtable[0] @ 0x8a9ed8 (104 bytes, 26 instructions)
    // strings: ["LevelOfTheDayEventEntry"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d20));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572d20) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("LevelOfTheDayEventEntry", call_1_2, g_data_0x8a9f40);
            sub_8a9fe4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d20));
        }
        return x0;
        // 0x8a9ed8..0x8a9f40: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8aa0c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8aa0c4..0x8aa0cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8aa984 (356 bytes, 89 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LevelOfTheDayEventEntry;
        if (((this->u8_f0) & 1) == 0) {
            if (((this->u8_d0) & 1) != 0) goto loc_8aaa54;
            loc_8aa9b8: // loop header
            if (((this->u8_b8) & 1) != 0) goto loc_8aaa64;
            loc_8aa9c0: // loop header
            if (((this->u8_a0) & 1) != 0) goto loc_8aaa74;
            loc_8aa9c8: // loop header
            if (((this->u8_88) & 1) != 0) goto loc_8aaa84;
            loc_8aa9d0: // loop header
            if (((this->u8_70) & 1) != 0) goto loc_8aaa94;
            loc_8aa9d8: // loop header
            if (((this->u8_58) & 1) != 0) goto loc_8aaaa4;
            loc_8aa9e0: // loop header
            if (((this->u8_40) & 1) != 0) goto loc_8aaab4;
            loc_8aa9e8: // loop header
            if (((this->u8_28) & 1) != 0) {
                loc_8aa9f0: // loop header
                operator_delete@plt(this->ptr_38);
            }
            loc_8aa9f8: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ptr_10);
            if (x20 == 0) goto loc_8aaad4;
            x8 = (int64_t)(this->ptr_18);
            if (x8 == x20) goto loc_8aaac8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_10);
            goto loc_8aaacc;
        }
        operator_delete@plt(this->ptr_100);
        if (((this->u8_d0) & 1) == 0) goto loc_8aa9b8;
        loc_8aaa54:
        operator_delete@plt(this->ptr_e0);
        if (((this->u8_b8) & 1) == 0) goto loc_8aa9c0;
        loc_8aaa64:
        operator_delete@plt(this->ptr_c8);
        if (((this->u8_a0) & 1) == 0) goto loc_8aa9c8;
        loc_8aaa74:
        operator_delete@plt(this->ptr_b0);
        if (((this->u8_88) & 1) == 0) goto loc_8aa9d0;
        loc_8aaa84:
        operator_delete@plt(this->ptr_98);
        if (((this->u8_70) & 1) == 0) goto loc_8aa9d8;
        loc_8aaa94:
        operator_delete@plt(this->ptr_80);
        if (((this->u8_58) & 1) == 0) goto loc_8aa9e0;
        loc_8aaaa4:
        operator_delete@plt(this->ptr_68);
        if (((this->u8_40) & 1) == 0) goto loc_8aa9e8;
        loc_8aaab4:
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) != 0) goto loc_8aa9f0;
        goto loc_8aa9f8;
        loc_8aaac8:
        x0 = (int64_t)(x20);
        loc_8aaacc:
        this->ptr_18 = x20;
        operator_delete@plt(x0);
        loc_8aaad4:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x8aa984..0x8aaae8: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8aaae8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelOfTheDayEventEntry_vfunc_2_0x8aa984(this);
        return operator_delete@plt(this);
        // 0x8aaae8..0x8aab0c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8a9fe4 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a9fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("LevelOfTheDayEventEntry") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("LevelOfTheDayEventEntry");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x8aa0cc, 264, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8a9fe4..0x8aa0c4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23a9db0) ---
    //   [0] 0x8a9ed8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8aa0c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8aa984  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8aaae8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
