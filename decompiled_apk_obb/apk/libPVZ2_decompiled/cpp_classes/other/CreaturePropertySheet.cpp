// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CreaturePropertySheet | VTable: 0x2376e80 (14 virtual slots) | type_info 0x2376ef0 | sizeof: 0xe8 (232 bytes)
// C++ name: CreaturePropertySheet
// Inheritance (RTTI primary bases): CreaturePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CreaturePropertySheet : public PropertySheetBase {
public:
    // Member Fields (23 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    float Speed; // +0x28 (CreaturePropertySheet :: float, default=0.16)
    float SpeedVariance; // +0x2c (CreaturePropertySheet :: float, default=0.1)
    float ExitSpeedup; // +0x30 (CreaturePropertySheet :: float, default=1)
    float AlmanacScale; // +0x34 (CreaturePropertySheet :: float, default=0)
    float AlmanacOffset; // +0x38 (CreaturePropertySheet :: SexyVector2, default={"x":0,"y":0})
    int64_t ZombieStats; // +0x40 (CreaturePropertySheet :: std::vector<BoardEntityStat>, default=[])
    int64_t ZombieStats_end; // +0x48 (CreaturePropertySheet::ZombieStats.__end_ :: int64_t)
    int32_t GridHeight; // +0x58 (CreaturePropertySheet :: long, default=1)
    int32_t HitRect; // +0x5c (CreaturePropertySheet :: Rect, default={"mX":0,"mY":0,"mWidth":42,"mHeight":125})
    int32_t AttackRect; // +0x6c (CreaturePropertySheet :: Rect, default={"mX":10,"mY":10,"mWidth":50,"mHeight":125})
    float ArtCenter; // +0x7c (CreaturePropertySheet :: SexyVector2, default={"x":135,"y":160})
    float ShadowOffset; // +0x84 (CreaturePropertySheet :: SexyVector3, default={"x":0,"y":0,"z":1.2})
    float ShadowScaling; // +0x90 (CreaturePropertySheet :: SexyVector2, default={"x":1,"y":1})
    void* GroundTrackName; // +0x98 (CreaturePropertySheet :: std::string, default="")
    char* GroundTrackName_data; // +0xa8 (CreaturePropertySheet::GroundTrackName.__data_ :: char*)
    int64_t GridExtents; // +0xb0 (CreaturePropertySheet :: Point, default={"mX":1,"mY":1})
    void* SoundOnWalk; // +0xb8 (CreaturePropertySheet :: std::string, default="")
    char* SoundOnWalk_data; // +0xc8 (CreaturePropertySheet::SoundOnWalk.__data_ :: char*)
    void* SoundOnIdle; // +0xd0 (CreaturePropertySheet :: std::string, default="")
    char* SoundOnIdle_data; // +0xe0 (CreaturePropertySheet::SoundOnIdle.__data_ :: char*)

    // vtable[0] @ 0x5b134c (104 bytes, 26 instructions)
    // strings: ["CreaturePropertySheet"]
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569da8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2569da8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("CreaturePropertySheet", call_1_2, &CreaturePropertySheet_construct_0x5b13b4);
            CreaturePropertySheet_registerClass_0x5b1480();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569da8));
        }
        return x0;
        // 0x5b134c..0x5b13b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5b1548 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5b1548..0x5b1550: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5b1fec (236 bytes, 59 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CreaturePropertySheet;
        if (((this->SoundOnIdle) & 1) == 0) {
            if (((this->SoundOnWalk) & 1) != 0) goto loc_5b2094;
            loc_5b2020: // loop header
            if (((this->GroundTrackName) & 1) != 0) goto loc_5b20a4;
            loc_5b2028: // loop header
            x0 = (int64_t)(this->ZombieStats);
            if (x0 != 0) {
                loc_5b2030: // loop header
                this->ZombieStats_end = x0;
                operator_delete@plt(x0);
            }
            loc_5b2038: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_5b20c4;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_5b20b8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_5b20bc;
        }
        operator_delete@plt(this->SoundOnIdle_data);
        if (((this->SoundOnWalk) & 1) == 0) goto loc_5b2020;
        loc_5b2094:
        operator_delete@plt(this->SoundOnWalk_data);
        if (((this->GroundTrackName) & 1) == 0) goto loc_5b2028;
        loc_5b20a4:
        operator_delete@plt(this->GroundTrackName_data);
        x0 = (int64_t)(this->ZombieStats);
        if (x0 != 0) goto loc_5b2030;
        goto loc_5b2038;
        loc_5b20b8:
        x0 = (int64_t)(x20);
        loc_5b20bc:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_5b20c4:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x5b1fec..0x5b20d8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5b20d8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CreaturePropertySheet_vfunc_2_0x5b1fec(this);
        return operator_delete@plt(this);
        // 0x5b20d8..0x5b20fc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b12e4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto CreaturePropertySheet_getRtClass_0x5b12e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569da8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2569da8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("CreaturePropertySheet", call_1_2, &CreaturePropertySheet_construct_0x5b13b4);
            CreaturePropertySheet_registerClass_0x5b1480();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569da8));
        }
        return x0;
        // 0x5b12e4..0x5b134c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5b13b4 (204 bytes, 51 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    auto CreaturePropertySheet_construct_0x5b13b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(232);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x74) = 0x7d00000032;
        *(__int128*)((char*)(call_0_1) + 0x64) = *(__int128*)(&"*") /* rodata 0x1b8cbb0: i32x4={42, 125, 10, 10} */;
        *(int64_t*)((char*)(call_0_1) + 0x8c) = 0x3f8000003f99999a;
        *(int32_t*)((char*)(call_0_1) + 0x94) = 0x3f800000;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x5c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)(call_0_1) = &vtable_CreaturePropertySheet;
        *(__int128*)((char*)(call_0_1) + 0x7c) = *(__int128*)(&g_data_0x1b8cbc0) /* rodata 0x1b8cbc0: f32x4={135.0f, 160.0f, 0.0f, 0.0f} */;
        memset@plt((call_0_1 + 152), 0, 80);
        *(int32_t*)((char*)(call_0_1) + 0x58) = 1;
        *(__int128*)((char*)(call_0_1) + 0x28) = *(__int128*)(&g_data_0x1b8cbd0) /* rodata 0x1b8cbd0: f32x4={0.16f, 0.1f, 1.0f, 0.0f} */;
        *(int64_t*)((char*)(call_0_1) + 0xb0) = 0x100000001;
        return call_0_1;
        // 0x5b13b4..0x5b1480: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5b1480 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto CreaturePropertySheet_registerClass_0x5b1480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CreaturePropertySheet";
                auto vcall_2_1 = x0->vfunc_5(sp, &CreaturePropertySheet_buildSymbols_0x5b1550, 232, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5b1480..0x5b1548: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5b1550 (2716 bytes, 679 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto CreaturePropertySheet_buildSymbols_0x5b1550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_5 = 0, local_8 = 0, local_9 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569da8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xda8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("CreaturePropertySheet", call_1_2, &CreaturePropertySheet_construct_0x5b13b4);
            CreaturePropertySheet_registerClass_0x5b1480();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xda8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xda8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xda8) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("CreaturePropertySheet", call_3_2, &CreaturePropertySheet_construct_0x5b13b4);
            CreaturePropertySheet_registerClass_0x5b1480();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xda8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x65657053;
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 40, vcall_6_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "SpeedVariance";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 44, vcall_8_1);
        sso_20 = "ExitSpeedup";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 48, vcall_10_1);
        sso_20 = "GridHeight";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_12_1);
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x74636552746948;
        local_20 = 14;
        local_30 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x74636552;
        local_5 = 0;
        auto call_14_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 92, call_14_1);
        x21 = 0x74636552;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "AttackRect";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = (int64_t)(((int32_t)x21));
        local_5 = 0;
        auto call_18_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 108, call_18_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 18;
        local_0 = 0;
        local_8 = 0;
        local_0 = 22;
        sso_20 = "ArtCenter";
        local_10 = 0;
        local_9 = 0x32726f;
        auto call_22_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 124, call_22_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "ShadowOffset";
        std::string sso_0 = "SexyVector3";
        auto call_26_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 132, call_26_1);
        local_0 = 0;
        local_8 = 0;
        local_0 = 22;
        sso_20 = "ShadowScaling";
        local_10 = 0;
        local_9 = 0x32726f;
        auto call_30_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 144, call_30_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "GroundTrackName";
        auto vcall_34_1 = arg0->vfunc_7(4, 1);
        auto vcall_34_2 = arg0->vfunc_10(0, vcall_34_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 152, vcall_34_2);
        sso_20 = "GridExtents";
        local_0 = 0;
        local_8 = 0;
        local_1 = 0x6e696f50;
        local_0 = 10;
        local_10 = 0;
        local_5 = 116;
        auto call_36_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 176, call_36_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "ZombieStats";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_40_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_40_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_40_1) + 0xc) = *(__int128*)((char*)("std::vector<BoardEntityStat>") + 0xc);
        *(__int128*)(call_40_1) = *(__int128*)("std::vector<BoardEntityStat>");
        *(uint8_t*)((char*)(call_40_1) + 0x1c) = 0;
        auto call_40_2 = sub_5b2114(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 64, call_40_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "SoundOnWalk";
        auto vcall_44_1 = arg0->vfunc_7(4, 1);
        auto vcall_44_2 = arg0->vfunc_10(0, vcall_44_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 184, vcall_44_2);
        sso_20 = "SoundOnIdle";
        auto vcall_46_1 = arg0->vfunc_7(4, 1);
        auto vcall_46_2 = arg0->vfunc_10(0, vcall_46_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 208, vcall_46_2);
        sso_20 = "AlmanacScale";
        auto vcall_48_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 52, vcall_48_1);
        local_0 = 0;
        local_8 = 0;
        local_0 = 22;
        sso_20 = "AlmanacOffset";
        local_10 = 0;
        local_9 = 0x32726f;
        auto call_50_1 = sub_161b22c(arg0, sp);
        auto vcall_50_2 = arg0->vfunc_13(arg1, &sso_20, 56, call_50_1);
        x0 = (int64_t)(vcall_50_2);
        if (((local_0) & 1) != 0) {
            auto call_51_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_51_1);
        }
        return x0;
        // 0x5b1550..0x5b1fec: 679 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 80 basic blocks (16 unwind)
    }

    // helper @ 0x5b2114 (212 bytes, 53 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b2114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_BoardEntityStat;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5b2114..0x5b21e8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2376e80) ---
    //   [0] 0x5b134c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5b1548  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5b1fec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5b20d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
