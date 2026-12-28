// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectObject_StrawburstPlantfoodProps | VTable: 0x2466808 (14 virtual slots) | type_info 0x2466880 | sizeof: 0x98 (152 bytes)
// C++ name: EffectObject_StrawburstPlantfoodProps
// Inheritance (RTTI primary bases): EffectObject_StrawburstPlantfoodProps -> EffectObjectPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EffectObject_StrawburstPlantfoodProps : public EffectObjectPropertySheet {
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
    float DamageOnHit; // +0x90 (EffectObject_StrawburstPlantfoodProps :: float, default=0)

    // vtable[0] @ 0xf03a54 (104 bytes, 26 instructions)
    // strings: ["EffectObject_StrawburstPlantfoodProps"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587270));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587270) = call_1_1;
            auto call_1_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_1_1->vfunc_8("EffectObject_StrawburstPlantfoodProps", call_1_2, &EffectObject_StrawburstPlantfoodProps_construct_0xf03abc);
            EffectObject_StrawburstPlantfoodProps_registerClass_0xf03b30();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587270));
        }
        return x0;
        // 0xf03a54..0xf03abc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf03c10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf03c10..0xf03c18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101cf08 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EffectObjectPropertySheet_vfunc_2_0x66eec0(this);
        return operator_delete@plt(this);
        // 0x101cf08..0x101cf2c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf039ec (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto EffectObject_StrawburstPlantfoodProps_getRtClass_0xf039ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587270));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587270) = call_1_1;
            auto call_1_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_1_1->vfunc_8("EffectObject_StrawburstPlantfoodProps", call_1_2, &EffectObject_StrawburstPlantfoodProps_construct_0xf03abc);
            EffectObject_StrawburstPlantfoodProps_registerClass_0xf03b30();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587270));
        }
        return x0;
        // 0xf039ec..0xf03a54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf03abc (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto EffectObject_StrawburstPlantfoodProps_construct_0xf03abc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(152);
        sub_8ae3a8();
        memset@plt((call_0_1 + 16), 0, 106);
        *(int64_t*)((char*)(call_0_1) + 0x8c) = -1;
        *(int32_t*)((char*)(call_0_1) + 0x84) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x88) = 0;
        *(float*)((char*)(call_0_1) + 0x7c) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x80) = 1.0f;
        *(int64_t*)(call_0_1) = &vtable_EffectObject_StrawburstPlantfoodProps;
        return call_0_1;
        // 0xf03abc..0xf03b30: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf03b30 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto EffectObject_StrawburstPlantfoodProps_registerClass_0xf03b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("EffectObject_StrawburstPlantfoodProps") + 0x1d);
                *(__int128*)(call_2_1) = *(__int128*)("EffectObject_StrawburstPlantfoodProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectObject_StrawburstPlantfoodProps") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &EffectObject_StrawburstPlantfoodProps_buildSymbols_0xf03c18, 152, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf03b30..0xf03c10: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf03c18 (520 bytes, 130 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto EffectObject_StrawburstPlantfoodProps_buildSymbols_0xf03c18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587270));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587270) = call_1_1;
            auto call_1_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_1_1->vfunc_8("EffectObject_StrawburstPlantfoodProps", call_1_2, &EffectObject_StrawburstPlantfoodProps_construct_0xf03abc);
            EffectObject_StrawburstPlantfoodProps_registerClass_0xf03b30();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587270));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587270));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587270) = call_3_1;
            auto call_3_2 = EffectObjectPropertySheet_getRtClass_0x12f67c0();
            call_3_1->vfunc_8("EffectObject_StrawburstPlantfoodProps", call_3_2, &EffectObject_StrawburstPlantfoodProps_construct_0xf03abc);
            EffectObject_StrawburstPlantfoodProps_registerClass_0xf03b30();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587270));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("EffectObjectPropertySheet") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("EffectObjectPropertySheet");
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "DamageOnHit";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 144, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xf03c18..0xf03e20: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2466808) ---
    //   [0] 0xf03a54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf03c10  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x66eec0  inherited, implemented by EffectObjectPropertySheet; introduced by Sexy::RtObject
    //   [3] 0x101cf08  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
