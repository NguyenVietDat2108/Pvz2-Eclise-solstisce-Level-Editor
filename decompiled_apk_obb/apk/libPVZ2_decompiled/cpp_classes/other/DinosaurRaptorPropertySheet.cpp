// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DinosaurRaptorPropertySheet | VTable: 0x24b26a8 (14 virtual slots) | type_info 0x24b2720 | sizeof: 0x140 (320 bytes)
// C++ name: DinosaurRaptorPropertySheet
// Inheritance (RTTI primary bases): DinosaurRaptorPropertySheet -> DinosaurPropertySheet -> CreaturePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DinosaurRaptorPropertySheet : public DinosaurPropertySheet {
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
    int32_t MaxKicks; // +0x118 (DinosaurRaptorPropertySheet :: long, default=5)
    int32_t LeftMostKickGridX; // +0x11c (DinosaurRaptorPropertySheet :: long, default=2)
    float TossTime; // +0x120 (DinosaurRaptorPropertySheet :: float, default=0)
    float TossHeight; // +0x124 (DinosaurRaptorPropertySheet :: float, default=0)
    float TossDistance; // +0x128 (DinosaurRaptorPropertySheet :: float, default=0)
    int32_t FlipAttackRect; // +0x12c (DinosaurRaptorPropertySheet :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t KickRectFudgeFactor; // +0x13c (DinosaurRaptorPropertySheet :: long, default=40)

    // vtable[0] @ 0x122187c (104 bytes, 26 instructions)
    // strings: ["DinosaurRaptorPropertySheet"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ddb8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ddb8) = call_1_1;
            auto call_1_2 = DinosaurPropertySheet_getRtClass_0x111d118();
            call_1_1->vfunc_8("DinosaurRaptorPropertySheet", call_1_2, &DinosaurRaptorPropertySheet_construct_0x12218e4);
            DinosaurRaptorPropertySheet_registerClass_0x1221960();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ddb8));
        }
        return x0;
        // 0x122187c..0x12218e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1221a40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1221a40..0x1221a48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1222620 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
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
                goto loc_1222698;
            }
            x0 = (int64_t)(x21);
            loc_1222698:
            this->ptr_108 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        CreaturePropertySheet_vfunc_2_0x5b1fec(this);
        return operator_delete@plt(this);
        // 0x1222620..0x12226c4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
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

    // helper @ 0x1221814 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto DinosaurRaptorPropertySheet_getRtClass_0x1221814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ddb8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ddb8) = call_1_1;
            auto call_1_2 = DinosaurPropertySheet_getRtClass_0x111d118();
            call_1_1->vfunc_8("DinosaurRaptorPropertySheet", call_1_2, &DinosaurRaptorPropertySheet_construct_0x12218e4);
            DinosaurRaptorPropertySheet_registerClass_0x1221960();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ddb8));
        }
        return x0;
        // 0x1221814..0x122187c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12218e4 (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto DinosaurRaptorPropertySheet_construct_0x12218e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(320);
        sub_c67260();
        *(int64_t*)(call_0_1) = &vtable_DinosaurRaptorPropertySheet;
        *(int64_t*)((call_0_1 + 308)) = 0;
        *(int64_t*)((call_0_1 + 300)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x128) = 0;
        *(double*)((char*)(call_0_1) + 0x118) = 4.2439915844e-314;
        *(int32_t*)((char*)(call_0_1) + 0x13c) = 40;
        return call_0_1;
        // 0x12218e4..0x1221960: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1221960 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto DinosaurRaptorPropertySheet_registerClass_0x1221960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("DinosaurRaptorPropertySheet") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("DinosaurRaptorPropertySheet");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DinosaurRaptorPropertySheet_buildSymbols_0x1221a48, 320, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1221960..0x1221a40: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1221a48 (1264 bytes, 316 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto DinosaurRaptorPropertySheet_buildSymbols_0x1221a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258ddb8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ddb8) = call_1_1;
            auto call_1_2 = DinosaurPropertySheet_getRtClass_0x111d118();
            call_1_1->vfunc_8("DinosaurRaptorPropertySheet", call_1_2, &DinosaurRaptorPropertySheet_construct_0x12218e4);
            DinosaurRaptorPropertySheet_registerClass_0x1221960();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258ddb8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258ddb8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ddb8) = call_3_1;
            auto call_3_2 = DinosaurPropertySheet_getRtClass_0x111d118();
            call_3_1->vfunc_8("DinosaurRaptorPropertySheet", call_3_2, &DinosaurRaptorPropertySheet_construct_0x12218e4);
            DinosaurRaptorPropertySheet_registerClass_0x1221960();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258ddb8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "DinosaurPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x736b63694b78614d;
        local_29 = 0;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 280, vcall_6_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "LeftMostKickGridX";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 284, vcall_8_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x656d695473736f54;
        local_29 = 0;
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 288, vcall_10_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "TossHeight";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 292, vcall_12_1);
        sso_20 = "TossDistance";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 296, vcall_14_1);
        local_8 = 0;
        local_8 = 8;
        sso_20 = "FlipAttackRect";
        local_18 = 0;
        auto call_16_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 300, call_16_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "KickRectFudgeFactor";
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        auto vcall_20_2 = arg0->vfunc_13(arg1, &sso_20, 316, vcall_20_1);
        x0 = (int64_t)(vcall_20_2);
        return x0;
        // 0x1221a48..0x1221f38: 316 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24b26a8) ---
    //   [0] 0x122187c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1221a40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc66f7c  inherited, implemented by DinosaurPropertySheet; introduced by Sexy::RtObject
    //   [3] 0x1222620  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
