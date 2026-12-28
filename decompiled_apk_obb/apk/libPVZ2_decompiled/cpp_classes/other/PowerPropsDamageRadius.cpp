// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerPropsDamageRadius | VTable: 0x24cead8 (14 virtual slots) | type_info 0x24ceb50 | sizeof: 0x190 (400 bytes)
// C++ name: PowerPropsDamageRadius
// Inheritance (RTTI primary bases): PowerPropsDamageRadius -> PowerPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerPropsDamageRadius : public PowerPropertySheet {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    void* TypeName; // +0x28 (PowerPropertySheet :: std::string, default="")
    char* TypeName_data; // +0x38 (PowerPropertySheet::TypeName.__data_ :: char*)
    int64_t DamageRadius; // +0x40 (PowerPropsDamageRadius :: ComponentDamageRadiusProps)

    // vtable[0] @ 0x13bc16c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PowerPropsDamageRadius_getRtClass_0x13bc0bc(this);
        // 0x13bc16c..0x13bc170: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13bc3b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13bc3b8..0x13bc3c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13bddbc (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PowerPropsDamageRadius;
        sub_cfc234(&this->DamageRadius);
        this->vtable = &vtable_PowerPropertySheet;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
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
                goto loc_13bde58;
            }
            x0 = (int64_t)(x20);
            loc_13bde58:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x13bddbc..0x13bde74: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13bde74 (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PowerPropsDamageRadius;
        sub_cfc234(&this->DamageRadius);
        this->vtable = &vtable_PowerPropertySheet;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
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
                goto loc_13bdf10;
            }
            x0 = (int64_t)(x20);
            loc_13bdf10:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x13bde74..0x13bdf34: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xcfc188 (172 bytes, 43 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfc188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_77da60(arg0);
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x8) = 0;
        *(uint8_t*)((char*)((arg0 + 0xb8)) + 0x1) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x30) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x20) = 0;
        *(uint8_t*)((char*)((arg0 + 0xb8)) + 0x21) = 0;
        auto call_0_2 = sub_8ae3a8(((arg0 + 0xb8) + 56));
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int32_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = &vtable_DamageInfoProps;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        return call_0_2;
        // 0xcfc188..0xcfc234: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xcfc234 (220 bytes, 55 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfc234(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((arg0 + 0xf0)) = &vtable_DamageInfoProps;
        x0 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xf0)) + 0x48));
        x20 = (int64_t)((arg0 + 0xf0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x140) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x128) = x0;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = &vtable_PropertySheetBase;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
        if (x21 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
                goto loc_cfc2cc;
            }
            x0 = (int64_t)(x21);
            loc_cfc2cc:
            *(int64_t*)((char*)(arg0) + 0x108) = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd8))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xe8));
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc8));
        }
        return sub_77dba4(arg0);
        // 0xcfc234..0xcfc310: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x13bc0bc (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto PowerPropsDamageRadius_getRtClass_0x13bc0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25937d0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25937b0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x7b0) = call_2_1;
                auto call_2_2 = PropertySheetBase_getRtClass_0xd1faf8();
                call_2_1->vfunc_8("PowerPropertySheet", call_2_2, &PowerPropertySheet_construct_0x13ba1dc);
                PowerPropertySheet_registerClass_0x13ba238();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7b0));
            }
            ((auto(*)(...))(x22))(x19, "PowerPropsDamageRadius", x2, &PowerPropsDamageRadius_construct_0x13bc170);
            PowerPropsDamageRadius_registerClass_0x13bc1b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937d0));
        }
        return x0;
        // 0x13bc0bc..0x13bc16c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13bc170 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto PowerPropsDamageRadius_construct_0x13bc170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(400);
        sub_13bc270();
        return call_0_1;
        // 0x13bc170..0x13bc1b0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13bc1b0 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto PowerPropsDamageRadius_registerClass_0x13bc1b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerPropsDamageRadius";
                auto vcall_2_1 = x0->vfunc_5(sp, &PowerPropsDamageRadius_buildSymbols_0x13bc3c0, 400, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13bc1b0..0x13bc270: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13bc270 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bc270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_PowerPropsDamageRadius;
        sub_cfc188((arg0 + 64));
        sub_cfc188(&local_8);
        sub_13bee98((arg0 + 64), &local_8);
        auto call_0_5 = sub_cfc234(&local_8);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x13bc270..0x13bc3b8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x13bc3c0 (484 bytes, 121 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto PowerPropsDamageRadius_buildSymbols_0x13bc3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = PowerPropsDamageRadius_getRtClass_0x13bc0bc(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PowerPropsDamageRadius_getRtClass_0x13bc0bc();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "PowerPropertySheet";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "DamageRadius";
        local_0 = 0;
        local_10 = 0;
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_2_2) + 0xa) = *(__int128*)((char*)("ComponentDamageRadiusProps") + 0xa);
        *(__int128*)(call_2_2) = *(__int128*)("ComponentDamageRadiusProps");
        *(uint8_t*)((char*)(call_2_2) + 0x1a) = 0;
        auto call_2_3 = sub_161b22c(arg0, sp);
        auto vcall_2_4 = arg0->vfunc_13(arg1, &sso_20, 64, call_2_3);
        x0 = (int64_t)(vcall_2_4);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x13bc3c0..0x13bc5a4: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x13bebf0 (340 bytes, 85 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bebf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), (arg1 + 8));
        x21 = (int64_t)((arg1 + 16));
        x23 = (int64_t)((arg0 + 0x10));
        x24 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        if (*(int64_t*)(x23) != 0) {
            x8 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
            x22 = (int64_t)((arg0 + 0x18));
            if (x8 == x24) goto loc_13bec6c;
            x25 = (int64_t)(x8);
            do {
                x25 = (int64_t)((x25 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x25);
            } while (x24 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_13bec70;
        }
        x22 = (int64_t)((arg0 + 24));
        loc_13bec80:
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        *(int32_t*)((char*)((arg0 + 0x30)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)));
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x30)));
        x21 = (int64_t)((arg1 + 48));
        x22 = (int64_t)((arg0 + 0x30));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x38) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg1) + 0x38);
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x48)));
        x21 = (int64_t)((arg1 + 72));
        x22 = (int64_t)((arg0 + 0x48));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x50) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg1) + 0x48);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x50);
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        return arg0;
        loc_13bec6c:
        x0 = (int64_t)(x24);
        loc_13bec70:
        *(int64_t*)(x22) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        goto loc_13bec80;
        // 0x13bebf0..0x13bed44: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x13bed44 (340 bytes, 85 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bed44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), (arg1 + 8));
        x21 = (int64_t)((arg1 + 16));
        x23 = (int64_t)((arg0 + 0x10));
        x24 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        if (*(int64_t*)(x23) != 0) {
            x8 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
            x22 = (int64_t)((arg0 + 0x18));
            if (x8 == x24) goto loc_13bedc0;
            x25 = (int64_t)(x8);
            do {
                x25 = (int64_t)((x25 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x25);
            } while (x24 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_13bedc4;
        }
        x22 = (int64_t)((arg0 + 24));
        loc_13bedd4:
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)(x22) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x28);
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x30)));
        x21 = (int64_t)((arg1 + 48));
        x22 = (int64_t)((arg0 + 0x30));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x38) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg1) + 0x38);
        *(int64_t*)((char*)(arg0) + 0x40) = *(int64_t*)((char*)(arg1) + 0x40);
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        *(int64_t*)(x21) = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x48)));
        x21 = (int64_t)((arg1 + 72));
        x22 = (int64_t)((arg0 + 0x48));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x50) = x0;
            operator_delete@plt(x0);
            *(int64_t*)(x22) = 0;
            *(int64_t*)((char*)(x22) + 0x8) = 0;
            *(int64_t*)((char*)(x22) + 0x10) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg1) + 0x48);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x50);
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)(x21) + 0x8) = 0;
        *(int64_t*)((char*)(x21) + 0x10) = 0;
        return arg0;
        loc_13bedc0:
        x0 = (int64_t)(x24);
        loc_13bedc4:
        *(int64_t*)(x22) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        goto loc_13bedd4;
        // 0x13bed44..0x13bee98: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x13bee98 (364 bytes, 91 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bee98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x28)) = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)((arg1 + 24)) + 0x10);
        *(__int128*)(arg0) = *(__int128*)((arg1 + 24));
        *(int64_t*)((char*)((arg1 + 24)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 24)) + 0x10) = 0;
        *(int64_t*)((arg1 + 24)) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg1) + 0x38);
        *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
        sub_13bed44((arg0 + 72), (arg1 + 72));
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        sub_14d91c8((arg0 + 176), (arg1 + 176));
        x22 = (int64_t)((arg0 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg1 + 184)) + 0x10);
        *(__int128*)(x22) = *(__int128*)((arg1 + 184));
        *(int64_t*)((char*)((arg1 + 184)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 184)) + 0x10) = 0;
        *(int64_t*)((arg1 + 184)) = 0;
        *(int64_t*)((char*)((arg0 + 0xd8)) - 0x8) = *(int64_t*)((char*)(arg1) + 0xd0);
        x21 = (int64_t)((arg0 + 0xd8));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0xe8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 216)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 216));
        *(int64_t*)((arg1 + 216)) = 0;
        *(int64_t*)((char*)((arg1 + 216)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 216)) + 0x10) = 0;
        sub_13bebf0((arg0 + 240), (arg1 + 240));
        return arg0;
        // 0x13bee98..0x13bf004: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24cead8) ---
    //   [0] 0x13bc16c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13bc3b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13bddbc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13bde74  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
