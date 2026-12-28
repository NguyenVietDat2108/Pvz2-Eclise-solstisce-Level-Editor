// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WestStage | VTable: 0x248ca48 (28 virtual slots) | type_info 0x248cb30 | sizeof: 0xa8 (168 bytes)
// C++ name: WestStage
// Inheritance (RTTI primary bases): WestStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root StageModule)
#pragma once
#include "../../arm64_intrinsics.h"

class WestStage : public StageModule {
public:
    // Member Fields (13 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    bool m_sendAlternateHugeWaveEvent; // +0x18 (StageModule :: bool)
    void* m_musicTriggerOverride; // +0x20 (StageModule :: std::string, default="")
    bool m_shouldStopMusic; // +0x50 (StageModule :: bool)
    bool m_shouldStartMusic; // +0x51 (StageModule :: bool)
    bool m_startMusicOnLastStandStart; // +0x52 (StageModule :: bool)
    int32_t m_musicState; // +0x54 (StageModule :: long)
    bool m_suppressMusicStateChangeEvents; // +0x58 (StageModule :: bool)
    int32_t m_lastWaveIntroMusic; // +0x5c (StageModule :: long, default=-1)
    uint64_t m_backImage; // +0x60 (StageModule :: RtWeakPtr<RtObject>)
    uint64_t m_backImageRight; // +0x68 (StageModule :: RtWeakPtr<RtObject>)
    uint64_t m_backImageLeft; // +0x70 (StageModule :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x107cb28 (104 bytes, 26 instructions)
    // strings: ["WestStage"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ad0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589ad0) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("WestStage", call_1_2, &WestStage_construct_0x107cb90);
            WestStage_registerClass_0x107cbe0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ad0));
        }
        return x0;
        // 0x107cb28..0x107cb90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x107cca4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x107cca4..0x107ccac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x107cec4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        StageModule_vfunc_2_0x681974(this);
        return operator_delete@plt(this);
        // 0x107cec4..0x107cee8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x107cac0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto WestStage_getRtClass_0x107cac0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ad0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589ad0) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("WestStage", call_1_2, &WestStage_construct_0x107cb90);
            WestStage_registerClass_0x107cbe0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589ad0));
        }
        return x0;
        // 0x107cac0..0x107cb28: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x107cb90 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto WestStage_construct_0x107cb90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_820c10();
        *(int64_t*)(call_0_1) = &vtable_WestStage;
        return call_0_1;
        // 0x107cb90..0x107cbe0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x107cbe0 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto WestStage_registerClass_0x107cbe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WestStage";
                auto vcall_2_1 = x0->vfunc_5(sp, &WestStage_buildSymbols_0x107ccac, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x107cbe0..0x107cca4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x107ccac (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto WestStage_buildSymbols_0x107ccac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589ad0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589ad0) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("WestStage", call_1_2, &WestStage_construct_0x107cb90);
            WestStage_registerClass_0x107cbe0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589ad0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589ad0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589ad0) = call_3_1;
            auto call_3_2 = StageModule_getRtClass_0x8201fc();
            call_3_1->vfunc_8("WestStage", call_3_2, &WestStage_construct_0x107cb90);
            WestStage_registerClass_0x107cbe0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589ad0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "StageModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x107ccac..0x107ce38: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (28 slots of 0x248ca48) ---
    //   [0] 0x107cb28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x107cca4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x681974  inherited, implemented by StageModule; introduced by Sexy::RtObject
    //   [3] 0x107cec4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x820f30  inherited, implemented by StageModule; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x822284  inherited, implemented by StageModule; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x820dd8  inherited, implemented by StageModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x823a30  inherited, implemented by StageModule; introduced by StageModule
    //   [20] 0x8229b0  inherited, implemented by StageModule; introduced by StageModule
    //   [21] 0x823a68  inherited, implemented by StageModule; introduced by StageModule
    //   [22] 0x8226b0  inherited, implemented by StageModule; introduced by StageModule
    //   [23] 0x681a40  inherited, implemented by StageModule; introduced by StageModule
    //   [24] 0x681a48  inherited, implemented by StageModule; introduced by StageModule
    //   [25] 0x681a50  inherited, implemented by StageModule; introduced by StageModule
    //   [26] 0x823e78  inherited, implemented by StageModule; introduced by StageModule
    //   [27] 0x821ca4  inherited, implemented by StageModule; introduced by StageModule
};
