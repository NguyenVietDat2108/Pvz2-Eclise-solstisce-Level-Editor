// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CowboyMinigameProperties | VTable: 0x2499430 (18 virtual slots) | type_info 0x24994c0 | sizeof: 0x98 (152 bytes)
// C++ name: CowboyMinigameProperties
// Inheritance (RTTI primary bases): CowboyMinigameProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class CowboyMinigameProperties : public LevelModuleProperties {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    bool ShowTutorial; // +0x79 (CowboyMinigameProperties :: bool, default=false)
    void* BeginString; // +0x80 (CowboyMinigameProperties :: std::string, default="")
    char* BeginString_data; // +0x90 (CowboyMinigameProperties::BeginString.__data_ :: char*)

    // vtable[0] @ 0x1128774 (104 bytes, 26 instructions)
    // strings: ["CowboyMinigameProperties"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b870));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b870) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("CowboyMinigameProperties", call_1_2, &CowboyMinigameProperties_construct_0x11287dc);
            CowboyMinigameProperties_registerClass_0x1128870();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b870));
        }
        return x0;
        // 0x1128774..0x11287dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1128950 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1128950..0x1128958: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x112cf44 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CowboyMinigameProperties;
        if (((this->BeginString) & 1) != 0) {
            operator_delete@plt(this->BeginString_data);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x112cf44..0x112cf84: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x112cf84 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CowboyMinigameProperties;
        if (((this->BeginString) & 1) != 0) {
            operator_delete@plt(this->BeginString_data);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x112cf84..0x112cfcc: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x112cfcc (104 bytes, 26 instructions)
    // strings: ["CowboyMinigameModule"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b878));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b878) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("CowboyMinigameModule", call_1_2, &CowboyMinigameModule_construct_0x1128cb8);
            CowboyMinigameModule_registerClass_0x1128d68();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b878));
        }
        return x0;
        // 0x112cfcc..0x112d034: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x112870c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto CowboyMinigameProperties_getRtClass_0x112870c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b870));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b870) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("CowboyMinigameProperties", call_1_2, &CowboyMinigameProperties_construct_0x11287dc);
            CowboyMinigameProperties_registerClass_0x1128870();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b870));
        }
        return x0;
        // 0x112870c..0x1128774: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11287dc (148 bytes, 37 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto CowboyMinigameProperties_construct_0x11287dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(152);
        sub_5f5ad8();
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)(call_0_1) = &vtable_CowboyMinigameProperties;
        *(int64_t*)((call_0_1 + 0x80)) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x79) = 0;
        sub_5afa28((call_0_1 + 0x80), g_data_0x1c7dc30, 0);
        return call_0_1;
        // 0x11287dc..0x1128870: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x1128870 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto CowboyMinigameProperties_registerClass_0x1128870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("CowboyMinigameProperties") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("CowboyMinigameProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &CowboyMinigameProperties_buildSymbols_0x1128958, 152, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1128870..0x1128950: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1128958 (656 bytes, 164 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto CowboyMinigameProperties_buildSymbols_0x1128958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b870));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x870) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("CowboyMinigameProperties", call_1_2, &CowboyMinigameProperties_construct_0x11287dc);
            CowboyMinigameProperties_registerClass_0x1128870();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x870));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x870));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x870) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("CowboyMinigameProperties", call_3_2, &CowboyMinigameProperties_construct_0x11287dc);
            CowboyMinigameProperties_registerClass_0x1128870();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x870));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "ShowTutorial";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 121, vcall_6_2);
        sso_0 = "BeginString";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        auto vcall_8_3 = arg0->vfunc_13(arg1, sp, 128, vcall_8_2);
        x0 = (int64_t)(vcall_8_3);
        return x0;
        // 0x1128958..0x1128be8: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2499430) ---
    //   [0] 0x1128774  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1128950  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x112cf44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x112cf84  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x112cfcc  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
