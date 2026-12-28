// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: BeachNightStage | VTable: 0x0cf530 (7 virtual slots) | type_info 0x0cf598 | sizeof: 0xa8 (168 bytes)
// C++ name: BeachNightStage
// Inheritance (RTTI primary bases): BeachNightStage -> StageModule -> LevelModule -> Sexy::RtObject
// Output group: boardAndCore (RTTI root StageModule)
#pragma once
#include "../arm64_intrinsics.h"

class BeachNightStage : public StageModule {
public:
    // Member Fields (13 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    bool m_sendAlternateHugeWaveEvent; // +0x18 (StageModule :: bool, default=false)
    void* m_musicTriggerOverride; // +0x20 (StageModule :: std::string, default="")
    bool m_shouldStopMusic; // +0x50 (StageModule :: bool, default=false)
    bool m_shouldStartMusic; // +0x51 (StageModule :: bool, default=false)
    bool m_startMusicOnLastStandStart; // +0x52 (StageModule :: bool, default=false)
    int32_t m_musicState; // +0x54 (StageModule :: long, default=0)
    bool m_suppressMusicStateChangeEvents; // +0x58 (StageModule :: bool, default=false)
    int32_t m_lastWaveIntroMusic; // +0x5c (StageModule :: long, default=0)
    uint64_t m_backImage; // +0x60 (StageModule :: RtWeakPtr<RtObject>)
    uint64_t m_backImageRight; // +0x68 (StageModule :: RtWeakPtr<RtObject>)
    uint64_t m_backImageLeft; // +0x70 (StageModule :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x048f0c (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f0c..0x48f10: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x04a5ec (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto BeachNightStage_getRtClass_0x4a5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xd7048));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xd7048) = call_2_1;
        auto call_2_4 = sub_addc0(0x820264);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("BeachNightStage", vcall_2_5, &BeachNightStage_construct_0x4a79c);
        BeachNightStage_registerClass_0x4a808();
        return *(int64_t*)(&g_data_0xd7048);
        // 0x4a5ec..0x4a69c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x04a79c (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto BeachNightStage_construct_0x4a79c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x60) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x70) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x80) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x90) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_BeachNightStage;
        auto call_0_2 = sub_addc0(0x820c10);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xd7040));
        return call_0_1;
        // 0x4a79c..0x4a808: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x04a808 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto BeachNightStage_registerClass_0x4a808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = 0x1624024;
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                std::string sso_8 = "BeachNightStage";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &BeachNightStage_buildSymbols_0x4a8cc, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x4a808..0x4a8cc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x04a8cc (348 bytes, 87 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto BeachNightStage_buildSymbols_0x4a8cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd7048));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xd7048) = call_1_1;
            auto call_1_4 = sub_addc0(0x820264);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("BeachNightStage", vcall_1_5, &BeachNightStage_construct_0x4a79c);
            BeachNightStage_registerClass_0x4a808();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xd7048));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "StageModule";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_12(arg1, vcall_4_1, 0);
        return vcall_4_2;
        // 0x4a8cc..0x4aa28: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x0cf530) ---
    //   [0] 0x048f08  own implementation (rendered above); introduced by BeachNightStage
    //   [1] 0x048f08  own implementation (rendered above); introduced by BeachNightStage
    //   [2] 0x048f08  own implementation (rendered above); introduced by BeachNightStage
    //   [3] 0x048f0c  own implementation (rendered above); introduced by BeachNightStage
    //   [4] 0x048f10  own implementation (rendered above); introduced by BeachNightStage
    //   [5] 0x048f10  own implementation (rendered above); introduced by BeachNightStage
    //   [6] 0x048f10  own implementation (rendered above); introduced by BeachNightStage
};
