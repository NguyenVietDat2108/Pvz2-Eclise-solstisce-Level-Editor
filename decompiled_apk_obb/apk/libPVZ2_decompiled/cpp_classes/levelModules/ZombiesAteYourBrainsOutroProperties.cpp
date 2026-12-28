// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombiesAteYourBrainsOutroProperties | VTable: 0x2381ae0 (18 virtual slots) | type_info 0x2381b70 | sizeof: 0x80 (128 bytes)
// C++ name: ZombiesAteYourBrainsOutroProperties
// Inheritance (RTTI primary bases): ZombiesAteYourBrainsOutroProperties -> OutroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombiesAteYourBrainsOutroProperties : public OutroModuleProperties {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")

    // vtable[0] @ 0x6564a4 (104 bytes, 26 instructions)
    // strings: ["ZombiesAteYourBrainsOutroProperties"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b940));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b940) = call_1_1;
            auto call_1_2 = OutroModuleProperties_getRtClass_0x105f4cc();
            call_1_1->vfunc_8("ZombiesAteYourBrainsOutroProperties", call_1_2, &ZombiesAteYourBrainsOutroProperties_construct_0x65650c);
            ZombiesAteYourBrainsOutroProperties_registerClass_0x65655c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b940));
        }
        return x0;
        // 0x6564a4..0x65650c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x656644 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x656644..0x65664c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6578c8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x6578c8..0x6578ec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x6578ec (100 bytes, 25 instructions)
    // strings: ["ZombiesAteYourBrainsOutro"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b948));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b948) = call_1_1;
            auto call_1_2 = OutroModule_getRtClass_0x105f848();
            call_1_1->vfunc_8("ZombiesAteYourBrainsOutro", call_1_2, &ZombiesAteYourBrainsOutro_construct_0x6568a0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b948));
        }
        return x0;
        // 0x6578ec..0x657950: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x65643c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto ZombiesAteYourBrainsOutroProperties_getRtClass_0x65643c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b940));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b940) = call_1_1;
            auto call_1_2 = OutroModuleProperties_getRtClass_0x105f4cc();
            call_1_1->vfunc_8("ZombiesAteYourBrainsOutroProperties", call_1_2, &ZombiesAteYourBrainsOutroProperties_construct_0x65650c);
            ZombiesAteYourBrainsOutroProperties_registerClass_0x65655c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b940));
        }
        return x0;
        // 0x65643c..0x6564a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x65650c (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto ZombiesAteYourBrainsOutroProperties_construct_0x65650c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_5f5ad8();
        *(int64_t*)(call_0_1) = &vtable_ZombiesAteYourBrainsOutroProperties;
        return call_0_1;
        // 0x65650c..0x65655c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x65655c (232 bytes, 58 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto ZombiesAteYourBrainsOutroProperties_registerClass_0x65655c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 115;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 25961;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombiesAteYourBrainsOutroProperties");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombiesAteYourBrainsOutroProperties") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombiesAteYourBrainsOutroProperties_buildSymbols_0x65664c, 128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x65655c..0x656644: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x65664c (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto ZombiesAteYourBrainsOutroProperties_buildSymbols_0x65664c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b940));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b940) = call_1_1;
            auto call_1_2 = OutroModuleProperties_getRtClass_0x105f4cc();
            call_1_1->vfunc_8("ZombiesAteYourBrainsOutroProperties", call_1_2, &ZombiesAteYourBrainsOutroProperties_construct_0x65650c);
            ZombiesAteYourBrainsOutroProperties_registerClass_0x65655c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b940));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b940));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b940) = call_3_1;
            auto call_3_2 = OutroModuleProperties_getRtClass_0x105f4cc();
            call_3_1->vfunc_8("ZombiesAteYourBrainsOutroProperties", call_3_2, &ZombiesAteYourBrainsOutroProperties_construct_0x65650c);
            ZombiesAteYourBrainsOutroProperties_registerClass_0x65655c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b940));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "OutroModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x65664c..0x6567d8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2381ae0) ---
    //   [0] 0x6564a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x656644  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5f50ac  inherited, implemented by LevelModuleProperties; introduced by Sexy::RtObject
    //   [3] 0x6578c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x6578ec  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
