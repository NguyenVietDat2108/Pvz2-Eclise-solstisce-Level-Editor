// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustSeasonRewards | VTable: 0x23936a8 (14 virtual slots) | type_info 0x2393720
// C++ name: JoustSeasonRewards
// Inheritance (RTTI primary bases): JoustSeasonRewards -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustSeasonRewards : public PropertySheetBase {
public:
    // Member Fields (11 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    uint8_t u8_70; // +0x70
    int64_t ptr_80; // +0x80
    uint8_t u8_88; // +0x88
    int64_t ptr_98; // +0x98
    uint8_t u8_a8; // +0xa8
    int64_t ptr_b8; // +0xb8

    // vtable[0] @ 0x7356b8 (104 bytes, 26 instructions)
    // strings: ["JoustSeasonRewards"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256f2e0) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("JoustSeasonRewards", call_1_2, g_data_0x735720);
            sub_735814();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f2e0));
        }
        return x0;
        // 0x7356b8..0x735720: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x735964 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x735964..0x73596c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x736ec8 (280 bytes, 70 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_JoustSeasonRewards;
        *(int64_t*)((this + 0x48)) = &vtable_LevelOfTheDay_RewardItemType;
        x20 = (int64_t)((this + 0x48));
        if (((this->u8_a8) & 1) == 0) {
            if (((this->u8_88) & 1) != 0) goto loc_736fac;
            loc_736f10: // loop header
            if (((this->u8_70) & 1) != 0) {
                loc_736f18: // loop header
                operator_delete@plt(this->ptr_80);
            }
            loc_736f20: // loop header
            this->ptr_48 = &vtable_ObjectTypeDescriptor;
            if (((this->u8_50) & 1) != 0) {
                operator_delete@plt(this->ptr_60);
            }
            Sexy_RtObject_vfunc_2_0x163b344(this);
            sub_73717c((this + 40));
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ptr_10);
            if (x20 == 0) goto loc_736fcc;
            x8 = (int64_t)(this->ptr_18);
            if (x8 == x20) goto loc_736fc0;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_10);
            goto loc_736fc4;
        }
        operator_delete@plt(this->ptr_b8);
        if (((this->u8_88) & 1) == 0) goto loc_736f10;
        loc_736fac:
        operator_delete@plt(this->ptr_98);
        if (((this->u8_70) & 1) != 0) goto loc_736f18;
        goto loc_736f20;
        loc_736fc0:
        x0 = (int64_t)(x20);
        loc_736fc4:
        this->ptr_18 = x20;
        operator_delete@plt(x0);
        loc_736fcc:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x736ec8..0x736fe0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x736fe0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        JoustSeasonRewards_vfunc_2_0x736ec8(this);
        return operator_delete@plt(this);
        // 0x736fe0..0x737004: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x735814 (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_735814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("JoustSeasonProgressionReward") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("JoustSeasonProgressionReward");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                x19->vfunc_5(sp, g_data_0x73596c, 136, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "JoustSeasonRewards";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x735b8c, 200, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x735814..0x735964: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x73717c (268 bytes, 67 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73717c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_737264;
            x22 = 0;
            x23 = (int64_t)((x20 - x21));
            x24 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
            x25 = (int64_t)(&vtable_ObjectTypeDescriptor);
            do {
                *(int64_t*)((char*)((x21 + x22)) - 0x80) = x24;
                x26 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x26) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x26) - 0x10));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x26) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x30));
                }
                x27 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x27) - 0x58))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x27) - 0x48));
                }
                *(int64_t*)((char*)(x26) - 0x80) = x25;
                if ((((int32_t)(*(uint8_t*)((char*)(x27) - 0x78))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x68));
                }
                Sexy_RtObject_vfunc_2_0x163b344(((x21 + x22) - 128));
                x22 = (int64_t)((x22 - 136));
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_737268;
        }
        return x0;
        loc_737264:
        x0 = (int64_t)(x20);
        loc_737268:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x73717c..0x737288: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23936a8) ---
    //   [0] 0x7356b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x735964  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x736ec8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x736fe0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
