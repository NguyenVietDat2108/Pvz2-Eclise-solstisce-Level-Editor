// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerupTypeFlamethrower | VTable: 0x24a0be8 (7 virtual slots) | type_info 0x24a0c20 | sizeof: 0x138 (312 bytes)
// C++ name: PowerupTypeFlamethrower
// Inheritance (RTTI primary bases): PowerupTypeFlamethrower -> PowerupType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerupTypeFlamethrower : public PowerupType {
public:
    // Member Fields (29 RtClass / accessed offsets):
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
    float FlamethrowerRadiusInGridSquareWidths; // +0xbc (PowerupTypeFlamethrower :: float, default=1.75)
    float FlamethrowerNormalDPS; // +0xc0 (PowerupTypeFlamethrower :: float, default=600)
    float FlamethrowerWarmingDPS; // +0xc4 (PowerupTypeFlamethrower :: float, default=300)
    int32_t WarmingDamageType; // +0xc8 (PowerupTypeFlamethrower :: DamageTypeFlags, default=0)
    int64_t TargetableGridItems; // +0xd0 (PowerupTypeFlamethrower :: GridItemRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    int64_t WarmableGridItems; // +0xf8 (PowerupTypeFlamethrower :: GridItemRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_108; // +0x108
    int64_t ptr_110; // +0x110
    float GroundFlameDuration; // +0x120 (PowerupTypeFlamethrower :: float, default=4.5)
    int32_t GroundFlameMaxCount; // +0x124 (PowerupTypeFlamethrower :: long, default=5)
    float GroundFlameNormalDPS; // +0x128 (PowerupTypeFlamethrower :: float, default=300)
    float GroundFlameWarmingDPS; // +0x12c (PowerupTypeFlamethrower :: float, default=300)
    int32_t GroundFlameWarmingDamageType; // +0x130 (PowerupTypeFlamethrower :: DamageTypeFlags, default=0)

    // vtable[0] @ 0x1173c80 (104 bytes, 26 instructions)
    // strings: ["PowerupTypeFlamethrower"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ca70) = call_1_1;
            auto call_1_2 = PowerupType_getRtClass_0x814de0();
            call_1_1->vfunc_8("PowerupTypeFlamethrower", call_1_2, &PowerupTypeFlamethrower_construct_0x1173ce8);
            PowerupTypeFlamethrower_registerClass_0x1173d28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca70));
        }
        return x0;
        // 0x1173c80..0x1173ce8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1173f34 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1173f34..0x1173f3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11757ec (252 bytes, 63 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_PowerupTypeFlamethrower;
        *(int64_t*)((this + 0xf8)) = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 0xf8));
        x21 = (int64_t)(&vtable_StringRestrictionSet);
        x22 = (int64_t)(this->ptr_108);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_110);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_108);
                goto loc_1175868;
            }
            x0 = (int64_t)(x22);
            loc_1175868:
            this->ptr_110 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        *(int64_t*)((this + 0xd0)) = x21;
        x20 = (int64_t)((this + 0xd0));
        x21 = (int64_t)(*(int64_t*)((char*)((this + 0xd0)) + 0x10));
        if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
            x8 = (int64_t)(this->ptr_e8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_e0);
                goto loc_11758c0;
            }
            x0 = (int64_t)(x21);
            loc_11758c0:
            this->ptr_e8 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return PowerupType_vfunc_2_0x6493bc(this);
        // 0x11757ec..0x11758e8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11758e8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PowerupTypeFlamethrower_vfunc_2_0x11757ec(this);
        return operator_delete@plt(this);
        // 0x11758e8..0x117590c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6494a4 (392 bytes, 98 instructions, role=helper_d2, classCallers=8)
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

    // helper @ 0x1173c18 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto PowerupTypeFlamethrower_getRtClass_0x1173c18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ca70) = call_1_1;
            auto call_1_2 = PowerupType_getRtClass_0x814de0();
            call_1_1->vfunc_8("PowerupTypeFlamethrower", call_1_2, &PowerupTypeFlamethrower_construct_0x1173ce8);
            PowerupTypeFlamethrower_registerClass_0x1173d28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca70));
        }
        return x0;
        // 0x1173c18..0x1173c80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1173ce8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto PowerupTypeFlamethrower_construct_0x1173ce8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(312);
        sub_1173e08();
        return call_0_1;
        // 0x1173ce8..0x1173d28: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1173d28 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto PowerupTypeFlamethrower_registerClass_0x1173d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PowerupTypeFlamethrower") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PowerupTypeFlamethrower");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PowerupTypeFlamethrower_buildSymbols_0x1173f3c, 312, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1173d28..0x1173e08: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1173e08 (300 bytes, 75 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1173e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6494a4(arg0);
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int32_t*)((char*)(arg0) + 0xc4) = 0x43960000;
        *(int64_t*)(arg0) = &vtable_PowerupTypeFlamethrower;
        *(float*)((char*)(arg0) + 0xbc) = 1.75f;
        *(float*)((char*)(arg0) + 0xc0) = 600.0f;
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 208));
        *(int32_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = &vtable_GridItemRestrictionSet;
        auto call_0_3 = Sexy_RtObject_InitVtable_0x1639f68((arg0 + 248));
        *(int32_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = &vtable_GridItemRestrictionSet;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0x540900000;
        *(double*)((char*)(arg0) + 0x128) = simd_splat_gpr(0x43960000);
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        return call_0_3;
        // 0x1173e08..0x1173f34: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0x1173f3c (1876 bytes, 469 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto PowerupTypeFlamethrower_buildSymbols_0x1173f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_41 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258ca70));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa70) = call_1_1;
            auto call_1_2 = PowerupType_getRtClass_0x814de0();
            call_1_1->vfunc_8("PowerupTypeFlamethrower", call_1_2, &PowerupTypeFlamethrower_construct_0x1173ce8);
            PowerupTypeFlamethrower_registerClass_0x1173d28();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa70));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa70));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa70) = call_3_1;
            auto call_3_2 = PowerupType_getRtClass_0x814de0();
            call_3_1->vfunc_8("PowerupTypeFlamethrower", call_3_2, &PowerupTypeFlamethrower_construct_0x1173ce8);
            PowerupTypeFlamethrower_registerClass_0x1173d28();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa70));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PowerupType";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_6_2);
        *(int32_t*)((char*)(call_6_2) + 0x20) = 0x73687464;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("FlamethrowerRadiusInGridSquareWidths");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("FlamethrowerRadiusInGridSquareWidths") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x24) = 0;
        auto vcall_6_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 188, vcall_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "FlamethrowerNormalDPS";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 192, vcall_8_1);
        sso_30 = "FlamethrowerWarmingDPS";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 196, vcall_10_1);
        local_30 = 0;
        local_30 = 34;
        local_40 = 0;
        local_41 = 101;
        local_18 = 0;
        local_20 = 0;
        local_18 = 30;
        sso_30 = "WarmingDamageType";
        local_28 = 0;
        auto call_12_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 200, call_12_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_30 = "TargetableGridItems";
        local_30 = 38;
        local_41 = 0x736d65;
        local_18 = 44;
        *(__int128*)(&local_0) = *(__int128*)("GridItemRestrictionSet");
        std::string sso_18 = "GridItemRestrictionSet";
        auto call_16_1 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 208, call_16_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "WarmableGridItems";
        local_30 = 34;
        local_18 = 44;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        auto call_20_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &local_30, 248, call_20_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "GroundFlameDuration";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 288, vcall_24_1);
        sso_30 = "GroundFlameMaxCount";
        auto vcall_26_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 292, vcall_26_1);
        sso_30 = "GroundFlameNormalDPS";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 296, vcall_28_1);
        sso_30 = "GroundFlameWarmingDPS";
        auto vcall_30_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 300, vcall_30_1);
        auto call_32_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_32_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(uint8_t*)((char*)(call_32_1) + 0x1c) = 0;
        local_18 = 0;
        local_20 = 0;
        *(__int128*)((char*)(call_32_1) + 0xc) = *(__int128*)((char*)("GroundFlameWarmingDamageType") + 0xc);
        local_18 = 30;
        *(__int128*)(call_32_1) = *(__int128*)("GroundFlameWarmingDamageType");
        local_28 = 0;
        auto call_32_2 = sub_161b22c(arg0, &local_18);
        auto vcall_32_3 = arg0->vfunc_13(arg1, &local_30, 304, call_32_2);
        x0 = (int64_t)(vcall_32_3);
        if (((local_18) & 1) != 0) {
            auto call_33_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_33_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_35_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        // 0x1173f3c..0x1174690: 469 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 55 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24a0be8) ---
    //   [0] 0x1173c80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1173f34  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11757ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11758e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
