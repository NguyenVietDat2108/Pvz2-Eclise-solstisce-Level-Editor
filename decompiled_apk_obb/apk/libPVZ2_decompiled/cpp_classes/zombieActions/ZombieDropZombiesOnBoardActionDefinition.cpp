// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieDropZombiesOnBoardActionDefinition | VTable: 0x24d9c98 (16 virtual slots) | type_info 0x24d9d20 | sizeof: 0x120 (288 bytes)
// C++ name: ZombieDropZombiesOnBoardActionDefinition
// Inheritance (RTTI primary bases): ZombieDropZombiesOnBoardActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieDropZombiesOnBoardActionDefinition : public ZombieActionDefinition {
public:
    // Member Fields (34 RtClass / accessed offsets):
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
    int32_t ColumnEnd; // +0x58 (ZombieDropZombiesOnBoardActionDefinition :: long, default=0)
    int32_t ColumnStart; // +0x5c (ZombieDropZombiesOnBoardActionDefinition :: long, default=0)
    int32_t MinSpawn; // +0x60 (ZombieDropZombiesOnBoardActionDefinition :: long, default=0)
    int32_t MaxSpawn; // +0x64 (ZombieDropZombiesOnBoardActionDefinition :: long, default=0)
    bool CenterOnInstigator; // +0x68 (ZombieDropZombiesOnBoardActionDefinition :: bool, default=false)
    bool RiseFromGround; // +0x69 (ZombieDropZombiesOnBoardActionDefinition :: bool, default=false)
    int64_t ZombieNames; // +0x70 (ZombieDropZombiesOnBoardActionDefinition :: std::vector<std::string>, default=[])
    int64_t ZombieNames_end; // +0x78 (ZombieDropZombiesOnBoardActionDefinition::ZombieNames.__end_ :: int64_t)
    int64_t ZombieWeights; // +0x88 (ZombieDropZombiesOnBoardActionDefinition :: std::vector<long>, default=[])
    int64_t ZombieWeights_end; // +0x90 (ZombieDropZombiesOnBoardActionDefinition::ZombieWeights.__end_ :: int64_t)
    float TimeBeforeSpawn; // +0xa0 (ZombieDropZombiesOnBoardActionDefinition :: float, default=0)
    float ZombieFallTime; // +0xa4 (ZombieDropZombiesOnBoardActionDefinition :: float, default=0)
    void* RampUpAnimation; // +0xa8 (ZombieDropZombiesOnBoardActionDefinition :: std::string, default="")
    char* RampUpAnimation_data; // +0xb8 (ZombieDropZombiesOnBoardActionDefinition::RampUpAnimation.__data_ :: char*)
    void* LoopingAnimation; // +0xc0 (ZombieDropZombiesOnBoardActionDefinition :: std::string, default="")
    char* LoopingAnimation_data; // +0xd0 (ZombieDropZombiesOnBoardActionDefinition::LoopingAnimation.__data_ :: char*)
    void* RampDownAnimation; // +0xd8 (ZombieDropZombiesOnBoardActionDefinition :: std::string, default="")
    char* RampDownAnimation_data; // +0xe8 (ZombieDropZombiesOnBoardActionDefinition::RampDownAnimation.__data_ :: char*)
    void* EffectTypeToShow; // +0xf0 (ZombieDropZombiesOnBoardActionDefinition :: std::string, default="")
    char* EffectTypeToShow_data; // +0x100 (ZombieDropZombiesOnBoardActionDefinition::EffectTypeToShow.__data_ :: char*)
    void* DropAudioEvent; // +0x108 (ZombieDropZombiesOnBoardActionDefinition :: std::string, default="Play_Zomb_LostCity_Zomboss_ZombieDrop_Lever_AirStrike")
    char* DropAudioEvent_data; // +0x118 (ZombieDropZombiesOnBoardActionDefinition::DropAudioEvent.__data_ :: char*)

    // vtable[0] @ 0x1488d08 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieDropZombiesOnBoardActionDefinition_getRtClass_0x1488c58(this);
        // 0x1488d08..0x1488d0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1488ed4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1488ed4..0x1488edc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1493b8c (388 bytes, 97 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieDropZombiesOnBoardActionDefinition;
        if (((this->DropAudioEvent) & 1) == 0) {
            if (((this->EffectTypeToShow) & 1) != 0) goto loc_1493c34;
            loc_1493bc0: // loop header
            if (((this->RampDownAnimation) & 1) != 0) goto loc_1493c44;
            loc_1493bc8: // loop header
            if (((this->LoopingAnimation) & 1) != 0) goto loc_1493c54;
            loc_1493bd0: // loop header
            if (((this->RampUpAnimation) & 1) != 0) goto loc_1493c64;
            loc_1493bd8: // loop header
            x0 = (int64_t)(this->ZombieWeights);
            if (x0 != 0) {
                loc_1493be0: // loop header
                this->ZombieWeights_end = x0;
                operator_delete@plt(x0);
            }
            loc_1493be8: // loop header
            x20 = (int64_t)(this->ZombieNames);
            if (x20 == 0) goto loc_1493c84;
            x8 = (int64_t)(this->ZombieNames_end);
            if (x8 == x20) goto loc_1493c78;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ZombieNames);
            goto loc_1493c7c;
        }
        operator_delete@plt(this->DropAudioEvent_data);
        if (((this->EffectTypeToShow) & 1) == 0) goto loc_1493bc0;
        loc_1493c34:
        operator_delete@plt(this->EffectTypeToShow_data);
        if (((this->RampDownAnimation) & 1) == 0) goto loc_1493bc8;
        loc_1493c44:
        operator_delete@plt(this->RampDownAnimation_data);
        if (((this->LoopingAnimation) & 1) == 0) goto loc_1493bd0;
        loc_1493c54:
        operator_delete@plt(this->LoopingAnimation_data);
        if (((this->RampUpAnimation) & 1) == 0) goto loc_1493bd8;
        loc_1493c64:
        operator_delete@plt(this->RampUpAnimation_data);
        x0 = (int64_t)(this->ZombieWeights);
        if (x0 != 0) goto loc_1493be0;
        goto loc_1493be8;
        loc_1493c78:
        x0 = (int64_t)(x20);
        loc_1493c7c:
        this->ZombieNames_end = x20;
        operator_delete@plt(x0);
        loc_1493c84:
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
                goto loc_1493cf4;
            }
            x0 = (int64_t)(x20);
            loc_1493cf4:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1493b8c..0x1493d10: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1493d10 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieDropZombiesOnBoardActionDefinition_vfunc_2_0x1493b8c(this);
        return operator_delete@plt(this);
        // 0x1493d10..0x1493d34: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x148994c (448 bytes, 112 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x22 = (int64_t)(this->ZombieNames);
        if (x0->ZombieNames_end == x0->ZombieNames) {
            loc_148998c: // loop header
            return x0;
        }
        x24 = 0;
        x25 = 0;
        x27 = 0xaaaaaaaaaaaaaaab;
        x28 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x620));
            if (x21 == 0) {
                auto call_5_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                *(int64_t*)((call_5_1 + 0x10)) = 0;
                *(int64_t*)(call_5_1) = x28;
                *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
                *(int64_t*)((char*)(x26) + 0x620) = call_5_1;
                *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_5_1) + 0x3c) = -1;
                x21 = (int64_t)(call_5_1);
            }
            auto call_6_1 = sub_5e5924((x21 + 8), (x22 + x24));
            x22 = (int64_t)(call_6_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_1068d14(x21, arg1);
            auto call_13_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_13_3);
            x22 = (int64_t)(this->ZombieNames);
            x24 = (int64_t)((x24 + 24));
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)((((int64_t)((x22_end - x22)) >> 3) * x27)) > (uint64_t)(x25));
        goto loc_148998c;
        // 0x148994c..0x1489b0c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[15] @ 0x148977c (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_1489810(arg2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        return 1;
        // 0x148977c..0x1489810: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1488c58 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieDropZombiesOnBoardActionDefinition_getRtClass_0x1488c58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595d38) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "ZombieDropZombiesOnBoardActionDefinition", x2, &ZombieDropZombiesOnBoardActionDefinition_construct_0x1488d0c);
            ZombieDropZombiesOnBoardActionDefinition_registerClass_0x1488df4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d38));
        }
        return x0;
        // 0x1488c58..0x1488d08: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1488d0c (232 bytes, 58 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto ZombieDropZombiesOnBoardActionDefinition_construct_0x1488d0c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(288);
        sub_8ae3a8();
        *(int32_t*)((char*)(call_0_1) + 0x28) = 1;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x34) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieDropZombiesOnBoardActionDefinition;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x68) = 0;
        memset@plt((call_0_1 + 112), 0, 176);
        auto call_0_4 = operator_new@plt(64);
        *(int64_t*)((char*)(call_0_1) + 0x118) = call_0_4;
        *(__int128*)((call_0_1 + 264)) = *(__int128*)(&"A") /* rodata 0x1b91150: i32x4={65, 0, 53, 0} */;
        *(int64_t*)((char*)(call_0_4) + 0x2d) = *(int64_t*)((char*)("Play_Zomb_LostCity_Zomboss_ZombieDrop_Lever_AirStrike") + 0x2d);
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("Play_Zomb_LostCity_Zomboss_ZombieDrop_Lever_AirStrike") + 0x10);
        *(__int128*)((char*)(call_0_4) + 0x20) = *(__int128*)((char*)("Play_Zomb_LostCity_Zomboss_ZombieDrop_Lever_AirStrike") + 0x20);
        *(__int128*)(call_0_4) = *(__int128*)("Play_Zomb_LostCity_Zomboss_ZombieDrop_Lever_AirStrike");
        *(uint8_t*)((char*)(call_0_4) + 0x35) = 0;
        return call_0_1;
        // 0x1488d0c..0x1488df4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x1488df4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieDropZombiesOnBoardActionDefinition_registerClass_0x1488df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x20) = *(int64_t*)((char*)("ZombieDropZombiesOnBoardActionDefinition") + 0x20);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieDropZombiesOnBoardActionDefinition");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieDropZombiesOnBoardActionDefinition") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x28) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieDropZombiesOnBoardActionDefinition_buildSymbols_0x1488edc, 288, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1488df4..0x1488ed4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1488edc (2208 bytes, 552 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieDropZombiesOnBoardActionDefinition_buildSymbols_0x1488edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0;
        auto call_0_1 = ZombieDropZombiesOnBoardActionDefinition_getRtClass_0x1488c58(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieDropZombiesOnBoardActionDefinition_getRtClass_0x1488c58();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "ZombieActionDefinition";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "ColumnEnd";
        auto vcall_2_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_2_2);
        sso_20 = "ColumnStart";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 92, vcall_4_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x6e776170536e694d;
        local_29 = 0;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 96, vcall_6_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x6e7761705378614d;
        local_29 = 0;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 100, vcall_8_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "CenterOnInstigator";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 104, vcall_10_1);
        sso_20 = "RiseFromGround";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 105, vcall_12_1);
        sso_20 = "ZombieNames";
        local_0 = 0;
        local_10 = 0;
        auto call_14_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_14_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_14_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_14_1) + 0x18) = 0;
        auto call_14_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 112, call_14_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "ZombieWeights";
        std::string sso_0 = "std::vector<int>";
        auto call_18_1 = sub_5cfcd0(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 136, call_18_1);
        sso_20 = "TimeBeforeSpawn";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 160, vcall_22_1);
        sso_20 = "ZombieFallTime";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 164, vcall_24_1);
        sso_20 = "RampUpAnimation";
        auto vcall_26_1 = arg0->vfunc_7(4, 1);
        auto vcall_26_2 = arg0->vfunc_10(0, vcall_26_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 168, vcall_26_2);
        sso_20 = "LoopingAnimation";
        auto vcall_28_1 = arg0->vfunc_7(4, 1);
        auto vcall_28_2 = arg0->vfunc_10(0, vcall_28_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 192, vcall_28_2);
        sso_20 = "RampDownAnimation";
        auto vcall_30_1 = arg0->vfunc_7(4, 1);
        auto vcall_30_2 = arg0->vfunc_10(0, vcall_30_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 216, vcall_30_2);
        sso_20 = "EffectTypeToShow";
        auto vcall_32_1 = arg0->vfunc_7(4, 1);
        auto vcall_32_2 = arg0->vfunc_10(0, vcall_32_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 240, vcall_32_2);
        sso_20 = "DropAudioEvent";
        auto vcall_34_1 = arg0->vfunc_7(4, 1);
        auto vcall_34_2 = arg0->vfunc_10(0, vcall_34_1, 0);
        auto vcall_34_3 = arg0->vfunc_13(arg1, &sso_20, 264, vcall_34_2);
        x0 = (int64_t)(vcall_34_3);
        return x0;
        // 0x1488edc..0x148977c: 552 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 60 basic blocks (14 unwind)
    }

    // helper @ 0x1489810 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1489810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = ZombieDropZombiesOnBoardActionHandler_getRtClass_0x1489b0c(arg0);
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
        // 0x1489810..0x148994c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24d9c98) ---
    //   [0] 0x1488d08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1488ed4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1493b8c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1493d10  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x148994c  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x709040  inherited, implemented by ZombieActionDefinition; introduced by ZombieActionDefinition
    //   [15] 0x148977c  own implementation (rendered above); introduced by ZombieActionDefinition
};
