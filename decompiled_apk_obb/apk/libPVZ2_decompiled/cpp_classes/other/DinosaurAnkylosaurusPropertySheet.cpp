// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DinosaurAnkylosaurusPropertySheet | VTable: 0x241ecb8 (14 virtual slots) | type_info 0x241ed30 | sizeof: 0x128 (296 bytes)
// C++ name: DinosaurAnkylosaurusPropertySheet
// Inheritance (RTTI primary bases): DinosaurAnkylosaurusPropertySheet -> DinosaurPropertySheet -> CreaturePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DinosaurAnkylosaurusPropertySheet : public DinosaurPropertySheet {
public:
    // Member Fields (27 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    float Speed; // +0x28 (CreaturePropertySheet :: float, default=0.16)
    float SpeedVariance; // +0x2c (CreaturePropertySheet :: float, default=0.1)
    float ExitSpeedup; // +0x30 (CreaturePropertySheet :: float, default=4)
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
    int32_t ActivationGridX; // +0xe8 (DinosaurPropertySheet :: long, default=8)
    float Timeout; // +0xec (DinosaurPropertySheet :: float, default=30)
    int64_t UnaffectedZombies; // +0xf0 (DinosaurPropertySheet :: ClassRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108
    float PauseBetweenAttacks; // +0x118 (DinosaurAnkylosaurusPropertySheet :: float, default=5)
    int32_t AttackRangeMinX; // +0x11c (DinosaurAnkylosaurusPropertySheet :: long, default=2)
    int32_t MaxZombiesToFling; // +0x120 (DinosaurAnkylosaurusPropertySheet :: long, default=5)
    int32_t MaxGridDistanceToFling; // +0x124 (DinosaurAnkylosaurusPropertySheet :: long, default=4)

    // vtable[0] @ 0xc66644 (104 bytes, 26 instructions)
    // strings: ["DinosaurAnkylosaurusPropertySheet"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25824f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25824f8) = call_1_1;
            auto call_1_2 = DinosaurPropertySheet_getRtClass_0x111d118();
            call_1_1->vfunc_8("DinosaurAnkylosaurusPropertySheet", call_1_2, &DinosaurAnkylosaurusPropertySheet_construct_0xc666ac);
            DinosaurAnkylosaurusPropertySheet_registerClass_0xc6672c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25824f8));
        }
        return x0;
        // 0xc66644..0xc666ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc6680c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc6680c..0xc66814: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc67018 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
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
                goto loc_c67090;
            }
            x0 = (int64_t)(x21);
            loc_c67090:
            this->ptr_108 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        CreaturePropertySheet_vfunc_2_0x5b1fec(this);
        return operator_delete@plt(this);
        // 0xc67018..0xc670bc: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc665dc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto DinosaurAnkylosaurusPropertySheet_getRtClass_0xc665dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25824f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25824f8) = call_1_1;
            auto call_1_2 = DinosaurPropertySheet_getRtClass_0x111d118();
            call_1_1->vfunc_8("DinosaurAnkylosaurusPropertySheet", call_1_2, &DinosaurAnkylosaurusPropertySheet_construct_0xc666ac);
            DinosaurAnkylosaurusPropertySheet_registerClass_0xc6672c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25824f8));
        }
        return x0;
        // 0xc665dc..0xc66644: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc666ac (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto DinosaurAnkylosaurusPropertySheet_construct_0xc666ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(296);
        sub_c67260();
        *(int32_t*)((char*)(call_0_1) + 0xe8) = 8;
        *(int32_t*)((char*)(call_0_1) + 0x118) = 0x40a00000;
        *(int64_t*)(call_0_1) = &vtable_DinosaurAnkylosaurusPropertySheet;
        *(double*)((call_0_1 + 284)) = 1.0609978956e-313;
        *(int32_t*)((char*)(call_0_1) + 0x124) = 4;
        *(int32_t*)((char*)(call_0_1) + 0x30) = 0x40800000;
        return call_0_1;
        // 0xc666ac..0xc6672c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc6672c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto DinosaurAnkylosaurusPropertySheet_registerClass_0xc6672c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 116;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("DinosaurAnkylosaurusPropertySheet");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("DinosaurAnkylosaurusPropertySheet") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DinosaurAnkylosaurusPropertySheet_buildSymbols_0xc66814, 296, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xc6672c..0xc6680c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc66814 (844 bytes, 211 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto DinosaurAnkylosaurusPropertySheet_buildSymbols_0xc66814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25824f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25824f8) = call_1_1;
            auto call_1_2 = DinosaurPropertySheet_getRtClass_0x111d118();
            call_1_1->vfunc_8("DinosaurAnkylosaurusPropertySheet", call_1_2, &DinosaurAnkylosaurusPropertySheet_construct_0xc666ac);
            DinosaurAnkylosaurusPropertySheet_registerClass_0xc6672c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25824f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25824f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25824f8) = call_3_1;
            auto call_3_2 = DinosaurPropertySheet_getRtClass_0x111d118();
            call_3_1->vfunc_8("DinosaurAnkylosaurusPropertySheet", call_3_2, &DinosaurAnkylosaurusPropertySheet_construct_0xc666ac);
            DinosaurAnkylosaurusPropertySheet_registerClass_0xc6672c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25824f8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "DinosaurPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "PauseBetweenAttacks";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 280, vcall_6_2);
        sso_0 = "AttackRangeMinX";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 284, vcall_8_1);
        sso_0 = "MaxZombiesToFling";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 288, vcall_10_1);
        sso_0 = "MaxGridDistanceToFling";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        auto vcall_12_2 = arg0->vfunc_13(arg1, sp, 292, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0xc66814..0xc66b60: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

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

    // --- Complete Virtual Slot Table (14 slots of 0x241ecb8) ---
    //   [0] 0xc66644  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc6680c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc66f7c  inherited, implemented by DinosaurPropertySheet; introduced by Sexy::RtObject
    //   [3] 0xc67018  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
