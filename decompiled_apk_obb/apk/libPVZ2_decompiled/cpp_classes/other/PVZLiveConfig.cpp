// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZLiveConfig | VTable: 0x23a6af0 (14 virtual slots) | type_info 0x23a6b60
// C++ name: PVZLiveConfig
// Inheritance (RTTI primary bases): PVZLiveConfig -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PVZLiveConfig : public PropertySheetBase {
public:
    // Member Fields (16 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    uint8_t u8_70; // +0x70
    int64_t ptr_80; // +0x80
    int64_t ptr_90; // +0x90
    int64_t ptr_98; // +0x98
    int64_t ptr_b0; // +0xb0
    int64_t ptr_b8; // +0xb8
    int64_t ptr_150; // +0x150
    int64_t ptr_158; // +0x158
    int64_t ptr_168; // +0x168
    int64_t ptr_170; // +0x170

    // vtable[0] @ 0x87ad34 (104 bytes, 26 instructions)
    // strings: ["PVZLiveConfig"]
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572238));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572238) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("PVZLiveConfig", call_1_2, g_data_0x87ad9c);
            sub_87addc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572238));
        }
        return x0;
        // 0x87ad34..0x87ad9c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x87b5ac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x87b5ac..0x87b5b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x87d97c (516 bytes, 129 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PVZLiveConfig;
        x20 = (int64_t)(this->ptr_168);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_170);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_168);
                goto loc_87d9e0;
            }
            x0 = (int64_t)(x20);
            loc_87d9e0:
            this->ptr_170 = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_150);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_158);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x78)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x78));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_150);
                goto loc_87da20;
            }
            x0 = (int64_t)(x21);
            loc_87da20:
            this->ptr_158 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344((this + 232));
        x20 = (int64_t)(this->ptr_b0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_b8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_b0);
                goto loc_87da70;
            }
            x0 = (int64_t)(x20);
            loc_87da70:
            this->ptr_b8 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_90);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_98);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x22 = (int64_t)((x21 - 56));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_90);
                goto loc_87dac8;
            }
            x0 = (int64_t)(x20);
            loc_87dac8:
            this->ptr_98 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_70) & 1) == 0) {
            if (((this->u8_58) & 1) != 0) goto loc_87db4c;
            loc_87dae0: // loop header
            if (((this->u8_40) & 1) != 0) {
                loc_87dae8: // loop header
                operator_delete@plt(this->ptr_50);
            }
            loc_87daf0: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ptr_10);
            if (x20 == 0) goto loc_87db6c;
            x8 = (int64_t)(this->ptr_18);
            if (x8 == x20) goto loc_87db60;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_10);
            goto loc_87db64;
        }
        operator_delete@plt(this->ptr_80);
        if (((this->u8_58) & 1) == 0) goto loc_87dae0;
        loc_87db4c:
        operator_delete@plt(this->ptr_68);
        if (((this->u8_40) & 1) != 0) goto loc_87dae8;
        goto loc_87daf0;
        loc_87db60:
        x0 = (int64_t)(x20);
        loc_87db64:
        this->ptr_18 = x20;
        operator_delete@plt(x0);
        loc_87db6c:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x87d97c..0x87db80: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 51 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x87db80 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZLiveConfig_vfunc_2_0x87d97c(this);
        return operator_delete@plt(this);
        // 0x87db80..0x87dba4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x87addc (1384 bytes, 346 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87addc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 6;
        local_21 = 0x766564;
        local_38 = 3;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x6576696c;
        local_25 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x706d6163;
        local_25 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                std::string sso_20 = "ToggleCategory";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_87afe0;
            }
            x0 = (int64_t)(x19);
            loc_87afe0:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        if (call_23_1 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                local_20 = 12;
                local_28 = 0;
                local_30 = 0;
                local_25 = 25964;
                local_21 = 0x67676f54;
                x0->vfunc_5(&local_20, g_data_0x87b5b4, 56, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_27_1 = sub_1624024();
        if (call_27_1 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_20 = "GATSThrottle";
                x0->vfunc_5(&sso_20, g_data_0x87b850, 40, 0);
            }
        }
        auto call_31_1 = sub_1624024();
        if (call_31_1 != 0) {
            auto call_32_1 = sub_162413c();
            x0 = (int64_t)(call_32_1);
            if (x0 != 0) {
                sso_20 = "InGameAdConfig";
                x0->vfunc_5(&sso_20, g_data_0x87ba74, 8, 0);
            }
        }
        auto call_35_1 = sub_1624024();
        if (call_35_1 != 0) {
            auto call_36_1 = sub_162413c();
            x19 = (int64_t)(call_36_1);
            if (x19 != 0) {
                auto call_37_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_37_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_37_1) + 0x9) = *(__int128*)((char*)("OSSpecificAppMemoryLimits") + 0x9);
                *(__int128*)(call_37_1) = *(__int128*)("OSSpecificAppMemoryLimits");
                *(uint8_t*)((char*)(call_37_1) + 0x19) = 0;
                x19->vfunc_5(&local_20, g_data_0x87bbdc, 32, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_39_1 = sub_1624024();
        if (call_39_1 != 0) {
            auto call_40_1 = sub_162413c();
            x0 = (int64_t)(call_40_1);
            if (x0 != 0) {
                sso_20 = "AppMemoryLimits";
                x0->vfunc_5(&sso_20, g_data_0x87be30, 72, 0);
            }
        }
        auto call_43_1 = sub_1624024();
        x0 = (int64_t)(call_43_1);
        if (x0 != 0) {
            auto call_44_1 = sub_162413c();
            x0 = (int64_t)(call_44_1);
            if (x0 != 0) {
                sso_20 = "PVZLiveConfig";
                auto vcall_45_1 = x0->vfunc_5(&sso_20, g_data_0x87c0a4, 0x180, 0);
                x0 = (int64_t)(vcall_45_1);
            }
        }
        return x0;
        // 0x87addc..0x87b344: 346 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 74 basic blocks (8 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23a6af0) ---
    //   [0] 0x87ad34  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x87b5ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x87d97c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x87db80  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
