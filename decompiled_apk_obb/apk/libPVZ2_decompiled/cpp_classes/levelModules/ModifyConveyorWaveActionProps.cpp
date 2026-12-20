// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ModifyConveyorWaveActionProps | VTable: 0x23b4938 (15 virtual slots) | type_info 0x23b49b0
// C++ name: ModifyConveyorWaveActionProps
// Inheritance (RTTI primary bases): ModifyConveyorWaveActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class ModifyConveyorWaveActionProps : public WaveActionProperties {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78

    // vtable[0] @ 0x93187c (104 bytes, 26 instructions)
    // strings: ["ModifyConveyorWaveActionProps"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574280));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2574280) = call_1_1;
            auto call_1_2 = sub_8ccd10();
            call_1_1->vfunc_8("ModifyConveyorWaveActionProps", call_1_2, g_data_0x9318e4);
            sub_931950();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574280));
        }
        return x0;
        // 0x93187c..0x9318e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x931b30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x931b30..0x931b38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9330c4 (216 bytes, 54 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ModifyConveyorWaveActionProps;
        x21 = (int64_t)(this->ptr_70);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_78);
            if (x8 != x21) {
                do {
                    x20 = (int64_t)((x8 - 32));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    RtWeakPtr_Reset_0x14d9154(x20);
                    x8 = (int64_t)(x20);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_70);
                goto loc_933130;
            }
            x0 = (int64_t)(x21);
            loc_933130:
            this->ptr_78 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_58);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_60);
            if (x8 != x21) {
                do {
                    x20 = (int64_t)((x8 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x28));
                    }
                    RtWeakPtr_Reset_0x14d9154(x20);
                    x8 = (int64_t)(x20);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_58);
                goto loc_933180;
            }
            x0 = (int64_t)(x21);
            loc_933180:
            this->ptr_60 = x21;
            operator_delete@plt(x0);
        }
        return WaveActionProperties_vfunc_2_0x5e4e58(this);
        // 0x9330c4..0x93319c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x93319c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ModifyConveyorWaveActionProps_vfunc_2_0x9330c4(this);
        return operator_delete@plt(this);
        // 0x93319c..0x9331c0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x9331c0 (104 bytes, 26 instructions)
    // strings: ["ModifyConveyorWaveAction"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574278));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2574278) = call_1_1;
            auto call_1_2 = sub_8cd1d8();
            call_1_1->vfunc_8("ModifyConveyorWaveAction", call_1_2, g_data_0x931528);
            sub_9315a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574278));
        }
        return x0;
        // 0x9331c0..0x933228: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8ccd10 (104 bytes, 26 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ccd10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e60));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572e60) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("WaveActionProperties", call_1_2, g_data_0x8ccde0);
            sub_8ccde8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e60));
        }
        return x0;
        // 0x8ccd10..0x8ccd78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9315a0 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9315a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ModifyConveyorWaveAction") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ModifyConveyorWaveAction");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x931688, 24, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9315a0..0x931680: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x931950 (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_931950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ConveyorAddSeedInstruction") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ConveyorAddSeedInstruction");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                x19->vfunc_5(sp, g_data_0x931b38, 64, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x19 = (int64_t)(call_5_1);
            if (x19 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xd) = *(__int128*)((char*)("ConveyorRemoveSeedInstruction") + 0xd);
                *(__int128*)(call_6_1) = *(__int128*)("ConveyorRemoveSeedInstruction");
                *(uint8_t*)((char*)(call_6_1) + 0x1d) = 0;
                x19->vfunc_5(sp, g_data_0x93207c, 32, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            x19 = (int64_t)(call_9_1);
            if (x0 != 0) {
                auto call_10_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_10_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_10_1) + 0xd) = *(__int128*)((char*)("ModifyConveyorWaveActionProps") + 0xd);
                *(__int128*)(call_10_1) = *(__int128*)("ModifyConveyorWaveActionProps");
                *(uint8_t*)((char*)(call_10_1) + 0x1d) = 0;
                auto vcall_10_2 = x19->vfunc_5(sp, g_data_0x9322a0, 136, 0);
                x0 = (int64_t)(vcall_10_2);
                if (((local_0) & 1) != 0) {
                    auto call_11_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_11_1);
                }
            }
        }
        return x0;
        // 0x931950..0x931b30: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23b4938) ---
    //   [0] 0x93187c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x931b30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9330c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x93319c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x9331c0  own implementation (rendered above); introduced by WaveActionProperties
};
