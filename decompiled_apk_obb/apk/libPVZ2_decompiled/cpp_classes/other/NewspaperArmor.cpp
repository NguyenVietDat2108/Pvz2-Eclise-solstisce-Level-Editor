// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NewspaperArmor | VTable: 0x249c418 (19 virtual slots) | type_info 0x249c4d0 | sizeof: 0x40 (64 bytes)
// C++ name: NewspaperArmor
// Inheritance (RTTI primary bases): NewspaperArmor -> Armor -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class NewspaperArmor : public Armor {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    uint64_t m_propertySheetPtr; // +0x18 (Armor :: RtWeakPtr<ArmorPropertySheet>)
    uint64_t m_ownerZombiePtr; // +0x20 (Armor :: RtWeakPtr<Zombie>)
    float m_health; // +0x28 (Armor :: float, default=0)
    float m_maxHealth; // +0x2c (Armor :: float, default=0)
    int32_t m_damageState; // +0x30 (Armor :: long, default=-1)
    bool m_destroyed; // +0x34 (Armor :: bool, default=false)
    bool m_scored; // +0x35 (Armor :: bool, default=false)
    int32_t m_armorFlagsOverride; // +0x38 (Armor :: long, default=0)
    bool m_onFire; // +0x3c (NewspaperArmor :: bool, default=false)

    // vtable[0] @ 0x115312c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return NewspaperArmor_getRtClass_0x115307c(this);
        // 0x115312c..0x1153130: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1153234 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1153234..0x115323c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1153698 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_10 = 0;
        this->vtable = &vtable_Armor;
        RtWeakPtr_Reset_0x14d9154(&this->m_ownerZombiePtr);
        RtWeakPtr_Reset_0x14d9154(&this->m_propertySheetPtr);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1153698..0x11536e4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x115347c (468 bytes, 117 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_ownerZombiePtr);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(&this->m_ownerZombiePtr);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                auto call_6_1 = Armor_vfunc_15_0x1152c34(this);
                x0 = (int64_t)(call_6_1);
                x22 = (int64_t)(this->ptr_10);
                if (x22 == 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
                    this->ptr_10 = x22;
                    x0 = (int64_t)(call_11_1);
                }
                x8 = (int64_t)(*(uint8_t*)((x22 + 0xf0)));
                x21 = (int64_t)((x22 + 0xf0));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_1153594;
                    goto loc_11535fc;
                }
                if (*(int64_t*)((char*)(x22) + 0xf8) != 0) {
                    loc_1153594:
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    ZombieAnimRig* props_20_2 = Zombie_GetAnimRig_0x6de754(x20);
                    auto call_20_3 = sub_9db8d0(props_20_2, x21, this->m_onFire);
                    x0 = (int64_t)(call_20_3);
                }
            }
        }
        loc_11535fc:
        return x0;
        // 0x115347c..0x1153650: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // vtable[16] @ 0x1153438 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->m_onFire)) == 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0x8), 0.0f); // 0x1153444
            if (*(float*)((char*)(x1) + 0x8) > 0.0f) {
                if ((((int32_t)(*(uint8_t*)((char*)(x1) + 0x11))) & (1ULL << 1)) != 0) goto loc_1153458;
            }
        }
        return x0;
        loc_1153458:
        *(uint8_t*)((char*)(x0) + 0x3c) = 1;
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x1153078);
        // 0x1153438..0x1153478: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1153078 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1153078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1153078..0x115307c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x115307c (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto NewspaperArmor_getRtClass_0x115307c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c310));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c310) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258c308));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x308) = call_2_1;
                auto call_2_2 = GameObject_getRtClass_0x8add74();
                call_2_1->vfunc_8("Armor", call_2_2, &Armor_construct_0x1150cfc);
                Armor_registerClass_0x1150d98();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x308));
            }
            ((auto(*)(...))(x22))(x19, "NewspaperArmor", x2, &NewspaperArmor_construct_0x1153130);
            NewspaperArmor_registerClass_0x1153170();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c310));
        }
        return x0;
        // 0x115307c..0x115312c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1153130 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto NewspaperArmor_construct_0x1153130(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_11533a0();
        return call_0_1;
        // 0x1153130..0x1153170: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1153170 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto NewspaperArmor_registerClass_0x1153170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "NewspaperArmor";
                auto vcall_2_1 = x0->vfunc_5(sp, &NewspaperArmor_buildSymbols_0x115323c, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1153170..0x1153234: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x115323c (356 bytes, 89 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto NewspaperArmor_buildSymbols_0x115323c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = NewspaperArmor_getRtClass_0x115307c(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = NewspaperArmor_getRtClass_0x115307c();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        local_0 = 0;
        local_8 = 0;
        local_0 = 10;
        local_1 = 0x6f6d7241;
        local_10 = 0;
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 16;
        local_1 = 0x657269466e6f5f6d;
        auto vcall_2_2 = arg0->vfunc_7(3, 1);
        auto vcall_2_3 = arg0->vfunc_13(arg1, sp, 60, vcall_2_2);
        x0 = (int64_t)(vcall_2_3);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x115323c..0x11533a0: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x11533a0 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11533a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_Armor;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x18));
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        *(int32_t*)((char*)(arg0) + 0x30) = -1;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint16_t*)((char*)(arg0) + 0x34) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_NewspaperArmor;
        *(uint8_t*)((char*)(arg0) + 0x3c) = 0;
        return call_0_3;
        // 0x11533a0..0x1153438: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x249c418) ---
    //   [0] 0x115312c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1153234  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1153654  inherited, implemented by Armor; introduced by Sexy::RtObject
    //   [3] 0x1153698  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x1151724  inherited, implemented by Armor; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11519a0  inherited, implemented by Armor; introduced by Armor
    //   [14] 0x1152350  inherited, implemented by Armor; introduced by Armor
    //   [15] 0x115347c  own implementation (rendered above); introduced by Armor
    //   [16] 0x1153438  own implementation (rendered above); introduced by Armor
    //   [17] 0x1153650  inherited, implemented by Armor; introduced by Armor
    //   [18] 0x1151864  inherited, implemented by Armor; introduced by Armor
};
