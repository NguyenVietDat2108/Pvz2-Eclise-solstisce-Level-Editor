// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectObject_BurrowAttackProps | VTable: 0x24765b8 (14 virtual slots) | type_info 0x2476630 | sizeof: 0x98 (152 bytes)
// C++ name: EffectObject_BurrowAttackProps
// Inheritance (RTTI primary bases): EffectObject_BurrowAttackProps -> EffectObjectPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EffectObject_BurrowAttackProps : public EffectObjectPropertySheet {
public:
    // Member Fields (13 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    void* PopAnim; // +0x28 (EffectObjectPropertySheet :: std::string, default="")
    float PopAnimRenderOffset; // +0x40 (EffectObjectPropertySheet :: SexyVector2, default={"x":0,"y":0})
    void* SpawnSoundID; // +0x48 (EffectObjectPropertySheet :: std::string, default="")
    int64_t SpawnAnimations; // +0x60 (EffectObjectPropertySheet :: std::vector<std::string>, default=[])
    bool Centered; // +0x78 (EffectObjectPropertySheet :: bool, default=false)
    bool CenterInGrid; // +0x79 (EffectObjectPropertySheet :: bool, default=false)
    float PopAnimScaleX; // +0x7c (EffectObjectPropertySheet :: float, default=1)
    float PopAnimScaleY; // +0x80 (EffectObjectPropertySheet :: float, default=1)
    int64_t ShakeBoard; // +0x84 (EffectObjectPropertySheet :: Point, default={"mX":0,"mY":0})
    int32_t LayerOverride; // +0x8c (EffectObjectPropertySheet :: RenderLayer, default="RENDER_LAYER_INVALID")
    float AttackSpawnOffset; // +0x90 (EffectObject_BurrowAttackProps :: SexyVector2, default={"x":0,"y":0})

    // vtable[0] @ 0xf7ca40 (104 bytes, 26 instructions)
    // strings: ["EffectObject_BurrowAttackProps"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587878));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587878) = call_1_1;
            auto call_1_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_1_1->vfunc_8("EffectObject_BurrowAttackProps", call_1_2, &EffectObject_BurrowAttackProps_construct_0xf7caa8);
            EffectObject_BurrowAttackProps_registerClass_0xf7cb20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587878));
        }
        return x0;
        // 0xf7ca40..0xf7caa8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf7cc00 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf7cc00..0xf7cc08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x102170c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EffectObjectPropertySheet_vfunc_2_0x66eec0(this);
        return operator_delete@plt(this);
        // 0x102170c..0x1021730: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf7c9d8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto EffectObject_BurrowAttackProps_getRtClass_0xf7c9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587878));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587878) = call_1_1;
            auto call_1_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_1_1->vfunc_8("EffectObject_BurrowAttackProps", call_1_2, &EffectObject_BurrowAttackProps_construct_0xf7caa8);
            EffectObject_BurrowAttackProps_registerClass_0xf7cb20();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587878));
        }
        return x0;
        // 0xf7c9d8..0xf7ca40: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf7caa8 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto EffectObject_BurrowAttackProps_construct_0xf7caa8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(152);
        sub_8ae3a8();
        memset@plt((call_0_1 + 16), 0, 106);
        *(int32_t*)((char*)(call_0_1) + 0x84) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(float*)((char*)(call_0_1) + 0x7c) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x80) = 1.0f;
        *(int64_t*)(call_0_1) = &vtable_EffectObject_BurrowAttackProps;
        *(int32_t*)((char*)(call_0_1) + 0x8c) = -1;
        return call_0_1;
        // 0xf7caa8..0xf7cb20: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf7cb20 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto EffectObject_BurrowAttackProps_registerClass_0xf7cb20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("EffectObject_BurrowAttackProps") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("EffectObject_BurrowAttackProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &EffectObject_BurrowAttackProps_buildSymbols_0xf7cc08, 152, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf7cb20..0xf7cc00: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf7cc08 (596 bytes, 149 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto EffectObject_BurrowAttackProps_buildSymbols_0xf7cc08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587878));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587878) = call_1_1;
            auto call_1_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_1_1->vfunc_8("EffectObject_BurrowAttackProps", call_1_2, &EffectObject_BurrowAttackProps_construct_0xf7caa8);
            EffectObject_BurrowAttackProps_registerClass_0xf7cb20();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587878));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587878));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587878) = call_3_1;
            auto call_3_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_3_1->vfunc_8("EffectObject_BurrowAttackProps", call_3_2, &EffectObject_BurrowAttackProps_construct_0xf7caa8);
            EffectObject_BurrowAttackProps_registerClass_0xf7cb20();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587878));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("EffectObjectPropertySheet") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("EffectObjectPropertySheet");
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_20 = 34;
        local_8 = 0;
        local_8 = 22;
        local_30 = 0;
        std::string sso_20 = "AttackSpawnOffset";
        std::string sso_8 = "SexyVector2";
        auto call_6_2 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &sso_20, 144, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xf7cc08..0xf7ce5c: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24765b8) ---
    //   [0] 0xf7ca40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf7cc00  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x66eec0  inherited, implemented by EffectObjectPropertySheet; introduced by Sexy::RtObject
    //   [3] 0x102170c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
