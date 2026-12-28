// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieRomanMedusaPetrifyActionDefinition | VTable: 0x2411d78 (16 virtual slots) | type_info 0x2411e00 | sizeof: 0xa0 (160 bytes)
// C++ name: ZombieRomanMedusaPetrifyActionDefinition
// Inheritance (RTTI primary bases): ZombieRomanMedusaPetrifyActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieRomanMedusaPetrifyActionDefinition : public ZombieActionDefinition {
public:
    // Member Fields (18 RtClass / accessed offsets):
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
    float TimeBeforeFirst; // +0x58 (ZombieRomanMedusaPetrifyActionDefinition :: ValueRange, default={"Min":0,"Max":0})
    float TimeBetweenActions; // +0x60 (ZombieRomanMedusaPetrifyActionDefinition :: ValueRange, default={"Min":0,"Max":0})
    int64_t CannotBePetrified; // +0x68 (ZombieRomanMedusaPetrifyActionDefinition :: ClassRestrictionSet, default={"ListType":"excludelist","List":[]})
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    int32_t PetrifyRectangle; // +0x90 (ZombieRomanMedusaPetrifyActionDefinition :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})

    // vtable[0] @ 0xbe351c (104 bytes, 26 instructions)
    // strings: ["ZombieRomanMedusaPetrifyActionDefinition"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ee48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ee48) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombieRomanMedusaPetrifyActionDefinition", call_1_2, &ZombieRomanMedusaPetrifyActionDefinition_construct_0xbe3584);
            ZombieRomanMedusaPetrifyActionDefinition_registerClass_0xbe36c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ee48));
        }
        return x0;
        // 0xbe351c..0xbe3584: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbe37a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbe37a4..0xbe37ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc10b50 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ZombieRomanMedusaPetrifyActionDefinition;
        *(int64_t*)((this + 0x68)) = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 0x68));
        x21 = (int64_t)(this->ptr_78);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_80);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_78);
                goto loc_c10bc8;
            }
            x0 = (int64_t)(x21);
            loc_c10bc8:
            this->ptr_80 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return ZombieActionDefinition_vfunc_2_0x709164(this);
        // 0xc10b50..0xc10bec: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc10bec (284 bytes, 71 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ZombieRomanMedusaPetrifyActionDefinition;
        *(int64_t*)((this + 0x68)) = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 0x68));
        x21 = (int64_t)(this->ptr_78);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_80);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_78);
                goto loc_c10c64;
            }
            x0 = (int64_t)(x21);
            loc_c10c64:
            this->ptr_80 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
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
                goto loc_c10ce4;
            }
            x0 = (int64_t)(x20);
            loc_c10ce4:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xc10bec..0xc10d08: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xbe3bc4 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_c4d4cc(arg2);
        if (((call_0_1) & 1) != 0) {
            sub_be204c(arg2, /* sret_x8= */ &local_10);
            auto call_1_2 = sub_5d8abc(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if ((((int32_t)(((int32_t)(call_1_2)))) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                sub_be3c9c(arg2, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = 1;
                goto loc_be3c50;
            }
        }
        x0 = 0;
        loc_be3c50:
        return x0;
        // 0xbe3bc4..0xbe3c9c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb6f0b0 (276 bytes, 69 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6f0b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb6f0b0..0xb6f1c4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xbe1e88 (452 bytes, 113 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto Get_ZombieRomanMedusaPetrifyActionDefinition_0xbe1e88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_b6f0b0();
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x238));
        x26 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x240));
        if (x20 != x26) {
            x22 = (int64_t)(&ZombieRomanMedusaPetrifyActionDefinition_construct_0xbe3584);
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x23 != 0) {
                    x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20));
                    if (*(int64_t*)((char*)(x27) + 0xe48) == 0) {
                        auto call_8_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x27) + 0xe48) = call_8_1;
                        auto call_8_2 = ZombieActionDefinition_getRtClass_0x1484918();
                        call_8_1->vfunc_8("ZombieRomanMedusaPetrifyActionDefinition", call_8_2, x22);
                        ZombieRomanMedusaPetrifyActionDefinition_registerClass_0xbe36c4();
                    }
                    auto vcall_9_1 = ((auto(*)(...))(x28))(x23);
                    if (((vcall_9_1) & 1) != 0) goto loc_be1fe8;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x26 != x20);
        }
        auto call_11_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_11_1);
        loc_be1fb8: // loop header
        return x0;
        loc_be1fe8:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        auto call_14_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_14_3);
        goto loc_be1fb8;
        // 0xbe1e88..0xbe204c: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xbe204c (1076 bytes, 269 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be204c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_8 = 0;
        Get_ZombieRomanMedusaPetrifyActionDefinition_0xbe1e88(arg0, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_0_6 = sub_5d8abc(&local_38);
        if (((call_0_6) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
            *(double*)(&local_30) = *(double*)((char*)(x21) + 0x98);
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(x21) + 0x98))); // 0xbe211c
            d1 = (double)(simd_scvtf_2s(*(double*)((char*)(x21) + 0x90))); // 0xbe2120
            local_10 = 0;
            local_18 = 0;
            double fv5_2 = simd_pack_f32x2(*(float*)((char*)(arg0) + 0x18), (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)));
            float vl5_3_y = ((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)) - simd_lane_f32(d0, 1));
            float vl5_4_x = ((*(float*)((char*)(arg0) + 0x18) - simd_lane_f32(d0, 0)) + simd_lane_f32(d1, 0));
            d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl5_4_x, (vl5_3_y + simd_lane_f32(d1, 1))))); // 0xbe2138
            *(double*)(&local_28) = d0;
            arg0->vfunc_24(d0, d1, fv5_2, (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)), /* sret_x8= */ &local_40);
            auto v5_6 = (((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f))))) + ((int32_t)(local_44)));
            sub_86f340(&local_10, 2, &local_28, ((int32_t)floorf(((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f))), (((int32_t)(v5_6)) - 1), ((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f), 76.0f);
            x0 = (int64_t)(local_10);
            if (local_18 != x0) {
                x24 = 0;
                do {
                    auto call_7_1 = sub_c56a54(*(int64_t*)((char*)(x0) + (x24 << 3)), 521);
                    x21 = (int64_t)(*(int64_t*)((char*)(x0) + (x24 << 3)));
                    if ((((int32_t)((((int32_t)(call_7_1)) | ((int32_t)((x21 == arg0)))))) & 1) == 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x173))) & (1ULL << 1)) == 0) {
                            auto call_9_1 = sub_c3e44c(x21, 3);
                            if (((call_9_1) & 1) == 0) {
                                auto call_10_1 = sub_c3e44c(x21, 57);
                                if (((call_10_1) & 1) == 0) {
                                    auto call_11_1 = sub_c3e44c(x21, 31);
                                    if (((call_11_1) & 1) == 0) {
                                        x22 = (int64_t)RtWeakPtr_Resolve(&local_38);
                                        auto call_16_2 = sub_1366d8c((x22 + 104), x21);
                                        if (((call_16_2) & 1) == 0) {
                                            auto call_17_1 = sub_c3e6dc(x21);
                                            if (((int32_t)(call_17_1)) != 1) {
                                                auto call_18_1 = ZombieZoybeanPodBasic_getRtClass_0xb7cb28();
                                                auto vcall_18_2 = x21->vfunc_4(call_18_1);
                                                if (((vcall_18_2) & 1) == 0) {
                                                    auto call_19_1 = ZombieZoybeanPodGargantuar_getRtClass_0xb7daf8();
                                                    auto vcall_19_2 = x21->vfunc_4(call_19_1);
                                                    if (((vcall_19_2) & 1) == 0) goto loc_be2358;
                                                }
                                            }
                                            auto call_20_1 = sub_5d8abc(sret_x8);
                                            if (((call_20_1) & 1) != 0) {
                                                s8 = (float)(*(float*)((char*)(x21) + 0x18));
                                                x22 = (int64_t)RtWeakPtr_Resolve(sret_x8);
                                                nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x22) + 0x18)); // 0xbe2314
                                                if (s8 >= *(float*)((char*)(x22) + 0x18)) goto loc_be2358;
                                            }
                                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 8));
                                            sub_14d90fc(&local_40, &local_8);
                                            sub_14d91c8(sret_x8, &local_40);
                                            RtWeakPtr_Reset_0x14d9154(&local_40);
                                            RtWeakPtr_Reset_0x14d9154(&local_8);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    loc_be2358:
                    x0 = (int64_t)(local_10);
                    x24 = (int64_t)((x24 + 1));
                } while ((uint64_t)(((int64_t)((local_18 - x0)) >> 3)) > (uint64_t)(x24));
            }
            if (x0 != 0) {
                local_18 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        auto call_30_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_30_1);
        return x0;
        // 0xbe204c..0xbe2480: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 57 basic blocks (13 unwind)
    }

    // helper @ 0xbe34b4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieRomanMedusaPetrifyActionDefinition_getRtClass_0xbe34b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ee48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ee48) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombieRomanMedusaPetrifyActionDefinition", call_1_2, &ZombieRomanMedusaPetrifyActionDefinition_construct_0xbe3584);
            ZombieRomanMedusaPetrifyActionDefinition_registerClass_0xbe36c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ee48));
        }
        return x0;
        // 0xbe34b4..0xbe351c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbe3584 (320 bytes, 80 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombieRomanMedusaPetrifyActionDefinition_construct_0xbe3584(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(160);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 1;
        *(int64_t*)(call_0_1) = &vtable_ZombieRomanMedusaPetrifyActionDefinition;
        *(uint16_t*)((char*)(call_0_1) + 0x34) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        Sexy_RtObject_InitVtable_0x1639f68((call_0_1 + 104));
        *(int32_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = &vtable_ClassRestrictionSet;
        return call_0_1;
        // 0xbe3584..0xbe36c4: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xbe36c4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieRomanMedusaPetrifyActionDefinition_registerClass_0xbe36c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x20) = *(int64_t*)((char*)("ZombieRomanMedusaPetrifyActionDefinition") + 0x20);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieRomanMedusaPetrifyActionDefinition");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieRomanMedusaPetrifyActionDefinition") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x28) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieRomanMedusaPetrifyActionDefinition_buildSymbols_0xbe37ac, 160, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbe36c4..0xbe37a4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbe37ac (1048 bytes, 262 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieRomanMedusaPetrifyActionDefinition_buildSymbols_0xbe37ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257ee48));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe48) = call_1_1;
            auto call_1_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_1_1->vfunc_8("ZombieRomanMedusaPetrifyActionDefinition", call_1_2, &ZombieRomanMedusaPetrifyActionDefinition_construct_0xbe3584);
            ZombieRomanMedusaPetrifyActionDefinition_registerClass_0xbe36c4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe48));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe48));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe48) = call_3_1;
            auto call_3_2 = ZombieActionDefinition_getRtClass_0x1484918();
            call_3_1->vfunc_8("ZombieRomanMedusaPetrifyActionDefinition", call_3_2, &ZombieRomanMedusaPetrifyActionDefinition_construct_0xbe3584);
            ZombieRomanMedusaPetrifyActionDefinition_registerClass_0xbe36c4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe48));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombieActionDefinition";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_20 = 30;
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        local_18 = 0;
        local_13 = 0;
        sso_20 = "TimeBeforeFirst";
        local_11 = 25959;
        auto call_6_2 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 88, call_6_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        local_20 = 0;
        local_28 = 0;
        local_20 = 36;
        local_18 = 0;
        sso_20 = "TimeBetweenActions";
        local_11 = 25959;
        local_13 = 0;
        auto call_10_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 96, call_10_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "CannotBePetrified";
        local_8 = 0;
        local_10 = 0;
        local_8 = 38;
        local_20 = 34;
        std::string sso_8 = "ClassRestrictionSet";
        auto call_14_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &local_20, 104, call_14_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_8 = 0;
        local_10 = 0;
        local_8 = 8;
        local_20 = 0;
        local_28 = 0;
        local_20 = 32;
        local_30 = 0;
        local_18 = 0;
        sso_20 = "PetrifyRectangle";
        auto call_18_1 = sub_161b22c(arg0, &local_8);
        auto vcall_18_2 = arg0->vfunc_13(arg1, &sso_20, 144, call_18_1);
        x0 = (int64_t)(vcall_18_2);
        if (((local_8) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xbe37ac..0xbe3bc4: 262 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (2 unwind)
    }

    // helper @ 0xbe3c9c (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be3c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257ee50));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ee50) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombieRomanMedusaPetrifyActionHandler", call_1_2, &ZombieRomanMedusaPetrifyActionHandler_construct_0xbe3ef8);
            ZombieRomanMedusaPetrifyActionHandler_registerClass_0xbe3f94();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257ee50));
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
        // 0xbe3c9c..0xbe3e28: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xc3e6dc (8 bytes, 2 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3e6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x174);
        // 0xc3e6dc..0xc3e6e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2411d78) ---
    //   [0] 0xbe351c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbe37a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc10b50  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc10bec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [15] 0xbe3bc4  own implementation (rendered above); introduced by ZombieActionDefinition
};
