// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: UIWidgetSheet | VTable: 0x24911e0 (14 virtual slots) | type_info 0x2491250
// C++ name: UIWidgetSheet
// Inheritance (RTTI primary bases): UIWidgetSheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class UIWidgetSheet : public PropertySheetBase {
public:
    // Member Fields (16 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    uint8_t u8_60; // +0x60
    int64_t ptr_70; // +0x70
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    uint8_t u8_a0; // +0xa0
    int64_t ptr_b0; // +0xb0
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    uint8_t u8_f8; // +0xf8
    int64_t ptr_108; // +0x108

    // vtable[0] @ 0x10bca28 (104 bytes, 26 instructions)
    // strings: ["UIWidgetSheet"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4b8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258a4b8) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("UIWidgetSheet", call_1_2, g_data_0x10bca90);
            sub_10bcad0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4b8));
        }
        return x0;
        // 0x10bca28..0x10bca90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10bd500 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10bd500..0x10bd508: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10be4c0 (308 bytes, 77 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_UIWidgetSheet;
        if (((this->u8_f8) & 1) == 0) {
            if (((this->u8_b8) & 1) != 0) goto loc_10be580;
            loc_10be4f4: // loop header
            if (((this->u8_a0) & 1) != 0) goto loc_10be590;
            loc_10be4fc: // loop header
            if (((this->u8_80) & 1) != 0) goto loc_10be5a0;
            loc_10be504: // loop header
            if (((this->u8_60) & 1) != 0) goto loc_10be5b0;
            loc_10be50c: // loop header
            if (((this->u8_40) & 1) != 0) goto loc_10be5c0;
            loc_10be514: // loop header
            if (((this->u8_28) & 1) != 0) {
                loc_10be51c: // loop header
                operator_delete@plt(this->ptr_38);
            }
            loc_10be524: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ptr_10);
            if (x20 == 0) goto loc_10be5e0;
            x8 = (int64_t)(this->ptr_18);
            if (x8 == x20) goto loc_10be5d4;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_10);
            goto loc_10be5d8;
        }
        operator_delete@plt(this->ptr_108);
        if (((this->u8_b8) & 1) == 0) goto loc_10be4f4;
        loc_10be580:
        operator_delete@plt(this->ptr_c8);
        if (((this->u8_a0) & 1) == 0) goto loc_10be4fc;
        loc_10be590:
        operator_delete@plt(this->ptr_b0);
        if (((this->u8_80) & 1) == 0) goto loc_10be504;
        loc_10be5a0:
        operator_delete@plt(this->ptr_90);
        if (((this->u8_60) & 1) == 0) goto loc_10be50c;
        loc_10be5b0:
        operator_delete@plt(this->ptr_70);
        if (((this->u8_40) & 1) == 0) goto loc_10be514;
        loc_10be5c0:
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) != 0) goto loc_10be51c;
        goto loc_10be524;
        loc_10be5d4:
        x0 = (int64_t)(x20);
        loc_10be5d8:
        this->ptr_18 = x20;
        operator_delete@plt(x0);
        loc_10be5e0:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x10be4c0..0x10be5f4: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10be5f4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        UIWidgetSheet_vfunc_2_0x10be4c0(this);
        return operator_delete@plt(this);
        // 0x10be5f4..0x10be618: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10bcad0 (1900 bytes, 475 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10bcad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_1f = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 14;
        local_19 = 0x7466654c706f54;
        local_30 = 1;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 6;
        local_19 = 0x706f54;
        local_28 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x7468676952706f54;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x7466654c;
        local_1d = 0;
        local_30 = 4;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 29285;
        local_19 = 0x746e6543;
        local_1f = 0;
        local_30 = 5;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 116;
        local_28 = 0;
        local_19 = 0x68676952;
        local_30 = 6;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        std::string sso_18 = "BottomLeft";
        local_30 = 7;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 28015;
        local_19 = 0x74746f42;
        local_1f = 0;
        local_30 = 8;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "BottomRight";
        local_30 = 9;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_28 = 0;
        local_19 = 0x64696c61766e49;
        local_30 = 0;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_38_1 = sub_1624024();
        if (call_38_1 != 0) {
            auto call_39_1 = sub_162413c();
            x0 = (int64_t)(call_39_1);
            if (x0 != 0) {
                sso_18 = "AnchorType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_10bd088;
            }
            x0 = (int64_t)(x20);
            loc_10bd088:
            operator_delete@plt(x0);
        }
        auto call_51_1 = sub_1624024();
        if (call_51_1 != 0) {
            auto call_52_1 = sub_162413c();
            x0 = (int64_t)(call_52_1);
            if (x0 != 0) {
                local_18 = 12;
                local_20 = 0;
                local_28 = 0;
                local_1d = 29556;
                local_19 = 0x65736e49;
                local_1f = 0;
                x0->vfunc_5(&local_18, g_data_0x10bd508, 16, 0);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
            }
        }
        auto call_55_1 = sub_1624024();
        x0 = (int64_t)(call_55_1);
        if (x0 != 0) {
            auto call_56_1 = sub_162413c();
            x0 = (int64_t)(call_56_1);
            if (x0 != 0) {
                sso_18 = "UIWidgetSheet";
                auto vcall_57_1 = x0->vfunc_5(&sso_18, g_data_0x10bd718, 280, 0);
                x0 = (int64_t)(vcall_57_1);
            }
        }
        return x0;
        // 0x10bcad0..0x10bd23c: 475 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 89 basic blocks (12 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24911e0) ---
    //   [0] 0x10bca28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10bd500  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10be4c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10be5f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
