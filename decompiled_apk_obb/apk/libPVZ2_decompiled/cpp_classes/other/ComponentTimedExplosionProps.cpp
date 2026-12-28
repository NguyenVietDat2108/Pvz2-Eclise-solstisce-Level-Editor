// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentTimedExplosionProps | VTable: 0x23a12c0 (14 virtual slots) | type_info 0x23a1330 | sizeof: 0x38 (56 bytes)
// C++ name: ComponentTimedExplosionProps
// Inheritance (RTTI primary bases): ComponentTimedExplosionProps -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentTimedExplosionProps : public PropertySheetBase {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    float TimeUntilExplosion; // +0x28 (ComponentTimedExplosionProps :: float, default=5)
    float ExplosionDamageBasedOffZombieMaxHpPercent; // +0x2c (ComponentTimedExplosionProps :: float, default=100)
    float ExplosionRadius; // +0x30 (ComponentTimedExplosionProps :: float, default=5.184)

    // vtable[0] @ 0x80e7ec (104 bytes, 26 instructions)
    // strings: ["ComponentTimedExplosionProps"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25717f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25717f0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ComponentTimedExplosionProps", call_1_2, &ComponentTimedExplosionProps_construct_0x80e854);
            ComponentTimedExplosionProps_registerClass_0x80e8c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25717f0));
        }
        return x0;
        // 0x80e7ec..0x80e854: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x80e9a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x80e9a4..0x80e9ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8102b8 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_81031c;
            }
            x0 = (int64_t)(x20);
            loc_81031c:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x8102b8..0x810340: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x80e784 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto ComponentTimedExplosionProps_getRtClass_0x80e784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25717f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25717f0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ComponentTimedExplosionProps", call_1_2, &ComponentTimedExplosionProps_construct_0x80e854);
            ComponentTimedExplosionProps_registerClass_0x80e8c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25717f0));
        }
        return x0;
        // 0x80e784..0x80e7ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x80e854 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto ComponentTimedExplosionProps_construct_0x80e854(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_ComponentTimedExplosionProps;
        *(float*)((char*)(call_0_1) + 0x28) = 5.0f;
        *(float*)((char*)(call_0_1) + 0x2c) = 100.0f;
        *(int32_t*)((char*)(call_0_1) + 0x30) = ((int32_t)(0x40a5e354 /* 5.184f */));
        return call_0_1;
        // 0x80e854..0x80e8c4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x80e8c4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto ComponentTimedExplosionProps_registerClass_0x80e8c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("ComponentTimedExplosionProps") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentTimedExplosionProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ComponentTimedExplosionProps_buildSymbols_0x80e9ac, 56, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x80e8c4..0x80e9a4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x80e9ac (744 bytes, 186 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto ComponentTimedExplosionProps_buildSymbols_0x80e9ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25717f0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7f0) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ComponentTimedExplosionProps", call_1_2, &ComponentTimedExplosionProps_construct_0x80e854);
            ComponentTimedExplosionProps_registerClass_0x80e8c4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7f0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7f0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7f0) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("ComponentTimedExplosionProps", call_3_2, &ComponentTimedExplosionProps_construct_0x80e854);
            ComponentTimedExplosionProps_registerClass_0x80e8c4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7f0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "TimeUntilExplosion";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 40, vcall_6_2);
        auto call_8_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_8_1) + 0x19) = *(__int128*)((char*)("ExplosionDamageBasedOffZombieMaxHpPercent") + 0x19);
        *(__int128*)(call_8_1) = *(__int128*)("ExplosionDamageBasedOffZombieMaxHpPercent");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("ExplosionDamageBasedOffZombieMaxHpPercent") + 0x10);
        *(uint8_t*)((char*)(call_8_1) + 0x29) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 44, vcall_8_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "ExplosionRadius";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        auto vcall_10_2 = arg0->vfunc_13(arg1, sp, 48, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        return x0;
        // 0x80e9ac..0x80ec94: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23a12c0) ---
    //   [0] 0x80e7ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x80e9a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5b32dc  inherited, implemented by PropertySheetBase; introduced by Sexy::RtObject
    //   [3] 0x8102b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
