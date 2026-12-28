// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DinosaurPterodactylPropertySheet | VTable: 0x242d548 (14 virtual slots) | type_info 0x242d5c0 | sizeof: 0x158 (344 bytes)
// C++ name: DinosaurPterodactylPropertySheet
// Inheritance (RTTI primary bases): DinosaurPterodactylPropertySheet -> DinosaurPropertySheet -> CreaturePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DinosaurPterodactylPropertySheet : public DinosaurPropertySheet {
public:
    // Member Fields (32 RtClass / accessed offsets):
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
    float ArtCenter; // +0x7c (CreaturePropertySheet :: SexyVector2, default={"x":90,"y":125})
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
    float MovementSpeed; // +0x118 (DinosaurPterodactylPropertySheet :: float, default=150)
    int32_t MinimumX; // +0x11c (DinosaurPterodactylPropertySheet :: long, default=4)
    int32_t MaximumX; // +0x120 (DinosaurPterodactylPropertySheet :: long, default=7)
    float GrabbingRangeError; // +0x124 (DinosaurPterodactylPropertySheet :: float, default=5)
    float NumSecondsToCooldownAfterCarryingZombie; // +0x128 (DinosaurPterodactylPropertySheet :: float, default=5)
    int32_t NumZombiesToCarry; // +0x12c (DinosaurPterodactylPropertySheet :: long, default=3)
    int64_t ValidZombieTypes; // +0x130 (DinosaurPterodactylPropertySheet :: ZombieRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_140; // +0x140
    int64_t ptr_148; // +0x148

    // vtable[0] @ 0xd5aac8 (104 bytes, 26 instructions)
    // strings: ["DinosaurPterodactylPropertySheet"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25847f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25847f8) = call_1_1;
            auto call_1_2 = DinosaurPropertySheet_getRtClass_0x111d118();
            call_1_1->vfunc_8("DinosaurPterodactylPropertySheet", call_1_2, &DinosaurPterodactylPropertySheet_construct_0xd5ab30);
            DinosaurPterodactylPropertySheet_registerClass_0xd5ac70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25847f8));
        }
        return x0;
        // 0xd5aac8..0xd5ab30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd5ad48 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd5ad48..0xd5ad50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd5b6d0 (268 bytes, 67 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_DinosaurPterodactylPropertySheet;
        this->ValidZombieTypes = &vtable_StringRestrictionSet;
        x20 = (int64_t)(&this->ValidZombieTypes);
        x21 = (int64_t)(&vtable_StringRestrictionSet);
        x22 = (int64_t)(this->ptr_140);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_148);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_140);
                goto loc_d5b74c;
            }
            x0 = (int64_t)(x22);
            loc_d5b74c:
            this->ptr_148 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        this->vtable = &vtable_DinosaurPropertySheet;
        *(int64_t*)((this + 0xf0)) = x21;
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
                goto loc_d5b7b4;
            }
            x0 = (int64_t)(x21);
            loc_d5b7b4:
            this->ptr_108 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return CreaturePropertySheet_vfunc_2_0x5b1fec(this);
        // 0xd5b6d0..0xd5b7dc: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd5b7dc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DinosaurPterodactylPropertySheet_vfunc_2_0xd5b6d0(this);
        return operator_delete@plt(this);
        // 0xd5b7dc..0xd5b800: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xd5aa60 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto DinosaurPterodactylPropertySheet_getRtClass_0xd5aa60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25847f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25847f8) = call_1_1;
            auto call_1_2 = DinosaurPropertySheet_getRtClass_0x111d118();
            call_1_1->vfunc_8("DinosaurPterodactylPropertySheet", call_1_2, &DinosaurPterodactylPropertySheet_construct_0xd5ab30);
            DinosaurPterodactylPropertySheet_registerClass_0xd5ac70();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25847f8));
        }
        return x0;
        // 0xd5aa60..0xd5aac8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd5ab30 (320 bytes, 80 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto DinosaurPterodactylPropertySheet_construct_0xd5ab30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(344);
        sub_c67260();
        *(int64_t*)(call_0_1) = &vtable_DinosaurPterodactylPropertySheet;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 304));
        *(int32_t*)((char*)(call_0_1) + 0x138) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x150) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x118) = 0x43160000;
        *(float*)((char*)(call_0_1) + 0x7c) = 90.0f;
        *(float*)((char*)(call_0_1) + 0x80) = 125.0f;
        *(int64_t*)((char*)(call_0_1) + 0x130) = &vtable_ZombieRestrictionSet;
        *(double*)((call_0_1 + 284)) = 1.48539705387e-313;
        *(float*)((call_0_1 + 292)) = 5.0f;
        *(float*)((char*)((call_0_1 + 292)) + 0x4) = 5.0f;
        *(int32_t*)((char*)(call_0_1) + 0x12c) = 3;
        return call_0_1;
        // 0xd5ab30..0xd5ac70: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0xd5ac70 (216 bytes, 54 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto DinosaurPterodactylPropertySheet_registerClass_0xd5ac70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("DinosaurPterodactylPropertySheet");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("DinosaurPterodactylPropertySheet") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, &DinosaurPterodactylPropertySheet_buildSymbols_0xd5ad50, 344, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd5ac70..0xd5ad48: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd5ad50 (1280 bytes, 320 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto DinosaurPterodactylPropertySheet_buildSymbols_0xd5ad50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25847f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7f8) = call_1_1;
            auto call_1_2 = DinosaurPropertySheet_getRtClass_0x111d118();
            call_1_1->vfunc_8("DinosaurPterodactylPropertySheet", call_1_2, &DinosaurPterodactylPropertySheet_construct_0xd5ab30);
            DinosaurPterodactylPropertySheet_registerClass_0xd5ac70();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7f8) = call_3_1;
            auto call_3_2 = DinosaurPropertySheet_getRtClass_0x111d118();
            call_3_1->vfunc_8("DinosaurPterodactylPropertySheet", call_3_2, &DinosaurPterodactylPropertySheet_construct_0xd5ab30);
            DinosaurPterodactylPropertySheet_registerClass_0xd5ac70();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7f8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "DinosaurPropertySheet";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "MovementSpeed";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 280, vcall_6_2);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x586d756d696e694d;
        local_29 = 0;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 284, vcall_8_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x586d756d6978614d;
        local_29 = 0;
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 288, vcall_10_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "GrabbingRangeError";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 292, vcall_12_1);
        auto call_14_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_14_1);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0x1f) = *(int64_t*)((char*)("NumSecondsToCooldownAfterCarryingZombie") + 0x1f);
        *(__int128*)(call_14_1) = *(__int128*)("NumSecondsToCooldownAfterCarryingZombie");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("NumSecondsToCooldownAfterCarryingZombie") + 0x10);
        *(uint8_t*)((char*)(call_14_1) + 0x27) = 0;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 296, vcall_14_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "NumZombiesToCarry";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 300, vcall_16_1);
        sso_20 = "ValidZombieTypes";
        local_8 = 0;
        local_8 = 40;
        local_20 = 32;
        std::string sso_8 = "ZombieRestrictionSet";
        auto call_18_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_18_2 = arg0->vfunc_13(arg1, &local_20, 304, call_18_1);
        x0 = (int64_t)(vcall_18_2);
        if (((local_20) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0xd5ad50..0xd5b250: 320 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x242d548) ---
    //   [0] 0xd5aac8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd5ad48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd5b6d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd5b7dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
