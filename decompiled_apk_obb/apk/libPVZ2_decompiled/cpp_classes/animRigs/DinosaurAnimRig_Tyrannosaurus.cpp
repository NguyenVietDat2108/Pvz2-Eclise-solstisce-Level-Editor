// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DinosaurAnimRig_Tyrannosaurus | VTable: 0x2494250 (44 virtual slots) | type_info 0x24944b0
// C++ name: DinosaurAnimRig_Tyrannosaurus
// Inheritance (RTTI primary bases): DinosaurAnimRig_Tyrannosaurus -> DinosaurAnimRig -> CreatureAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x24943c0 (offset_to_top -16, 6 slots): 0x10e4d04, 0x10e4d9c, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class DinosaurAnimRig_Tyrannosaurus : public DinosaurAnimRig {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_274; // +0x274

    // vtable[0] @ 0x10e4ba0 (100 bytes, 25 instructions)
    // strings: ["DinosaurAnimRig_Tyrannosaurus"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258acd0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258acd0) = call_1_1;
            auto call_1_2 = sub_111d620();
            call_1_1->vfunc_8("DinosaurAnimRig_Tyrannosaurus", call_1_2, g_data_0x10e4c04);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258acd0));
        }
        return x0;
        // 0x10e4ba0..0x10e4c04: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10e4c6c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10e4c6c..0x10e4c74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10e4cbc (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CreatureAnimRig;
        this->ptr_10 = (&vtable_CreatureAnimRig + 336);
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0x10e4cbc..0x10e4d04: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10e4d4c (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CreatureAnimRig;
        this->ptr_10 = (&vtable_CreatureAnimRig + 336);
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x10e4d4c..0x10e4d9c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x10e4f08 (96 bytes, 24 instructions)
    // strings: ["idle_charmed"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(sret_x8);
        if (((int32_t)(x0->u8_274)) != 0) {
            *(uint8_t*)(x8) = 24;
            *(int32_t*)((char*)(x8) + 0x9) = 0x64656d72;
            *(int64_t*)((char*)(x8) + 0x1) = *(int64_t*)("idle_charmed");
            *(uint8_t*)((x8 + 13)) = 0;
            return x0;
        }
        *(uint8_t*)(x8) = 8;
        *(int32_t*)((char*)(x8) + 0x1) = 0x656c6469;
        *(uint8_t*)((x8 + 5)) = 0;
        return x0;
        // 0x10e4f08..0x10e4f68: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x111d620 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111d620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b680));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b680) = call_1_1;
            auto call_1_2 = sub_1344bb8();
            call_1_1->vfunc_8("DinosaurAnimRig", call_1_2, g_data_0x111d6f0);
            sub_111d758();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b680));
        }
        return x0;
        // 0x111d620..0x111d688: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x111d758 (196 bytes, 49 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111d758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DinosaurAnimRig";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x111d824, 632, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x111d758..0x111d81c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1344bb8 (104 bytes, 26 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1344bb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25915f0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25915f0) = call_1_1;
            auto call_1_2 = sub_9d8dac();
            call_1_1->vfunc_8("CreatureAnimRig", call_1_2, g_data_0x1344c88);
            sub_1344cec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25915f0));
        }
        return x0;
        // 0x1344bb8..0x1344c20: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1344cec (196 bytes, 49 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1344cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CreatureAnimRig";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1344db8, 632, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1344cec..0x1344db0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (44 slots of 0x2494250) ---
    //   [0] 0x10e4ba0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10e4c6c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10e4cbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10e4d4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x9de944  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x1345f8c  inherited, implemented by CreatureAnimRig; introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x1345fd0  inherited, implemented by CreatureAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x1345198  inherited, implemented by CreatureAnimRig; introduced by CreatureAnimRig
    //   [33] 0x134537c  inherited, implemented by CreatureAnimRig; introduced by CreatureAnimRig
    //   [34] 0x13456c4  inherited, implemented by CreatureAnimRig; introduced by CreatureAnimRig
    //   [35] 0x10e4f08  own implementation (rendered above); introduced by CreatureAnimRig
    //   [36] 0x1345f40  inherited, implemented by CreatureAnimRig; introduced by CreatureAnimRig
    //   [37] 0x1345f64  inherited, implemented by CreatureAnimRig; introduced by CreatureAnimRig
    //   [38] 0x111d9ac  inherited, implemented by DinosaurAnimRig; introduced by DinosaurAnimRig
    //   [39] 0x111db94  inherited, implemented by DinosaurAnimRig; introduced by DinosaurAnimRig
    //   [40] 0x111dd7c  inherited, implemented by DinosaurAnimRig; introduced by DinosaurAnimRig
    //   [41] 0x10e4f68  inherited, implemented by DinosaurAnimRig; introduced by DinosaurAnimRig
    //   [42] 0x10e4f8c  inherited, implemented by DinosaurAnimRig; introduced by DinosaurAnimRig
    //   [43] 0x10e4fb4  inherited, implemented by DinosaurAnimRig; introduced by DinosaurAnimRig
};
