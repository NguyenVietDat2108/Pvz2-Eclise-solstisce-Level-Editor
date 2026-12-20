// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentVisualStretcherProps | VTable: 0x23ac298 (14 virtual slots) | type_info 0x23ac310
// C++ name: ComponentVisualStretcherProps
// Inheritance (RTTI primary bases): ComponentVisualStretcherProps -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentVisualStretcherProps : public PropertySheetBase {
public:
    // Member Fields (14 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_30; // +0x30
    int64_t ptr_40; // +0x40
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    uint8_t u8_60; // +0x60
    int64_t ptr_70; // +0x70
    uint8_t u8_78; // +0x78
    int64_t ptr_88; // +0x88
    uint8_t u8_90; // +0x90
    int64_t ptr_a0; // +0xa0
    uint8_t u8_a8; // +0xa8
    int64_t ptr_b8; // +0xb8

    // vtable[0] @ 0x8de5dc (104 bytes, 26 instructions)
    // strings: ["ComponentVisualStretcherProps"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572ec8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572ec8) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("ComponentVisualStretcherProps", call_1_2, g_data_0x8de644);
            sub_8de684();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572ec8));
        }
        return x0;
        // 0x8de5dc..0x8de644: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8de960 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8de960..0x8de968: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8e0090 (284 bytes, 71 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ComponentVisualStretcherProps;
        if (((this->u8_a8) & 1) == 0) {
            if (((this->u8_90) & 1) != 0) goto loc_8e0148;
            loc_8e00c4: // loop header
            if (((this->u8_78) & 1) != 0) goto loc_8e0158;
            loc_8e00cc: // loop header
            if (((this->u8_60) & 1) != 0) goto loc_8e0168;
            loc_8e00d4: // loop header
            if (((this->u8_48) & 1) != 0) goto loc_8e0178;
            loc_8e00dc: // loop header
            if (((this->u8_30) & 1) != 0) {
                loc_8e00e4: // loop header
                operator_delete@plt(this->ptr_40);
            }
            loc_8e00ec: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ptr_10);
            if (x20 == 0) goto loc_8e0198;
            x8 = (int64_t)(this->ptr_18);
            if (x8 == x20) goto loc_8e018c;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_10);
            goto loc_8e0190;
        }
        operator_delete@plt(this->ptr_b8);
        if (((this->u8_90) & 1) == 0) goto loc_8e00c4;
        loc_8e0148:
        operator_delete@plt(this->ptr_a0);
        if (((this->u8_78) & 1) == 0) goto loc_8e00cc;
        loc_8e0158:
        operator_delete@plt(this->ptr_88);
        if (((this->u8_60) & 1) == 0) goto loc_8e00d4;
        loc_8e0168:
        operator_delete@plt(this->ptr_70);
        if (((this->u8_48) & 1) == 0) goto loc_8e00dc;
        loc_8e0178:
        operator_delete@plt(this->ptr_58);
        if (((this->u8_30) & 1) != 0) goto loc_8e00e4;
        goto loc_8e00ec;
        loc_8e018c:
        x0 = (int64_t)(x20);
        loc_8e0190:
        this->ptr_18 = x20;
        operator_delete@plt(x0);
        loc_8e0198:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x8e0090..0x8e01ac: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8e14b8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ComponentVisualStretcherProps_vfunc_2_0x8e0090(this);
        return operator_delete@plt(this);
        // 0x8e14b8..0x8e14dc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8de684 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8de684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("ComponentVisualStretcherProps") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentVisualStretcherProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x8de968, 216, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8de684..0x8de764: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23ac298) ---
    //   [0] 0x8de5dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8de960  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8e0090  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8e14b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
