// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenBeePropertySheet | VTable: 0x24c4eb0 (14 virtual slots) | type_info 0x24c4f20 | sizeof: 0xa0 (160 bytes)
// C++ name: ZenGardenBeePropertySheet
// Inheritance (RTTI primary bases): ZenGardenBeePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenBeePropertySheet : public PropertySheetBase {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    void* PopAnim; // +0x28 (ZenGardenBeePropertySheet :: std::string, default="")
    char* PopAnim_data; // +0x38 (ZenGardenBeePropertySheet::PopAnim.__data_ :: char*)
    void* AnimRigClass; // +0x40 (ZenGardenBeePropertySheet :: std::string, default="")
    char* AnimRigClass_data; // +0x50 (ZenGardenBeePropertySheet::AnimRigClass.__data_ :: char*)
    int32_t NextBeeTimeMinSeconds; // +0x58 (ZenGardenBeePropertySheet :: long, default=0)
    int32_t NextBeeTimeMaxSeconds; // +0x5c (ZenGardenBeePropertySheet :: long, default=0)
    float BeeReadyTimeoutSeconds; // +0x60 (ZenGardenBeePropertySheet :: float, default=0)
    float BeeWanderRange; // +0x64 (ZenGardenBeePropertySheet :: FRect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    float BeeRestSpot; // +0x74 (ZenGardenBeePropertySheet :: SexyVector2, default={"x":0,"y":0})
    int32_t BeeVelocity; // +0x7c (ZenGardenBeePropertySheet :: long, default=10)
    int32_t BeeMovingToPlantVelocity; // +0x80 (ZenGardenBeePropertySheet :: long, default=10)
    int64_t BeeEffects; // +0x88 (ZenGardenBeePropertySheet :: std::vector<ZenGardenBeeEffect>, default=[])
    int64_t BeeEffects_end; // +0x90 (ZenGardenBeePropertySheet::BeeEffects.__end_ :: int64_t)

    // vtable[0] @ 0x133a6d4 (104 bytes, 26 instructions)
    // strings: ["ZenGardenBeePropertySheet"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591420));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591420) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ZenGardenBeePropertySheet", call_1_2, &ZenGardenBeePropertySheet_construct_0x133a73c);
            ZenGardenBeePropertySheet_registerClass_0x133a77c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591420));
        }
        return x0;
        // 0x133a6d4..0x133a73c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x133aa44 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x133aa44..0x133aa4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x133b37c (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZenGardenBeePropertySheet;
        x0 = (int64_t)(this->BeeEffects);
        if (x0 != 0) {
            this->BeeEffects_end = x0;
            operator_delete@plt(x0);
        }
        if (((this->AnimRigClass) & 1) != 0) {
            operator_delete@plt(this->AnimRigClass_data);
        }
        if (((this->PopAnim) & 1) != 0) {
            operator_delete@plt(this->PopAnim_data);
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
                goto loc_133b420;
            }
            x0 = (int64_t)(x20);
            loc_133b420:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x133b37c..0x133b43c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x133b43c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZenGardenBeePropertySheet_vfunc_2_0x133b37c(this);
        return operator_delete@plt(this);
        // 0x133b43c..0x133b460: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x133a66c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto ZenGardenBeePropertySheet_getRtClass_0x133a66c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591420));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591420) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ZenGardenBeePropertySheet", call_1_2, &ZenGardenBeePropertySheet_construct_0x133a73c);
            ZenGardenBeePropertySheet_registerClass_0x133a77c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591420));
        }
        return x0;
        // 0x133a66c..0x133a6d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x133a73c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto ZenGardenBeePropertySheet_construct_0x133a73c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(160);
        sub_133a8cc();
        return call_0_1;
        // 0x133a73c..0x133a77c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x133a77c (336 bytes, 84 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto ZenGardenBeePropertySheet_registerClass_0x133a77c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZenGardenBeeEffect";
                x0->vfunc_5(sp, &ZenGardenBeeEffect_buildSymbols_0x133aa4c, 16, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_6_1) + 0x9) = *(__int128*)((char*)("ZenGardenBeePropertySheet") + 0x9);
                *(__int128*)(call_6_1) = *(__int128*)("ZenGardenBeePropertySheet");
                *(uint8_t*)((char*)(call_6_1) + 0x19) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &ZenGardenBeePropertySheet_buildSymbols_0x133ac80, 160, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x133a77c..0x133a8cc: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x133a8cc (376 bytes, 94 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133a8cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)(arg0) = &vtable_ZenGardenBeePropertySheet;
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x74) = 0;
        *(int64_t*)((char*)(arg0) + 0x6c) = 0;
        *(int64_t*)((char*)(arg0) + 0x64) = 0;
        sub_5afa28((arg0 + 0x28), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 0x40), g_data_0x1c7dc30, 0);
        *(__int128*)((char*)(arg0) + 0x68) = 0.0;
        *(__int128*)((char*)(arg0) + 0x58) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x78) = 0;
        *(double*)((char*)(arg0) + 0x7c) = simd_splat_imm(0xa0000000a);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)((arg0 + 0x88));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x90) = x0;
            auto call_1_1 = operator_delete@plt(x0);
            *(int64_t*)(arg0) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        return x0;
        // 0x133a8cc..0x133aa44: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x133aa4c (564 bytes, 141 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto ZenGardenBeeEffect_buildSymbols_0x133aa4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 12;
        local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "PercentBonus";
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        sso_0 = "SecondsBonus";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        sso_0 = "IsCriticalHit";
        auto vcall_6_1 = arg0->vfunc_7(3, 1);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 12, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0x133aa4c..0x133ac80: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x133ac80 (1788 bytes, 447 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto ZenGardenBeePropertySheet_buildSymbols_0x133ac80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591420));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x420) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ZenGardenBeePropertySheet", call_1_2, &ZenGardenBeePropertySheet_construct_0x133a73c);
            ZenGardenBeePropertySheet_registerClass_0x133a77c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x420));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x420));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x420) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("ZenGardenBeePropertySheet", call_3_2, &ZenGardenBeePropertySheet_construct_0x133a73c);
            ZenGardenBeePropertySheet_registerClass_0x133a77c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x420));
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
        local_20 = 14;
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &local_20, 40, vcall_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "AnimRigClass";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 64, vcall_8_2);
        sso_20 = "BeeEffects";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xf) = *(__int128*)((char*)("std::vector<ZenGardenBeeEffect>") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<ZenGardenBeeEffect>");
        *(uint8_t*)((char*)(call_10_1) + 0x1f) = 0;
        auto call_10_2 = sub_133b460(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 136, call_10_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "NextBeeTimeMinSeconds";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_14_1);
        sso_20 = "NextBeeTimeMaxSeconds";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 92, vcall_16_1);
        sso_20 = "BeeReadyTimeoutSeconds";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 96, vcall_18_1);
        sso_20 = "BeeWanderRange";
        local_0 = 0;
        local_8 = 0;
        local_0 = 10;
        local_10 = 0;
        auto call_20_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 100, call_20_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 22;
        local_0 = 0;
        local_8 = 0;
        local_0 = 22;
        sso_20 = "BeeRestSpot";
        std::string sso_0 = "SexyVector2";
        auto call_24_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 116, call_24_1);
        sso_20 = "BeeVelocity";
        auto vcall_28_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 124, vcall_28_1);
        auto call_30_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_30_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_30_1) + 0x10) = *(int64_t*)((char*)("BeeMovingToPlantVelocity") + 0x10);
        *(__int128*)(call_30_1) = *(__int128*)("BeeMovingToPlantVelocity");
        *(uint8_t*)((char*)(call_30_1) + 0x18) = 0;
        auto vcall_30_2 = arg0->vfunc_7(6, 4);
        auto vcall_30_3 = arg0->vfunc_13(arg1, &local_20, 128, vcall_30_2);
        x0 = (int64_t)(vcall_30_3);
        if (((local_20) & 1) != 0) {
            auto call_31_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        // 0x133ac80..0x133b37c: 447 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 51 basic blocks (9 unwind)
    }

    // helper @ 0x133b460 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133b460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZenGardenBeeEffect;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x133b460..0x133b534: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24c4eb0) ---
    //   [0] 0x133a6d4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x133aa44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x133b37c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x133b43c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
