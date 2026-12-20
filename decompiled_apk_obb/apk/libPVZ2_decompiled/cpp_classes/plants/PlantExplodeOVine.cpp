// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantExplodeOVine | VTable: 0x247dd38 (121 virtual slots) | type_info 0x247e100
// C++ name: PlantExplodeOVine
// Inheritance (RTTI primary bases): PlantExplodeOVine -> PlantWallnut -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantExplodeOVine : public PlantWallnut {
public:
    // Member Fields (3 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint16_t u16_20; // +0x20
    uint8_t u8_21; // +0x21

    // vtable[0] @ 0xfbb8a0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_fbb7f0(this);
        // 0xfbb8a0..0xfbb8a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfbba10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfbba10..0xfbba18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1023fe4 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantExplodeOVine;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        this->vtable = &vtable_PlantWallnut;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1023fe4..0x1024030: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1024030 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantExplodeOVine;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        this->vtable = &vtable_PlantWallnut;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1024030..0x1024084: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xfbbd44 (1148 bytes, 287 instructions)
    // strings: ["ExplodeRadius"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        PlantWallnut_vfunc_7_0xe209cc(this);
        this->u16_20 = 0x100;
        auto call_0_2 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
        std::string sso_10 = "ExplodeRadius";
        auto call_0_7 = sub_e22fa4(call_0_2, &local_30, &sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (call_0_7 + 8));
        sub_14d90fc(&local_40, &local_38);
        sub_14d91c8((this + 24), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x20 = (int64_t)((this + 24));
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x22 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_cb7fa0((x22 + 176), 5, /* sret_x8= */ &local_8);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x22 != 0) {
            auto call_15_1 = sub_13bc0bc();
            auto vcall_15_2 = x22->vfunc_4(call_15_1);
            x8 = (int64_t)(((((vcall_15_2) & 1) != 0) ? x22 : 0));
        } else {
            x8 = 0;
        }
        sub_cfb730(x21, (x8 + 64));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_21_2 = sub_64be3c(this->m_plant);
        *(int32_t*)((char*)(x20) + 0x170) = ((int32_t)(call_21_2));
        PlantAnimRig* props_21_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        local_10 = 0;
        local_10 = 10;
        local_20 = 0;
        local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(props_21_3, &local_10, 0, &local_48);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_23_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_23_1);
        if (((x0) & 1) != 0) {
            auto call_24_1 = sub_14063d0();
            x0 = (int64_t)(call_24_1);
            if (((x0) & 1) == 0) {
                auto call_25_1 = sub_fbc1c0(this, 0);
                x0 = (int64_t)(call_25_1);
            }
        }
        return x0;
        // 0xfbbd44..0xfbc1c0: 287 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (12 unwind)
    }

    // vtable[40] @ 0xfbc490 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1271f48(this->m_plant);
        return (((int32_t)((~((int32_t)(call_0_1))))) & 1);
        // 0xfbc490..0xfbc4b0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xfbc4b0 (348 bytes, 87 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        sub_1274648(this->m_plant);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 5;
        PlantWallnut_vfunc_41_0xe20ed8(this);
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 16));
        auto call_4_2 = sub_143b414(x21);
        if (((call_4_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x20->vfunc_13();
        }
        auto call_10_1 = sub_fbc1c0(this, 2);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0xfbc4b0..0xfbc60c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[61] @ 0xfbc46c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_87() /* PlantExplodeOVine::vfunc_87 */;
        return (((int32_t)((~((int32_t)(vcall_0_1))))) & 1);
        // 0xfbc46c..0xfbc490: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x1024084 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1024084..0x102408c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xfbc60c (1432 bytes, 358 instructions)
    // strings: ["onAnimStoppedCallback","plantfood_off"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_118 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 16), /* sret_x8= */ &local_40);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
        x19 = (int64_t)(sret_x8);
        x22 = (int64_t)((this + 16));
        x23 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                x23 = (int64_t)(call_2_1);
                goto loc_fbc690;
            }
        }
        x23 = 0;
        loc_fbc690:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        sub_143b36c(x23);
        x24 = (int64_t)(call_4_3);
        x23 = (int64_t)RtWeakPtr_Resolve(x22);
        sub_143b230(x24, arg1, /* sret_x8= */ &local_40);
        if ((((int32_t)x23) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            auto call_13_2 = sub_143b36c(x22);
            if (((call_13_2) & 1) == 0) goto loc_fbc8d0;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(this->m_plant) + 0xa4), 0.0f); // 0xfbc778
        s0 = (float)(*(float*)((char*)(this->m_plant) + 0xa4));
        if (s0 >= 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, *(float*)(&local_48)); // 0xfbc784
            if (s0 <= *(float*)(&local_48)) {
                PlantAnimRig* props_16_1 = Plant_GetAnimRig_0x783f8c();
                local_30 = 0;
                local_38 = 0;
                local_28 = 12;
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_20, &local_18);
                std::string sso_0 = "onAnimStoppedCallback";
                sub_6fdddc(&local_c0, &local_20, sp);
                sub_9dbdb8(props_16_1, &local_28, 0, &local_c0);
                if (((local_c8) & 1) != 0) {
                    operator_delete@plt(local_d8);
                }
                RtWeakPtr_Reset_0x14d9154(&local_c0);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                this->u8_20 = 1;
                sub_7ca164(sret_x8, arg1);
                *(int32_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)(sret_x8) = this->m_plant;
                if (this == 0) goto loc_fbc9b8;
                x8 = (int64_t)(local_a8);
                if (x8 == this) goto loc_fbca14;
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x19);
                } while (this != x8);
                x0 = (int64_t)(local_a0);
                goto loc_fbca18;
            }
        }
        loc_fbc940:
        *(__int128*)(sret_x8) = *(__int128*)(&local_40);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_50;
        *(int64_t*)((char*)(sret_x8) + 0x28) = local_68;
        *(__int128*)((char*)(sret_x8) + 0x18) = *(__int128*)(&local_58);
        *(int64_t*)((char*)(sret_x8) + 0x40) = local_80;
        *(__int128*)((char*)(sret_x8) + 0x30) = *(__int128*)(&local_70);
        local_60 = 0;
        local_68 = 0;
        local_58 = 0;
        local_78 = 0;
        local_80 = 0;
        *(__int128*)((char*)(sret_x8) + 0x48) = *(__int128*)(&local_88);
        local_70 = 0;
        local_90 = 0;
        local_98 = 0;
        local_88 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_a0 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x58) = local_98;
        *(int64_t*)((char*)(sret_x8) + 0x70) = local_b0;
        *(__int128*)((char*)(sret_x8) + 0x60) = *(__int128*)(&local_a0);
        *(int32_t*)((char*)(sret_x8) + 0x78) = ((int32_t)(local_b8));
        loc_fbc9b8:
        x0 = (int64_t)(local_88);
        if (x0 != 0) {
            loc_fbc9c0: // loop header
            local_90 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_fbc9c8: // loop header
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            local_78 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            local_60 = (int64_t)(x0);
            auto call_37_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        loc_fbc8d0:
        PlantAnimRig* props_29_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        local_28 = 0;
        local_30 = 0;
        local_28 = 26;
        local_38 = 0;
        std::string sso_28 = "plantfood_off";
        local_118 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(props_29_1, &sso_28, 0, &local_118);
        goto loc_fbc940;
        loc_fbca14:
        x0 = (int64_t)(this);
        loc_fbca18:
        operator_delete@plt(x0);
        x0 = (int64_t)(local_88);
        if (x0 != 0) goto loc_fbc9c0;
        goto loc_fbc9c8;
        // 0xfbc60c..0xfbcba4: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 82 basic blocks (8 unwind)
    }

    // vtable[81] @ 0xfbcc80 (588 bytes, 147 instructions)
    // strings: ["onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_20)) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((this + 16));
            auto call_5_2 = sub_143b3ac(x21, arg1);
            if (((call_5_2) & 1) != 0) {
                this->u8_21 = 0;
            }
            PlantAnimRig* props_7_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            local_38 = 0;
            local_28 = 12;
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_20, &local_18);
            std::string sso_0 = "onAnimStoppedCallback";
            sub_6fdddc(&local_40, &local_20, sp);
            sub_9dbdb8(props_7_1, &local_28, 0, &local_40);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_11_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_11_2);
            if (((local_28) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_12_1);
            }
            this->u8_20 = 1;
        }
        return x0;
        // 0xfbcc80..0xfbcecc: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // vtable[82] @ 0xfbcba4 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_82(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((this + 16));
        x20 = (int64_t)((this + 16));
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_143b36c(x19);
            if (((call_5_2) & 1) != 0) {
                x0 = 1;
                goto loc_fbcc40;
            }
        }
        x0 = 0;
        loc_fbcc40:
        return x0;
        // 0xfbcba4..0xfbcc80: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[86] @ 0xfbcf5c (116 bytes, 29 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_fbcfb0;
        }
        x20 = 0;
        loc_fbcfc0:
        return ((int32_t)x20);
        loc_fbcfb0:
        sub_fbc1c0(this, 1);
        x20 = 1;
        goto loc_fbcfc0;
        // 0xfbcf5c..0xfbcfd0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x102408c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_20;
        // 0x102408c..0x1024094: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xfbcecc (144 bytes, 36 instructions)
    // strings: ["attack"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "attack", 6);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_fbcf24;
        }
        loc_fbcf18: // loop header
        return x0;
        loc_fbcf24:
        auto call_3_1 = sub_fbc1c0(this, 1);
        x0 = (int64_t)(call_3_1);
        if (((int32_t)(this->u8_21)) != 0) {
            return sub_1273244(this->m_plant, *(int64_t*)((char*)(this->m_plant) + 0xb0), 0);
        }
        this->u16_20 = 0x100;
        goto loc_fbcf18;
        // 0xfbcecc..0xfbcf5c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a0ba4 (292 bytes, 73 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a0ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        s8 = (float)(*(float*)((char*)(arg0) + 0x1c));
        d9 = (double)(farg0);
        s10 = (float)(*(float*)((char*)(arg0) + 0x18));
        x19 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 984));
        nzcv = arm64_fcmp_nzcv((s10 + s9), ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776))))))); // 0x6a0c58
        float prev_s9_4_2 = s9;
        s9 = (float)((((s10 + s9) > ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776))))))) ? ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776)))))) : (s10 + s9))); // 0x6a0c5c
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8, ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776)))))));
        x0 = (int64_t)(call_4_3);
        return d9;
        // 0x6a0ba4..0x6a0cc8: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x86ec3c (380 bytes, 95 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ec3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_10 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86edb8);
        local_28 = (int64_t)(*(int64_t*)(arg2));
        *(float*)(&local_34) = (farg0 * farg0);
        sub_8721ec(((char*)(&local_8) + 8), &local_38, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_10);
                goto loc_86ed30;
            }
            x0 = (int64_t)(arg0);
            loc_86ed30:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86ec3c..0x86edb8: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x965c54 (104 bytes, 26 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_965c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574990));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2574990) = call_1_1;
            auto call_1_2 = sub_9e4680();
            call_1_1->vfunc_8("LastStandMinigameModule", call_1_2, g_data_0x965d24);
            sub_965dcc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574990));
        }
        return x0;
        // 0x965c54..0x965cbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x965dcc (224 bytes, 56 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_965dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("LastStandMinigameModule") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("LastStandMinigameModule");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x965eb4, 128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x965dcc..0x965eac: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x96a110 (28 bytes, 7 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96a110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x5c))) == 9))) | ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x5c))) == 7))));
        return v0_1;
        // 0x96a110..0x96a12c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9da0b4 (12 bytes, 3 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9da0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x240) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x9da0b4..0x9da0c0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfab64 (104 bytes, 26 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfab64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583568));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2583568) = call_1_1;
            auto call_1_2 = sub_1123990();
            call_1_1->vfunc_8("ComponentDamageRadius", call_1_2, g_data_0xcfac34);
            sub_cfacf4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583568));
        }
        return x0;
        // 0xcfab64..0xcfabcc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcfacf4 (336 bytes, 84 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfacf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ComponentDamageRadiusProps") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentDamageRadiusProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                x19->vfunc_5(sp, g_data_0xcfae4c, 336, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "ComponentDamageRadius";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0xcfb1c0, 712, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xcfacf4..0xcfae44: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xcfb434 (44 bytes, 11 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1125828(arg0);
        return arg0->vfunc_14();
        // 0xcfb434..0xcfb460: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfb730 (44 bytes, 11 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1124ac4(arg0);
        return sub_cfb75c((arg0 + 376), arg1);
        // 0xcfb730..0xcfb75c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfb75c (388 bytes, 97 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : ((arg1 + 24) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_1, v1_2);
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
            sub_763274((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
            *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
            sub_7638cc((arg0 + 120), *(int64_t*)((char*)(arg1) + 0x78), *(int64_t*)((char*)(arg1) + 0x80));
            sub_763a24((arg0 + 144), *(int64_t*)((char*)(arg1) + 0x90), *(int64_t*)((char*)(arg1) + 0x98));
        } else {
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
        }
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176), (arg1 + 176));
        if (arg0 != arg1) {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xc8) : ((arg1 + 184) + 1));
            auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xb8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xc0));
            sub_5afa28((arg0 + 184), v4_1, v4_2);
            *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
            auto v4_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? (arg1 + 217) : *(int64_t*)((char*)(arg1) + 0xe8));
            auto v4_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xd8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xe0));
            sub_5afa28((arg0 + 216), v4_4, v4_5);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 248), (arg1 + 248));
            sub_763274((arg0 + 256), *(int64_t*)((char*)(arg1) + 0x100), *(int64_t*)((char*)(arg1) + 0x108));
            *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x118)));
            sub_7635c0((arg0 + 288), *(int64_t*)((char*)(arg1) + 0x120), *(int64_t*)((char*)(arg1) + 0x128));
            sub_763774((arg0 + 312), *(int64_t*)((char*)(arg1) + 0x138), *(int64_t*)((char*)(arg1) + 0x140));
        } else {
            *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 248), (arg1 + 248));
        }
        return arg0;
        // 0xcfb75c..0xcfb8e0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xe20644 (204 bytes, 51 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e20644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantWallnut";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe20718, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe20644..0xe20710: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe22fa4 (188 bytes, 47 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e22fa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_cfab64(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_63ede0(arg0, call_0_2, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0xe22fa4..0xe23060: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xfbb7f0 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fbb7f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587e08));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587e08) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25861f0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x1f0) = call_2_1;
                auto call_2_2 = sub_7c6f38();
                call_2_1->vfunc_8("PlantWallnut", call_2_2, g_data_0xe205dc);
                sub_e20644();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1f0));
            }
            ((auto(*)(...))(x22))(x19, "PlantExplodeOVine", x2, g_data_0xfbb8a4);
            sub_fbb94c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587e08));
        }
        return x0;
        // 0xfbb7f0..0xfbb8a0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xfbb94c (196 bytes, 49 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fbb94c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantExplodeOVine";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xfbba18, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfbb94c..0xfbba10: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfbc1c0 (684 bytes, 171 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fbc1c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        sub_fbcfd0(this);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 24));
        sub_cfb434(x20);
        auto call_4_3 = sub_ce4d8c();
        auto call_4_4 = sub_1230edc();
        sub_aa1efc(call_4_3, call_4_4);
        auto call_4_6 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_6);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_4_6) + 0x1e) = *(int64_t*)((char*)("POPANIM_EFFECTS_EXPLODEOVINE_EXPLOSION") + 0x1e);
        *(__int128*)(call_4_6) = *(__int128*)("POPANIM_EFFECTS_EXPLODEOVINE_EXPLOSION");
        *(__int128*)((char*)(call_4_6) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_EXPLODEOVINE_EXPLOSION") + 0x10);
        *(uint8_t*)((char*)(call_4_6) + 0x26) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_4_8);
        d8 = (double)(*(double*)((char*)(this->m_plant) + 0x18));
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x20, x21, 0);
        double prev_d8_8_3 = d8;
        d8 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s8 + -145.0f), (simd_lane_f32(d8, 1) + -200.0f)))); // 0xfbc324
        RtWeakPtr_Reset_0x14d9154(&local_18, simd_pack_f32x2((s8 + -145.0f), (simd_lane_f32(prev_d8_8_3, 1) + -200.0f)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x20->vfunc_14(1.5f);
        d0 = (double)(simd_scvtf_2s(d8)); // 0xfbc350
        *(double*)(&local_0) = d0;
        sub_ac46dc(x20, sp, -1);
        *(int32_t*)((char*)(x20) + 0x1c) = 300000;
        sub_12332e8(x20);
        std::string sso_0 = "animation";
        sub_1232824(x20, sp, 0);
        auto call_12_1 = sub_fbd394(this);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0xfbc1c0..0xfbc46c: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0xfbcfd0 (616 bytes, 154 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fbcfd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x8) + 312));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_cb7fa0((x21 + 176), 5, /* sret_x8= */ &local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x21 != 0) {
            auto call_9_1 = sub_13bc0bc();
            auto vcall_9_2 = x21->vfunc_4(call_9_1);
            x21 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_10_3 = sub_fbd238(arg0);
        x0 = (int64_t)(call_10_3);
        if (((int32_t)x20) != 0) {
            if (((int32_t)x20) != 1) {
                if (((int32_t)x20) != 2) goto loc_fbd140;
                x8 = (int64_t)((x0 + 460));
                goto loc_fbd138;
            }
            x8 = (int64_t)((x0 + 456));
            goto loc_fbd138;
        }
        x8 = (int64_t)((x0 + 452));
        loc_fbd138:
        *(int32_t*)((char*)(x21) + 0x158) = ((int32_t)(*(int32_t*)(x8)));
        loc_fbd140:
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 24));
        auto call_21_2 = sub_cfb730(x19, (x21 + 64));
        x0 = (int64_t)(call_21_2);
        return x0;
        // 0xfbcfd0..0xfbd238: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (6 unwind)
    }

    // helper @ 0xfbd238 (348 bytes, 87 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fbd238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ExplodeOVineProps>((void*)(x19));
        }
        return x19;
        // 0xfbd238..0xfbd394: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xfbd394 (668 bytes, 167 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fbd394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        local_28 = 0;
        local_18 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20))));
        auto call_0_1 = sub_fbd238(arg0);
        sub_86ec3c(&local_28, 2, &local_18, *(float*)((char*)(call_0_1) + 0x1d0));
        auto call_0_3 = sub_fbd238(arg0);
        x0 = (int64_t)(call_0_3);
        x21 = (int64_t)(call_0_3);
        if (x20 != x26) {
            local_10 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
            x22 = 0x2513070;
            x27 = (int64_t)(((char*)(&local_40) + 40));
            x28 = (int64_t)(((char*)(&local_40) + 8));
            do {
                x23 = (int64_t)(*(int64_t*)(x20));
                if (x23 != 0) {
                    auto vcall_3_1 = x23->vfunc_98(0);
                    x0 = (int64_t)(vcall_3_1);
                    if (((x0) & 1) != 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x24))) & 1) == 0) {
                            auto call_5_1 = sub_6a0ba4(x23, *(float*)((char*)(x21) + 0x1d4));
                            *(float*)(&local_18) = call_5_1;
                            *(float*)(&local_1c) = s1;
                            *(float*)(&local_20) = s2;
                            nzcv = arm64_fcmp_nzcv(call_5_1, *(float*)((char*)(x23) + 0x18)); // 0xfbd478
                            x0 = (int64_t)(call_5_1);
                            if (x0 > *(float*)((char*)(x23) + 0x18)) {
                                auto call_6_1 = sub_ce4d8c();
                                auto call_6_2 = sub_69e624();
                                auto call_6_3 = sub_aab864(call_6_1, call_6_2);
                                sub_14d90e4(&local_40, 0);
                                *(int64_t*)(x28) = 0;
                                *(int64_t*)((char*)(x28) + 0x8) = 0;
                                *(int64_t*)((char*)(x28) + 0x10) = 0;
                                *(int64_t*)(x27) = 0;
                                *(int64_t*)((char*)(x27) + 0x8) = 0;
                                *(int32_t*)((char*)(x27) + 0x18) = 0;
                                *(int64_t*)((char*)(x27) + 0x10) = 0;
                                auto call_6_5 = sub_69f640(call_6_3, x23, &local_18, &local_40, 0, *(int64_t*)((char*)(arg0) + 0x8), *(float*)((char*)(x21) + 0x1dc), *(float*)((char*)(x21) + 0x1d8));
                                x23 = (int64_t)(((int32_t)(call_6_5)));
                                if (((local_48) & 1) != 0) {
                                    operator_delete@plt(local_58);
                                }
                                auto call_8_1 = RtWeakPtr_Reset_0x14d9154(&local_40);
                                x0 = (int64_t)(call_8_1);
                                if ((((int32_t)x23) & 1) != 0) {
                                    auto vcall_9_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_3(0x69e620);
                                    *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x50))) + 1)));
                                    x0 = (int64_t)(vcall_9_1);
                                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x50))) + 1));
                                    int64_t prev_x22_9 = x22;
                                    x22 = (int64_t)(*(int64_t*)((char*)(vcall_9_1) + 0x8));
                                    x23 = (int64_t)(*(int64_t*)(prev_x22_9));
                                    x24 = (int64_t)(*(int64_t*)(vcall_9_1));
                                    if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                                        do {
                                            auto vcall_10_1 = x24->vfunc_5(0);
                                            x0 = (int64_t)(vcall_10_1);
                                            x24 = (int64_t)((x24 + 48));
                                        } while (x22 != x24);
                                        x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                                    }
                                    *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                                    x22 = 0x2513070;
                                    if ((((int32_t)x8) - 1) == 0) {
                                        auto call_13_1 = sub_96c98c(x23);
                                        x0 = (int64_t)(call_13_1);
                                    }
                                }
                            }
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x26);
        }
        if (x20 != 0) {
            auto call_17_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xfbd394..0xfbd630: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0x1125828 (116 bytes, 29 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x160) = (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        return (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        // 0x1125828..0x112589c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12332e8 (452 bytes, 113 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12332e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        x21 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 176));
        sub_a38e48(x19, x21);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_10_2 = sub_9da0b4(x19, 1);
        x0 = (int64_t)(call_10_2);
        return x0;
        // 0x12332e8..0x12334ac: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x13bc0bc (176 bytes, 44 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bc0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937d0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25937b0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x7b0) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("PowerPropertySheet", call_2_2, g_data_0x13ba1dc);
                sub_13ba238();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7b0));
            }
            ((auto(*)(...))(x22))(x19, "PowerPropsDamageRadius", x2, g_data_0x13bc170);
            sub_13bc1b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937d0));
        }
        return x0;
        // 0x13bc0bc..0x13bc16c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13bc1b0 (192 bytes, 48 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bc1b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerPropsDamageRadius";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13bc3c0, 400, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13bc1b0..0x13bc270: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14063d0 (80 bytes, 20 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14063d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = sub_965c54();
            auto call_1_3 = sub_a84a1c(*(int64_t*)((char*)(call_1_1) + 0x3e0), call_1_2);
            if (call_1_3 != 0) {
                auto call_2_1 = sub_96a110();
                x8 = (int64_t)((((int32_t)(call_2_1)) ^ 1));
                goto loc_1406410;
            }
        }
        x8 = 0;
        loc_1406410:
        return (((int32_t)x8) & 1);
        // 0x14063d0..0x1406420: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x143b230 (316 bytes, 79 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0;
        float s1 = 0.0f;
        sub_7ca164(sret_x8);
        nzcv = arm64_fcmp_nzcv(*(float*)((arg0 + 0x18)), 0.0f); // 0x143b25c
        x22 = (int64_t)((arg0 + 0x18));
        s1 = (float)(*(float*)((arg0 + 0x18)));
        if (*(float*)(x22) > 0.0f) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x8), s1); // 0x143b268
            if (*(float*)((char*)(arg1) + 0x8) <= s1) goto loc_143b2a8;
            auto vcall_2_1 = arg0->vfunc_16();
            *(float*)((char*)(sret_x8) + 0x8) = (*(float*)(arg0) + *(float*)((char*)(sret_x8) + 0x8));
            x0 = (int64_t)(vcall_2_1);
            goto loc_143b2bc;
        }
        auto vcall_3_1 = arg0->vfunc_17();
        x0 = (int64_t)(vcall_3_1);
        loc_143b2c0:
        return x0;
        loc_143b2a8:
        auto vcall_4_1 = arg0->vfunc_15();
        x0 = (int64_t)(vcall_4_1);
        x22 = (int64_t)((sret_x8 + 8));
        loc_143b2bc:
        *(int32_t*)(x22) = 0;
        goto loc_143b2c0;
        // 0x143b230..0x143b36c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x143b36c (16 bytes, 4 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 0.0f); // 0x143b370
        return (*(float*)((char*)(arg0) + 0x18) > 0.0f);
        // 0x143b36c..0x143b37c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143b3ac (52 bytes, 13 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b3ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 0.0f); // 0x143b3b0
        x0 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0x18) > 0.0f) {
            x0->vfunc_14();
            return 1;
        }
        return 0;
        // 0x143b3ac..0x143b3e0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x143b414 (16 bytes, 4 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), *(float*)((char*)(arg0) + 0x1c)); // 0x143b418
        return (*(float*)((char*)(arg0) + 0x18) != *(float*)((char*)(arg0) + 0x1c));
        // 0x143b414..0x143b424: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147f82c (200 bytes, 50 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147f82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_147dcd8(call_4_1, (x20 + 8), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x147f82c..0x147f8f4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x247dd38) ---
    //   [0] 0xfbb8a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfbba10  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1023fe4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1024030  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xfbbd44  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0xe21394  inherited, implemented by PlantWallnut; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xfbc490  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xfbc4b0  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe20fbc  inherited, implemented by PlantWallnut; introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0xe20fe8  inherited, implemented by PlantWallnut; introduced by PlantFramework
    //   [50] 0xe210ac  inherited, implemented by PlantWallnut; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0xfbc46c  own implementation (rendered above); introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x1024084  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0xfbc60c  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0xfbcc80  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0xfbcba4  own implementation (rendered above); introduced by PlantFramework
    //   [83] 0xe212c8  inherited, implemented by PlantWallnut; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xfbcf5c  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x102408c  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xfbcecc  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
