// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerupTypeVaseBreakerMove | VTable: 0x23c2328 (7 virtual slots) | type_info 0x23c2360 | sizeof: 0xe8 (232 bytes)
// C++ name: PowerupTypeVaseBreakerMove
// Inheritance (RTTI primary bases): PowerupTypeVaseBreakerMove -> PowerupType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerupTypeVaseBreakerMove : public PowerupType {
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
    int64_t GridItemsWhichBlockMove; // +0xc0 (PowerupTypeVaseBreakerMove :: GridItemRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8

    // vtable[0] @ 0xa27148 (104 bytes, 26 instructions)
    // strings: ["PowerupTypeVaseBreakerMove"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577170));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577170) = call_1_1;
            auto call_1_2 = PowerupType_getRtClass_0x814de0();
            call_1_1->vfunc_8("PowerupTypeVaseBreakerMove", call_1_2, &PowerupTypeVaseBreakerMove_construct_0xa271b0);
            PowerupTypeVaseBreakerMove_registerClass_0xa27234();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577170));
        }
        return x0;
        // 0xa27148..0xa271b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa27314 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa27314..0xa2731c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa286a0 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PowerupTypeVaseBreakerMove;
        *(int64_t*)((this + 0xc0)) = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 0xc0));
        x21 = (int64_t)(this->ptr_d0);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_d8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_d0);
                goto loc_a28718;
            }
            x0 = (int64_t)(x21);
            loc_a28718:
            this->ptr_d8 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return PowerupType_vfunc_2_0x6493bc(this);
        // 0xa286a0..0xa2873c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa2873c (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PowerupTypeVaseBreakerMove;
        *(int64_t*)((this + 0xc0)) = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 0xc0));
        x21 = (int64_t)(this->ptr_d0);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_d8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_d0);
                goto loc_a287b4;
            }
            x0 = (int64_t)(x21);
            loc_a287b4:
            this->ptr_d8 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        PowerupType_vfunc_2_0x6493bc(this);
        return operator_delete@plt(this);
        // 0xa2873c..0xa287e0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0xa270e0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto PowerupTypeVaseBreakerMove_getRtClass_0xa270e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577170));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577170) = call_1_1;
            auto call_1_2 = PowerupType_getRtClass_0x814de0();
            call_1_1->vfunc_8("PowerupTypeVaseBreakerMove", call_1_2, &PowerupTypeVaseBreakerMove_construct_0xa271b0);
            PowerupTypeVaseBreakerMove_registerClass_0xa27234();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577170));
        }
        return x0;
        // 0xa270e0..0xa27148: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa271b0 (132 bytes, 33 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto PowerupTypeVaseBreakerMove_construct_0xa271b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(232);
        sub_6494a4();
        *(int64_t*)(call_0_1) = &vtable_PowerupTypeVaseBreakerMove;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 0xc0));
        *(int32_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xe0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc0) = &vtable_GridItemRestrictionSet;
        return call_0_1;
        // 0xa271b0..0xa27234: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xa27234 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto PowerupTypeVaseBreakerMove_registerClass_0xa27234(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("PowerupTypeVaseBreakerMove") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("PowerupTypeVaseBreakerMove");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PowerupTypeVaseBreakerMove_buildSymbols_0xa2731c, 232, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xa27234..0xa27314: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa2731c (592 bytes, 148 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto PowerupTypeVaseBreakerMove_buildSymbols_0xa2731c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577170));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577170) = call_1_1;
            auto call_1_2 = PowerupType_getRtClass_0x814de0();
            call_1_1->vfunc_8("PowerupTypeVaseBreakerMove", call_1_2, &PowerupTypeVaseBreakerMove_construct_0xa271b0);
            PowerupTypeVaseBreakerMove_registerClass_0xa27234();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577170));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577170));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577170) = call_3_1;
            auto call_3_2 = PowerupType_getRtClass_0x814de0();
            call_3_1->vfunc_8("PowerupTypeVaseBreakerMove", call_3_2, &PowerupTypeVaseBreakerMove_construct_0xa271b0);
            PowerupTypeVaseBreakerMove_registerClass_0xa27234();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577170));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PowerupType";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("GridItemsWhichBlockMove") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("GridItemsWhichBlockMove");
        local_30 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        std::string sso_8 = "GridItemRestrictionSet";
        auto call_6_3 = sub_161b22c(arg0, &sso_8);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &local_20, 192, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xa2731c..0xa2756c: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23c2328) ---
    //   [0] 0xa27148  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa27314  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa286a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa2873c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
