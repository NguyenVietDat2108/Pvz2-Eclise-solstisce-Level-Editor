// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EASquaredPropertySheet | VTable: 0x24a62d0 (14 virtual slots) | type_info 0x24a6340 | sizeof: 0x80 (128 bytes)
// C++ name: EASquaredPropertySheet
// Inheritance (RTTI primary bases): EASquaredPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EASquaredPropertySheet : public PropertySheetBase {
public:
    // Member Fields (21 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int32_t MinimumDaysSinceInstall; // +0x28 (EASquaredPropertySheet :: long, default=0)
    int32_t FreeCoinsAwarded; // +0x2c (EASquaredPropertySheet :: long, default=250)
    int32_t FreeGemsAwarded; // +0x30 (EASquaredPropertySheet :: long, default=4)
    int32_t FreeGemsButtonMaxThrottle; // +0x34 (EASquaredPropertySheet :: long, default=6)
    int32_t FreeTicketsAwarded; // +0x38 (EASquaredPropertySheet :: long, default=1)
    int32_t FreeTicketsButtonMaxThrottle; // +0x3c (EASquaredPropertySheet :: long, default=2)
    int32_t FreeMintsAwarded; // +0x40 (EASquaredPropertySheet :: long, default=1)
    int32_t FreeMintsButtonMaxThrottle; // +0x44 (EASquaredPropertySheet :: long, default=2)
    int32_t FreePennyFuelAwarded; // +0x48 (EASquaredPropertySheet :: long, default=25)
    int32_t FreePennyFuelButtonMaxThrottle; // +0x4c (EASquaredPropertySheet :: long, default=2)
    int32_t FreePowerupsAwarded; // +0x50 (EASquaredPropertySheet :: long, default=1)
    int32_t FreePowerupsMaxThrottle; // +0x54 (EASquaredPropertySheet :: long, default=2)
    int32_t FreePinatasMaxThrottle; // +0x58 (EASquaredPropertySheet :: long, default=1)
    void* PowerupType; // +0x60 (EASquaredPropertySheet :: std::string, default="powerupwizardfinger")
    char* PowerupType_data; // +0x70 (EASquaredPropertySheet::PowerupType.__data_ :: char*)
    bool EnableAdMobMediation; // +0x78 (EASquaredPropertySheet :: bool, default=true)
    bool EnableIronSource; // +0x79 (EASquaredPropertySheet :: bool, default=true)
    int32_t FreeCoinsButtonMaxThrottle; // +0x7c (EASquaredPropertySheet :: long, default=5)

    // vtable[0] @ 0x11e2344 (104 bytes, 26 instructions)
    // strings: ["EASquaredPropertySheet"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d648));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d648) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("EASquaredPropertySheet", call_1_2, &EASquaredPropertySheet_construct_0x11e23ac);
            EASquaredPropertySheet_registerClass_0x11e23ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d648));
        }
        return x0;
        // 0x11e2344..0x11e23ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11e25c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11e25c4..0x11e25cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11e2f38 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_EASquaredPropertySheet;
        if (((this->PowerupType) & 1) != 0) {
            operator_delete@plt(this->PowerupType_data);
        }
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
                goto loc_11e2fbc;
            }
            x0 = (int64_t)(x20);
            loc_11e2fbc:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x11e2f38..0x11e2fd8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11e2fd8 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_EASquaredPropertySheet;
        if (((this->PowerupType) & 1) != 0) {
            operator_delete@plt(this->PowerupType_data);
        }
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
                goto loc_11e305c;
            }
            x0 = (int64_t)(x20);
            loc_11e305c:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x11e2fd8..0x11e3080: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x11e22dc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto EASquaredPropertySheet_getRtClass_0x11e22dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d648));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d648) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("EASquaredPropertySheet", call_1_2, &EASquaredPropertySheet_construct_0x11e23ac);
            EASquaredPropertySheet_registerClass_0x11e23ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d648));
        }
        return x0;
        // 0x11e22dc..0x11e2344: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11e23ac (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto EASquaredPropertySheet_construct_0x11e23ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_11e24ac();
        return call_0_1;
        // 0x11e23ac..0x11e23ec: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x11e23ec (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto EASquaredPropertySheet_registerClass_0x11e23ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EASquaredPropertySheet";
                auto vcall_2_1 = x0->vfunc_5(sp, &EASquaredPropertySheet_buildSymbols_0x11e25cc, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11e23ec..0x11e24ac: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11e24ac (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e24ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_EASquaredPropertySheet;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(__int128*)((char*)(arg0) + 0x28) = *(__int128*)(&g_data_0x1c20f50) /* rodata 0x1c20f50: i32x4={0, 250, 4, 6} */;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(__int128*)((char*)(arg0) + 0x38) = *(__int128*)(&g_data_0x1c20f60) /* rodata 0x1c20f60: i32x4={1, 2, 1, 2} */;
        *(uint16_t*)((char*)(arg0) + 0x78) = 257;
        *(__int128*)((char*)(arg0) + 0x48) = *(__int128*)(&g_data_0x1c20f70) /* rodata 0x1c20f70: i32x4={25, 2, 1, 2} */;
        *(int32_t*)((char*)(arg0) + 0x58) = 1;
        auto call_0_2 = sub_5afa28((arg0 + 0x60), "powerupwizardfinger", 19);
        *(int32_t*)((char*)(arg0) + 0x7c) = 5;
        return call_0_2;
        // 0x11e24ac..0x11e25c4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x11e25cc (2412 bytes, 603 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto EASquaredPropertySheet_buildSymbols_0x11e25cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258d648));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x648) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("EASquaredPropertySheet", call_1_2, &EASquaredPropertySheet_construct_0x11e23ac);
            EASquaredPropertySheet_registerClass_0x11e23ec();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x648));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x648));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x648) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("EASquaredPropertySheet", call_3_2, &EASquaredPropertySheet_construct_0x11e23ac);
            EASquaredPropertySheet_registerClass_0x11e23ec();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x648));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("MinimumDaysSinceInstall") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("MinimumDaysSinceInstall");
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        auto vcall_6_3 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 40, vcall_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "FreeCoinsAwarded";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 44, vcall_8_1);
        sso_20 = "FreeGemsAwarded";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 48, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_12_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("FreeGemsButtonMaxThrottle") + 0x9);
        *(__int128*)(call_12_1) = *(__int128*)("FreeGemsButtonMaxThrottle");
        *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
        auto vcall_12_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 52, vcall_12_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "FreeTicketsAwarded";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 56, vcall_14_1);
        auto call_16_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_16_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xc) = *(__int128*)((char*)("FreeTicketsButtonMaxThrottle") + 0xc);
        *(__int128*)(call_16_1) = *(__int128*)("FreeTicketsButtonMaxThrottle");
        *(uint8_t*)((char*)(call_16_1) + 0x1c) = 0;
        auto vcall_16_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 60, vcall_16_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "FreeMintsAwarded";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 64, vcall_18_1);
        auto call_20_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_20_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_20_1) + 0xa) = *(__int128*)((char*)("FreeMintsButtonMaxThrottle") + 0xa);
        *(__int128*)(call_20_1) = *(__int128*)("FreeMintsButtonMaxThrottle");
        *(uint8_t*)((char*)(call_20_1) + 0x1a) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        auto vcall_20_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 68, vcall_20_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "FreePennyFuelAwarded";
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 72, vcall_22_1);
        auto call_24_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_24_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_24_1) + 0xe) = *(__int128*)((char*)("FreePennyFuelButtonMaxThrottle") + 0xe);
        *(__int128*)(call_24_1) = *(__int128*)("FreePennyFuelButtonMaxThrottle");
        *(uint8_t*)((char*)(call_24_1) + 0x1e) = 0;
        auto vcall_24_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 76, vcall_24_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "EnableAdMobMediation";
        auto vcall_26_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 120, vcall_26_1);
        sso_20 = "EnableIronSource";
        auto vcall_28_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 121, vcall_28_1);
        sso_20 = "FreePowerupsAwarded";
        auto vcall_30_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 80, vcall_30_1);
        auto call_32_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_32_1);
        *(int64_t*)((char*)(call_32_1) + 0xf) = *(int64_t*)((char*)("FreePowerupsMaxThrottle") + 0xf);
        *(__int128*)(call_32_1) = *(__int128*)("FreePowerupsMaxThrottle");
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_32_1) + 0x17) = 0;
        auto vcall_32_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 84, vcall_32_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "FreePinatasMaxThrottle";
        auto vcall_34_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_34_1);
        sso_20 = "PowerupType";
        auto vcall_36_1 = arg0->vfunc_7(4, 1);
        auto vcall_36_2 = arg0->vfunc_10(0, vcall_36_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 96, vcall_36_2);
        auto call_38_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_38_1);
        *(__int128*)((char*)(call_38_1) + 0xa) = *(__int128*)((char*)("FreeCoinsButtonMaxThrottle") + 0xa);
        *(__int128*)(call_38_1) = *(__int128*)("FreeCoinsButtonMaxThrottle");
        *(__int128*)(&local_20) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_38_1) + 0x1a) = 0;
        auto vcall_38_2 = arg0->vfunc_7(6, 4);
        auto vcall_38_3 = arg0->vfunc_13(arg1, &local_20, 124, vcall_38_2);
        x0 = (int64_t)(vcall_38_3);
        if (((local_20) & 1) != 0) {
            auto call_39_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_39_1);
        }
        return x0;
        // 0x11e25cc..0x11e2f38: 603 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 62 basic blocks (16 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24a62d0) ---
    //   [0] 0x11e2344  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11e25c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11e2f38  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11e2fd8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
