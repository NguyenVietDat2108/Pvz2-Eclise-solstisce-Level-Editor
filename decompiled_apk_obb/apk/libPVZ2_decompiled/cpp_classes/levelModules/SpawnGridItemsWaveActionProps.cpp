// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnGridItemsWaveActionProps | VTable: 0x2426260 (18 virtual slots) | type_info 0x24262f0
// C++ name: SpawnGridItemsWaveActionProps
// Inheritance (RTTI primary bases): SpawnGridItemsWaveActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnGridItemsWaveActionProps : public WaveActionProperties {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    uint8_t u8_70; // +0x70
    int64_t ptr_80; // +0x80
    uint8_t u8_88; // +0x88
    int64_t ptr_98; // +0x98
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0

    // vtable[0] @ 0xd00f70 (104 bytes, 26 instructions)
    // strings: ["SpawnGridItemsWaveActionProps"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25835c0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25835c0) = call_1_1;
            auto call_1_2 = sub_8ccd10();
            call_1_1->vfunc_8("SpawnGridItemsWaveActionProps", call_1_2, g_data_0xd00fd8);
            sub_d01018();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25835c0));
        }
        return x0;
        // 0xd00f70..0xd00fd8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd012ac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd012ac..0xd012b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd04e1c (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SpawnGridItemsWaveActionProps;
        x20 = (int64_t)(this->ptr_a8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_b0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_a8);
                goto loc_d04e80;
            }
            x0 = (int64_t)(x20);
            loc_d04e80:
            this->ptr_b0 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_88) & 1) == 0) {
            if (((this->u8_70) & 1) != 0) goto loc_d04ecc;
            loc_d04e98: // loop header
            if (((this->u8_58) & 1) != 0) {
                loc_d04ea0: // loop header
                operator_delete@plt(this->ptr_68);
            }
            loc_d04ea8: // loop header
            return WaveActionProperties_vfunc_2_0x5e4e58(this);
        }
        operator_delete@plt(this->ptr_98);
        if (((this->u8_70) & 1) == 0) goto loc_d04e98;
        loc_d04ecc:
        operator_delete@plt(this->ptr_80);
        if (((this->u8_58) & 1) != 0) goto loc_d04ea0;
        goto loc_d04ea8;
        // 0xd04e1c..0xd04ee0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd04ee0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SpawnGridItemsWaveActionProps_vfunc_2_0xd04e1c(this);
        return operator_delete@plt(this);
        // 0xd04ee0..0xd04f04: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xd04f04 (104 bytes, 26 instructions)
    // strings: ["SpawnGridItemsWaveAction"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25835b8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25835b8) = call_1_1;
            auto call_1_2 = sub_8cd1d8();
            call_1_1->vfunc_8("SpawnGridItemsWaveAction", call_1_2, g_data_0xd00c1c);
            sub_d00c94();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25835b8));
        }
        return x0;
        // 0xd04f04..0xd04f6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xd04f6c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0xd04f6c..0xd04f78: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xd04f78 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0xd04f78..0xd04f84: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xd04f84 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0xd04f84..0xd04f90: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xd00c94 (224 bytes, 56 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d00c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("SpawnGridItemsWaveAction") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("SpawnGridItemsWaveAction");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xd00d7c, 24, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd00c94..0xd00d74: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd01018 (332 bytes, 83 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d01018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemPoolEntry";
                x0->vfunc_5(sp, g_data_0xd012b4, 16, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xd) = *(__int128*)((char*)("SpawnGridItemsWaveActionProps") + 0xd);
                *(__int128*)(call_6_1) = *(__int128*)("SpawnGridItemsWaveActionProps");
                *(uint8_t*)((char*)(call_6_1) + 0x1d) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0xd014d8, 192, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xd01018..0xd01164: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2426260) ---
    //   [0] 0xd00f70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd012ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd04e1c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd04ee0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xd04f04  own implementation (rendered above); introduced by WaveActionProperties
    //   [15] 0xd04f6c  own implementation (rendered above); introduced by SpawnGridItemsWaveActionProps
    //   [16] 0xd04f78  own implementation (rendered above); introduced by SpawnGridItemsWaveActionProps
    //   [17] 0xd04f84  own implementation (rendered above); introduced by SpawnGridItemsWaveActionProps
};
