// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkProperties | VTable: 0x24c9418 (18 virtual slots) | type_info 0x24c94b0
// C++ name: PennyPerkProperties
// Inheritance (RTTI primary bases): PennyPerkProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkProperties : public PropertySheetBase {
public:
    // Member Fields (14 RtClass / accessed offsets):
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
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8

    // vtable[0] @ 0x1373ab0 (104 bytes, 26 instructions)
    // strings: ["PennyPerkProperties"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d40));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591d40) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("PennyPerkProperties", call_1_2, g_data_0x1373b18);
            sub_1373b80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d40));
        }
        return x0;
        // 0x1373ab0..0x1373b18: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1373c48 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1373c48..0x1373c50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5cfbc4 (268 bytes, 67 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PennyPerkProperties;
        x0 = (int64_t)(this->ptr_a0);
        if (x0 != 0) {
            this->ptr_a8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_88);
        if (x0 != 0) {
            this->ptr_90 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_70) & 1) == 0) {
            if (((this->u8_58) & 1) != 0) goto loc_5cfc8c;
            loc_5cfc18: // loop header
            if (((this->u8_40) & 1) != 0) goto loc_5cfc9c;
            loc_5cfc20: // loop header
            if (((this->u8_28) & 1) != 0) {
                loc_5cfc28: // loop header
                operator_delete@plt(this->ptr_38);
            }
            loc_5cfc30: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ptr_10);
            if (x20 == 0) goto loc_5cfcbc;
            x8 = (int64_t)(this->ptr_18);
            if (x8 == x20) goto loc_5cfcb0;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_10);
            goto loc_5cfcb4;
        }
        operator_delete@plt(this->ptr_80);
        if (((this->u8_58) & 1) == 0) goto loc_5cfc18;
        loc_5cfc8c:
        operator_delete@plt(this->ptr_68);
        if (((this->u8_40) & 1) == 0) goto loc_5cfc20;
        loc_5cfc9c:
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) != 0) goto loc_5cfc28;
        goto loc_5cfc30;
        loc_5cfcb0:
        x0 = (int64_t)(x20);
        loc_5cfcb4:
        this->ptr_18 = x20;
        operator_delete@plt(x0);
        loc_5cfcbc:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x5cfbc4..0x5cfcd0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x137c66c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        return operator_delete@plt(this);
        // 0x137c66c..0x137c690: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1374198 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cfd1c((this + 88), /* sret_x8= */ sp);
        auto call_0_2 = sub_14a2e4c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1374198..0x1374220: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[15] @ 0x1374220 (372 bytes, 93 instructions)
    // strings: ["[PERK_NAME_","]"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        sub_14cf18c((this + 40), /* sret_x8= */ &local_8);
        auto call_0_2 = sub_757acc(&local_8, 0, "[PERK_NAME_", 11);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_2);
        *(int64_t*)(call_0_2) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        auto call_0_3 = sub_60fb50(&local_20, "]", 1);
        local_50 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x10));
        *(__int128*)(&local_40) = *(__int128*)(call_0_3);
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        *(int64_t*)(call_0_3) = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cfd1c(&local_40, /* sret_x8= */ &local_20);
        auto call_4_2 = sub_14a2e4c(&local_20, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x1374220..0x1374394: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // vtable[16] @ 0x1374394 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        // 0x1374394..0x13743b0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x5cfb98 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x5cfb98..0x5cfba0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24c9418) ---
    //   [0] 0x1373ab0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1373c48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5cfbc4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x137c66c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x1374198  own implementation (rendered above); introduced by PennyPerkProperties
    //   [15] 0x1374220  own implementation (rendered above); introduced by PennyPerkProperties
    //   [16] 0x1374394  own implementation (rendered above); introduced by PennyPerkProperties
    //   [17] 0x5cfb98  own implementation (rendered above); introduced by PennyPerkProperties
};
