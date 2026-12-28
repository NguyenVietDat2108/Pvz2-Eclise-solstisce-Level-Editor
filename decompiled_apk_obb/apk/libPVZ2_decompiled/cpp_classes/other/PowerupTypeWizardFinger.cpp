// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerupTypeWizardFinger | VTable: 0x2381078 (7 virtual slots) | type_info 0x23810b0 | sizeof: 0xc8 (200 bytes)
// C++ name: PowerupTypeWizardFinger
// Inheritance (RTTI primary bases): PowerupTypeWizardFinger -> PowerupType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerupTypeWizardFinger : public PowerupType {
public:
    // Member Fields (17 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    void* ClassName; // +0x20 (PowerupType :: std::string, default="")
    void* UIImageName; // +0x38 (PowerupType :: std::string, default="")
    int64_t BoardTimerColor; // +0x50 (PowerupType :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":0})
    void* AudioOnPowerupSelected; // +0x60 (PowerupType :: std::string, default="")
    void* MetricName; // +0x78 (PowerupType :: std::string, default="")
    int32_t Cost; // +0x90 (PowerupType :: long, default=0)
    float TotalTime; // +0x94 (PowerupType :: float, default=0)
    float TimePerUse; // +0x98 (PowerupType :: float, default=0)
    float CooldownTime; // +0x9c (PowerupType :: float, default=0)
    void* TutorialEventName; // +0xa0 (PowerupType :: std::string, default="")
    bool HasInventory; // +0xb8 (PowerupType :: bool, default=true)
    bool Enabled; // +0xb9 (PowerupType :: bool, default=true)
    bool IgnoresThreats; // +0xba (PowerupType :: bool, default=false)
    float DamageDPS; // +0xbc (PowerupTypeWizardFinger :: float, default=0)
    float MinZombieDamagePctAsDPS; // +0xc0 (PowerupTypeWizardFinger :: float, default=0)
    float MaxDamageDPS; // +0xc4 (PowerupTypeWizardFinger :: float, default=0)

    // vtable[0] @ 0x6454b4 (104 bytes, 26 instructions)
    // strings: ["PowerupTypeWizardFinger"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b690));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b690) = call_1_1;
            auto call_1_2 = PowerupType_getRtClass_0x814de0();
            call_1_1->vfunc_8("PowerupTypeWizardFinger", call_1_2, &PowerupTypeWizardFinger_construct_0x64551c);
            PowerupTypeWizardFinger_registerClass_0x645574();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b690));
        }
        return x0;
        // 0x6454b4..0x64551c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x645654 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x645654..0x64565c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x649480 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PowerupType_vfunc_2_0x6493bc(this);
        return operator_delete@plt(this);
        // 0x649480..0x6494a4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x64544c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto PowerupTypeWizardFinger_getRtClass_0x64544c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b690));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b690) = call_1_1;
            auto call_1_2 = PowerupType_getRtClass_0x814de0();
            call_1_1->vfunc_8("PowerupTypeWizardFinger", call_1_2, &PowerupTypeWizardFinger_construct_0x64551c);
            PowerupTypeWizardFinger_registerClass_0x645574();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b690));
        }
        return x0;
        // 0x64544c..0x6454b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x64551c (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto PowerupTypeWizardFinger_construct_0x64551c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(200);
        sub_6494a4();
        *(int32_t*)((char*)(call_0_1) + 0xbc) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc0) = 0;
        *(int64_t*)(call_0_1) = &vtable_PowerupTypeWizardFinger;
        return call_0_1;
        // 0x64551c..0x645574: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x645574 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto PowerupTypeWizardFinger_registerClass_0x645574(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PowerupTypeWizardFinger") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PowerupTypeWizardFinger");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PowerupTypeWizardFinger_buildSymbols_0x64565c, 200, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x645574..0x645654: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x64565c (752 bytes, 188 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto PowerupTypeWizardFinger_buildSymbols_0x64565c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b690));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x690) = call_1_1;
            auto call_1_2 = PowerupType_getRtClass_0x814de0();
            call_1_1->vfunc_8("PowerupTypeWizardFinger", call_1_2, &PowerupTypeWizardFinger_construct_0x64551c);
            PowerupTypeWizardFinger_registerClass_0x645574();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x690));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x690));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x690) = call_3_1;
            auto call_3_2 = PowerupType_getRtClass_0x814de0();
            call_3_1->vfunc_8("PowerupTypeWizardFinger", call_3_2, &PowerupTypeWizardFinger_construct_0x64551c);
            PowerupTypeWizardFinger_registerClass_0x645574();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x690));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PowerupType";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "DamageDPS";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 188, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0xf) = *(int64_t*)((char*)("MinZombieDamagePctAsDPS") + 0xf);
        *(__int128*)(call_8_1) = *(__int128*)("MinZombieDamagePctAsDPS");
        *(uint8_t*)((char*)(call_8_1) + 0x17) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 192, vcall_8_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "MaxDamageDPS";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        auto vcall_10_2 = arg0->vfunc_13(arg1, sp, 196, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        return x0;
        // 0x64565c..0x64594c: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x6494a4 (392 bytes, 98 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6494a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_PowerupType;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        sub_153bb8c((arg0 + 80));
        memset@plt((arg0 + 96), 0, 88);
        auto call_0_4 = sub_153bc20(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 80)) = *(__int128*)(&local_8);
        *(uint16_t*)((char*)(arg0) + 0xb8) = 257;
        *(uint8_t*)((char*)(arg0) + 0xba) = 0;
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x6494a4..0x64962c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x2381078) ---
    //   [0] 0x6454b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x645654  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6493bc  inherited, implemented by PowerupType; introduced by Sexy::RtObject
    //   [3] 0x649480  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
