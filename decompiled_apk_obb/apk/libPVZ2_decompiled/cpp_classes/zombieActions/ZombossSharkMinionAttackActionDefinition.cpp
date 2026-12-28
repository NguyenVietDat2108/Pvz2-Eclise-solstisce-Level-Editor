// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossSharkMinionAttackActionDefinition | VTable: 0x23db048 (16 virtual slots) | type_info 0x23db0d0 | sizeof: 0x60 (96 bytes)
// C++ name: ZombossSharkMinionAttackActionDefinition
// Inheritance (RTTI primary bases): ZombossSharkMinionAttackActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossSharkMinionAttackActionDefinition : public ZombieActionDefinition {
public:
    // Member Fields (13 RtClass / accessed offsets):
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
    int32_t SharksToLaunch; // +0x58 (ZombossSharkMinionAttackActionDefinition :: long, default=0)

    // vtable[0] @ 0xadb534 (104 bytes, 26 instructions)
    // strings: ["ZombossSharkMinionAttackActionDefinition"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a18) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossSharkMinionAttackActionDefinition", call_1_2, &ZombossSharkMinionAttackActionDefinition_construct_0xadb59c);
            ZombossSharkMinionAttackActionDefinition_registerClass_0xadb610();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a18));
        }
        return x0;
        // 0xadb534..0xadb59c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xadb6f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xadb6f0..0xadb6f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbff84c (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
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
                goto loc_bff8d0;
            }
            x0 = (int64_t)(x20);
            loc_bff8d0:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xbff84c..0xbff8f4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xadb8ec (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_adb994(arg2);
        if (((call_0_1) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
            sub_adba7c(arg2, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0xadb8ec..0xadb994: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8fd02c (532 bytes, 133 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fd02c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0xaaaaaaaaaaaaaaab));
        x24 = 0x1555555555555555;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 2) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x24 == 0) goto loc_8fd230;
            }
            auto call_3_1 = operator_new@plt(((x24 + (x24 << 1)) << 2));
            x0 = (int64_t)(call_3_1);
            loc_8fd0b4: // loop header
            *(int64_t*)((x0 + (x23 * 12))) = *(int64_t*)(arg1);
            *(int32_t*)((char*)((x0 + (x23 * 12))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x8 = (int64_t)((x0 + (x23 * 12)));
            x9 = (int64_t)((x0 + (x24 * 12)));
            x10 = (int64_t)(((x0 + (x23 * 12)) + 12));
            x11 = (int64_t)((x22 - x20));
            if (x11 != 0) {
                auto v5_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((x11 - 12)) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                x11 = (int64_t)(((uint64_t)(v5_1) >> 3));
                x12 = (int64_t)((((uint64_t)(v5_1) >> 3) + 1));
                if ((uint64_t)((x11 + 1)) >= (uint64_t)(4)) {
                    auto v6_1 = (((int32_t)(((uint64_t)((x22 - 8)) > (uint64_t)((x0 + (((x23 - 1) - x11) * 12)))))) & ((int32_t)(((uint64_t)((x22 + ((~x11) * 12))) < (uint64_t)(((x0 + (x23 * 12)) - 8))))));
                    x13 = (int64_t)(((uint64_t)((x22 - 4)) > (uint64_t)(((x0 + ((x23 - x11) * 12)) - 8))));
                    x14 = (int64_t)(((uint64_t)(((x0 + ((x23 - x11) * 12)) - 4)) < (uint64_t)(x22)));
                    x15 = (int64_t)(((uint64_t)(((x22 + (-(x11 * 12))) - 8)) < (uint64_t)(((x0 + (x23 * 12)) - 4))));
                    x16 = (int64_t)(((uint64_t)(((x22 + (-(x11 * 12))) - 4)) < (uint64_t)(x8)));
                    if (((v6_1) & 1) == 0) {
                        if ((((int32_t)((((int32_t)x13) & ((int32_t)x15)))) & 1) == 0) {
                            if ((((int32_t)((((int32_t)x14) & ((int32_t)x16)))) & 1) == 0) {
                                x8 = (int64_t)((x8 + (((((x12 & 3) - 1) - x11) + ((((x12 & 3) - 1) - x11) << 1)) << 2)));
                                int64_t prev_x11_9 = x11;
                                x11 = (int64_t)(((x0 + (x23 * 12)) - 48));
                                int64_t prev_x12_9 = x12;
                                x12 = (int64_t)((x12 - (x12 & 3)));
                                x13 = (int64_t)((prev_x12_9 & 3));
                                x14 = (int64_t)((x22 - 48));
                                x22 = (int64_t)((x22 + (((((prev_x12_9 & 3) - 1) - prev_x11_9) + ((((prev_x12_9 & 3) - 1) - prev_x11_9) << 1)) << 2)));
                                do {
                                    *(__int128*)((char*)(x11) + 0x10) = *(__int128*)((char*)(x14) + 0x10);
                                    *(__int128*)((char*)(x11) + 0x20) = *(__int128*)((char*)(x14) + 0x20);
                                    *(__int128*)(x11) = *(__int128*)(x14);
                                    x11 = (int64_t)((x11 - 0x30));
                                    x12 = (int64_t)((x12 - 4));
                                    x14 = (int64_t)((x14 - 0x30));
                                } while (x12 != 0);
                                if (x13 == 0) goto loc_8fd1f8;
                            }
                        }
                    }
                }
                do {
                    *(int64_t*)((x8 - 0xc)) = *(int64_t*)((x22 - 0xc));
                    *(int32_t*)((char*)((x8 - 0xc)) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x22 - 0xc)) + 0x8)));
                    x8 = (int64_t)((x8 - 0xc));
                    x22 = (int64_t)((x22 - 0xc));
                } while (x20 != x22);
            }
            loc_8fd1f8:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8fd230:
        x0 = 0;
        goto loc_8fd0b4;
        // 0x8fd02c..0x8fd240: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x99dbac (760 bytes, 190 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99dbac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0, local_c = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        local_40 = 0;
        local_48 = 0;
        local_38 = 0;
        x23 = 0;
        x24 = 1;
        x25 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f))));
        x26 = 0xaaaaaaaaaaaaaaab;
        do {
            local_10 = 0;
            local_18 = 0;
            local_28 = (int64_t)(((int32_t)x23));
            local_2c = (int64_t)(((int32_t)x25));
            sub_99e124(arg0, &local_28, &local_10);
            if (x21 != x27) goto loc_99dc44;
            if (x21 != 0) {
                loc_99dd2c:
                operator_delete@plt(x21);
            }
            loc_99dd38:
            bool cond_18 = ((uint64_t)(((int32_t)x23)) < (uint64_t)(8));
            x23 = (int64_t)((((int32_t)x23) + 1));
        } while (cond_18);
        x0 = (int64_t)(local_38);
        if (local_40 == x0) {
            d0 = (double)(*(double*)(&g_data_0x25752d0));
        } else {
            x1 = (int64_t)(local_50);
            if (local_58 != 0) {
                auto call_22_1 = sub_1557fc0();
                x8 = (int64_t)(((int32_t)(call_22_1)));
            } else {
                local_10 = 0;
                local_18 = (int64_t)((x1 - 1));
                auto call_23_1 = sub_14ceebc();
                auto call_23_2 = sub_5ccfd0(&local_10, call_23_1, &local_10);
                x8 = (int64_t)(call_23_2);
            }
            x0 = (int64_t)(local_38);
            x11 = (int64_t)((local_40 - local_38));
            s0 = (float)(0.0f);
            if ((local_40 - x0) != 0) {
                x9 = 0;
                x10 = 0;
                int64_t prev_x11_25 = x11;
                x11 = (int64_t)((x0 + 8));
                x12 = (int64_t)((((int64_t)(prev_x11_25) >> 2) * 0xaaaaaaaaaaaaaaab));
                loc_99ddc0: // loop header
                x10 = (int64_t)((((int32_t)(*(int32_t*)(x11))) + ((int32_t)x10)));
                if (((int32_t)x8) >= ((int32_t)(x10))) {
                    x9 = (int64_t)((x9 + 1));
                    x11 = (int64_t)((x11 + 12));
                    if ((uint64_t)(x9) < (uint64_t)(x12)) goto loc_99ddc0;
                    goto loc_99dde8;
                }
                d0 = (double)(*(double*)((char*)(x11) - 0x8));
            }
        }
        loc_99dde8:
        *(double*)(sret_x8) = d0;
        if (((int32_t)(local_60)) != 0) {
            x8 = (int64_t)(local_58);
            if (x8 != 0) {
                operator_delete@plt(x8);
                x0 = (int64_t)(local_38);
            }
        }
        local_58 = 0;
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            auto call_34_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_34_1);
        }
        return x0;
        loc_99dc28: // loop header
        local_50 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x24) - ((int32_t)(*(int32_t*)(x11)))))) + ((int32_t)(local_50))))));
        *(int32_t*)(x11) = ((int32_t)x24);
        loc_99dce8:
        x21 = (int64_t)((x21 + 8));
        if (x21 != x27) goto loc_99dc44;
        if (x21 == 0) {
            goto loc_99dd38;
        }
        goto loc_99dd2c;
        loc_99dc44: // loop header
        sub_9b1718(*(float*)((char*)(*(int64_t*)(x21)) + 0x18), *(float*)((char*)(*(int64_t*)(x21)) + 0x1c), /* sret_x8= */ &local_8);
        x8 = (int64_t)(local_40);
        x9 = (int64_t)(local_8);
        x11 = (int64_t)(local_38);
        x13 = (int64_t)((local_40 - local_38));
        if ((x8 - x11) == 0) {
            x10 = (int64_t)(local_c);
        } else {
            x10 = (int64_t)(local_c);
            x11 = (int64_t)((x11 + 8));
            x12 = 0;
            x13 = (int64_t)((((int64_t)(x13) >> 2) * x26));
            do {
                if (((int32_t)x9) == ((int32_t)(*(int32_t*)((char*)(x11) - 0x8)))) {
                    if (((int32_t)x10) == ((int32_t)(*(int32_t*)((char*)(x11) - 0x4)))) goto loc_99dc28;
                }
                x11 = (int64_t)((x11 + 12));
                x12 = (int64_t)((x12 + 1));
            } while ((uint64_t)(x12) < (uint64_t)(x13));
        }
        local_28 = (int64_t)(((int32_t)x9));
        local_2c = (int64_t)(((int32_t)x10));
        if ((uint64_t)(local_48) > (uint64_t)(x8)) {
            *(int32_t*)(x8) = ((int32_t)x9);
            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x10);
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x24);
            local_40 = (int64_t)((x8 + 12));
        } else {
            sub_8fd02c(&local_38, &local_28);
        }
        local_50 = (int64_t)(((int32_t)((((int32_t)(local_50)) + 1))));
        goto loc_99dce8;
        // 0x99dbac..0x99dea4: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 48 basic blocks (2 unwind)
    }

    // helper @ 0x99dea4 (156 bytes, 39 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99dea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) == 3) {
            sub_99dbac(arg0, /* sret_x8= */ sp);
            *(int64_t*)((arg0 + 348)) = local_0;
            x8 = (int64_t)(local_0);
            if (((int32_t)(*(int32_t*)(&g_data_0x25752d0))) != ((int32_t)(x8))) goto loc_99df18;
            if (((int32_t)(*(int32_t*)((char*)(g_data_0x25752d0) + 0x4))) != ((int32_t)(((uint64_t)(x8) >> 32)))) goto loc_99df18;
        }
        x0 = 0;
        loc_99df1c:
        return x0;
        loc_99df18:
        x0 = 1;
        goto loc_99df1c;
        // 0x99dea4..0x99df40: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x99e124 (252 bytes, 63 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99e124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = sub_86f2ec(sp, 36, *(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
        x0 = (int64_t)(call_0_1);
        if (x21 != x23) {
            do {
                auto call_1_1 = sub_99e220(arg0, *(int64_t*)(x21));
                x0 = (int64_t)(call_1_1);
                if (((x0) & 1) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    if (x8 != *(int64_t*)((char*)(arg2) + 0x10)) {
                        *(int64_t*)(x8) = *(int64_t*)(x21);
                        *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
                    } else {
                        auto call_4_1 = sub_87262c(arg2, x21);
                        x0 = (int64_t)(call_4_1);
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x23 != x21);
        }
        if (x21 != 0) {
            auto call_8_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x99e124..0x99e220: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x99e220 (448 bytes, 112 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99e220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        auto call_0_1 = sub_10b0428(arg0, &local_8);
        x19 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = PlantGroup_getRtClass_0x133566c();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                x19 = 1;
                goto loc_99e324;
            }
            auto call_3_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_3_2 = arg1->vfunc_4(call_3_1);
            if (((vcall_3_2) & 1) != 0) {
                auto call_4_1 = GridItem_getRtClass_0x8051ec();
                auto vcall_4_2 = arg1->vfunc_4(call_4_1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (((((vcall_4_2) & 1) != 0) ? arg1 : 0) + 272));
                x19 = (int64_t)RtWeakPtr_Resolve(sp);
        auto v11_2 = (((((int32_t)(*(uint8_t*)((x19 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x8))) >> 1) : *(int64_t*)((char*)((x19 + 0x8)) + 0x8));
        x8 = (int64_t)((x19 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x19 + 0x8)));
        if (v11_2 == 7) {
            auto call_12_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x18) : (x8 + 1)), "lilypad", 7);
            x19 = (int64_t)((((int32_t)(call_12_1)) == 0));
        } else {
            x19 = 0;
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_99e324;
        // 0x99e220..0x99e3e0: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xadb4cc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossSharkMinionAttackActionDefinition_getRtClass_0xadb4cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a18) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossSharkMinionAttackActionDefinition", call_1_2, &ZombossSharkMinionAttackActionDefinition_construct_0xadb59c);
            ZombossSharkMinionAttackActionDefinition_registerClass_0xadb610();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a18));
        }
        return x0;
        // 0xadb4cc..0xadb534: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xadb59c (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombossSharkMinionAttackActionDefinition_construct_0xadb59c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(96);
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
        *(int64_t*)(call_0_1) = &vtable_ZombossSharkMinionAttackActionDefinition;
        *(int32_t*)((char*)(call_0_1) + 0x58) = 0;
        return call_0_1;
        // 0xadb59c..0xadb610: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xadb610 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossSharkMinionAttackActionDefinition_registerClass_0xadb610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x20) = *(int64_t*)((char*)("ZombossSharkMinionAttackActionDefinition") + 0x20);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossSharkMinionAttackActionDefinition");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombossSharkMinionAttackActionDefinition") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x28) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossSharkMinionAttackActionDefinition_buildSymbols_0xadb6f8, 96, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xadb610..0xadb6f0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xadb6f8 (500 bytes, 125 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombossSharkMinionAttackActionDefinition_buildSymbols_0xadb6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a18));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a18) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombossSharkMinionAttackActionDefinition", call_1_2, &ZombossSharkMinionAttackActionDefinition_construct_0xadb59c);
            ZombossSharkMinionAttackActionDefinition_registerClass_0xadb610();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a18));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a18));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a18) = call_3_1;
            auto call_3_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_3_1->vfunc_8("ZombossSharkMinionAttackActionDefinition", call_3_2, &ZombossSharkMinionAttackActionDefinition_construct_0xadb59c);
            ZombossSharkMinionAttackActionDefinition_registerClass_0xadb610();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a18));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieActionDefinition";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "SharksToLaunch";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 88, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xadb6f8..0xadb8ec: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xadb994 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adb994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x568));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x570));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_99dea4(x20);
                if (((call_5_2) & 1) != 0) goto loc_adba38;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_adba3c:
        return x0;
        loc_adba38:
        x0 = 1;
        goto loc_adba3c;
        // 0xadb994..0xadba7c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xadba7c (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adba7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a20));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a20) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossSharkMinionAttackActionHandler", call_1_2, &ZombossSharkMinionAttackActionHandler_construct_0xadbcd8);
            ZombossSharkMinionAttackActionHandler_registerClass_0xadbd74();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a20));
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
        // 0xadba7c..0xadbc08: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x23db048) ---
    //   [0] 0xadb534  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xadb6f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x709164  inherited, implemented by ZombieActionDefinition; introduced by Sexy::RtObject
    //   [3] 0xbff84c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [15] 0xadb8ec  own implementation (rendered above); introduced by ZombieActionDefinition
};
