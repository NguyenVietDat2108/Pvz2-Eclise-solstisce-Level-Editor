// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DinosaurTyrannosaurusPropertySheet | VTable: 0x2494400 (14 virtual slots) | type_info 0x2494470 | sizeof: 0x140 (320 bytes)
// C++ name: DinosaurTyrannosaurusPropertySheet
// Inheritance (RTTI primary bases): DinosaurTyrannosaurusPropertySheet -> DinosaurPropertySheet -> CreaturePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DinosaurTyrannosaurusPropertySheet : public DinosaurPropertySheet {
public:
    // Member Fields (30 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    float Speed; // +0x28 (CreaturePropertySheet :: float, default=0.16)
    float SpeedVariance; // +0x2c (CreaturePropertySheet :: float, default=0.1)
    float ExitSpeedup; // +0x30 (CreaturePropertySheet :: float, default=1)
    float AlmanacScale; // +0x34 (CreaturePropertySheet :: float, default=0)
    float AlmanacOffset; // +0x38 (CreaturePropertySheet :: SexyVector2, default={"x":0,"y":0})
    int64_t ZombieStats; // +0x40 (CreaturePropertySheet :: std::vector<BoardEntityStat>, default=[])
    int32_t GridHeight; // +0x58 (CreaturePropertySheet :: long, default=1)
    int32_t HitRect; // +0x5c (CreaturePropertySheet :: Rect, default={"mX":0,"mY":0,"mWidth":42,"mHeight":125})
    int32_t AttackRect; // +0x6c (CreaturePropertySheet :: Rect, default={"mX":10,"mY":10,"mWidth":50,"mHeight":125})
    float ArtCenter; // +0x7c (CreaturePropertySheet :: SexyVector2, default={"x":135,"y":160})
    float ShadowOffset; // +0x84 (CreaturePropertySheet :: SexyVector3, default={"x":0,"y":0,"z":1.2})
    float ShadowScaling; // +0x90 (CreaturePropertySheet :: SexyVector2, default={"x":1,"y":1})
    void* GroundTrackName; // +0x98 (CreaturePropertySheet :: std::string, default="")
    int64_t GridExtents; // +0xb0 (CreaturePropertySheet :: Point, default={"mX":1,"mY":1})
    void* SoundOnWalk; // +0xb8 (CreaturePropertySheet :: std::string, default="")
    void* SoundOnIdle; // +0xd0 (CreaturePropertySheet :: std::string, default="")
    int32_t ActivationGridX; // +0xe8 (DinosaurPropertySheet :: long, default=5)
    float Timeout; // +0xec (DinosaurPropertySheet :: float, default=30)
    int64_t UnaffectedZombies; // +0xf0 (DinosaurPropertySheet :: ClassRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108
    float EatCooldown; // +0x118 (DinosaurTyrannosaurusPropertySheet :: float, default=1)
    int32_t MaxZombiesToEat; // +0x11c (DinosaurTyrannosaurusPropertySheet :: long, default=5)
    int32_t EatGridX; // +0x120 (DinosaurTyrannosaurusPropertySheet :: long, default=4)
    int32_t EatRect; // +0x124 (DinosaurTyrannosaurusPropertySheet :: Rect, default={"mX":0,"mY":0,"mWidth":64,"mHeight":64})
    int32_t MaxTimesToRoar; // +0x134 (DinosaurTyrannosaurusPropertySheet :: long, default=1)
    float RoarDelay; // +0x138 (DinosaurTyrannosaurusPropertySheet :: float, default=0)
    float Cooldown; // +0x13c (DinosaurTyrannosaurusPropertySheet :: float, default=1)

    // vtable[0] @ 0x10e4484 (104 bytes, 26 instructions)
    // strings: ["DinosaurTyrannosaurusPropertySheet"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258acc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258acc8) = call_1_1;
            auto call_1_2 = DinosaurPropertySheet_getRtClass_0x111d118();
            call_1_1->vfunc_8("DinosaurTyrannosaurusPropertySheet", call_1_2, &DinosaurTyrannosaurusPropertySheet_construct_0x10e44ec);
            DinosaurTyrannosaurusPropertySheet_registerClass_0x10e4574();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258acc8));
        }
        return x0;
        // 0x10e4484..0x10e44ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10e4654 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10e4654..0x10e465c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10e4dec (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_DinosaurPropertySheet;
        *(int64_t*)((this + 0xf0)) = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 0xf0));
        x21 = (int64_t)(this->ptr_100);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_108);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_100);
                goto loc_10e4e64;
            }
            x0 = (int64_t)(x21);
            loc_10e4e64:
            this->ptr_108 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        CreaturePropertySheet_vfunc_2_0x5b1fec(this);
        return operator_delete@plt(this);
        // 0x10e4dec..0x10e4e90: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc67260 (252 bytes, 63 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x74) = 0x7d00000032;
        *(__int128*)((char*)(arg0) + 0x64) = *(__int128*)(&"*") /* rodata 0x1b8cbb0: i32x4={42, 125, 10, 10} */;
        *(int64_t*)((char*)(arg0) + 0x8c) = 0x3f8000003f99999a;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x5c) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int32_t*)((char*)(arg0) + 0x94) = 0x3f800000;
        *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)(&g_data_0x1b8cbc0) /* rodata 0x1b8cbc0: f32x4={135.0f, 160.0f, 0.0f, 0.0f} */;
        memset@plt((arg0 + 152), 0, 80);
        *(int32_t*)((char*)(arg0) + 0x34) = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(0x3e23d70a /* 0.16f */));
        *(int32_t*)((char*)(arg0) + 0x58) = 1;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0x100000001;
        *(int64_t*)(arg0) = &vtable_DinosaurPropertySheet;
        *(double*)((char*)(arg0) + 0x2c) = 0.007812501798616723 /* rodata 0x1be2b78: f32x2={0.1f, 1.0f} */;
        auto call_0_3 = Sexy_RtObject_InitVtable_0x1639f68((arg0 + 240));
        *(int32_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0x41f0000000000005;
        *(int64_t*)((char*)(arg0) + 0xf0) = &vtable_ClassRestrictionSet;
        return call_0_3;
        // 0xc67260..0xc6735c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10e441c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto DinosaurTyrannosaurusPropertySheet_getRtClass_0x10e441c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258acc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258acc8) = call_1_1;
            auto call_1_2 = DinosaurPropertySheet_getRtClass_0x111d118();
            call_1_1->vfunc_8("DinosaurTyrannosaurusPropertySheet", call_1_2, &DinosaurTyrannosaurusPropertySheet_construct_0x10e44ec);
            DinosaurTyrannosaurusPropertySheet_registerClass_0x10e4574();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258acc8));
        }
        return x0;
        // 0x10e441c..0x10e4484: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10e44ec (136 bytes, 34 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto DinosaurTyrannosaurusPropertySheet_construct_0x10e44ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(320);
        sub_c67260();
        *(int32_t*)((char*)(call_0_1) + 0x118) = 0x3f800000;
        *(int64_t*)(call_0_1) = &vtable_DinosaurTyrannosaurusPropertySheet;
        *(__int128*)((call_0_1 + 284)) = *(__int128*)(&g_data_0x1c13620) /* rodata 0x1c13620: i32x4={5, 4, 0, 0} */;
        *(int64_t*)((call_0_1 + 300)) = 0x4000000040;
        *(int32_t*)((char*)(call_0_1) + 0x134) = 1;
        *(double*)((char*)(call_0_1) + 0x138) = 0.0078125 /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */;
        return call_0_1;
        // 0x10e44ec..0x10e4574: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10e4574 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto DinosaurTyrannosaurusPropertySheet_registerClass_0x10e4574(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 29797;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("DinosaurTyrannosaurusPropertySheet");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("DinosaurTyrannosaurusPropertySheet") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DinosaurTyrannosaurusPropertySheet_buildSymbols_0x10e465c, 320, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10e4574..0x10e4654: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10e465c (1248 bytes, 312 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto DinosaurTyrannosaurusPropertySheet_buildSymbols_0x10e465c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258acc8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258acc8) = call_1_1;
            auto call_1_2 = DinosaurPropertySheet_getRtClass_0x111d118();
            call_1_1->vfunc_8("DinosaurTyrannosaurusPropertySheet", call_1_2, &DinosaurTyrannosaurusPropertySheet_construct_0x10e44ec);
            DinosaurTyrannosaurusPropertySheet_registerClass_0x10e4574();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258acc8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258acc8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258acc8) = call_3_1;
            auto call_3_2 = DinosaurPropertySheet_getRtClass_0x111d118();
            call_3_1->vfunc_8("DinosaurTyrannosaurusPropertySheet", call_3_2, &DinosaurTyrannosaurusPropertySheet_construct_0x10e44ec);
            DinosaurTyrannosaurusPropertySheet_registerClass_0x10e4574();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258acc8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "DinosaurPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "EatCooldown";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 280, vcall_6_2);
        sso_20 = "MaxZombiesToEat";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 284, vcall_8_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x5864697247746145;
        local_29 = 0;
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 288, vcall_10_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x74636552746145;
        local_8 = 0;
        local_8 = 8;
        local_20 = 14;
        local_30 = 0;
        local_18 = 0;
        auto call_12_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &local_20, 292, call_12_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "MaxTimesToRoar";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 308, vcall_16_1);
        sso_20 = "RoarDelay";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 312, vcall_18_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x6e776f646c6f6f43;
        local_29 = 0;
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        auto vcall_20_2 = arg0->vfunc_13(arg1, &local_20, 316, vcall_20_1);
        x0 = (int64_t)(vcall_20_2);
        if (((local_20) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0x10e465c..0x10e4b3c: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2494400) ---
    //   [0] 0x10e4484  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10e4654  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc66f7c  inherited, implemented by DinosaurPropertySheet; introduced by Sexy::RtObject
    //   [3] 0x10e4dec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
