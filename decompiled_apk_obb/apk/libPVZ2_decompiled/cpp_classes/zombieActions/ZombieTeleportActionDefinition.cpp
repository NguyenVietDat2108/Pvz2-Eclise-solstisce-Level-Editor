// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieTeleportActionDefinition | VTable: 0x24d9e08 (16 virtual slots) | type_info 0x24d9e90 | sizeof: 0x138 (312 bytes)
// C++ name: ZombieTeleportActionDefinition
// Inheritance (RTTI primary bases): ZombieTeleportActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieTeleportActionDefinition : public ZombieActionDefinition {
public:
    // Member Fields (43 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int32_t Weight; // +0x28 (ZombieActionDefinition :: long, default=1)
    int32_t RepeatMin; // +0x2c (ZombieActionDefinition :: long, default=0)
    int32_t RepeatMax; // +0x30 (ZombieActionDefinition :: long, default=0)
    bool CanPickAgain; // +0x34 (ZombieActionDefinition :: bool, default=false)
    bool Invulnerable; // +0x35 (ZombieActionDefinition :: bool, default=false)
    void* SoundOnStart; // +0x38 (ZombieActionDefinition :: std::string, default="")
    char* SoundOnStart_data; // +0x48 (ZombieActionDefinition::SoundOnStart.__data_ :: char*)
    int32_t Phase; // +0x50 (ZombieActionDefinition :: ZombieActionPhase, default="None")
    int32_t PhaseAfter; // +0x54 (ZombieActionDefinition :: ZombieActionPhase, default="None")
    int32_t NumZombies; // +0x58 (ZombieTeleportActionDefinition :: long, default=3)
    int32_t TilesToAdvance; // +0x5c (ZombieTeleportActionDefinition :: long, default=3)
    int32_t ColumnMin; // +0x60 (ZombieTeleportActionDefinition :: long, default=0)
    int32_t WeightLeftmost; // +0x64 (ZombieTeleportActionDefinition :: long, default=33)
    int32_t WeightRightmost; // +0x68 (ZombieTeleportActionDefinition :: long, default=33)
    int32_t WeightRandom; // +0x6c (ZombieTeleportActionDefinition :: long, default=33)
    float TimeBeforeWarpStart; // +0x70 (ZombieTeleportActionDefinition :: float)
    float TimeOfWarpOut; // +0x74 (ZombieTeleportActionDefinition :: float)
    float TimeZombieIsGone; // +0x78 (ZombieTeleportActionDefinition :: float)
    float TimeOfWarpIn; // +0x7c (ZombieTeleportActionDefinition :: float)
    bool NoRepeatTargets; // +0x80 (ZombieTeleportActionDefinition :: bool, default=false)
    bool DelayWarpIn; // +0x81 (ZombieTeleportActionDefinition :: bool, default=true)
    bool DoOnlySelfTeleport; // +0x82 (ZombieTeleportActionDefinition :: bool, default=false)
    bool IgnoreSelfWhileTeleportingOther; // +0x83 (ZombieTeleportActionDefinition :: bool, default=false)
    bool CanShiftLane; // +0x84 (ZombieTeleportActionDefinition :: bool, default=false)
    int32_t MaxRowShift; // +0x88 (ZombieTeleportActionDefinition :: long, default=0)
    float TeleportFailureChance; // +0x8c (ZombieTeleportActionDefinition :: float, default=0)
    bool ShouldAshOnTeleportError; // +0x90 (ZombieTeleportActionDefinition :: bool, default=false)
    int64_t ConditionsRemovedByWarping; // +0x98 (ZombieTeleportActionDefinition :: std::vector<ZombieConditions>, default=[])
    int64_t ConditionsRemovedByWarping_end; // +0xa0 (ZombieTeleportActionDefinition::ConditionsRemovedByWarping.__end_ :: int64_t)
    int64_t ZombieTargetExcludeList; // +0xb0 (ZombieTeleportActionDefinition :: ClassRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    void* RampUpAnimation; // +0xd8 (ZombieTeleportActionDefinition :: std::string, default="")
    char* RampUpAnimation_data; // +0xe8 (ZombieTeleportActionDefinition::RampUpAnimation.__data_ :: char*)
    void* LoopingAnimation; // +0xf0 (ZombieTeleportActionDefinition :: std::string, default="")
    char* LoopingAnimation_data; // +0x100 (ZombieTeleportActionDefinition::LoopingAnimation.__data_ :: char*)
    void* RampDownAnimation; // +0x108 (ZombieTeleportActionDefinition :: std::string, default="")
    char* RampDownAnimation_data; // +0x118 (ZombieTeleportActionDefinition::RampDownAnimation.__data_ :: char*)
    void* AnimationSoundFX; // +0x120 (ZombieTeleportActionDefinition :: std::string, default="")
    char* AnimationSoundFX_data; // +0x130 (ZombieTeleportActionDefinition::AnimationSoundFX.__data_ :: char*)

    // vtable[0] @ 0x148b2c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieTeleportActionDefinition_getRtClass_0x148b210(this);
        // 0x148b2c0..0x148b2c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x148b550 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x148b550..0x148b558: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1493d80 (384 bytes, 96 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ZombieTeleportActionDefinition;
        if (((this->AnimationSoundFX) & 1) == 0) {
            if (((this->RampDownAnimation) & 1) != 0) goto loc_1493e2c;
            loc_1493db4: // loop header
            if (((this->LoopingAnimation) & 1) != 0) goto loc_1493e3c;
            loc_1493dbc: // loop header
            if (((this->RampUpAnimation) & 1) != 0) {
                loc_1493dc4: // loop header
                operator_delete@plt(this->RampUpAnimation_data);
            }
            loc_1493dcc: // loop header
            *(int64_t*)((this + 0xb0)) = &vtable_StringRestrictionSet;
            x20 = (int64_t)((this + 0xb0));
            x21 = (int64_t)(*(int64_t*)((char*)((this + 0xb0)) + 0x10));
            if (*(int64_t*)((char*)(x20) + 0x10) == 0) goto loc_1493e5c;
            x8 = (int64_t)(this->ptr_c8);
            if (x8 == x21) goto loc_1493e50;
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
            x0 = (int64_t)(this->ptr_c0);
            goto loc_1493e54;
        }
        operator_delete@plt(this->AnimationSoundFX_data);
        if (((this->RampDownAnimation) & 1) == 0) goto loc_1493db4;
        loc_1493e2c:
        operator_delete@plt(this->RampDownAnimation_data);
        if (((this->LoopingAnimation) & 1) == 0) goto loc_1493dbc;
        loc_1493e3c:
        operator_delete@plt(this->LoopingAnimation_data);
        if (((this->RampUpAnimation) & 1) != 0) goto loc_1493dc4;
        goto loc_1493dcc;
        loc_1493e50:
        x0 = (int64_t)(x21);
        loc_1493e54:
        this->ptr_c8 = x21;
        operator_delete@plt(x0);
        loc_1493e5c:
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        x0 = (int64_t)(this->ConditionsRemovedByWarping);
        if (x0 != 0) {
            this->ConditionsRemovedByWarping_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionDefinition;
        if (((this->SoundOnStart) & 1) != 0) {
            operator_delete@plt(this->SoundOnStart_data);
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
                goto loc_1493ee4;
            }
            x0 = (int64_t)(x20);
            loc_1493ee4:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1493d80..0x1493f00: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1493f00 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieTeleportActionDefinition_vfunc_2_0x1493d80(this);
        return operator_delete@plt(this);
        // 0x1493f00..0x1493f24: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x148c228 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0;
        sub_148c2bc(/* sret_x8= */ sp);
        if (x21 != 0) {
            if (x22 != x21) {
                x19 = (int64_t)(x22);
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x21 != x19);
                x0 = (int64_t)(local_0);
                goto loc_148c284;
            }
            x0 = (int64_t)(x21);
            loc_148c284:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x22 != x21));
        return x0;
        // 0x148c228..0x148c2bc: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x148c72c (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_148c7c0(arg2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        return 1;
        // 0x148c72c..0x148c7c0: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6cb92c (212 bytes, 53 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6cb92c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombieConditions;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6cb92c..0x6cba00: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x86ea20 (368 bytes, 92 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ea20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86eb90);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bb0160) /* rodata 0x1bb0160: i32x4={0, 0, 9, 5} */;
        sub_8721ec((sp + 8), &local_38);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_8);
                goto loc_86eb08;
            }
            x0 = (int64_t)(arg0);
            loc_86eb08:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86ea20..0x86eb90: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x871320 (28 bytes, 7 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_871320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_EntityFinder_BoardEntitySorter_ClosestByColumn;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg1);
        return;
        // 0x871320..0x87133c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b17d0 (40 bytes, 10 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        return v0_1;
        // 0x9b17d0..0x9b17f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc57670 (96 bytes, 24 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c57670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x410));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x418));
        if (x22 != x19) {
            loc_c57698: // loop header
            auto call_1_1 = sub_5ab660(x19, arg1);
            if (((call_1_1) & 1) == 0) {
                x19 = (int64_t)((x19 + 8));
                if (x22 != x19) goto loc_c57698;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x418));
        }
        return (x22 != x19);
        // 0xc57670..0xc576d0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xc5cd58 (220 bytes, 55 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5cd58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x19) + (x0 << 3));
                        *(int64_t*)((char*)(x19) + (x0 << 3)) = *(int64_t*)(x19);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xc5cd58..0xc5ce34: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x103da5c (1372 bytes, 343 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103da5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x25 = 7993;
        loc_103daa4: // loop header
        x21 = (int64_t)(x23);
        x22 = (int64_t)((x20 - 8));
        x27 = (int64_t)((x20 - 16));
        loc_103dac8:
        x8 = (int64_t)(((int64_t)((x20 - x21)) >> 3));
        x9 = (int64_t)((x20 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_103de14;
            x23 = (int64_t)((x21 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_103e0d4(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, arg2);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_103dfb8(x21, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            auto vcall_9_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)(x23));
            x24 = (int64_t)(((int32_t)x0));
            if (((vcall_9_1) & 1) != 0) {
                x28 = (int64_t)(x22);
            } else {
                x28 = (int64_t)(x27);
                if (x21 == x28) goto loc_103dcbc;
                loc_103db78: // loop header
                auto vcall_12_1 = arg2->vfunc_2(*(int64_t*)(x28), *(int64_t*)(x23));
                if (((vcall_12_1) & 1) == 0) {
                    x28 = (int64_t)((x28 - 8));
                    if (x21 != x28) goto loc_103db78;
                    goto loc_103dcbc;
                }
                *(int64_t*)(x21) = *(int64_t*)(x28);
                *(int64_t*)(x28) = *(int64_t*)(x21);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x26 = (int64_t)((x21 + 8));
            if ((uint64_t)(x26) >= (uint64_t)(x28)) {
                if (x26 != x23) goto loc_103dc44;
                goto loc_103dc74;
            }
            loc_103dbec:
            x25 = (int64_t)((x26 - 8));
            do {
                auto vcall_21_1 = arg2->vfunc_2(*(int64_t*)((x25 + 0x8)), *(int64_t*)(x23));
                x25 = (int64_t)((x25 + 0x8));
            } while (((vcall_21_1) & 1) != 0);
            x26 = (int64_t)((x25 + 8));
            do {
                auto vcall_23_1 = arg2->vfunc_2(*(int64_t*)((x28 - 0x8)), *(int64_t*)(x23));
                x28 = (int64_t)((x28 - 0x8));
            } while (((vcall_23_1) & 1) == 0);
            if ((uint64_t)(x25) <= (uint64_t)(x28)) goto loc_103dbd0;
            bool cond_25 = (x25 == x23);
            int64_t prev_x25_25 = x25;
            x25 = 7993;
            x26 = (int64_t)(prev_x25_25);
            if (!cond_25) {
                loc_103dc44:
                auto vcall_26_1 = arg2->vfunc_2(*(int64_t*)(x23), *(int64_t*)(x26));
                if (((vcall_26_1) & 1) != 0) {
                    *(int64_t*)(x26) = *(int64_t*)(x23);
                    *(int64_t*)(x23) = *(int64_t*)(x26);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            loc_103dc74:
            if (((int32_t)x24) == 0) {
                auto call_29_1 = sub_103e290(x21, x26, arg2);
                auto call_29_2 = sub_103e290((x26 + 8), x20, arg2);
                x0 = (int64_t)(call_29_2);
                x23 = (int64_t)((x26 + 8));
                x24 = (int64_t)(((int32_t)(call_29_1)));
                if (((x0) & 1) != 0) goto loc_103ddb0;
                if ((((int32_t)x24) & 1) != 0) goto loc_103ddc8;
            }
            if ((x26 - x21) < (x20 - x26)) goto loc_103dab4;
            goto loc_103da8c;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1bf8ab4) + (x8 << 2)) + g_data_0x1bf8ab4)))(x0);
        loc_103da8c: // loop header
        auto call_1_1 = sub_103da5c((x26 + 8), x20, arg2);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x26);
        x23 = (int64_t)(x21);
        goto loc_103daa4;
        loc_103dab4: // loop header
        auto call_3_1 = sub_103da5c(x21, x26, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x26 + 8));
        goto loc_103dac8;
        loc_103dbd0: // loop header
        *(int64_t*)(x25) = *(int64_t*)(x28);
        *(int64_t*)(x28) = *(int64_t*)(x25);
        x23 = (int64_t)(((x23 == x25) ? x28 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_103dbec;
        loc_103dcbc:
        auto vcall_33_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)(x22));
        x0 = (int64_t)(vcall_33_1);
        x24 = (int64_t)((x21 + 0x8));
        if (((x0) & 1) == 0) {
            if (x24 == x22) {
                loc_103deac:
                return x0;
            }
            x24 = (int64_t)((x21 + 16));
            loc_103dce8: // loop header
            auto vcall_36_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)((char*)(x24) - 0x8));
            x0 = (int64_t)(vcall_36_1);
            if (((x0) & 1) == 0) {
                x24 = (int64_t)((x24 + 8));
                if (x20 != x24) goto loc_103dce8;
                goto loc_103deac;
            }
            *(int64_t*)((char*)(x24) - 0x8) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(x24) - 0x8);
        }
        if (x24 == x22) {
        } else {
            loc_103dd40:
            x23 = (int64_t)((x24 - 8));
            do {
                auto vcall_44_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)((x23 + 0x8)));
                x23 = (int64_t)((x23 + 0x8));
            } while (((vcall_44_1) & 1) == 0);
            x24 = (int64_t)((x23 + 8));
            do {
                auto vcall_46_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)((x22 - 0x8)));
                x0 = (int64_t)(vcall_46_1);
                x22 = (int64_t)((x22 - 0x8));
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x23) < (uint64_t)(x22)) goto loc_103dd30;
            x8 = 4;
            loc_103dd8c: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_103daa4;
            }
        }
        goto loc_103deac;
        loc_103dd30: // loop header
        *(int64_t*)(x23) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)(x23);
        goto loc_103dd40;
        loc_103ddb0:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x26));
        x23 = (int64_t)(x21);
        goto loc_103dd8c;
        loc_103ddc8:
        x8 = 2;
        goto loc_103dd8c;
        loc_103de14:
        auto call_57_1 = sub_103dfb8(x21, (x21 + 8), (x21 + 16), arg2);
        x0 = (int64_t)(call_57_1);
        x8 = (int64_t)((x21 + 24));
        x22 = (int64_t)((x21 + 16));
        if (x8 != x20) {
            x24 = 0;
            do {
                auto vcall_59_1 = arg2->vfunc_2(*(int64_t*)(x8), *(int64_t*)(x22));
                x0 = (int64_t)(vcall_59_1);
                x22 = (int64_t)(x8);
                if (((x0) & 1) != 0) {
                    x23 = (int64_t)(*(int64_t*)(x22));
                    x25 = (int64_t)(x24);
                    loc_103de64: // loop header
                    *(int64_t*)((char*)((x21 + x25)) + 0x18) = *(int64_t*)((char*)((x21 + x25)) + 0x10);
                    x26 = (int64_t)((x21 + x25));
                    if (x25 != -16) {
                        auto vcall_62_1 = arg2->vfunc_2(x23, *(int64_t*)((char*)(x26) + 0x8));
                        x0 = (int64_t)(vcall_62_1);
                        x25 = (int64_t)((x25 - 8));
                        if (((x0) & 1) != 0) goto loc_103de64;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x23;
                }
                x8 = (int64_t)((x22 + 8));
                x24 = (int64_t)((x24 + 8));
            } while (x8 != x20);
        }
        goto loc_103deac;
        // 0x103da5c..0x103dfb8: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 72 basic blocks (4 unwind)
    }

    // helper @ 0x103dfb8 (284 bytes, 71 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103dfb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        auto vcall_0_1 = arg3->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
        auto vcall_0_2 = arg3->vfunc_2(*(int64_t*)(arg2), *(int64_t*)(arg1));
        x0 = (int64_t)(vcall_0_2);
        if ((((int32_t)(((int32_t)(vcall_0_1)))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)x0) & 1) == 0) goto loc_103e078;
            *(int64_t*)(arg0) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = x2;
            x0 = 1;
            goto loc_103e0c0;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            auto vcall_4_1 = arg3->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
            if (((vcall_4_1) & 1) != 0) {
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                loc_103e0ac:
                x0 = 2;
                goto loc_103e0c0;
            }
            loc_103e0b4:
            x0 = 1;
            goto loc_103e0c0;
        }
        x0 = 0;
        loc_103e0c0:
        return x0;
        loc_103e078:
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)(arg1) = x2;
        auto vcall_6_1 = arg3->vfunc_2(*(int64_t*)(arg2));
        if (((vcall_6_1) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            goto loc_103e0ac;
        }
        goto loc_103e0b4;
        // 0x103dfb8..0x103e0d4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x103e0d4 (444 bytes, 111 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103e0d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_103dfb8(arg0, arg1, arg2, arg5);
        auto vcall_0_2 = arg5->vfunc_2(*(int64_t*)(arg3), *(int64_t*)(arg2));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((vcall_0_2) & 1) != 0) {
            *(int64_t*)(arg2) = *(int64_t*)(arg3);
            *(int64_t*)(arg3) = *(int64_t*)(arg2);
            auto vcall_1_1 = arg5->vfunc_2(*(int64_t*)(arg2), *(int64_t*)(arg1));
            if (((vcall_1_1) & 1) != 0) {
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto vcall_2_1 = arg5->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
                if (((vcall_2_1) & 1) == 0) goto loc_103e1a4;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_103e1a8;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_103e1a8:
        auto vcall_6_1 = arg5->vfunc_2(*(int64_t*)(arg4), *(int64_t*)(arg3));
        if (((vcall_6_1) & 1) != 0) {
            *(int64_t*)(arg3) = *(int64_t*)(arg4);
            *(int64_t*)(arg4) = *(int64_t*)(arg3);
            auto vcall_7_1 = arg5->vfunc_2(*(int64_t*)(arg3), *(int64_t*)(arg2));
            if (((vcall_7_1) & 1) != 0) {
                *(int64_t*)(arg2) = *(int64_t*)(arg3);
                *(int64_t*)(arg3) = *(int64_t*)(arg2);
                auto vcall_8_1 = arg5->vfunc_2(*(int64_t*)(arg2), *(int64_t*)(arg1));
                if (((vcall_8_1) & 1) == 0) goto loc_103e268;
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto vcall_9_1 = arg5->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
                if (((vcall_9_1) & 1) == 0) goto loc_103e270;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_103e274;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_103e274:
        return ((int32_t)x19);
        loc_103e1a4:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_103e1a8;
        loc_103e268:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_103e274;
        loc_103e270:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_103e274;
        // 0x103e0d4..0x103e290: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x103e290 (540 bytes, 135 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103e290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8acc) + (x8 << 2)) + g_data_0x1bf8acc)))))) { // jump table @ 0x1bf8acc
                case 0: case 1: goto loc_103e490;
                case 2: goto loc_103e2e0;
                case 3: goto loc_103e3c8;
                case 4: goto loc_103e400;
                case 5: goto loc_103e3e0;
                default: goto loc_103e310;
            }
            loc_103e490:
            return x0;
        }
        loc_103e310:
        sub_103dfb8(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x8 = (int64_t)((arg0 + 24));
        x22 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x24 = 0;
            x25 = 0;
            do {
                auto vcall_6_1 = arg2->vfunc_2(*(int64_t*)(x8), *(int64_t*)(x22));
                x22 = (int64_t)(x8);
                if (((vcall_6_1) & 1) != 0) {
                    x23 = (int64_t)(*(int64_t*)(x22));
                    x27 = (int64_t)(x24);
                    loc_103e364: // loop header
                    *(int64_t*)((char*)((arg0 + x27)) + 0x18) = *(int64_t*)((char*)((arg0 + x27)) + 0x10);
                    x26 = (int64_t)((arg0 + x27));
                    if (x27 != -16) {
                        auto vcall_9_1 = arg2->vfunc_2(x23, *(int64_t*)((char*)(x26) + 0x8));
                        x27 = (int64_t)((x27 - 8));
                        if (((vcall_9_1) & 1) != 0) goto loc_103e364;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x23;
                    x0 = (int64_t)(((x22 + 8) == arg1));
                    x25 = (int64_t)((((int32_t)x25) + 1));
                    if (((int32_t)(x25)) == 8) goto loc_103e490;
                }
                x8 = (int64_t)((x22 + 8));
                x24 = (int64_t)((x24 + 8));
            } while (x8 != arg1);
        }
        loc_103e48c:
        x0 = 1;
        goto loc_103e490;
        loc_103e2e0:
        auto vcall_2_1 = arg2->vfunc_2(*(int64_t*)((char*)(arg1) - 0x8), *(int64_t*)(arg0));
        if (((vcall_2_1) & 1) != 0) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
        }
        goto loc_103e48c;
        loc_103e3c8:
        sub_103dfb8(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_103e48c;
        loc_103e3e0:
        sub_103e0d4(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_103e48c;
        loc_103e400:
        sub_103dfb8(arg0, (arg0 + 8), (arg0 + 16), arg2);
        auto vcall_15_2 = arg2->vfunc_2(*(int64_t*)((char*)(arg1) - 0x8), *(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)((arg0 + 8));
        x23 = (int64_t)((arg0 + 16));
        if (((vcall_15_2) & 1) != 0) {
            *(int64_t*)(x23) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(x23);
            auto vcall_16_1 = arg2->vfunc_2(*(int64_t*)(x23), *(int64_t*)(x22));
            if (((vcall_16_1) & 1) != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
                *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
                auto vcall_17_1 = arg2->vfunc_2(*(int64_t*)((char*)(arg0) + 0x10), *(int64_t*)(arg0));
                if (((vcall_17_1) & 1) != 0) {
                    *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
                    *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
                }
            }
        }
        goto loc_103e48c;
        // 0x103e290..0x103e4ac: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x1366e28 (160 bytes, 40 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != x21) {
            loc_1366e50: // loop header
            auto call_1_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 0x1) : *(int64_t*)((char*)(x21) + 0x10)));
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) {
                x21 = (int64_t)((x21 + 24));
                if (x22 != x21) goto loc_1366e50;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_1366e98;
        }
        x21 = (int64_t)(x22);
        loc_1366e98:
        auto v5_1 = (((int32_t)((((int32_t)((x22 != x21))) ^ ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0)))))) ^ 1);
        return v5_1;
        // 0x1366e28..0x1366ec8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x148b210 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieTeleportActionDefinition_getRtClass_0x148b210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595d48) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2595cf0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xcf0) = call_2_1;
                auto call_2_2 = PropertySheetBase_getRtClass_0xd1faf8();
                call_2_1->vfunc_8("ZombieActionDefinition", call_2_2, &ZombieActionDefinition_construct_0x14849e8);
                ZombieActionDefinition_registerClass_0x1484a58();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xcf0));
            }
            ((auto(*)(...))(x22))(x19, "ZombieTeleportActionDefinition", x2, &ZombieTeleportActionDefinition_construct_0x148b2c4);
            ZombieTeleportActionDefinition_registerClass_0x148b304();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d48));
        }
        return x0;
        // 0x148b210..0x148b2c0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x148b2c4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto ZombieTeleportActionDefinition_construct_0x148b2c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(312);
        sub_148b3e4();
        return call_0_1;
        // 0x148b2c4..0x148b304: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x148b304 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieTeleportActionDefinition_registerClass_0x148b304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("ZombieTeleportActionDefinition") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieTeleportActionDefinition");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieTeleportActionDefinition_buildSymbols_0x148b558, 312, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x148b304..0x148b3e4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x148b3e4 (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148b3e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int32_t*)((char*)(arg0) + 0x28) = 1;
        *(int64_t*)((char*)(arg0) + 0x68) = 0x2100000021;
        *(uint16_t*)((char*)(arg0) + 0x80) = 0x100;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(uint16_t*)((char*)(arg0) + 0x34) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(uint16_t*)((char*)(arg0) + 0x82) = 0;
        *(uint8_t*)((char*)(arg0) + 0x84) = 0;
        *(int64_t*)(arg0) = &vtable_ZombieTeleportActionDefinition;
        *(__int128*)((char*)(arg0) + 0x58) = *(__int128*)(&g_data_0x1c46e10) /* rodata 0x1c46e10: i32x4={3, 3, 0, 33} */;
        *(int64_t*)((arg0 + 0x98)) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) - 0x10) = 0;
        *(uint8_t*)((char*)((arg0 + 0x98)) - 0x8) = 0;
        Sexy_RtObject_InitVtable_0x1639f68(((arg0 + 0x98) + 24));
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = &vtable_ClassRestrictionSet;
        auto call_0_3 = memset@plt((arg0 + 216), 0, 96);
        *(uint8_t*)((char*)(arg0) + 0x121) = 0;
        return call_0_3;
        // 0x148b3e4..0x148b550: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x148b558 (3280 bytes, 820 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieTeleportActionDefinition_buildSymbols_0x148b558(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = ZombieTeleportActionDefinition_getRtClass_0x148b210(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieTeleportActionDefinition_getRtClass_0x148b210();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "ZombieActionDefinition";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "NumZombies";
        auto vcall_2_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_2_2);
        sso_20 = "TilesToAdvance";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 92, vcall_4_1);
        sso_20 = "ColumnMin";
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 96, vcall_6_1);
        sso_20 = "WeightLeftmost";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 100, vcall_8_1);
        sso_20 = "WeightRightmost";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 104, vcall_10_1);
        sso_20 = "WeightRandom";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 108, vcall_12_1);
        sso_20 = "TimeBeforeWarpStart";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 112, vcall_14_1);
        sso_20 = "TimeOfWarpOut";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 116, vcall_16_1);
        sso_20 = "TimeZombieIsGone";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 120, vcall_18_1);
        sso_20 = "TimeOfWarpIn";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 124, vcall_20_1);
        sso_20 = "NoRepeatTargets";
        auto vcall_22_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_22_1);
        sso_20 = "DelayWarpIn";
        auto vcall_24_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 129, vcall_24_1);
        sso_20 = "RampUpAnimation";
        auto vcall_26_1 = arg0->vfunc_7(4, 1);
        auto vcall_26_2 = arg0->vfunc_10(0, vcall_26_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 216, vcall_26_2);
        sso_20 = "LoopingAnimation";
        auto vcall_28_1 = arg0->vfunc_7(4, 1);
        auto vcall_28_2 = arg0->vfunc_10(0, vcall_28_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 240, vcall_28_2);
        sso_20 = "RampDownAnimation";
        auto vcall_30_1 = arg0->vfunc_7(4, 1);
        auto vcall_30_2 = arg0->vfunc_10(0, vcall_30_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 264, vcall_30_2);
        sso_20 = "AnimationSoundFX";
        auto vcall_32_1 = arg0->vfunc_7(4, 1);
        auto vcall_32_2 = arg0->vfunc_10(0, vcall_32_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 288, vcall_32_2);
        auto call_34_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_34_1);
        *(uint8_t*)((char*)(call_34_1) + 0x1a) = 0;
        local_0 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_34_1) + 0xa) = *(__int128*)((char*)("ConditionsRemovedByWarping") + 0xa);
        *(__int128*)(call_34_1) = *(__int128*)("ConditionsRemovedByWarping");
        local_10 = 0;
        auto call_34_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_34_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_34_2) + 0xd) = *(__int128*)((char*)("std::vector<ZombieConditions>") + 0xd);
        *(__int128*)(call_34_2) = *(__int128*)("std::vector<ZombieConditions>");
        *(uint8_t*)((char*)(call_34_2) + 0x1d) = 0;
        auto call_34_3 = sub_6cb92c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 152, call_34_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_38_1 = operator_new@plt(32);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_38_1) + 0xf) = *(int64_t*)((char*)("ZombieTargetExcludeList") + 0xf);
        *(__int128*)(call_38_1) = *(__int128*)("ZombieTargetExcludeList");
        local_30 = (int64_t)(call_38_1);
        *(uint8_t*)((char*)(call_38_1) + 0x17) = 0;
        std::string sso_0 = "ClassRestrictionSet";
        auto call_38_2 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 176, call_38_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "DoOnlySelfTeleport";
        auto vcall_42_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 130, vcall_42_1);
        auto call_44_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_44_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_44_1) + 0xf) = *(__int128*)((char*)("IgnoreSelfWhileTeleportingOther") + 0xf);
        *(__int128*)(call_44_1) = *(__int128*)("IgnoreSelfWhileTeleportingOther");
        *(uint8_t*)((char*)(call_44_1) + 0x1f) = 0;
        auto vcall_44_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_20, 131, vcall_44_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "CanShiftLane";
        auto vcall_46_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 132, vcall_46_1);
        sso_20 = "TeleportFailureChance";
        auto vcall_48_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 140, vcall_48_1);
        sso_20 = "MaxRowShift";
        auto vcall_50_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 136, vcall_50_1);
        auto call_52_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_52_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_52_1) + 0x10) = *(int64_t*)((char*)("ShouldAshOnTeleportError") + 0x10);
        *(__int128*)(call_52_1) = *(__int128*)("ShouldAshOnTeleportError");
        *(uint8_t*)((char*)(call_52_1) + 0x18) = 0;
        auto vcall_52_2 = arg0->vfunc_7(3, 1);
        auto vcall_52_3 = arg0->vfunc_13(arg1, &local_20, 144, vcall_52_2);
        x0 = (int64_t)(vcall_52_3);
        if (((local_20) & 1) != 0) {
            auto call_53_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_53_1);
        }
        return x0;
        // 0x148b558..0x148c228: 820 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 87 basic blocks (23 unwind)
    }

    // helper @ 0x148c2bc (1136 bytes, 284 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148c2bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        local_48 = 0;
        local_40 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x82))) != 0) {
            if (arg1 == 0) goto loc_148c5e4;
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_58);
            auto call_2_5 = sub_148c8fc(arg0, &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            x21 = (int64_t)((arg1 + 8));
            if ((((int32_t)(((int32_t)(call_2_5)))) & 1) == 0) goto loc_148c5e4;
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_30);
            x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if ((uint64_t)(x0) >= (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) goto loc_148c5c8;
            sub_14d90ec(x0, &local_58);
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
            goto loc_148c5d4;
        }
        sub_86ea20(&local_40, 2);
        auto v5_2 = ((*(int32_t*)((char*)(arg0) + 0x68) + *(int32_t*)((char*)(arg0) + 0x64)) + *(int32_t*)((char*)(arg0) + 0x6c));
        local_58 = 0;
        auto call_5_3 = sub_14ceebc();
        auto call_5_4 = sub_5ccfd0(&local_58, call_5_3, &local_58);
        x22 = (int64_t)(call_5_4);
        x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x6c));
        if (((int32_t)(x26)) < ((int32_t)(x22))) {
            local_18 = 0;
            sub_871320(&local_20, &local_18);
            sub_103da5c(x23, x24, &local_20);
            if (((int32_t)((((int32_t)x22) - ((int32_t)x26)))) <= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x64)))) goto loc_148c46c;
            x8 = (int64_t)(local_40);
            x9 = (int64_t)(local_48);
            if (x9 == x8) goto loc_148c46c;
            if ((uint64_t)((x9 - 8)) <= (uint64_t)(x8)) goto loc_148c46c;
            x9 = (int64_t)((x9 - 16));
            do {
                *(int64_t*)(x8) = *(int64_t*)((char*)(x9) + 0x8);
                *(int64_t*)((char*)(x9) + 0x8) = *(int64_t*)(x8);
                bool cond_10 = ((uint64_t)(x9) > (uint64_t)((x8 + 0x8)));
                x8 = (int64_t)((x8 + 0x8));
                x9 = (int64_t)((x9 - 8));
            } while (cond_10);
            goto loc_148c46c;
        }
        sub_c5cd58(local_40, local_48);
        loc_148c46c:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) >= 1) {
            x26 = 0;
            loc_148c480: // loop header
            if (x24 != local_48) {
                x23 = (int64_t)(*(int64_t*)(x24));
                if (x23 != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_58);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x23 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_58);
                        auto call_18_5 = sub_c57670(arg1, &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_58);
                        if ((((int32_t)(((int32_t)(call_18_5)))) & 1) != 0) goto loc_148c5b4;
                    }
                    if (arg1 == x23) {
                        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x83))) != 0) goto loc_148c5b4;
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_58);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x23 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_58);
                    auto call_21_5 = sub_148c8fc(arg0, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_58);
                    x22 = (int64_t)((x23 + 8));
                    if ((((int32_t)(((int32_t)(call_21_5)))) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_30);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_30, x22);
                        RtWeakPtr_InitNull_0x14d90dc(&local_58);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_30);
                        x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            sub_14d90ec(x0, &local_58);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_6a1bd8(sret_x8, &local_58);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_58);
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    }
                }
                loc_148c5b4:
                x24 = (int64_t)((x24 + 8));
                if (((int32_t)x26) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x58)))) goto loc_148c480;
            }
        }
        loc_148c5e4:
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            auto call_31_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        loc_148c5c8:
        sub_6a1bd8(sret_x8, &local_58);
        loc_148c5d4:
        RtWeakPtr_Reset_0x14d9154(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        goto loc_148c5e4;
        // 0x148c2bc..0x148c72c: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 75 basic blocks (20 unwind)
    }

    // helper @ 0x148c7c0 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148c7c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = ZombieTeleportActionHandler_getRtClass_0x148cf88(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_1485c30(call_0_2, arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
        x19 = (int64_t)(call_0_2);
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x478))) {
            sub_14d90ec(x0, &local_8);
            *(int64_t*)((char*)(arg0) + 0x470) = (*(int64_t*)((char*)(arg0) + 0x470) + 8);
        } else {
            sub_70a5c4((arg0 + 1128), &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x148c7c0..0x148c8fc: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0x148c8fc (1676 bytes, 419 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148c8fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_148c974;
            }
        }
        x21 = 0;
        loc_148c974:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x21 != 0) {
            auto call_5_1 = ZombieHamsterBall_getRtClass_0xb69fc8();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) goto loc_148ced8;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_9b17d0(*(float*)((char*)(x21) + 0x18));
        x22 = (int64_t)(call_10_3);
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x22 != 0) {
            auto call_15_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
            auto vcall_15_2 = x22->vfunc_4(call_15_1);
            if (((vcall_15_2) & 1) != 0) goto loc_148ced8;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_20_2 = sub_1366e28((arg0 + 176), x22);
        if (((call_20_2) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_25_2 = sub_c56a54(x22, 11);
            if (((call_25_2) & 1) == 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x24))) & 1) == 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                    auto call_35_2 = sub_c3e44c(x22, 41);
                    if (((call_35_2) & 1) == 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                        auto call_40_2 = sub_c3e44c(x22, 13);
                        if (((call_40_2) & 1) == 0) {
                            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                            auto call_45_2 = sub_c3e44c(x22, 23);
                            if (((call_45_2) & 1) == 0) {
                                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                                if (x22 != 0) {
                                    auto call_51_1 = ZombieZombossMech_getRtClass_0xadcdfc();
                                    auto vcall_51_2 = x22->vfunc_4(call_51_1);
                                    if (((vcall_51_2) & 1) != 0) goto loc_148ced8;
                                }
                                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                                if (x22 != 0) {
                                    auto call_57_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
                                    auto vcall_57_2 = x22->vfunc_4(call_57_1);
                                    if (((vcall_57_2) & 1) != 0) goto loc_148ced8;
                                }
                                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                                auto call_62_2 = sub_c4cdf4(x22);
                                if (((call_62_2) & 1) != 0) {
                                    x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                                    auto call_67_2 = sub_c4d588(x22);
                                    if (((call_67_2) & 1) == 0) {
                                        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                                        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x173))) & (1ULL << 1)) == 0) {
                                            x0 = (int64_t)((((int32_t)x21) >= ((int32_t)(*(int32_t*)((char*)(arg0) + 0x60)))));
                                            goto loc_148cedc;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_148ced8:
        x0 = 0;
        loc_148cedc:
        return x0;
        // 0x148c8fc..0x148cf88: 419 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 105 basic blocks (26 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24d9e08) ---
    //   [0] 0x148b2c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x148b550  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1493d80  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1493f00  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x148c228  own implementation (rendered above); introduced by ZombieActionDefinition
    //   [15] 0x148c72c  own implementation (rendered above); introduced by ZombieActionDefinition
};
