// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerupWizardFinger | VTable: 0x2380f68 (28 virtual slots) | type_info 0x2381050
// C++ name: PowerupWizardFinger
// Inheritance (RTTI primary bases): PowerupWizardFinger -> BasePowerup -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerupWizardFinger : public BasePowerup {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e8; // +0xe8

    // vtable[0] @ 0x6480cc (104 bytes, 26 instructions)
    // strings: ["PowerupWizardFinger"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b6a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256b6a0) = call_1_1;
            auto call_1_2 = sub_669280();
            call_1_1->vfunc_8("PowerupWizardFinger", call_1_2, g_data_0x648134);
            sub_6481c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b6a0));
        }
        return x0;
        // 0x6480cc..0x648134: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x648290 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x648290..0x648298: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6492d4 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // strings: ["̀d"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PowerupWizardFinger;
        RtWeakPtr_Reset_0x14d9154((this + 224));
        this->vtable = &vtable_BasePowerup;
        if (((this->u8_c8) & 1) != 0) {
            operator_delete@plt(this->ptr_d8);
        }
        RtWeakPtr_Reset_0x14d9154((this + 16));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x6492d4..0x649334: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x649334 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // strings: ["̀d"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PowerupWizardFinger;
        RtWeakPtr_Reset_0x14d9154((this + 224));
        this->vtable = &vtable_BasePowerup;
        if (((this->u8_c8) & 1) != 0) {
            operator_delete@plt(this->ptr_d8);
        }
        RtWeakPtr_Reset_0x14d9154((this + 16));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x649334..0x64939c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x648554 (272 bytes, 68 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x648664);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6489fc);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 4, sp, &local_8);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x648554..0x648664: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x648b30 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        // 0x648b30..0x648b50: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x648b50 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = BasePowerup_vfunc_19_0x66b00c(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(((int32_t)(arg1)))) != -1) {
            return sub_6489fc(this);
        }
        return x0;
        // 0x648b50..0x648b8c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x648b8c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return BasePowerup_vfunc_22_0x66b01c(this);
        // 0x648b8c..0x648b90: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x648b90 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 224), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_648c00;
            }
        }
        x20 = 0;
        loc_648c00:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_6475a0(x20);
        auto call_4_3 = BasePowerup_vfunc_26_0x66b124(this);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x648b90..0x648c58: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[27] @ 0x648c58 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 224), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_648cc8;
            }
        }
        x19 = 0;
        loc_648cc8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_8aeb28(x19);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x648c58..0x648d18: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x647104 (600 bytes, 150 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_647104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_86fae0(&local_10, 6, arg0, -1, -1, 112.0f);
        x0 = (int64_t)(local_10);
        x19 = (int64_t)(arg0);
        if (local_18 == x0) {
            x22 = 0;
            x23 = 0;
            loc_64717c: // loop header
            x19 = (int64_t)(((x23 == 0) ? x22 : x23));
            if (x0 != 0) {
                local_18 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            return x19;
        }
        x22 = 0;
        x23 = 0;
        x24 = 0;
        s8 = (float)(3.4028235e+38f);
        d9 = (double)(3.4028235e+38f);
        do {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + (x24 << 3)));
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & (1ULL << 2)) == 0) {
                x20->vfunc_20(/* sret_x8= */ &local_28);
                *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)(local_28));
                *(int32_t*)((char*)(x20) + 0x5c) = ((int32_t)(local_2c));
                *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
                *(int32_t*)((char*)(x20) + 0x60) = ((int32_t)(local_30));
                *(int32_t*)((char*)(x20) + 0x64) = ((int32_t)(local_34));
                x8 = (int64_t)(local_30);
                x9 = (int64_t)(local_34);
                x25 = (int64_t)(local_28);
                x26 = (int64_t)(local_2c);
            } else {
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x60));
                x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x64));
                x25 = (int64_t)(*(int32_t*)((char*)(x20) + 0x58));
                x26 = (int64_t)(*(int32_t*)((char*)(x20) + 0x5c));
            }
            auto call_10_1 = sub_c36fe4();
            auto vcall_10_2 = x20->vfunc_4(call_10_1);
            auto v10_3 = (((int32_t)x25) + ((int32_t)(((int32_t)(((((int32_t)x8) >= 0) ? ((int32_t)x8) : (((int32_t)x8) + 1))))) >> 1));
            auto v10_4 = (((int32_t)x26) + ((int32_t)(((int32_t)(((((int32_t)x9) >= 0) ? ((int32_t)x9) : (((int32_t)x9) + 1))))) >> 1));
            float fv10_5 = ((*(float*)(arg0) - ((float)((int32_t)(((int32_t)(v10_3)))))) * (*(float*)(arg0) - ((float)((int32_t)(((int32_t)(v10_3)))))));
            float fv10_6 = ((*(float*)((char*)(arg0) + 0x4) - ((float)((int32_t)(((int32_t)(v10_4)))))) * (*(float*)((char*)(arg0) + 0x4) - ((float)((int32_t)(((int32_t)(v10_4)))))));
            s10 = (float)((fv10_5 + fv10_6));
            if (((vcall_10_2) & 1) != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x24))) & (1ULL << 1)) == 0) goto loc_647314;
                auto call_12_1 = sub_c3e204(x20);
                nzcv = arm64_fcmp_nzcv(s10, s9); // 0x647294
                x0 = (int64_t)(call_12_1);
                if (s10 >= s9) goto loc_647314;
                if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) == 0) goto loc_647314;
                auto call_14_1 = sub_c3e44c(x20, 31);
                if (((call_14_1) & 1) != 0) goto loc_647314;
                auto call_15_1 = sub_c3e44c(x20, 34);
                if (((call_15_1) & 1) != 0) goto loc_647314;
                auto call_16_1 = sub_c3e44c(x20, 60);
                if (((call_16_1) & 1) != 0) goto loc_647314;
                x23 = (int64_t)(*(int64_t*)((char*)(local_10) + (x24 << 3)));
                d9 = (double)(d10);
                goto loc_647314;
            }
            auto vcall_18_1 = x20->vfunc_52();
            nzcv = arm64_fcmp_nzcv(s10, s8); // 0x6472f4
            if (((int32_t)((((int32_t)((s10 < s8))) & ((int32_t)(vcall_18_1))))) == 1) {
                x22 = (int64_t)(*(int64_t*)((char*)(local_10) + (x24 << 3)));
                d8 = (double)(d10);
            }
            loc_647314:
            x0 = (int64_t)(local_10);
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((local_18 - x0)) >> 3)) > (uint64_t)(x24));
        goto loc_64717c;
        // 0x647104..0x64735c: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x6475a0 (2344 bytes, 586 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6475a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d2 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_90 = 0, local_98 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x10))) != 0) {
            auto call_1_1 = sub_647104((arg0 + 20));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x38));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)((arg0 + 20));
            if (x0 != 0) {
                if (((int32_t)x8) == 0) goto loc_64764c;
                x21 = (int64_t)((arg0 + 40));
                goto loc_647820;
            }
            if (((int32_t)x8) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 40));
                sub_ac4638(x19, 0);
                x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
                auto call_22_2 = sub_ac4638(x19, 0);
                *(uint8_t*)((char*)(arg0) + 0x38) = 0;
                x0 = (int64_t)(call_22_2);
            }
        }
        loc_647d38:
        return x0;
        loc_64764c:
        x23 = (int64_t)(call_8_1);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 40));
        local_38 = 0;
        local_40 = 0;
        local_30 = 12;
        sub_12328b8(x23, &local_30, 0, 3.4028235e+38f);
        s8 = (float)(3.4028235e+38f);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x23 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        std::string sso_30 = "attack_top";
        sub_12328b8(x23, &sso_30, 0, d8);
        *(uint8_t*)((char*)(arg0) + 0x38) = 1;
        loc_647820:
        x23 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_ac4638(x23, 1);
        x23 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        sub_ac4638(x23, 1);
        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x68));
        if ((((int32_t)(x8)) & (1ULL << 2)) == 0) {
            x19->vfunc_20(/* sret_x8= */ &local_30);
            *(__int128*)((char*)(x19) + 0x58) = *(__int128*)(&local_30);
            *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) | 4)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) | 4));
            x9 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_30)));
            x10 = (int64_t)(std::bit_cast<uint32_t>(*(float*)(&local_38)));
        } else {
            x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x58));
            x10 = (int64_t)(*(int32_t*)((char*)(x19) + 0x60));
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x10)), (uint32_t)0U); // 0x647924
        auto v38_1 = (((int32_t)x9) + ((int32_t)(((int32_t)((((((nzcv >> 3) & 1u) == (nzcv & 1u))) ? ((int32_t)x10) : (((int32_t)x10) + 1))))) >> 1));
        s2 = (float)(((float)((int32_t)(((int32_t)(v38_1))))));
        if ((((int32_t)x8) & (1ULL << 2)) == 0) {
            *(__int128*)(&local_0) = d2;
            x19->vfunc_20(/* sret_x8= */ &local_30);
            *(int32_t*)((char*)(x19) + 0x58) = ((int32_t)(local_30));
            *(double*)((char*)(x19) + 0x5c) = *(double*)(&local_34);
            *(int32_t*)((char*)(x19) + 0x64) = ((int32_t)(local_3c));
            *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) | 4)));
            x8 = (int64_t)(std::bit_cast<uint32_t>(*(double*)(&local_34)));
            x9 = (int64_t)(local_3c);
            d2 = (double)(*(__int128*)(&local_0));
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x5c));
            x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x64));
        }
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x9)), (uint32_t)0U); // 0x647984
        auto v41_1 = (((int32_t)x8) + ((int32_t)(((int32_t)((((((nzcv >> 3) & 1u) == (nzcv & 1u))) ? ((int32_t)x9) : (((int32_t)x9) + 1))))) >> 1));
        float vl41_2_y = (((float)((int32_t)(((int32_t)(v41_1))))) - *(float*)((char*)(x22) + 0x4));
        *(float*)(&local_28) = (s2 - *(float*)(x22));
        *(float*)(&local_2c) = vl41_2_y;
        auto call_41_3 = RtObjectIdMgr_GetInstance_0x14ead90(simd_pack_f32x2((s2 - *(float*)(x22)), vl41_2_y), ((float)((int32_t)(((int32_t)(v41_1))))), simd_pack_f32x2(s2, ((float)((int32_t)(((int32_t)(v41_1)))))));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_41_3, x21, /* sret_x8= */ &local_30);
        auto call_41_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x22 = (int64_t)(call_41_3);
        if (((call_41_5) & 1) == 0) {
            auto call_42_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_42_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_42_1)));
            x0 = (int64_t)(call_42_2);
            if (x0 != 0) {
                auto call_43_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x22 = (int64_t)(call_43_1);
                goto loc_6479f0;
            }
        }
        x22 = 0;
        loc_6479f0:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_123264c(x22, &local_28);
        float fv45_3 = sqrtf(((*(float*)(&local_28) * *(float*)(&local_28)) + (*(float*)(&local_2c) * *(float*)(&local_2c))));
        nzcv = arm64_fcmp_nzcv(fv45_3, fv45_3); // 0x647a18
        s8 = (float)(fv45_3);
        if __overflow(s8, s8) {
            auto call_46_1 = sqrtf@plt();
            d8 = (double)(call_46_1);
        }
        auto call_47_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_47_1, x21, /* sret_x8= */ &local_30);
        auto call_47_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x22 = (int64_t)(call_47_1);
        if (((call_47_3) & 1) == 0) {
            auto call_48_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_48_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_48_1)));
            x0 = (int64_t)(call_48_2);
            if (x0 != 0) {
                auto call_49_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_49_1);
                goto loc_647a74;
            }
        }
        x21 = 0;
        loc_647a74:
        RtWeakPtr_Reset_0x14d9154(&local_30, (s8 / 60.0f), 0.25f);
        x21->vfunc_22(fmaxf((s8 / 60.0f), 0.25f), 1.0f);
        auto call_51_3 = sub_c36fe4();
        auto vcall_51_4 = x19->vfunc_4(call_51_3);
        s8 = (float)(1.0f);
        s9 = (float)(*(float*)((char*)(arg0) + 0x3c));
        if (((vcall_51_4) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x19 + 1088));
            auto call_52_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_52_3, &local_20, /* sret_x8= */ &local_30);
            auto call_52_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)((x19 + 1088));
            x22 = (int64_t)(call_52_3);
            if (((call_52_5) & 1) != 0) goto loc_647b38;
            auto call_53_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_53_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_53_1)));
            x0 = (int64_t)(call_53_2);
            if (x0 == 0) goto loc_647b38;
            auto call_54_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x22 = (int64_t)(call_54_1);
            goto loc_647b3c;
        }
        x20 = 1;
        loc_647c44:
        x21 = (int64_t)TimeMgr::GetInstance();
        local_30 = 0;
        *(float*)(&local_38) = (s9 * ((TimeMgr*)(x21))->m_deltaTime);
        local_40 = 64;
        memset@plt(((char*)(&local_30) + 24), 0, 100);
        if ((((int32_t)x20) & 1) != 0) {
            x19->vfunc_35(&local_30);
            if (x19 != 0) {
                nzcv = arm64_sub_nzcv64((uint64_t)(local_98), (uint64_t)(x19)); // 0x647ccc
                x8 = (int64_t)(local_98);
                if ((nzcv & 4u) == 0u) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        nzcv = arm64_sub_nzcv64((uint64_t)(x19), (uint64_t)(x20)); // 0x647ce8
                        x8 = (int64_t)(x20);
                    } while ((nzcv & 4u) == 0u);
                    x0 = (int64_t)(local_90);
                    goto loc_647d00;
                }
                x0 = (int64_t)(x19);
                loc_647d00:
                operator_delete@plt(x0);
            }
        }
        x0 = (int64_t)(local_78);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            auto call_84_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_84_1);
        }
        goto loc_647d38;
        loc_647b38:
        x22 = 0;
        loc_647b3c:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x54), s8); // 0x647b50
        if (*(float*)((char*)(x22) + 0x54) != s8) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            RtWeakPtr_Reset_0x14d9154(&local_18, *(float*)((char*)(x20) + 0x54));
            s9 = (float)((s9 * *(float*)((char*)(x20) + 0x54)));
            goto loc_647c38;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x40), 0.0f); // 0x647bdc
        if (*(float*)((char*)(arg0) + 0x40) > 0.0f) {
            auto call_64_1 = sub_b6eac8();
            auto vcall_64_2 = x19->vfunc_4(call_64_1);
            if (((vcall_64_2) & 1) == 0) {
                auto call_65_1 = sub_c40304(x19, 0);
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(arg0) + 0x40) * (*(float*)((char*)(x19) + 0x17c) + call_65_1)), *(float*)((char*)(arg0) + 0x44)); // 0x647c24
                nzcv = (((*(float*)((char*)(arg0) + 0x40) * (*(float*)((char*)(x19) + 0x17c) + call_65_1)) > *(float*)((char*)(arg0) + 0x44))) ? arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x44), 0.0f) : 0x4u; // 0x647c28
                s0 = (float)(((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? *(float*)((char*)(arg0) + 0x44) : (*(float*)((char*)(arg0) + 0x40) * (*(float*)((char*)(x19) + 0x17c) + call_65_1)))); // 0x647c2c
                nzcv = arm64_fcmp_nzcv(s0, s9); // 0x647c30
                float prev_s9_65_2 = s9;
                s9 = (float)(((s0 > s9) ? s0 : s9)); // 0x647c34
            }
        }
        loc_647c38:
        auto call_66_1 = sub_c4cdf4(x19);
        x20 = (int64_t)(((int32_t)(call_66_1)));
        goto loc_647c44;
        // 0x6475a0..0x647ec8: 586 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 131 basic blocks (20 unwind)
    }

    // helper @ 0x647ec8 (412 bytes, 103 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_647ec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(arg1)) & 1)));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 32), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_647f40;
            }
        }
        x20 = 0;
        loc_647f40:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_ac4638(x20, *(uint8_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 40));
        sub_ac4638(x20, *(uint8_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        auto call_12_2 = sub_ac4638(x20, *(uint8_t*)((char*)(arg0) + 0x10));
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0x647ec8..0x648064: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x6481c8 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6481c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerupWizardFinger";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x648298, 240, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6481c8..0x648290: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6489fc (308 bytes, 77 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto sub_6489fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        this->ptr_e8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 224));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this + 224));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_647ec8(x19, 0);
                x0 = (int64_t)(call_10_2);
            }
        }
        return x0;
        // 0x6489fc..0x648b30: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x669280 (104 bytes, 26 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_669280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256bee8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256bee8) = call_1_1;
            auto call_1_2 = sub_8add74();
            call_1_1->vfunc_8("BasePowerup", call_1_2, g_data_0x669350);
            sub_669418();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256bee8));
        }
        return x0;
        // 0x669280..0x6692e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x669418 (1096 bytes, 274 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_669418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "BasePowerup";
                x0->vfunc_5(&sso_28, g_data_0x669868, 224, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x256bee8) == 0) {
            auto call_7_1 = sub_163a068();
            *(int64_t*)((char*)(x23) + 0xee8) = call_7_1;
            auto call_7_2 = sub_8add74();
            call_7_1->vfunc_8("BasePowerup", call_7_2, g_data_0x669350);
            sub_669418();
        }
        auto call_8_1 = sub_66a180(x19);
        local_10 = 0;
        local_10 = 24;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b901c0) /* rodata 0x1b901c0: i32x4={152, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b96c80) /* rodata 0x1b96c80: i32x4={160, 0, 1, 0} */;
        local_20 = 0;
        local_28 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_PowerupState);
        std::string sso_10 = "POWERUP_Idle";
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b96c90) /* rodata 0x1b96c90: i32x4={168, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 12);
        sub_66a35c(call_8_1, 0, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_PowerupState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        sso_10 = "POWERUP_Selected";
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b901d0) /* rodata 0x1b901d0: i32x4={176, 0, 1, 0} */;
        local_10 = 32;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b96ca0) /* rodata 0x1b96ca0: i32x4={184, 0, 1, 0} */;
        local_28 = 1;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b96cb0) /* rodata 0x1b96cb0: i32x4={192, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 16);
        sub_66a35c(x19, 1, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "POWERUP_Activated";
        local_28 = 2;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b96cc0) /* rodata 0x1b96cc0: i32x4={200, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b96cd0) /* rodata 0x1b96cd0: i32x4={208, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b96ce0) /* rodata 0x1b96ce0: i32x4={216, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 17);
        auto call_16_2 = sub_66a35c(x19, 2, &local_28);
        x0 = (int64_t)(call_16_2);
        if (((local_c0) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x669418..0x669860: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0x66a180 (476 bytes, 119 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_5c31cc((arg0 + 8), sp);
        }
        x24 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x24 = (int64_t)((arg0 + 40));
            loc_66a210: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_66a208;
                goto loc_66a280;
            }
            if ((nzcv & 2u) != 0u) goto loc_66a244;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_66a244;
            x25 = (int64_t)(x8);
            goto loc_66a210;
        }
        x25 = (int64_t)(x24);
        loc_66a244:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_66a24c: // loop header
            auto call_14_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_14_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            x22 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x28));
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        }
        loc_66a2a8:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_66a2b4: // loop header
            auto call_21_1 = sub_66abc0(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_66a2b4;
                goto loc_66a328;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_66a35c(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_66a328:
        return x19;
        loc_66a208: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_66a210;
        loc_66a280:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_66a24c;
        }
        goto loc_66a2a8;
        // 0x66a180..0x66a35c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x66a35c (372 bytes, 93 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a35c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_PowerupState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_PowerupState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_66a44c;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_66a4a8;
        }
        return sub_66bf7c(arg0, x2);
        loc_66a44c:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_66a494;
                goto loc_66a4a4;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_66a494:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_66a4a4:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_66a4a8:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x66a35c..0x66a4d0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xc40304 (404 bytes, 101 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c40304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        s8 = (float)(0.0f);
        if (*(int64_t*)((char*)(x0) + 0x218) != *(int64_t*)((char*)(x0) + 0x220)) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                if ((((int32_t)x20) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x35))) != 0) goto loc_c4041c;
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                s8 = (float)((s8 + *(float*)((char*)(x21) + 0x2c)));
                loc_c4041c:
                auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_12_1);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        return d8;
        // 0xc40304..0xc40498: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x123264c (180 bytes, 45 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123264c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d1 = 0.0;
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)(arg1)), 0.0001f); // 0x1232670
        x0 = (int64_t)(arg0);
        s0 = (float)(*(float*)((char*)(arg1) + 0x4));
        s1 = (float)(*(float*)(arg1));
        s2 = (float)(0.0001f);
        if (fabsf(s1) < s2) {
            nzcv = arm64_fcmp_nzcv(fabsf(s0), s2); // 0x123267c
            if (fabsf(s0) < s2) {
                return x0;
            }
        }
        nzcv = arm64_fcmp_nzcv(sqrtf(((s1 * s1) + (s0 * s0))), sqrtf(((s1 * s1) + (s0 * s0)))); // 0x12326a0
        float prev_s0_3 = s0;
        s0 = (float)(sqrtf(((s1 * s1) + (s0 * s0))));
        s1 = (float)(((s1 * s1) + (prev_s0_3 * prev_s0_3)));
        if __overflow(s0, s0) {
            auto call_4_1 = sqrtf@plt(d1);
            s0 = (float)(call_4_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x12326b4
        s1 = (float)(*(float*)(arg1));
        if (s0 != 0.0f) {
            s0 = (float)((*(float*)((char*)(arg1) + 0x4) / s0));
        } else {
            s0 = (float)(*(float*)((char*)(arg1) + 0x4));
        }
        auto call_8_1 = atan2f@plt((-s0));
        nzcv = arm64_fcmp_nzcv(call_8_1, 0.0f); // 0x12326e0
        s0 = (float)(((call_8_1 < 0.0f) ? (call_8_1 + 6.2831855f) : call_8_1)); // 0x12326ec
        *(float*)((char*)(arg0) + 0xe8) = s0;
        return sub_12321e8(arg0, s0, (call_8_1 + 6.2831855f));
        // 0x123264c..0x1232700: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (28 slots of 0x2380f68) ---
    //   [0] 0x6480cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x648290  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6492d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x649334  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x648554  own implementation (rendered above); introduced by GameObject
    //   [8] 0x648b30  own implementation (rendered above); introduced by GameObject
    //   [9] 0x66a57c  inherited, implemented by BasePowerup; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x64939c  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [14] 0x66b480  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [15] 0x6493a0  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [16] 0x6493a8  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [17] 0x6493b0  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [18] 0x6493b8  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [19] 0x648b50  own implementation (rendered above); introduced by BasePowerup
    //   [20] 0x66b014  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [21] 0x66b018  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [22] 0x648b8c  own implementation (rendered above); introduced by BasePowerup
    //   [23] 0x66b064  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [24] 0x66b068  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [25] 0x66b06c  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [26] 0x648b90  own implementation (rendered above); introduced by BasePowerup
    //   [27] 0x648c58  own implementation (rendered above); introduced by BasePowerup
};
