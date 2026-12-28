// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossFireActionDefinition | VTable: 0x2390ff8 (19 virtual slots) | type_info 0x2391090 | sizeof: 0xa0 (160 bytes)
// C++ name: ZombossFireActionDefinition
// Inheritance (RTTI primary bases): ZombossFireActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossFireActionDefinition : public ZombieActionDefinition {
public:
    // Member Fields (25 RtClass / accessed offsets):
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
    int32_t FireMinColumn; // +0x58 (ZombossFireActionDefinition :: long, default=0)
    int32_t FireMaxColumn; // +0x5c (ZombossFireActionDefinition :: long, default=5)
    int32_t FireRowRange; // +0x60 (ZombossFireActionDefinition :: long, default=5)
    int32_t FireTargetPlantWeight; // +0x64 (ZombossFireActionDefinition :: long, default=1)
    int32_t FireTargetEmptyWeight; // +0x68 (ZombossFireActionDefinition :: long, default=1)
    int32_t FireTargetRailsWeight; // +0x6c (ZombossFireActionDefinition :: long, default=0)
    int32_t FireTargetTilesWeight; // +0x70 (ZombossFireActionDefinition :: long, default=0)
    float FireRocketHitTime; // +0x74 (ZombossFireActionDefinition :: float, default=3)
    float FireRocketSpeed; // +0x78 (ZombossFireActionDefinition :: float, default=250)
    void* FireRocketDropSound; // +0x80 (ZombossFireActionDefinition :: std::string, default="")
    char* FireRocketDropSound_data; // +0x90 (ZombossFireActionDefinition::FireRocketDropSound.__data_ :: char*)
    float FireRocketCount; // +0x98 (ZombossFireActionDefinition :: ValueRange, default={"Min":1,"Max":1})
    float FireRocketCount_Max; // +0x9c (ZombossFireActionDefinition::FireRocketCount.Max :: float)

    // vtable[0] @ 0x705f08 (104 bytes, 26 instructions)
    // strings: ["ZombossFireActionDefinition"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0e0) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossFireActionDefinition", call_1_2, &ZombossFireActionDefinition_construct_0x705f70);
            ZombossFireActionDefinition_registerClass_0x706010();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0e0));
        }
        return x0;
        // 0x705f08..0x705f70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7060f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7060f0..0x7060f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x709abc (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossFireActionDefinition;
        if (((this->FireRocketDropSound) & 1) != 0) {
            operator_delete@plt(this->FireRocketDropSound_data);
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
                goto loc_709b60;
            }
            x0 = (int64_t)(x20);
            loc_709b60:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x709abc..0x709b7c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x709b7c (200 bytes, 50 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossFireActionDefinition;
        if (((this->FireRocketDropSound) & 1) != 0) {
            operator_delete@plt(this->FireRocketDropSound_data);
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
                goto loc_709c20;
            }
            x0 = (int64_t)(x20);
            loc_709c20:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x709b7c..0x709c44: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x7067d8 (280 bytes, 70 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        local_18 = 0;
        local_10 = 0;
        auto vcall_0_1 = this->vfunc_16(arg2, &local_10) /* ZombossFireActionDefinition::vfunc_16 */;
        x19 = (int64_t)(arg2);
        if (((vcall_0_1) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            auto call_1_3 = sub_7068f0(arg2, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)((call_1_3 + 40));
            if (x0 != &local_10) {
                sub_70a9dc(x0, local_10, local_18);
            }
            x0 = (int64_t)(local_10);
            x19 = 1;
            if (x0 != 0) goto loc_706880;
            goto loc_706888;
        }
        x0 = (int64_t)(local_10);
        x19 = 0;
        if (x0 != 0) {
            loc_706880:
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_706888:
        return ((int32_t)x19);
        // 0x7067d8..0x7068f0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[16] @ 0x706a98 (2916 bytes, 729 instructions)
    // floats: [2.3283064e-10,0,1]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        sub_10b035c(arg1, /* sret_x8= */ &local_60);
        local_50 = (int64_t)(((int32_t)(this->FireMinColumn)));
        local_40 = 0;
        local_48 = 0;
        local_38 = 0;
        x8 = (int64_t)((((int32_t)((((int32_t)(this->FireRowRange)) << 1))) + 2));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        x24 = (int64_t)(this->FireTargetEmptyWeight);
        if (((int32_t)(x20->FireTargetEmptyWeight)) >= 1) {
            local_a8 = 0;
            local_b0 = 0;
            local_b8 = 0;
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)((char*)(call_1_1) + 0x10) = g_data_0x7075fc;
            *(int64_t*)(call_1_1) = (x24 << 32);
            *(int64_t*)((char*)(call_1_1) + 0x8) = &vtable_Sexy_Delegate1wRet_bool_Sexy_Point_const;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = g_data_0x70b010;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x28) = ((int32_t)(local_b8));
            *(__int128*)((char*)(call_1_1) + 0x18) = *(__int128*)(&local_a8);
            x8 = (int64_t)(g_data_0x70b010);
            x22 = (int64_t)(call_1_1);
            x23 = (int64_t)((call_1_1 + 80));
        } else {
            x22 = 0;
            x23 = 0;
        }
        x25 = 0x333333333333333;
        x26 = 0x199999999999999;
        x27 = (int64_t)(this->FireTargetPlantWeight);
        if (((int32_t)(x27)) >= 1) {
            local_a8 = 0;
            local_b0 = 0;
            local_b8 = 0;
            x8 = (int64_t)(((((int64_t)((x23 - x22)) >> 4) * 0xcccccccccccccccd) + 1));
            x24 = (int64_t)((((int64_t)((x23 - x22)) >> 4) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) > (uint64_t)(x25)) goto loc_707514;
            x28 = 0x333333333333333;
            if ((uint64_t)(x24) < (uint64_t)(x26)) {
                x28 = (int64_t)((((uint64_t)((x24 << 1)) < (uint64_t)(x8)) ? x8 : (x24 << 1)));
                if (x28 == 0) goto loc_707334;
            }
            auto call_7_1 = operator_new@plt(((x28 + (x28 << 2)) << 4));
            x0 = (int64_t)(call_7_1);
            loc_706c04: // loop header
            *(int64_t*)((x0 + (x24 * 80))) = (((uint64_t)(uint32_t)(1)) | (((uint64_t)(uint32_t)(((int32_t)x27))) << 32));
            *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x10) = g_data_0x7076c4;
            *(int32_t*)((char*)((x0 + (x24 * 80))) + 0x28) = ((int32_t)(local_b8));
            *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x8) = &vtable_Sexy_Delegate1wRet_bool_Sexy_Point_const;
            *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x40) = 0;
            *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x48) = 0;
            *(__int128*)((char*)((x0 + (x24 * 80))) + 0x18) = *(__int128*)(&local_a8);
            *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x30) = g_data_0x70b010;
            *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x38) = 0;
            x8 = (int64_t)((x0 + (x28 * 80)));
            x9 = (int64_t)((x0 + (x24 * 80)));
            x10 = (int64_t)(((x0 + (x24 * 80)) + 80));
            x11 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Point_const);
            if (x23 != x22) {
                x12 = 0;
                x13 = (int64_t)((x22 - x23));
                do {
                    *(int64_t*)((char*)((x9 + x12)) - 0x50) = *(int64_t*)((char*)((x23 + x12)) - 0x50);
                    *(int64_t*)((char*)((x9 + x12)) - 0x48) = x11;
                    *(__int128*)((char*)((x9 + x12)) - 0x34) = *(__int128*)((char*)((x23 + x12)) - 0x34);
                    *(__int128*)((char*)((x9 + x12)) - 0x40) = *(__int128*)((char*)((x23 + x12)) - 0x40);
                    *(__int128*)((char*)((x9 + x12)) - 0x20) = *(__int128*)((char*)((x23 + x12)) - 0x20);
                    *(__int128*)((char*)((x9 + x12)) - 0x10) = *(__int128*)((char*)((x23 + x12)) - 0x10);
                    *(int64_t*)((char*)((x23 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 80));
                } while (x13 != x12);
                x9 = (int64_t)((x9 + x12));
                goto loc_706cc4;
            }
            x23 = (int64_t)(x22);
            loc_706cc4:
            local_38 = (int64_t)(x9);
            local_40 = (int64_t)(x10);
            local_48 = (int64_t)(x8);
            if (x22 != x23) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                    x24 = (int64_t)((x22 - 80));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x24);
                } while (x23 != x22);
            }
            if (x23 != 0) {
                operator_delete@plt(x23);
            }
        }
        x27 = (int64_t)(this->FireTargetRailsWeight);
        if (((int32_t)(x27)) >= 1) {
            local_a8 = 0;
            local_b0 = 0;
            local_b8 = 0;
            if ((uint64_t)(x23) < (uint64_t)(x8)) {
                *(int64_t*)((char*)(x23) + 0x10) = g_data_0x70778c;
                *(int64_t*)(x23) = (((uint64_t)(uint32_t)(2)) | (((uint64_t)(uint32_t)(((int32_t)x27))) << 32));
                *(int32_t*)((char*)(x23) + 0x28) = ((int32_t)(local_b8));
                *(int64_t*)((char*)(x23) + 0x8) = &vtable_Sexy_Delegate1wRet_bool_Sexy_Point_const;
                *(int64_t*)((char*)(x23) + 0x30) = g_data_0x70b010;
                *(int64_t*)((char*)(x23) + 0x38) = 0;
                *(__int128*)((char*)(x23) + 0x18) = *(__int128*)(&local_a8);
                *(int64_t*)((char*)(x23) + 0x40) = 0;
                *(int64_t*)((char*)(x23) + 0x48) = 0;
                local_40 = (int64_t)((local_40 + 80));
                x8 = (int64_t)((local_40 + 80));
            } else {
                x9 = (int64_t)(((((int64_t)((x23 - x22)) >> 4) * 0xcccccccccccccccd) + 1));
                x10 = 0xcccccccccccccccd;
                x24 = (int64_t)((((int64_t)((x23 - x22)) >> 4) * 0xcccccccccccccccd));
                if ((uint64_t)(x9) > (uint64_t)(x25)) goto loc_70751c;
                x8 = (int64_t)((((int64_t)((x8 - x22)) >> 4) * x10));
                x28 = 0x333333333333333;
                if ((uint64_t)(x8) < (uint64_t)(x26)) {
                    x28 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x28 == 0) goto loc_707500;
                }
                auto call_25_1 = operator_new@plt(((x28 + (x28 << 2)) << 4));
                x0 = (int64_t)(call_25_1);
                loc_706dd4: // loop header
                *(int64_t*)((x0 + (x24 * 80))) = (((uint64_t)(uint32_t)(2)) | (((uint64_t)(uint32_t)(((int32_t)x27))) << 32));
                *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x10) = g_data_0x70778c;
                *(int32_t*)((char*)((x0 + (x24 * 80))) + 0x28) = ((int32_t)(local_b8));
                *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x8) = &vtable_Sexy_Delegate1wRet_bool_Sexy_Point_const;
                *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x40) = 0;
                *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x48) = 0;
                *(__int128*)((char*)((x0 + (x24 * 80))) + 0x18) = *(__int128*)(&local_a8);
                *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x30) = g_data_0x70b010;
                *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x38) = 0;
                x8 = (int64_t)((x0 + (x28 * 80)));
                x9 = (int64_t)((x0 + (x24 * 80)));
                x10 = (int64_t)(((x0 + (x24 * 80)) + 80));
                x11 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Point_const);
                if (x23 != x22) {
                    x12 = 0;
                    x13 = (int64_t)((x22 - x23));
                    x14 = (int64_t)(&vtable_Sexy_DelegateBase);
                    do {
                        *(int64_t*)((char*)((x9 + x12)) - 0x50) = *(int64_t*)((char*)((x23 + x12)) - 0x50);
                        *(int64_t*)((char*)((x9 + x12)) - 0x48) = x14;
                        *(__int128*)((char*)((x9 + x12)) - 0x34) = *(__int128*)((char*)((x23 + x12)) - 0x34);
                        *(int64_t*)((char*)((x9 + x12)) - 0x48) = x11;
                        *(__int128*)((char*)((x9 + x12)) - 0x40) = *(__int128*)((char*)((x23 + x12)) - 0x40);
                        *(int64_t*)((char*)((x9 + x12)) - 0x10) = 0;
                        *(int64_t*)((char*)((x9 + x12)) - 0x8) = 0;
                        *(int64_t*)((char*)((x9 + x12)) - 0x20) = *(int64_t*)((char*)((x23 + x12)) - 0x20);
                        *(int64_t*)((char*)((x9 + x12)) - 0x18) = 0;
                        *(__int128*)((char*)((x9 + x12)) - 0x18) = *(__int128*)((char*)((x23 + x12)) - 0x18);
                        *(int64_t*)((char*)((x9 + x12)) - 0x8) = *(int64_t*)((char*)((x23 + x12)) - 0x8);
                        *(int64_t*)((char*)((x23 + x12)) - 0x18) = 0;
                        *(int64_t*)((char*)((x23 + x12)) - 0x10) = 0;
                        *(int64_t*)((char*)((x23 + x12)) - 0x8) = 0;
                        x12 = (int64_t)((x12 - 80));
                    } while (x13 != x12);
                    x9 = (int64_t)((x9 + x12));
                }
                local_38 = (int64_t)(x9);
                local_40 = (int64_t)(x10);
                local_48 = (int64_t)(x8);
                if (x23 != x22) {
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                        x24 = (int64_t)((x23 - 80));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x23) - 0x10) = x0;
                            operator_delete@plt(x0);
                        }
                        x23 = (int64_t)(x24);
                    } while (x22 != x23);
                }
                if (x22 != 0) {
                    operator_delete@plt(x22);
                }
            }
        }
        x27 = (int64_t)(this->FireTargetTilesWeight);
        if (((int32_t)(x27)) > 0) {
            local_a8 = 0;
            local_b0 = 0;
            local_b8 = 0;
            if ((uint64_t)(x23) < (uint64_t)(x8)) {
                *(int64_t*)((char*)(x23) + 0x10) = g_data_0x7077c0;
                *(int64_t*)(x23) = (((uint64_t)(uint32_t)(3)) | (((uint64_t)(uint32_t)(((int32_t)x27))) << 32));
                *(int32_t*)((char*)(x23) + 0x28) = ((int32_t)(local_b8));
                *(int64_t*)((char*)(x23) + 0x8) = &vtable_Sexy_Delegate1wRet_bool_Sexy_Point_const;
                *(int64_t*)((char*)(x23) + 0x30) = g_data_0x70b010;
                *(int64_t*)((char*)(x23) + 0x38) = 0;
                *(__int128*)((char*)(x23) + 0x18) = *(__int128*)(&local_a8);
                *(int64_t*)((char*)(x23) + 0x40) = 0;
                *(int64_t*)((char*)(x23) + 0x48) = 0;
                local_40 = (int64_t)((local_40 + 80));
            } else {
                x9 = (int64_t)(((((int64_t)((x23 - x22)) >> 4) * 0xcccccccccccccccd) + 1));
                x10 = 0xcccccccccccccccd;
                x24 = (int64_t)((((int64_t)((x23 - x22)) >> 4) * 0xcccccccccccccccd));
                if ((uint64_t)(x9) > (uint64_t)(x25)) goto loc_707524;
                x8 = (int64_t)((((int64_t)((x8 - x22)) >> 4) * x10));
                if ((uint64_t)(x8) < (uint64_t)(x26)) {
                    x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x25 == 0) goto loc_707508;
                }
                auto call_42_1 = operator_new@plt(((x25 + (x25 << 2)) << 4));
                x0 = (int64_t)(call_42_1);
                loc_706fb0: // loop header
                *(int64_t*)((x0 + (x24 * 80))) = (((uint64_t)(uint32_t)(3)) | (((uint64_t)(uint32_t)(((int32_t)x27))) << 32));
                *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x10) = g_data_0x7077c0;
                *(int32_t*)((char*)((x0 + (x24 * 80))) + 0x28) = ((int32_t)(local_b8));
                *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x8) = &vtable_Sexy_Delegate1wRet_bool_Sexy_Point_const;
                *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x40) = 0;
                *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x48) = 0;
                *(__int128*)((char*)((x0 + (x24 * 80))) + 0x18) = *(__int128*)(&local_a8);
                *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x30) = g_data_0x70b010;
                *(int64_t*)((char*)((x0 + (x24 * 80))) + 0x38) = 0;
                x8 = (int64_t)((x0 + (x25 * 80)));
                x9 = (int64_t)((x0 + (x24 * 80)));
                x10 = (int64_t)(((x0 + (x24 * 80)) + 80));
                x11 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Point_const);
                if (x23 != x22) {
                    x12 = 0;
                    x13 = (int64_t)((x22 - x23));
                    x14 = (int64_t)(&vtable_Sexy_DelegateBase);
                    do {
                        *(int64_t*)((char*)((x9 + x12)) - 0x50) = *(int64_t*)((char*)((x23 + x12)) - 0x50);
                        *(int64_t*)((char*)((x9 + x12)) - 0x48) = x14;
                        *(__int128*)((char*)((x9 + x12)) - 0x34) = *(__int128*)((char*)((x23 + x12)) - 0x34);
                        *(int64_t*)((char*)((x9 + x12)) - 0x48) = x11;
                        *(__int128*)((char*)((x9 + x12)) - 0x40) = *(__int128*)((char*)((x23 + x12)) - 0x40);
                        *(int64_t*)((char*)((x9 + x12)) - 0x10) = 0;
                        *(int64_t*)((char*)((x9 + x12)) - 0x8) = 0;
                        *(int64_t*)((char*)((x9 + x12)) - 0x20) = *(int64_t*)((char*)((x23 + x12)) - 0x20);
                        *(int64_t*)((char*)((x9 + x12)) - 0x18) = 0;
                        *(__int128*)((char*)((x9 + x12)) - 0x18) = *(__int128*)((char*)((x23 + x12)) - 0x18);
                        *(int64_t*)((char*)((x9 + x12)) - 0x8) = *(int64_t*)((char*)((x23 + x12)) - 0x8);
                        *(int64_t*)((char*)((x23 + x12)) - 0x18) = 0;
                        *(int64_t*)((char*)((x23 + x12)) - 0x10) = 0;
                        *(int64_t*)((char*)((x23 + x12)) - 0x8) = 0;
                        x12 = (int64_t)((x12 - 80));
                    } while (x13 != x12);
                    x9 = (int64_t)((x9 + x12));
                }
                local_38 = (int64_t)(x9);
                local_40 = (int64_t)(x10);
                local_48 = (int64_t)(x8);
                if (x23 != x22) {
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                        x24 = (int64_t)((x23 - 80));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x23) - 0x10) = x0;
                            operator_delete@plt(x0);
                        }
                        x23 = (int64_t)(x24);
                    } while (x22 != x23);
                }
                if (x22 != 0) {
                    operator_delete@plt(x22);
                }
            }
        }
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 0;
        local_b0 = 0;
        local_b8 = 0;
        local_a8 = 0;
        x8 = (int64_t)(local_38);
        x22 = (int64_t)(((char*)(&local_38) + 8));
        if (*(int64_t*)(((char*)(&x8) + 8)) != x8) {
            x23 = 0;
            x25 = 80;
            x26 = (int64_t)(((char*)(&local_78) + 8));
            x28 = 0xcccccccccccccccd;
            do {
                *(__int128*)((char*)(x26) + 0xc) = *(__int128*)((char*)((x8 + (x23 * x25))) + 0x1c);
                *(__int128*)(x26) = *(__int128*)((char*)((x8 + (x23 * x25))) + 0x10);
                this->vfunc_18(arg1, &local_50, ((x8 + (x23 * x25)) + 56), &local_78) /* ZombossFireActionDefinition::vfunc_18 */;
                x8 = (int64_t)(local_38);
                if (*(int64_t*)((char*)((x8 + (x23 * x25))) + 0x40) != *(int64_t*)((char*)((x8 + (x23 * x25))) + 0x38)) {
                    x9 = (int64_t)(local_b0);
                    x10 = (int64_t)(local_a8);
                    x12 = (int64_t)((local_b0 - local_a8));
                    x24 = (int64_t)(*(int32_t*)((char*)((x8 + (x23 * x25))) + 0x4));
                    if ((x9 - x10) != 0) {
                        x10 = (int64_t)((x10 + 4));
                        x11 = 0;
                        x12 = (int64_t)(((int64_t)(x12) >> 3));
                        do {
                            if (x23 == *(int32_t*)((char*)(x10) - 0x4)) goto loc_7071f0;
                            x10 = (int64_t)((x10 + 8));
                            x11 = (int64_t)((x11 + 1));
                        } while ((uint64_t)(x11) < (uint64_t)(x12));
                    }
                    local_68 = (int64_t)(((int32_t)x23));
                    if ((uint64_t)(local_b8) > (uint64_t)(x9)) {
                        *(int64_t*)(x9) = local_68;
                        local_b0 = (int64_t)((local_b0 + 8));
                    } else {
                        sub_70b01c(&local_a8, &local_68);
                    }
                    local_c0 = (int64_t)(((int32_t)((((int32_t)(local_c0)) + ((int32_t)x24)))));
                    x8 = (int64_t)(local_38);
                }
                loc_707208:
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)(x22) - x8)) >> 4) * x28)) > (uint64_t)(x23));
        }
        auto call_66_1 = sub_14ceebc();
        auto v66_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_66_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v66_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_66_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v66_4 = *(int64_t*)((char*)(call_66_1) + (((*(int64_t*)((char*)(call_66_1) + 0x1380) + 1) - (((uint64_t)(v66_2) >> 1) * 624)) << 3));
        auto v66_5 = *(int64_t*)((char*)(call_66_1) + (((*(int64_t*)((char*)(call_66_1) + 0x1380) + 397) - (((uint64_t)(v66_3) >> 1) * 624)) << 3));
        auto v66_6 = ((v66_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_66_1) + (*(int64_t*)((char*)(call_66_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_66_1) + (*(int64_t*)((char*)(call_66_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v66_4)) & 1)))) & 0x9908b0df) ^ v66_5) ^ ((uint64_t)(v66_6) >> 1));
        *(int64_t*)((char*)(call_66_1) + 0x1380) = ((*(int64_t*)((char*)(call_66_1) + 0x1380) + 1) - (((uint64_t)(v66_2) >> 1) * 624));
        x22 = (int64_t)(*(int64_t*)((char*)(call_66_1) + (*(int64_t*)((char*)(call_66_1) + 0x1380) << 3)));
        if (local_b0 != local_a8) {
            x1 = (int64_t)(local_c0);
            s8 = (float)(this->FireRocketCount);
            s9 = (float)(this->FireRocketCount_Max);
            if (local_c8 != 0) {
                auto call_68_1 = sub_1557fc0();
                x0 = (int64_t)(call_68_1);
            } else {
                local_68 = 0;
                local_70 = (int64_t)((x1 - 1));
                auto call_69_1 = sub_14ceebc();
                auto call_69_2 = sub_5ccfd0(&local_68, call_69_1, &local_68);
                x0 = (int64_t)(call_69_2);
            }
            x10 = (int64_t)(local_a8);
            x11 = (int64_t)((local_b0 - local_a8));
            if ((local_b0 - x10) != 0) {
                x8 = 0;
                x9 = 0;
                x10 = (int64_t)((x10 + 4));
                x11 = (int64_t)(((int64_t)(x11) >> 3));
                loc_70730c: // loop header
                x9 = (int64_t)((((int32_t)(*(int32_t*)(x10))) + ((int32_t)x9)));
                if (((int32_t)x0) < ((int32_t)(x9))) goto loc_70733c;
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((x10 + 8));
                if ((uint64_t)(x8) < (uint64_t)(x11)) goto loc_70730c;
            }
            x8 = 0;
            loc_707340:
            bool cond_77 = (((int32_t)(*(int32_t*)((char*)(local_38) + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(80))))) != 2);
            x8 = (int64_t)(((int32_t)(x8)));
            x9 = (int64_t)(local_38);
            if (!cond_77) {
                auto v78_1 = (((int64_t)((uint64_t)((*(int64_t*)((char*)(((x9 + (x8 * 80)) + 0x38)) + 0x8) - *(int64_t*)(((x9 + (x8 * 80)) + 0x38)))) << 29)) >> 32);
                local_68 = 0;
                local_70 = (int64_t)((v78_1 - 1));
                auto call_78_2 = sub_14ceebc();
                auto call_78_3 = sub_5ccfd0(&local_68, call_78_2, &local_68);
                auto v78_4 = *(int64_t*)((char*)(*(int64_t*)(((x9 + (x8 * 80)) + 0x38))) + (((int64_t)((uint64_t)(call_78_3) << 32)) >> 29));
                local_30 = (int64_t)(v78_4);
                sub_7078d4(this, arg2, &local_30);
                x21 = (int64_t)(((x9 + (x8 * 80)) + 0x38));
            } else {
                sub_707be4(&local_18, ((x9 + (x8 * 80)) + 56));
                auto v79_2 = ((0x9d2c5680 & (((((uint64_t)(x22) >> 11) & 0xffffffff) ^ x22) << 7)) ^ ((((uint64_t)(x22) >> 11) & 0xffffffff) ^ x22));
                float fv79_3 = ((float)((uint64_t)((((0xefc60000 & (v79_2 << 15)) ^ v79_2) ^ ((uint64_t)(((0xefc60000 & (v79_2 << 15)) ^ v79_2)) >> 18)))));
                this->vfunc_17(arg1, ((int32_t)(fmaxf((s8 + ((s9 - s8) * ((fv79_3 * 2.3283064e-10f) + 0.0f))), 1.0f))), &local_18, arg2, fmaxf((s8 + ((s9 - s8) * ((fv79_3 * 2.3283064e-10f) + 0.0f))), 1.0f), 1.0f, (s9 - s8)) /* ZombossFireActionDefinition::vfunc_17 */;
                x0 = (int64_t)(local_18);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
        }
        x19 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x20 = (int64_t)(*(int64_t*)(arg2));
        if (((int32_t)(local_d0)) != 0) {
            x0 = (int64_t)(local_c8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        local_c8 = 0;
        x0 = (int64_t)(local_a8);
        if (x0 != 0) {
            local_b0 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (x21 != 0) {
            x8 = (int64_t)(local_40);
            if (x8 != x21) {
                loc_70748c: // loop header
                x0 = (int64_t)(*(int64_t*)((char*)(x8) - 0x18));
                x22 = (int64_t)((x8 - 80));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x22);
                if (x21 != x8) goto loc_70748c;
                x0 = (int64_t)(local_38);
                goto loc_7074b8;
            }
            x0 = (int64_t)(x21);
            loc_7074b8:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x19 != x20));
        return x0;
        loc_7071f0:
        local_c0 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x24) - ((int32_t)(*(int32_t*)(x10)))))) + ((int32_t)(local_c0))))));
        *(int32_t*)(x10) = ((int32_t)x24);
        goto loc_707208;
        loc_707334:
        x0 = 0;
        goto loc_706c04;
        loc_70733c:
        x8 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
        goto loc_707340;
        loc_707500:
        x0 = 0;
        goto loc_706dd4;
        loc_707508:
        x0 = 0;
        goto loc_706fb0;
        loc_707514:
        throw_length_error_0x5ac8b8(&local_38);
        loc_70751c:
        throw_length_error_0x5ac8b8(&local_38);
        loc_707524:
        throw_length_error_0x5ac8b8(&local_38);
        // 0x706a98..0x7075fc: 729 instructions, 0 as __asm__ (0 UNLIFTED_REG), 5 hint/nop, 32 stack-frame save/restore/adjust; 129 basic blocks (9 unwind)
    }

    // vtable[17] @ 0x707d54 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        sub_707be4(sp, arg3);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(x20)) > 0) {
            x8 = (int64_t)(local_8);
            x23 = 0;
            do {
                x0 = (int64_t)(local_0);
                x8 = (int64_t)((x8 - local_0));
                if ((x8 - x0) == 0) goto loc_707e3c;
                local_18 = 0;
                auto call_3_1 = sub_14ceebc();
                auto call_3_2 = sub_5ccfd0(&local_18, call_3_1, &local_18);
                x1 = (int64_t)((local_0 + ((int64_t)((call_3_2 << 32)) >> 29)));
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
                x21 = (int64_t)(call_3_2);
                if (x9 != *(int64_t*)((char*)(arg4) + 0x10)) {
                    *(int64_t*)(x9) = *(int64_t*)(x1);
                    *(int64_t*)((char*)(arg4) + 0x8) = (x9 + 0x8);
                } else {
                    sub_70a7b4(arg4);
                    x8 = (int64_t)(local_0);
                }
                int64_t prev_x21_6 = x21;
                x21 = (int64_t)((x8 + (((int32_t)(x21)) << 3)));
                x24 = (int64_t)(((int64_t)((local_8 - ((x8 + (((int32_t)(prev_x21_6)) << 3)) + 8))) >> 3));
                if ((local_8 - (x21 + 8)) != 0) {
                    memmove@plt(x21);
                }
                local_8 = (int64_t)((x21 + (x24 << 3)));
                x8 = (int64_t)((x21 + (x24 << 3)));
                x23 = (int64_t)((((int32_t)x23) + 1));
            } while (((int32_t)(x23)) < ((int32_t)x20));
        }
        x0 = (int64_t)(local_0);
        loc_707e3c:
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x707d54..0x707e94: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[18] @ 0x707e94 (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(this);
        x23 = (int64_t)(arg1);
        if (x23 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            x23 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        *(int64_t*)((char*)(arg3) + 0x8) = *(int64_t*)(arg3);
        auto v2_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) + ((int32_t)(*(int32_t*)(arg2)))))) < ((int32_t)(this->FireMaxColumn))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) + ((int32_t)(*(int32_t*)(arg2)))))) : ((int32_t)(this->FireMaxColumn)));
        x8 = (int64_t)(*(int32_t*)(arg2));
        x10 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
        x12 = (int64_t)(this->FireMaxColumn);
        x25 = (int64_t)((((int32_t)(*(int32_t*)(arg2))) & (~((int32_t)(((int32_t)(*(int32_t*)(arg2)))) >> 31))));
        if (((int32_t)((((int32_t)(x8)) & (~((int32_t)(((int32_t)(x8))) >> 31))))) < ((int32_t)(v2_1))) {
            x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
            x11 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
            x26 = 5;
            do {
                auto v4_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)x9)))) < 5) ? ((int32_t)((((int32_t)x11) + ((int32_t)x9)))) : ((int32_t)x26));
                x27 = (int64_t)((((int32_t)x9) & (~((int32_t)(((int32_t)x9)) >> 31))));
                if (((int32_t)(x27)) < ((int32_t)(v4_1))) {
                    do {
                        local_0 = (int64_t)(((int32_t)x25));
                        auto call_5_1 = sub_b5e8b0(x23, sp);
                        x0 = (int64_t)(call_5_1);
                        if (x0 == 0) {
                            auto vcall_6_1 = arg4->vfunc_5(sp);
                            x0 = (int64_t)(vcall_6_1);
                            if (((x0) & 1) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                                if (x8 != *(int64_t*)((char*)(arg3) + 0x10)) {
                                    *(int64_t*)(x8) = local_0;
                                    *(int64_t*)((char*)(arg3) + 0x8) = (x8 + 0x8);
                                } else {
                                    auto call_9_1 = sub_70a7b4(arg3, sp);
                                    x0 = (int64_t)(call_9_1);
                                }
                            }
                        }
                        auto v10_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))))) < 5) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))))) : ((int32_t)x26));
                        x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
                        x11 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                        x27 = (int64_t)((((int32_t)x27) + 1));
                    } while (((int32_t)(x27)) < ((int32_t)(v10_1)));
                    x8 = (int64_t)(*(int32_t*)(arg2));
                    x10 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                    x12 = (int64_t)(this->FireMaxColumn);
                }
                auto v12_1 = ((((int32_t)((((int32_t)x10) + ((int32_t)x8)))) < ((int32_t)x12)) ? ((int32_t)((((int32_t)x10) + ((int32_t)x8)))) : ((int32_t)x12));
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)(v12_1)));
        }
        return x0;
        // 0x707e94..0x708010: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x705ea0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossFireActionDefinition_getRtClass_0x705ea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0e0) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossFireActionDefinition", call_1_2, &ZombossFireActionDefinition_construct_0x705f70);
            ZombossFireActionDefinition_registerClass_0x706010();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0e0));
        }
        return x0;
        // 0x705ea0..0x705f08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x705f70 (160 bytes, 40 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto ZombossFireActionDefinition_construct_0x705f70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(160);
        sub_8ae3a8();
        *(__int128*)((char*)(call_0_1) + 0x58) = *(__int128*)(&g_data_0x1b9f8a0) /* rodata 0x1b9f8a0: i32x4={0, 5, 5, 1} */;
        *(float*)((char*)(call_0_1) + 0x74) = 3.0f;
        *(float*)((char*)(call_0_1) + 0x78) = 250.0f;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x34) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 1;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 1;
        *(int64_t*)(call_0_1) = &vtable_ZombossFireActionDefinition;
        *(float*)((char*)(call_0_1) + 0x98) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x9c) = 1.0f;
        return call_0_1;
        // 0x705f70..0x706010: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x706010 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossFireActionDefinition_registerClass_0x706010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombossFireActionDefinition") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossFireActionDefinition");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossFireActionDefinition_buildSymbols_0x7060f8, 160, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x706010..0x7060f0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7060f8 (1760 bytes, 440 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto ZombossFireActionDefinition_buildSymbols_0x7060f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe0) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossFireActionDefinition", call_1_2, &ZombossFireActionDefinition_construct_0x705f70);
            ZombossFireActionDefinition_registerClass_0x706010();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe0) = call_3_1;
            auto call_3_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_3_1->vfunc_8("ZombossFireActionDefinition", call_3_2, &ZombossFireActionDefinition_construct_0x705f70);
            ZombossFireActionDefinition_registerClass_0x706010();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombieActionDefinition";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "FireMinColumn";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_6_2);
        sso_20 = "FireMaxColumn";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 92, vcall_8_1);
        sso_20 = "FireRowRange";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 96, vcall_10_1);
        sso_20 = "FireTargetPlantWeight";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 100, vcall_12_1);
        sso_20 = "FireTargetEmptyWeight";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 104, vcall_14_1);
        sso_20 = "FireTargetRailsWeight";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 108, vcall_16_1);
        sso_20 = "FireTargetTilesWeight";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 112, vcall_18_1);
        sso_20 = "FireRocketHitTime";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 116, vcall_20_1);
        sso_20 = "FireRocketSpeed";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 120, vcall_22_1);
        sso_20 = "FireRocketDropSound";
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_24_2);
        local_20 = 0;
        local_20 = 30;
        local_8 = 0;
        local_8 = 20;
        sso_20 = "FireRocketCount";
        std::string sso_8 = "ValueRange";
        auto call_26_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_26_2 = arg0->vfunc_13(arg1, &sso_20, 152, call_26_1);
        x0 = (int64_t)(vcall_26_2);
        return x0;
        // 0x7060f8..0x7067d8: 440 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 49 basic blocks (11 unwind)
    }

    // helper @ 0x7068f0 (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7068f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0e8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0e8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossFireActionHandler", call_1_2, &ZombossFireActionHandler_construct_0x7081f8);
            ZombossFireActionHandler_registerClass_0x7082a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0e8));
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
        // 0x7068f0..0x706a7c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x7075fc (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7075fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto v0_1 = ((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (*(int32_t*)(arg0) * 20)) + (*(int32_t*)((char*)(arg0) + 0x4) << 2));
        if (((int32_t)(*(int32_t*)((char*)(v0_1) + 0x200))) == 1) {
            local_0 = 0;
            local_8 = 0;
            sub_86f2ec(sp, 5);
            x0 = (int64_t)(local_0);
            x19 = (int64_t)((local_8 == local_0));
            if (x0 == 0) goto loc_70767c;
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
            goto loc_70767c;
        }
        x19 = 0;
        loc_70767c:
        return ((int32_t)x19);
        // 0x7075fc..0x7076c4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7076c4 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7076c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto v0_1 = ((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (*(int32_t*)(arg0) * 20)) + (*(int32_t*)((char*)(arg0) + 0x4) << 2));
        if (((int32_t)(*(int32_t*)((char*)(v0_1) + 0x200))) == 1) {
            local_0 = 0;
            local_8 = 0;
            sub_86f2ec(sp, 1);
            x0 = (int64_t)(local_0);
            x19 = (int64_t)((local_8 != local_0));
            if (x0 == 0) goto loc_707744;
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
            goto loc_707744;
        }
        x19 = 0;
        loc_707744:
        return ((int32_t)x19);
        // 0x7076c4..0x70778c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x70778c (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70778c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (*(int32_t*)(arg0) * 20)) + (*(int32_t*)((char*)(arg0) + 0x4) << 2));
        return (((int32_t)(*(int32_t*)((char*)(v0_1) + 0x200))) == 5);
        // 0x70778c..0x7077c0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7077c0 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7077c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_aa20dc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), *(int32_t*)(arg0), *(int32_t*)((char*)(arg0) + 0x4), sp);
        if (x22 != x19) {
            if (x19 != x22) {
                do {
                    x20 = (int64_t)(*(int64_t*)(x19));
                    if (x20 != 0) {
                        auto call_3_1 = GridItemPowerTile_getRtClass_0xc92530();
                        auto vcall_3_2 = x20->vfunc_4(call_3_1);
                        if (((vcall_3_2) & 1) != 0) goto loc_7078a0;
                    }
                    x19 = (int64_t)((x19 + 8));
                } while (x22 != x19);
                x20 = 0;
                if (x19 != 0) goto loc_707868;
                goto loc_707874;
            }
        }
        x20 = 0;
        if (x19 != 0) {
            loc_707868: // loop header
            operator_delete@plt(x19);
        }
        loc_707874: // loop header
        return ((int32_t)x20);
        loc_7078a0:
        x20 = 1;
        if (x19 != 0) goto loc_707868;
        goto loc_707874;
        // 0x7077c0..0x7078d4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x7078d4 (784 bytes, 196 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto sub_7078d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0, local_c = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 0;
        local_8 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))));
        x1 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int32_t*)(arg2));
        x21 = (int64_t)(arg2);
        if ((((int32_t)(x20)) & (1ULL << 31)) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x24 = 0x2593760;
            if (((int32_t)x20) < ((int32_t)(*(int32_t*)((char*)(x8) + 0xd8)))) {
                if ((((int32_t)x1) & (1ULL << 31)) == 0) {
                    x22 = (int64_t)(((int32_t)(x20)));
                    x25 = 20;
                    loc_707940: // loop header
                    if (((int32_t)x1) < ((int32_t)(*(int32_t*)((char*)(x8) + 0xdc)))) {
                        if (((int32_t)(*(int32_t*)((char*)(((x8 + (x22 * x25)) + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x200))) == 5) {
                            auto call_6_1 = sub_708030(((int32_t)x22));
                            if (call_6_1 != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                                if (x8 == *(int64_t*)((char*)(arg1) + 0x10)) goto loc_7079a4;
                                *(int64_t*)(x8) = local_8;
                                *(int64_t*)((char*)(arg1) + 0x8) = (x8 + 0x8);
                                goto loc_7079c0;
                            }
                            x8 = (int64_t)(local_18);
                            if (x8 != local_20) {
                                *(int64_t*)(x8) = local_8;
                                local_18 = (int64_t)((x8 + 0x8));
                            } else {
                                sub_70a7b4(&local_10, &local_8);
                            }
                            loc_7079c0:
                            auto v13_1 = (((uint64_t)(uint32_t)(((int32_t)(x20)))) | (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(local_c)) + 1))))) << 32));
                            local_8 = (int64_t)(v13_1);
                            x1 = (int64_t)((((int32_t)(local_c)) + 1));
                            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
                            x9 = (int64_t)(local_c);
                            if (((int32_t)x20) < ((int32_t)(*(int32_t*)((char*)(x8) + 0xd8)))) {
                                if (((int32_t)x9) > -2) goto loc_707940;
                            }
                        }
                    }
                }
            }
            x1 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
        }
        auto v16_1 = (((uint64_t)(uint32_t)(((int32_t)(x20)))) | (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x1) - 1))))) << 32));
        local_8 = (int64_t)(v16_1);
        x1 = (int64_t)((((int32_t)x1) - 1));
        x8 = (int64_t)(&local_10);
        if ((((int32_t)x20) & (1ULL << 31)) == 0) {
            int64_t prev_x8_17 = x8;
            x8 = (int64_t)(x20);
            x21 = (int64_t)((prev_x8_17 + 8));
            x22 = 0x2593760;
            x24 = 20;
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
                if (((int32_t)x20) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0xd8)))) goto loc_707ad8;
                if ((((int32_t)x1) & (1ULL << 31)) != 0) goto loc_707ad8;
                if (((int32_t)x1) >= ((int32_t)(*(int32_t*)((char*)(x9) + 0xdc)))) goto loc_707ad8;
                auto v21_1 = ((x9 + ((int64_t)(int32_t)(((int32_t)x8)) * (int64_t)(int32_t)(((int32_t)x24)))) + (((int64_t)(int32_t)(((int32_t)x1))) << 2));
                if (((int32_t)(*(int32_t*)((char*)(v21_1) + 0x200))) != 5) goto loc_707ad8;
                auto call_22_1 = sub_708030(((int32_t)x20));
                if (call_22_1 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if (x8 == *(int64_t*)((char*)(arg1) + 0x10)) goto loc_707a9c;
                    *(int64_t*)(x8) = local_8;
                    *(int64_t*)((char*)(arg1) + 0x8) = (x8 + 0x8);
                    goto loc_707ab8;
                }
                x8 = (int64_t)(local_18);
                if (x8 != local_20) {
                    *(int64_t*)(x8) = local_8;
                    local_18 = (int64_t)((x8 + 0x8));
                } else {
                    sub_70a7b4(&local_10, &local_8);
                }
                loc_707ab8:
                auto v29_1 = (((uint64_t)(uint32_t)(((int32_t)(x20)))) | (((uint64_t)(uint32_t)(((int32_t)((((int32_t)(local_c)) - 1))))) << 32));
                local_8 = (int64_t)(v29_1);
                x1 = (int64_t)((((int32_t)(local_c)) - 1));
                x8 = (int64_t)(v29_1);
            } while ((((int32_t)x20) & (1ULL << 31)) == 0);
            goto loc_707ad8;
        }
        x21 = (int64_t)((x8 + 8));
        loc_707ad8:
        local_28 = 0;
        auto call_32_1 = sub_14ceebc();
        auto call_32_2 = sub_5ccfd0(&local_28, call_32_1, &local_28);
        x0 = (int64_t)(call_32_2);
        x8 = (int64_t)(local_10);
        x9 = (int64_t)(*(int64_t*)(x21));
        if (x9 != x8) {
            x20 = 0;
            x22 = 0;
            x24 = (int64_t)((x0 & 0xffffffff));
            do {
                if (x24 != x22) {
                    x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if (x10 != *(int64_t*)((char*)(arg1) + 0x10)) {
                        *(int64_t*)(x10) = *(int64_t*)((char*)(x8) + x20);
                        *(int64_t*)((char*)(arg1) + 0x8) = (x10 + 0x8);
                    } else {
                        sub_70a7b4(arg1, (x8 + x20));
                        x8 = (int64_t)(local_10);
                        x9 = (int64_t)(*(int64_t*)(x21));
                    }
                }
                x20 = (int64_t)((x20 + 8));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x22));
        }
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(*(int64_t*)(arg1));
        if (x8 != 0) {
            *(int64_t*)(x21) = x8;
            operator_delete@plt(x8);
        }
        x0 = (int64_t)((x20 != x19));
        return x0;
        loc_7079a4:
        sub_70a7b4(arg1, &local_8);
        goto loc_7079c0;
        loc_707a9c:
        sub_70a7b4(arg1, &local_8);
        goto loc_707ab8;
        // 0x7078d4..0x707be4: 196 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 49 basic blocks (2 unwind)
    }

    // helper @ 0x707be4 (368 bytes, 92 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_707be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x21) >> 61) != 0) goto loc_707d2c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 3));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x10 = (int64_t)(*(int64_t*)(arg1));
            if (x10 != x8) {
                x9 = (int64_t)(((x8 - 8) - x10));
                x11 = (int64_t)((((uint64_t)(((x8 - 8) - x10)) >> 3) + 1));
                if ((uint64_t)((((uint64_t)(x9) >> 3) + 1)) >= (uint64_t)(8)) goto loc_707c84;
                x12 = (int64_t)(x0);
                loc_707c54: // loop header
                *(int64_t*)(x12) = *(int64_t*)(x10);
                x10 = (int64_t)((x10 + 0x8));
                x12 = (int64_t)((x12 + 0x8));
                if (x8 != x10) goto loc_707c54;
                loc_707c64: // loop header
                *(int64_t*)((char*)(arg0) + 0x8) = ((x0 + (x9 & 0xfffffffffffffff8)) + 8);
            }
        }
        return x0;
        loc_707c84:
        auto v8_1 = (((int32_t)(((uint64_t)(x0) < (uint64_t)(((x10 + (x9 & 0xfffffffffffffff8)) + 4))))) & ((int32_t)(((uint64_t)((x0 + ((x9 & 0xfffffffffffffff8) | 4))) > (uint64_t)(x10)))));
        x12 = (int64_t)(((uint64_t)((x0 + 4)) < (uint64_t)(((x10 + (x9 & 0xfffffffffffffff8)) + 8))));
        x13 = (int64_t)(((uint64_t)(((x0 + (x9 & 0xfffffffffffffff8)) + 8)) > (uint64_t)((x10 + 4))));
        if (((v8_1) & 1) == 0) {
            bool cond_9 = ((((int32_t)((((int32_t)x12) & ((int32_t)x13)))) & 1) != 0);
            x12 = (int64_t)(x0);
            if (cond_9) goto loc_707c54;
            int64_t prev_x10_10 = x10;
            x10 = (int64_t)((x10 + 32));
            x12 = (int64_t)((x0 + ((x11 & 0x3ffffffffffffff8) << 3)));
            x13 = (int64_t)((x11 & 0x3ffffffffffffff8));
            x14 = (int64_t)((prev_x10_10 + ((x11 & 0x3ffffffffffffff8) << 3)));
            x15 = (int64_t)((x0 + 32));
            x16 = (int64_t)((x11 & 0x3ffffffffffffff8));
            do {
                *(__int128*)((char*)(x15) - 0x20) = *(__int128*)((char*)(x10) - 0x20);
                *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x10) - 0x10);
                *(__int128*)(x15) = *(__int128*)(x10);
                *(__int128*)((char*)(x15) + 0x10) = *(__int128*)((char*)(x10) + 0x10);
                x10 = (int64_t)((x10 + 0x40));
                x15 = (int64_t)((x15 + 0x40));
                x16 = (int64_t)((x16 - 8));
            } while (x16 != 0);
            x10 = (int64_t)(x14);
            if (x11 != x13) goto loc_707c54;
            goto loc_707c64;
        }
        x12 = (int64_t)(x0);
        goto loc_707c54;
        loc_707d2c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x707be4..0x707d54: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x708030 (248 bytes, 62 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_708030(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = GridItemRailcart_getRtClass_0xd3c9a4();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_7080b8;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_7080b8:
            if (x19 != 0) goto loc_7080cc;
            goto loc_7080d8;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_7080cc:
            operator_delete@plt(x19);
        }
        loc_7080d8:
        return x20;
        // 0x708030..0x708128: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x70a9dc (660 bytes, 165 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70a9dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(x26) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x26) >> 61) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_70ab08;
                x8 = (int64_t)(((int64_t)(x8) >> 2));
                if ((uint64_t)(x8) < (uint64_t)(x26)) goto loc_70ab0c;
                x26 = (int64_t)(x8);
                if (((uint64_t)(x26) >> 61) == 0) goto loc_70ab0c;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x26) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((v8_1 - arg1));
        x24 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        x27 = (int64_t)(v8_1);
        if (x23 != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x23);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x26) > (uint64_t)(x25)) {
            if (x27 == arg2) {
                loc_70abac:
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(((arg2 - 8) - x27));
            x10 = (int64_t)((((uint64_t)(((arg2 + ((~x25) << 3)) - arg1)) >> 3) + 1));
            x11 = (int64_t)(((uint64_t)(((arg2 + ((~x25) << 3)) - arg1)) >> 3));
            if ((uint64_t)(x10) >= (uint64_t)(8)) goto loc_70abc8;
            x11 = (int64_t)(x8);
            loc_70aae0: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x24);
            x11 = (int64_t)((x11 + 0x8));
            x24 = (int64_t)((x24 + 0x8));
            if (arg2 != x24) goto loc_70aae0;
            loc_70aaf0: // loop header
            x8 = (int64_t)((x8 + (x9 & 0xfffffffffffffff8)));
            goto loc_70aba4;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x23) >> 3) << 3)));
        loc_70aba8:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_70abac;
        loc_70ab08:
        x26 = 0x1fffffffffffffff;
        loc_70ab0c:
        auto call_18_1 = operator_new@plt((x26 << 3));
        *(int64_t*)(arg0) = call_18_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_18_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_18_1 + (x26 << 3));
        x0 = (int64_t)(call_18_1);
        if (arg1 != arg2) {
            x8 = (int64_t)(((arg2 - 8) - arg1));
            x11 = (int64_t)((((uint64_t)(((arg2 - 8) - arg1)) >> 3) + 1));
            if ((uint64_t)((((uint64_t)(x8) >> 3) + 1)) < (uint64_t)(8)) {
                x9 = (int64_t)(x0);
                x10 = (int64_t)(arg1);
            } else {
                x9 = (int64_t)((x0 + ((x11 & 0x3ffffffffffffff8) << 3)));
                x10 = (int64_t)((arg1 + ((x11 & 0x3ffffffffffffff8) << 3)));
                x12 = (int64_t)((x11 & 0x3ffffffffffffff8));
                x13 = (int64_t)((x0 + 32));
                x14 = (int64_t)((arg1 + 32));
                x15 = (int64_t)((x11 & 0x3ffffffffffffff8));
                do {
                    *(__int128*)((char*)(x13) - 0x20) = *(__int128*)((char*)(x14) - 0x20);
                    *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)(x13) = *(__int128*)(x14);
                    *(__int128*)((char*)(x13) + 0x10) = *(__int128*)((char*)(x14) + 0x10);
                    x13 = (int64_t)((x13 + 0x40));
                    x14 = (int64_t)((x14 + 0x40));
                    x15 = (int64_t)((x15 - 8));
                } while (x15 != 0);
                if (x11 == x12) goto loc_70ab9c;
            }
            do {
                *(int64_t*)(x9) = *(int64_t*)(x10);
                x9 = (int64_t)((x9 + 0x8));
                x10 = (int64_t)((x10 + 0x8));
            } while (arg2 != x10);
            loc_70ab9c:
            x8 = (int64_t)((x0 + (x8 & 0xfffffffffffffff8)));
            loc_70aba4:
            x8 = (int64_t)((x8 + 8));
            goto loc_70aba8;
        }
        goto loc_70abac;
        loc_70abc8:
        auto v29_1 = (((int32_t)(((uint64_t)(x8) < (uint64_t)(((arg1 + ((x25 + x11) << 3)) + 4))))) & ((int32_t)(((uint64_t)(x24) < (uint64_t)(((x8 + (x11 << 3)) + 4))))));
        int64_t prev_x11_29 = x11;
        x11 = (int64_t)(((uint64_t)((x8 + 4)) < (uint64_t)(((arg1 + ((x25 + x11) << 3)) + 8))));
        x12 = (int64_t)(((uint64_t)(((arg1 + (x25 << 3)) + 4)) < (uint64_t)(((x8 + (prev_x11_29 << 3)) + 8))));
        if (((v29_1) & 1) == 0) {
            bool cond_30 = ((((int32_t)((((int32_t)x11) & ((int32_t)x12)))) & 1) != 0);
            x11 = (int64_t)(x8);
            if (cond_30) goto loc_70aae0;
            x11 = (int64_t)((x8 + ((x10 & 0x3ffffffffffffff8) << 3)));
            x12 = (int64_t)((x10 & 0x3ffffffffffffff8));
            x13 = (int64_t)((x8 + 32));
            x14 = (int64_t)(((arg1 + (x25 << 3)) + 32));
            x15 = (int64_t)((x10 & 0x3ffffffffffffff8));
            x24 = (int64_t)((x24 + ((x10 & 0x3ffffffffffffff8) << 3)));
            do {
                *(__int128*)((char*)(x13) - 0x20) = *(__int128*)((char*)(x14) - 0x20);
                *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                *(__int128*)(x13) = *(__int128*)(x14);
                *(__int128*)((char*)(x13) + 0x10) = *(__int128*)((char*)(x14) + 0x10);
                x13 = (int64_t)((x13 + 0x40));
                x14 = (int64_t)((x14 + 0x40));
                x15 = (int64_t)((x15 - 8));
            } while (x15 != 0);
            if (x10 != x12) goto loc_70aae0;
            goto loc_70aaf0;
        }
        x11 = (int64_t)(x8);
        goto loc_70aae0;
        // 0x70a9dc..0x70ac70: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x70b010 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70b010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg1->vfunc_1(arg1, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x70b010..0x70b01c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x70b01c (324 bytes, 81 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70b01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_70b13c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_70b0c8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_70b0c8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_70b0d4: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_70b13c:
        x23 = 0;
        goto loc_70b0d4;
        // 0x70b01c..0x70b160: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa4db80 (8 bytes, 2 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4db80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 144);
        // 0xa4db80..0xa4db88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb5e8b0 (352 bytes, 88 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e8b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x530));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x538));
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x22 != 0) {
                    auto call_6_1 = sub_a4db80(x22);
                    x0 = (int64_t)(call_6_1);
                    if (((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(*(int32_t*)(x0)))) {
                        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) == ((int32_t)(*(int32_t*)((char*)(x0) + 0x4)))) {
                            x19 = (int64_t)(x22);
                            x25 = 0;
                            goto loc_b5e994;
                        }
                    }
                }
                x25 = 1;
                loc_b5e994:
                if ((((int32_t)x25) & 1) == 0) goto loc_b5e9b0;
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        x19 = 0;
        loc_b5e9b0:
        return x19;
        // 0xb5e8b0..0xb5ea10: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x2390ff8) ---
    //   [0] 0x705f08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7060f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x709abc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x709b7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [15] 0x7067d8  own implementation (rendered above); introduced by ZombieActionDefinition
    //   [16] 0x706a98  own implementation (rendered above); introduced by ZombossFireActionDefinition
    //   [17] 0x707d54  own implementation (rendered above); introduced by ZombossFireActionDefinition
    //   [18] 0x707e94  own implementation (rendered above); introduced by ZombossFireActionDefinition
};
