// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossRushActionDefinition | VTable: 0x2390e88 (16 virtual slots) | type_info 0x2390f10 | sizeof: 0x98 (152 bytes)
// C++ name: ZombossRushActionDefinition
// Inheritance (RTTI primary bases): ZombossRushActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossRushActionDefinition : public ZombieActionDefinition {
public:
    // Member Fields (23 RtClass / accessed offsets):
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
    float RushDamageToInterrupt; // +0x58 (ZombossRushActionDefinition :: float, default=100)
    float RushTime; // +0x5c (ZombossRushActionDefinition :: float, default=1)
    float RushLeadupTime; // +0x60 (ZombossRushActionDefinition :: float, default=1.5)
    float RushLeadupStartRate; // +0x64 (ZombossRushActionDefinition :: float, default=1)
    float RushLeadupEndRate; // +0x68 (ZombossRushActionDefinition :: float, default=1)
    float RushLeadupBackup; // +0x6c (ZombossRushActionDefinition :: float, default=60)
    float RushStartRate; // +0x70 (ZombossRushActionDefinition :: float, default=1.5)
    float RushEndRate; // +0x74 (ZombossRushActionDefinition :: float, default=8)
    float RushOvershoot; // +0x78 (ZombossRushActionDefinition :: float, default=200)
    void* RushSound; // +0x80 (ZombossRushActionDefinition :: std::string, default="")
    char* RushSound_data; // +0x90 (ZombossRushActionDefinition::RushSound.__data_ :: char*)

    // vtable[0] @ 0x704464 (104 bytes, 26 instructions)
    // strings: ["ZombossRushActionDefinition"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0d0) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossRushActionDefinition", call_1_2, &ZombossRushActionDefinition_construct_0x7044cc);
            ZombossRushActionDefinition_registerClass_0x704564();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0d0));
        }
        return x0;
        // 0x704464..0x7044cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x704644 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x704644..0x70464c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x709814 (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // strings: ["dDp"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossRushActionDefinition;
        if (((this->RushSound) & 1) != 0) {
            operator_delete@plt(this->RushSound_data);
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
                goto loc_7098b8;
            }
            x0 = (int64_t)(x20);
            loc_7098b8:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x709814..0x7098d4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7098d4 (200 bytes, 50 instructions) - deleting destructor (calls operator delete)
    // strings: ["dDp"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossRushActionDefinition;
        if (((this->RushSound) & 1) != 0) {
            operator_delete@plt(this->RushSound_data);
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
                goto loc_709978;
            }
            x0 = (int64_t)(x20);
            loc_709978:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x7098d4..0x70999c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x704c58 (288 bytes, 72 instructions)
    // floats: [4.243991587e-314]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_10b035c(arg2, /* sret_x8= */ &local_18);
        local_8 = 0;
        *(double*)(&local_10) = 4.243991587e-314;
        sub_86f180(&local_20, 1, &local_8);
        x0 = (int64_t)(local_20);
        x19 = (int64_t)(arg2);
        if (local_28 == x0) {
            x19 = 0;
            if (x0 != 0) {
                loc_704cd0: // loop header
                local_28 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_704cd8: // loop header
            return ((int32_t)x19);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_704d78(arg2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(local_20);
        x19 = 1;
        if (x0 != 0) goto loc_704cd0;
        goto loc_704cd8;
        // 0x704c58..0x704d78: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7043fc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossRushActionDefinition_getRtClass_0x7043fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0d0) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossRushActionDefinition", call_1_2, &ZombossRushActionDefinition_construct_0x7044cc);
            ZombossRushActionDefinition_registerClass_0x704564();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0d0));
        }
        return x0;
        // 0x7043fc..0x704464: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7044cc (152 bytes, 38 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZombossRushActionDefinition_construct_0x7044cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(152);
        sub_8ae3a8();
        *(int32_t*)((char*)(call_0_1) + 0x28) = 1;
        *(__int128*)((char*)(call_0_1) + 0x58) = *(__int128*)(&g_data_0x1b9f880) /* rodata 0x1b9f880: f32x4={100.0f, 1.0f, 1.5f, 1.0f} */;
        *(int32_t*)((char*)(call_0_1) + 0x78) = 0x43480000;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x34) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombossRushActionDefinition;
        *(__int128*)((char*)(call_0_1) + 0x68) = *(__int128*)(&g_data_0x1b9f890) /* rodata 0x1b9f890: f32x4={1.0f, 60.0f, 1.5f, 8.0f} */;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        return call_0_1;
        // 0x7044cc..0x704564: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x704564 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossRushActionDefinition_registerClass_0x704564(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombossRushActionDefinition") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossRushActionDefinition");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossRushActionDefinition_buildSymbols_0x70464c, 152, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x704564..0x704644: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x70464c (1548 bytes, 387 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossRushActionDefinition_buildSymbols_0x70464c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0d0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd0) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossRushActionDefinition", call_1_2, &ZombossRushActionDefinition_construct_0x7044cc);
            ZombossRushActionDefinition_registerClass_0x704564();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd0) = call_3_1;
            auto call_3_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_3_1->vfunc_8("ZombossRushActionDefinition", call_3_2, &ZombossRushActionDefinition_construct_0x7044cc);
            ZombossRushActionDefinition_registerClass_0x704564();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieActionDefinition";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "RushDamageToInterrupt";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 88, vcall_6_2);
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 92, vcall_8_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "RushLeadupTime";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 96, vcall_10_1);
        sso_0 = "RushLeadupStartRate";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 100, vcall_12_1);
        sso_0 = "RushLeadupEndRate";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 104, vcall_14_1);
        sso_0 = "RushLeadupBackup";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 108, vcall_16_1);
        sso_0 = "RushStartRate";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 112, vcall_18_1);
        sso_0 = "RushEndRate";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 116, vcall_20_1);
        sso_0 = "RushOvershoot";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 120, vcall_22_1);
        sso_0 = "RushSound";
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        auto vcall_24_3 = arg0->vfunc_13(arg1, sp, 128, vcall_24_2);
        x0 = (int64_t)(vcall_24_3);
        return x0;
        // 0x70464c..0x704c58: 387 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (9 unwind)
    }

    // helper @ 0x704d78 (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_704d78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0d8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0d8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossRushActionHandler", call_1_2, &ZombossRushActionHandler_construct_0x704fd4);
            ZombossRushActionHandler_registerClass_0x705080();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0d8));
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
        // 0x704d78..0x704f04: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2390e88) ---
    //   [0] 0x704464  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x704644  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x709814  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7098d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [15] 0x704c58  own implementation (rendered above); introduced by ZombieActionDefinition
};
