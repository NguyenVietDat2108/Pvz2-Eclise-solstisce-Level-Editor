// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: PlantSkyshooter | VTable: 0x0d1368 (11 virtual slots) | type_info 0x0d13c0 | sizeof: 0x30 (48 bytes)
// C++ name: PlantSkyshooter
// Inheritance (RTTI primary bases): PlantSkyshooter -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../arm64_intrinsics.h"

class PlantSkyshooter : public PlantFramework {
public:
    // Member Fields (10 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    bool m_onCooldown; // +0x10 (PlantSkyshooter :: bool, default=false)
    bool m_doingManual; // +0x11 (PlantSkyshooter :: bool, default=false)
    bool m_escaping; // +0x12 (PlantSkyshooter :: bool, default=false)
    bool m_recovering; // +0x13 (PlantSkyshooter :: bool, default=false)
    bool m_canSink; // +0x14 (PlantSkyshooter :: bool, default=false)
    bool m_flyingAway; // +0x15 (PlantSkyshooter :: bool, default=false)
    float m_coolDownStartTime; // +0x18 (PlantSkyshooter :: float, default=0)
    float m_tapStartTime; // +0x1c (PlantSkyshooter :: float, default=0)
    int32_t m_tapCount; // +0x20 (PlantSkyshooter :: long, default=0)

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

    // vtable[7] @ 0x04ccb8 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4ccb8..0x4ccbc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x04ccbc (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4ccbc..0x4ccc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x04ccc0 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4ccc0..0x4ccc4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x04ccc4 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x4ccc4..0x4ccc8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x0688d4 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto PlantSkyshooter_getRtClass_0x688d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xd73e0));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xd73e0) = call_2_1;
        auto call_2_4 = sub_addc0(0x7c6f38);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("PlantSkyshooter", vcall_2_5, &PlantSkyshooter_construct_0x69448);
        PlantSkyshooter_registerClass_0x694b4();
        return *(int64_t*)(&g_data_0xd73e0);
        // 0x688d4..0x68984: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x069448 (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto PlantSkyshooter_construct_0x69448(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_PlantSkyshooter;
        auto call_0_2 = sub_addc0(0x1639f68);
        ((auto(*)(...))(call_0_2))(call_0_1);
        *(int32_t*)((char*)(call_0_1) + 0x18) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x15) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x10) = 0;
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xd73d8));
        return call_0_1;
        // 0x69448..0x694b4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0694b4 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto PlantSkyshooter_registerClass_0x694b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                std::string sso_8 = "PlantSkyshooter";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &PlantSkyshooter_buildSymbols_0x69578, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x694b4..0x69578: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x069578 (1368 bytes, 342 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto PlantSkyshooter_buildSymbols_0x69578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd73e0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xd73e0) = call_1_1;
            auto call_1_4 = sub_addc0(0x7c6f38);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("PlantSkyshooter", vcall_1_5, &PlantSkyshooter_construct_0x69448);
            PlantSkyshooter_registerClass_0x694b4();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xd73e0));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "PlantFramework";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(3, 1);
        sso_8 = "m_onCooldown";
        arg0->vfunc_13(arg1, &sso_8, 16, vcall_4_2);
        x21 = (int64_t)(vcall_4_1);
        auto vcall_6_1 = arg0->vfunc_7(3, 1);
        sso_8 = "m_doingManual";
        arg0->vfunc_13(arg1, &sso_8, 17, vcall_6_1);
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        sso_8 = "m_coolDownStartTime";
        arg0->vfunc_13(arg1, &sso_8, 24, vcall_8_1);
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        sso_8 = "m_escaping";
        arg0->vfunc_13(arg1, &sso_8, 18, vcall_10_1);
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        sso_8 = "m_recovering";
        arg0->vfunc_13(arg1, &sso_8, 19, vcall_12_1);
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        sso_8 = "m_canSink";
        arg0->vfunc_13(arg1, &sso_8, 20, vcall_14_1);
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        sso_8 = "m_flyingAway";
        arg0->vfunc_13(arg1, &sso_8, 21, vcall_16_1);
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        sso_8 = "m_tapStartTime";
        arg0->vfunc_13(arg1, &sso_8, 28, vcall_18_1);
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        sso_8 = "m_tapCount";
        arg0->vfunc_13(arg1, &sso_8, 32, vcall_20_1);
        auto vcall_22_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_22_1;
        // 0x69578..0x69ad0: 342 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 37 basic blocks (10 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x0d1368) ---
    //   [0] 0x048f08  own implementation (rendered above); introduced by PlantSkyshooter
    //   [1] 0x048f08  own implementation (rendered above); introduced by PlantSkyshooter
    //   [2] 0x048f08  own implementation (rendered above); introduced by PlantSkyshooter
    //   [3] 0x048f0c  own implementation (rendered above); introduced by PlantSkyshooter
    //   [4] 0x048f10  own implementation (rendered above); introduced by PlantSkyshooter
    //   [5] 0x048f10  own implementation (rendered above); introduced by PlantSkyshooter
    //   [6] 0x048f10  own implementation (rendered above); introduced by PlantSkyshooter
    //   [7] 0x04ccb8  own implementation (rendered above); introduced by PlantSkyshooter
    //   [8] 0x04ccbc  own implementation (rendered above); introduced by PlantSkyshooter
    //   [9] 0x04ccc0  own implementation (rendered above); introduced by PlantSkyshooter
    //   [10] 0x04ccc4  own implementation (rendered above); introduced by PlantSkyshooter
};
