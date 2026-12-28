// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossFanPullActionDefinition | VTable: 0x23daed8 (16 virtual slots) | type_info 0x23daf60 | sizeof: 0x70 (112 bytes)
// C++ name: ZombossFanPullActionDefinition
// Inheritance (RTTI primary bases): ZombossFanPullActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossFanPullActionDefinition : public ZombieActionDefinition {
public:
    // Member Fields (17 RtClass / accessed offsets):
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
    float FanDuration; // +0x58 (ZombossFanPullActionDefinition :: float, default=5)
    float PlantfoodDamageToInterrupt; // +0x5c (ZombossFanPullActionDefinition :: float, default=100)
    float BasePullTimePerGridSquare; // +0x60 (ZombossFanPullActionDefinition :: float, default=0.1)
    float AdditionalPullTimePerLinearDistanceFromFan; // +0x64 (ZombossFanPullActionDefinition :: float, default=0)
    float AdditionalPullTimePerSquaredDistanceFromFan; // +0x68 (ZombossFanPullActionDefinition :: float, default=0)

    // vtable[0] @ 0xad7e54 (104 bytes, 26 instructions)
    // strings: ["ZombossFanPullActionDefinition"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a08) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossFanPullActionDefinition", call_1_2, &ZombossFanPullActionDefinition_construct_0xad7ebc);
            ZombossFanPullActionDefinition_registerClass_0xad7f3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a08));
        }
        return x0;
        // 0xad7e54..0xad7ebc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xad801c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xad801c..0xad8024: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbff66c (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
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
                goto loc_bff6f0;
            }
            x0 = (int64_t)(x20);
            loc_bff6f0:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xbff66c..0xbff714: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xad840c (376 bytes, 94 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_10b035c(arg2, /* sret_x8= */ &local_28);
        local_28 = 0xfffffffe;
        local_2c = (int64_t)(((int32_t)((((int32_t)(local_2c)) - 1))));
        sub_86f180(&local_10, 32, &local_28);
        x0 = (int64_t)(local_10);
        x8 = (int64_t)(local_18);
        x19 = (int64_t)(arg2);
        if (x0 != x8) {
            x21 = (int64_t)(x0);
            loc_ad8488: // loop header
            if (*(int64_t*)(x21) != arg2) {
                x21 = (int64_t)((x21 + 8));
                if (x8 != x21) goto loc_ad8488;
            }
            if (x21 != x8) {
                x23 = (int64_t)(((int64_t)((x8 - (x21 + 8))) >> 3));
                if ((x8 - (x21 + 8)) != 0) {
                    memmove@plt(x21);
                    x0 = (int64_t)(local_10);
                }
                local_18 = (int64_t)((x21 + (x23 << 3)));
                x8 = (int64_t)((x21 + (x23 << 3)));
            }
        }
        if (x8 == x0) {
            x19 = 0;
            if (x0 != 0) {
                loc_ad84dc: // loop header
                local_18 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_ad84e4: // loop header
            return ((int32_t)x19);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_ad865c(arg2, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(local_10);
        x19 = 1;
        if (x0 != 0) goto loc_ad84dc;
        goto loc_ad84e4;
        // 0xad840c..0xad8584: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xad7dec (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossFanPullActionDefinition_getRtClass_0xad7dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a08) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossFanPullActionDefinition", call_1_2, &ZombossFanPullActionDefinition_construct_0xad7ebc);
            ZombossFanPullActionDefinition_registerClass_0xad7f3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a08));
        }
        return x0;
        // 0xad7dec..0xad7e54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xad7ebc (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombossFanPullActionDefinition_construct_0xad7ebc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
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
        *(int64_t*)(call_0_1) = &vtable_ZombossFanPullActionDefinition;
        *(__int128*)((char*)(call_0_1) + 0x58) = *(__int128*)(&g_data_0x1bcf600) /* rodata 0x1bcf600: f32x4={5.0f, 100.0f, 0.1f, 0.0f} */;
        *(int32_t*)((char*)(call_0_1) + 0x68) = 0;
        return call_0_1;
        // 0xad7ebc..0xad7f3c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xad7f3c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossFanPullActionDefinition_registerClass_0xad7f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("ZombossFanPullActionDefinition") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossFanPullActionDefinition");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossFanPullActionDefinition_buildSymbols_0xad8024, 112, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xad7f3c..0xad801c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xad8024 (1000 bytes, 250 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossFanPullActionDefinition_buildSymbols_0xad8024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a08));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa08) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossFanPullActionDefinition", call_1_2, &ZombossFanPullActionDefinition_construct_0xad7ebc);
            ZombossFanPullActionDefinition_registerClass_0xad7f3c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa08));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa08));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa08) = call_3_1;
            auto call_3_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_3_1->vfunc_8("ZombossFanPullActionDefinition", call_3_2, &ZombossFanPullActionDefinition_construct_0xad7ebc);
            ZombossFanPullActionDefinition_registerClass_0xad7f3c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa08));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieActionDefinition";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "FanDuration";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 88, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_8_1) + 0xa) = *(__int128*)((char*)("PlantfoodDamageToInterrupt") + 0xa);
        *(__int128*)(call_8_1) = *(__int128*)("PlantfoodDamageToInterrupt");
        *(uint8_t*)((char*)(call_8_1) + 0x1a) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 92, vcall_8_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_10_1) + 0x9) = *(__int128*)((char*)("BasePullTimePerGridSquare") + 0x9);
        *(__int128*)(call_10_1) = *(__int128*)("BasePullTimePerGridSquare");
        *(uint8_t*)((char*)(call_10_1) + 0x19) = 0;
        auto vcall_10_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 96, vcall_10_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_12_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_12_1) + 0x1a) = *(__int128*)((char*)("AdditionalPullTimePerLinearDistanceFromFan") + 0x1a);
        *(__int128*)(call_12_1) = *(__int128*)("AdditionalPullTimePerLinearDistanceFromFan");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("AdditionalPullTimePerLinearDistanceFromFan") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x2a) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 100, vcall_12_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_14_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_14_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_14_1) + 0x1b) = *(__int128*)((char*)("AdditionalPullTimePerSquaredDistanceFromFan") + 0x1b);
        *(__int128*)(call_14_1) = *(__int128*)("AdditionalPullTimePerSquaredDistanceFromFan");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("AdditionalPullTimePerSquaredDistanceFromFan") + 0x10);
        *(uint8_t*)((char*)(call_14_1) + 0x2b) = 0;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        auto vcall_14_3 = arg0->vfunc_13(arg1, sp, 104, vcall_14_2);
        x0 = (int64_t)(vcall_14_3);
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xad8024..0xad840c: 250 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0xad865c (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad865c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a10));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a10) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossFanPullActionHandler", call_1_2, &ZombossFanPullActionHandler_construct_0xad8920);
            ZombossFanPullActionHandler_registerClass_0xad89cc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a10));
        }
        auto call_2_1 = sub_8ae4cc(x8, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_1485c30(call_2_1, arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_2_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
        x20 = (int64_t)(call_2_1);
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x478))) {
            sub_14d90ec(x0, &local_8);
            *(int64_t*)((char*)(arg0) + 0x470) = (*(int64_t*)((char*)(arg0) + 0x470) + 8);
        } else {
            sub_70a5c4((arg0 + 1128), &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        return x20;
        // 0xad865c..0xad87e8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x23daed8) ---
    //   [0] 0xad7e54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xad801c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x709164  inherited, implemented by ZombieActionDefinition; introduced by Sexy::RtObject
    //   [3] 0xbff66c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x709040  inherited, implemented by ZombieActionDefinition; introduced by ZombieActionDefinition
    //   [15] 0xad840c  own implementation (rendered above); introduced by ZombieActionDefinition
};
