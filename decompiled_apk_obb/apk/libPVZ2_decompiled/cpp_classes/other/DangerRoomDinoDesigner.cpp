// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomDinoDesigner | VTable: 0x248b2f0 (23 virtual slots) | type_info 0x248b3b0 | sizeof: 0x88 (136 bytes)
// C++ name: DangerRoomDinoDesigner
// Inheritance (RTTI primary bases): DangerRoomDinoDesigner -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomDinoDesigner : public DangerRoomLevelDesigner {
public:
    // Member Fields (15 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    float LevelRange; // +0x28 (DangerRoomDinoDesigner :: ValueRange, default={"Min":1,"Max":100})
    float LevelRange_Max; // +0x2c (DangerRoomDinoDesigner::LevelRange.Max :: float)
    float FirstDinoWavesMin; // +0x30 (DangerRoomDinoDesigner :: ValueRange, default={"Min":0,"Max":0})
    float FirstDinoWavesMax; // +0x38 (DangerRoomDinoDesigner :: ValueRange, default={"Min":0,"Max":0})
    float NextDinoWavesMin; // +0x40 (DangerRoomDinoDesigner :: ValueRange, default={"Min":0,"Max":0})
    float NextDinoWavesMax; // +0x48 (DangerRoomDinoDesigner :: ValueRange, default={"Min":0,"Max":0})
    float DinoTypesMin; // +0x50 (DangerRoomDinoDesigner :: ValueRange, default={"Min":0,"Max":0})
    float DinoTypesMax; // +0x58 (DangerRoomDinoDesigner :: ValueRange, default={"Min":0,"Max":0})
    float DinoCountInWaveMin; // +0x60 (DangerRoomDinoDesigner :: ValueRange, default={"Min":0,"Max":0})
    float DinoCountInWaveMax; // +0x68 (DangerRoomDinoDesigner :: ValueRange, default={"Min":0,"Max":0})
    int64_t DinoTypePool; // +0x70 (DangerRoomDinoDesigner :: std::vector<StringWeightedOption>, default=[])
    int64_t DinoTypePool_end; // +0x78 (DangerRoomDinoDesigner::DinoTypePool.__end_ :: int64_t)

    // vtable[0] @ 0x106f488 (104 bytes, 26 instructions)
    // strings: ["DangerRoomDinoDesigner"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589970));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589970) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomDinoDesigner", call_1_2, &DangerRoomDinoDesigner_construct_0x106f4f0);
            DangerRoomDinoDesigner_registerClass_0x106f564();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589970));
        }
        return x0;
        // 0x106f488..0x106f4f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x106f624 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x106f624..0x106f62c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x107087c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomDinoDesigner;
        x21 = (int64_t)(this->DinoTypePool);
        if (x21 != 0) {
            x20 = (int64_t)(this->DinoTypePool_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
                x0 = (int64_t)(this->DinoTypePool);
                goto loc_10708d8;
            }
            x0 = (int64_t)(x21);
            loc_10708d8:
            this->DinoTypePool_end = x21;
            operator_delete@plt(x0);
        }
        return PropertySheetBase_vfunc_2_0x5b32dc(this);
        // 0x107087c..0x10708f4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10708f4 (216 bytes, 54 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomDinoDesigner;
        x21 = (int64_t)(this->DinoTypePool);
        if (x21 != 0) {
            x20 = (int64_t)(this->DinoTypePool_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
                x0 = (int64_t)(this->DinoTypePool);
                goto loc_1070950;
            }
            x0 = (int64_t)(x21);
            loc_1070950:
            this->DinoTypePool_end = x21;
            operator_delete@plt(x0);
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
                goto loc_10709a8;
            }
            x0 = (int64_t)(x20);
            loc_10709a8:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x10708f4..0x10709cc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x106fe18 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x106fe18..0x106fe1c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x10700d8 (1396 bytes, 349 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        s1 = (float)(simd_scvtf(*(float*)(arg1))); // 0x107011c
        nzcv = arm64_fcmp_nzcv(this->LevelRange, s1); // 0x1070120
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg2);
        x25 = (int64_t)(this);
        s0 = (float)(this->LevelRange);
        if (x0->LevelRange <= s1) {
            nzcv = arm64_fcmp_nzcv(s0, this->LevelRange_Max); // 0x1070130
            s2 = (float)(this->LevelRange_Max);
            s8 = (float)(0.0f);
            if (s0 != s2) {
                s8 = (float)(((s1 - s0) / (s2 - s0)));
            }
            auto call_3_1 = sub_1316230(*(int64_t*)((char*)(arg1) + 0x8), &this->FirstDinoWavesMin, &this->FirstDinoWavesMax, d8);
            auto call_3_2 = sub_1316230(*(int64_t*)((char*)(arg1) + 0x8), &this->DinoTypesMin, &this->DinoTypesMax, d8);
            x0 = (int64_t)(call_3_2);
            x21 = (int64_t)(((int32_t)(call_3_1)));
            x22 = (int64_t)(((int32_t)(call_3_2)));
            if (((int32_t)(((int32_t)(x0)))) >= 1) {
                local_a8 = 0;
                local_b0 = 0;
                local_a0 = 0;
                auto v4_1 = ((*(int64_t*)((char*)((this + 0x70)) + 0x8) == *(int64_t*)((this + 0x70))) ? g_data_0x2589958 : (this + 0x70));
                x10 = (int64_t)(*(int64_t*)((char*)(v4_1) + 0x8));
                x24 = (int64_t)(*(int64_t*)(v4_1));
                if (x24 != x10) {
                    x8 = 0;
                    x9 = 0;
                    x26 = (int64_t)((x10 - 40));
                    loc_10701c4:
                    if ((uint64_t)(x8) < (uint64_t)(x9)) {
                        *(int64_t*)(x8) = x24;
                        local_a8 = (int64_t)((local_a8 + 8));
                        if (x26 != x24) goto loc_10701bc;
                        goto loc_1070200;
                    }
                    sub_c984c0(&local_a0, &local_88);
                    if (x26 != x24) goto loc_10701bc;
                }
                loc_1070200:
                sub_c97944(&local_a0, ((int32_t)x22), *(int64_t*)((char*)(arg1) + 0x8), /* sret_x8= */ &local_88);
                local_78 = 0;
                local_80 = 0;
                local_70 = 0;
                if (((int32_t)x21) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x60)))) {
                    local_30 = (int64_t)((x25 + 96));
                    local_38 = (int64_t)(x20);
                    local_28 = (int64_t)((x25 + 104));
                    local_20 = (int64_t)((x25 + 64));
                    local_18 = (int64_t)((x25 + 72));
                    do {
                        auto call_13_1 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), ((uint64_t)((local_90 - local_88)) >> 3));
                        local_60 = 0;
                        local_50 = 0;
                        auto v13_2 = *(uint8_t*)((*(int64_t*)((char*)(local_88) + (((int64_t)(int32_t)(((int32_t)(call_13_1)))) << 3)) + 0x8));
                        x8 = (int64_t)(*(int64_t*)((char*)(local_88) + (((int64_t)(int32_t)(((int32_t)(call_13_1)))) << 3)));
                        x9 = (int64_t)((*(int64_t*)((char*)(local_88) + (((int64_t)(int32_t)(((int32_t)(call_13_1)))) << 3)) + 0x8));
                        if (((v13_2) & 1) == 0) {
                            local_60 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                            *(__int128*)(&local_50) = *(__int128*)(x9);
                        } else {
                            x26 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_1070574;
                            x27 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
                            if ((uint64_t)(x26) < (uint64_t)(23)) {
                                local_50 = (int64_t)(((int32_t)((x26 << 1))));
                                if (x26 != 0) goto loc_10702e0;
                                goto loc_10702f0;
                            }
                            auto call_19_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                            local_50 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                            x28 = (int64_t)(call_19_1);
                            loc_10702e0:
                            memcpy@plt(x28, x27, x26);
                            loc_10702f0:
                            *(uint8_t*)((char*)(x28) + x26) = 0;
                        }
                        auto call_22_1 = sub_1316230(*(int64_t*)((char*)(arg1) + 0x8), local_30, local_28, d8);
                        x8 = (int64_t)(local_70);
                        x26 = (int64_t)(((int32_t)(call_22_1)));
                        if ((uint64_t)(((int64_t)((local_78 - x8)) >> 2)) < (uint64_t)(((int64_t)(int32_t)(((int32_t)(x26)))))) {
                            local_78 = (int64_t)(x8);
                            local_48 = 0;
                            x9 = 0;
                            loc_1070330:
                            if (x8 != local_80) {
                                *(int32_t*)(x8) = ((int32_t)x9);
                                local_78 = (int64_t)((x8 + 0x4));
                            } else {
                                sub_5ff174(&local_70, &local_48);
                            }
                            local_48 = (int64_t)(((int32_t)((((int32_t)(local_48)) + 1))));
                            x9 = (int64_t)((((int32_t)(local_48)) + 1));
                            if (((int32_t)(local_48)) <= 3) goto loc_107032c;
                        }
                        if (((int32_t)x26) >= 1) {
                            x22 = (int64_t)(((int32_t)(x21)));
                            x24 = 0;
                            do {
                                auto call_31_1 = DinoWaveActionProps_getRtClass_0x1145a2c();
                                auto call_31_2 = sub_8ae4cc(call_31_1, 79, 1);
                                auto call_31_3 = sub_106ffd4(call_31_2, &local_50);
                                *(int32_t*)((char*)(call_31_2) + 0x58) = ((int32_t)(call_31_3));
                                x8 = (int64_t)(local_70);
                                x9 = (int64_t)(local_78);
                                x27 = (int64_t)(call_31_2);
                                x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                                if (x8 == x9) {
                                    local_78 = (int64_t)(x8);
                                    local_48 = 0;
                                    x9 = 0;
                                    loc_10703bc:
                                    if (x8 != local_80) {
                                        *(int32_t*)(x8) = ((int32_t)x9);
                                        local_78 = (int64_t)((x8 + 0x4));
                                    } else {
                                        sub_5ff174(&local_70, &local_48);
                                    }
                                    local_48 = (int64_t)(((int32_t)((((int32_t)(local_48)) + 1))));
                                    x9 = (int64_t)((((int32_t)(local_48)) + 1));
                                    if (((int32_t)(local_48)) <= 3) goto loc_10703b8;
                                    x8 = (int64_t)(local_70);
                                    x9 = (int64_t)(local_78);
                                }
                                auto call_39_1 = sub_1557fc0(x28, ((uint64_t)((x9 - x8)) >> 2));
                                x20 = (int64_t)(x21);
                                x21 = (int64_t)(x22);
                                x22 = (int64_t)(*(int32_t*)((local_70 + (((int64_t)(int32_t)(((int32_t)(call_39_1)))) << 2))));
                                x25 = (int64_t)(((int64_t)((local_78 - ((local_70 + (((int64_t)(int32_t)(((int32_t)(call_39_1)))) << 2)) + 0x4))) >> 2));
                                x28 = (int64_t)((local_70 + (((int64_t)(int32_t)(((int32_t)(call_39_1)))) << 2)));
                                if ((local_78 - (x28 + 0x4)) != 0) {
                                    memmove@plt(x28);
                                }
                                local_78 = (int64_t)((x28 + (x25 << 2)));
                                *(int32_t*)((char*)(x27) + 0x5c) = ((int32_t)x22);
                                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x27 + 8));
                                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_40);
                                x0 = (int64_t)(*(int64_t*)(((*(int64_t*)((char*)(local_38) + 0x28) + (x21 * 24)) + 0x8)));
                                x9 = 24;
                                x22 = (int64_t)(x21);
                                x27 = (int64_t)(((*(int64_t*)((char*)(local_38) + 0x28) + (x21 * 24)) + 0x8));
                                x28 = (int64_t)(*(int64_t*)((char*)(local_38) + 0x28));
                                if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(((x28 + (x22 * x9)) + 0x8)) + 0x8))) {
                                    sub_14d90ec(x0, &local_48);
                                    *(int64_t*)(x27) = (*(int64_t*)(x27) + 8);
                                    x21 = (int64_t)(x20);
                                } else {
                                    sub_8db024((x28 + (x22 * x9)), &local_48);
                                    x21 = (int64_t)(x20);
                                }
                                RtWeakPtr_Reset_0x14d9154(&local_48);
                                RtWeakPtr_Reset_0x14d9154(&local_40);
                                x24 = (int64_t)((((int32_t)x24) + 1));
                            } while (((int32_t)(x24)) < ((int32_t)x26));
                        }
                        auto call_45_1 = sub_1316230(*(int64_t*)((char*)(arg1) + 0x8), local_20, local_18, d8);
                        x21 = (int64_t)((((int32_t)(call_45_1)) + ((int32_t)x21)));
                        if (((local_50) & 1) != 0) {
                            operator_delete@plt(local_60);
                        }
                    } while (((int32_t)x21) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x60))));
                    x0 = (int64_t)(local_70);
                    if (x0 != 0) {
                        local_78 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                }
                x0 = (int64_t)(local_88);
                if (x0 != 0) {
                    local_90 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_a0);
                if (x0 != 0) {
                    local_a8 = (int64_t)(x0);
                    auto call_53_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_53_1);
                }
            }
        }
        return x0;
        loc_10701bc: // loop header
        x8 = (int64_t)(local_a8);
        x9 = (int64_t)(local_b0);
        x24 = (int64_t)((x24 + 40));
        goto loc_10701c4;
        loc_107032c: // loop header
        x8 = (int64_t)(local_78);
        goto loc_1070330;
        loc_10703b8: // loop header
        x8 = (int64_t)(local_78);
        goto loc_10703bc;
        loc_1070574:
        throw_length_error_0x5ac64c(&local_50);
        // 0x10700d8..0x107064c: 349 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 83 basic blocks (10 unwind)
    }

    // vtable[22] @ 0x106fe1c (440 bytes, 110 instructions)
    // strings: ["Unknown dino type %s!"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto v0_1 = ((*(int64_t*)((char*)((this + 0x70)) + 0x8) == *(int64_t*)((this + 0x70))) ? g_data_0x2589958 : (this + 0x70));
        x0 = (int64_t)((this + 0x70));
        x9 = (int64_t)(*(int64_t*)(v0_1));
        x20 = (int64_t)(v0_1);
        if (*(int64_t*)((char*)(x20) + 0x8) != x9) {
            x21 = 0;
            x22 = 0;
            x23 = 0xcccccccccccccccd;
            do {
                auto call_2_1 = sub_106ffd4(x0, ((x9 + x21) + 8));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) == -1) goto loc_106fee4;
                x9 = (int64_t)(*(int64_t*)(x20));
                x21 = (int64_t)((x21 + 40));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x9)) >> 3) * x23)) > (uint64_t)(x22));
        }
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(uint8_t*)(sret_x8) = 1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_106febc: // loop header
        return x0;
        loc_106fee4:
        x8 = (int64_t)((*(int64_t*)(x20) + x21));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) & 1) == 0) {
        } else {
        }
        auto call_10_1 = sub_14d5764("Unknown dino type %s!", /* sret_x8= */ sp);
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((sret_x8 + 0x8));
        if (((local_0) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = local_10;
            *(__int128*)(x20) = *(__int128*)(&local_0);
            goto loc_106febc;
        }
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_106ff84;
                goto loc_106ff94;
            }
            auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x10) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x18) = call_16_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_16_1);
            loc_106ff84:
            auto call_17_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_17_1);
            loc_106ff94:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            if (((local_0) & 1) == 0) goto loc_106febc;
            auto call_19_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_19_1);
            goto loc_106febc;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x106fe1c..0x106ffd4: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8db024 (496 bytes, 124 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_8db190;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_8db0d0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_8db0d0:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_8db0dc: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_8db130;
            }
            x24 = (int64_t)(x23);
            loc_8db130:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8db190:
        x19 = 0;
        goto loc_8db0dc;
        // 0x8db024..0x8db214: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xc97944 (632 bytes, 158 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c97944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3)) > (uint64_t)(((int64_t)(int32_t)(((int32_t)(x20)))))) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            if (x24 == 0) goto loc_c97a38;
            if (((uint64_t)(x26) >> 61) != 0) goto loc_c97b4c;
            auto call_3_1 = operator_new@plt(x24);
            local_10 = (int64_t)((call_3_1 + (x26 << 3)));
            x0 = (int64_t)(call_3_1);
            x22 = (int64_t)(call_3_1);
            if (x24 < 1) goto loc_c97a4c;
            auto call_4_1 = memcpy@plt(x22, x23, x24);
            x0 = (int64_t)(call_4_1);
            x23 = (int64_t)((x22 + x24));
            if (((int32_t)x20) >= 1) goto loc_c97a58;
            goto loc_c97b34;
        }
        auto call_6_1 = sub_c98604(sret_x8, 0, x23);
        x0 = (int64_t)(call_6_1);
        loc_c97a04: // loop header
        return x0;
        loc_c97a38:
        x22 = 0;
        x23 = 0;
        if (((int32_t)x20) < 1) {
        } else {
            loc_c97a58:
            s8 = (float)(1.0f);
            do {
                s9 = (float)(0.0f);
                if (x22 != x23) {
                    do {
                        auto vcall_14_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_2();
                        x22 = (int64_t)((x22 + 8));
                        s9 = (float)((s9 + vcall_14_1));
                    } while (x23 != x22);
                }
                auto call_15_1 = sub_155806c(arg2, d8);
                x0 = (int64_t)(call_15_1);
                x8 = (int64_t)(local_0);
                x23 = (int64_t)(local_8);
                s0 = (float)(call_15_1);
                if (x23 != x8) {
                    x23 = (int64_t)(x8);
                    s10 = (float)((s9 * s0));
                    do {
                        auto vcall_17_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_2();
                        nzcv = arm64_fcmp_nzcv((s9 - vcall_17_1), s10); // 0xc97abc
                        x0 = (int64_t)(vcall_17_1);
                        s9 = (float)((s9 - vcall_17_1));
                        if ((s9 - x0) <= s10) goto loc_c97ad8;
                        x23 = (int64_t)((x23 + 8));
                    } while (x23 != local_8);
                }
                x23 = (int64_t)((x23 - 8));
                loc_c97ad8:
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)(x8) = *(int64_t*)(x23);
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    x8 = (int64_t)((*(int64_t*)((char*)(sret_x8) + 0x8) + 8));
                } else {
                    auto call_22_1 = sub_c98984(sret_x8, x23);
                    x0 = (int64_t)(call_22_1);
                }
                x24 = (int64_t)(((int64_t)((x8 - (x23 + 8))) >> 3));
                if ((x8 - (x23 + 8)) != 0) {
                    auto call_24_1 = memmove@plt(x23);
                    x0 = (int64_t)(call_24_1);
                }
                x20 = (int64_t)((((int32_t)x20) - 1));
                x23 = (int64_t)((x23 + (x24 << 3)));
            } while (x20 > 0);
        }
        loc_c97b34:
        if (x22 == 0) goto loc_c97a04;
        auto call_27_1 = operator_delete@plt(x22);
        x0 = (int64_t)(call_27_1);
        goto loc_c97a04;
        loc_c97a4c:
        x23 = (int64_t)(x22);
        if (((int32_t)x20) < 1) goto loc_c97b34;
        goto loc_c97a58;
        loc_c97b4c:
        throw_length_error_0x5ac8b8(sp);
        // 0xc97944..0xc97bbc: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 41 basic blocks (4 unwind)
    }

    // helper @ 0xc97f84 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c97f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ConstWeightedOption_std_string;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc97f84..0xc98058: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc984c0 (324 bytes, 81 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c984c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_c985e0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_c9856c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_c9856c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c98578: // loop header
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
        loc_c985e0:
        x23 = 0;
        goto loc_c98578;
        // 0xc984c0..0xc98604: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc98604 (896 bytes, 224 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c98604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x28 = (int64_t)((arg3 - arg2));
        if ((x23 - x22) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x28) >> 3));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x26 = (int64_t)(((int64_t)((arg1 - *(int64_t*)(arg0))) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - x21)) >> 3)));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_c98968;
                x9 = (int64_t)((x9 - x21));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_c98820;
                x27 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x27 == 0) goto loc_c98960;
                if (((uint64_t)(x27) >> 61) == 0) goto loc_c98824;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x11 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg2 + (x9 << 3)) == arg3);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x24 = (int64_t)((arg2 + (prev_x9_8 << 3)));
                if (!cond_8) {
                    x12 = (int64_t)(x24);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)(x12);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x12 = (int64_t)((x12 + 0x8));
                    } while (arg3 != x12);
                }
                if (x11 >= 1) goto loc_c9872c;
                goto loc_c98818;
            }
            x9 = (int64_t)(x8);
            x24 = (int64_t)(arg3);
            loc_c9872c:
            x2 = (int64_t)((x9 - (arg1 + (x10 << 3))));
            x10 = (int64_t)((x9 - (x10 << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)(x11) = *(int64_t*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x10 = (int64_t)((x10 + 0x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x9 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            x8 = (int64_t)((x24 - arg2));
            if (x8 != 0) {
                int64_t prev_x8_20 = x8;
                x8 = (int64_t)((((uint64_t)((x8 - 8)) >> 3) + 1));
                x9 = (int64_t)(arg1);
                x10 = (int64_t)(arg2);
                x11 = (int64_t)(((uint64_t)((prev_x8_20 - 8)) >> 3));
                if ((uint64_t)(x8) >= (uint64_t)(4)) {
                    if ((uint64_t)(arg1) < (uint64_t)(((arg2 + (x11 << 3)) + 8))) {
                        x9 = (int64_t)(arg1);
                        x10 = (int64_t)(arg2);
                        if ((uint64_t)(x10) < (uint64_t)(((x21 + ((x26 + x11) << 3)) + 8))) goto loc_c98808;
                    }
                    x9 = (int64_t)((arg1 + ((x8 & 0x3ffffffffffffffc) << 3)));
                    x10 = (int64_t)((arg2 + ((x8 & 0x3ffffffffffffffc) << 3)));
                    x11 = (int64_t)((x8 & 0x3ffffffffffffffc));
                    x12 = (int64_t)((arg2 + 16));
                    x13 = (int64_t)(((x21 + (x26 << 3)) + 16));
                    x14 = (int64_t)((x8 & 0x3ffffffffffffffc));
                    do {
                        *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                        *(__int128*)(x13) = *(__int128*)(x12);
                        x12 = (int64_t)((x12 + 32));
                        x13 = (int64_t)((x13 + 32));
                        x14 = (int64_t)((x14 - 4));
                    } while (x14 != 0);
                    if (x8 == x11) goto loc_c98818;
                }
                loc_c98808: // loop header
                *(int64_t*)(x9) = *(int64_t*)(x10);
                x9 = (int64_t)((x9 + 0x8));
                x10 = (int64_t)((x10 + 0x8));
                if (x24 != x10) goto loc_c98808;
            }
        }
        loc_c98818:
        x24 = (int64_t)(arg1);
        loc_c98940:
        return x24;
        loc_c98820:
        x27 = 0x1fffffffffffffff;
        loc_c98824:
        auto call_29_1 = operator_new@plt((x27 << 3));
        x25 = (int64_t)(call_29_1);
        loc_c98830: // loop header
        x24 = (int64_t)((x25 + (x26 << 3)));
        if (arg2 != arg3) {
            x8 = (int64_t)(((x26 + ((uint64_t)((x28 - 8)) >> 3)) + 1));
            x9 = (int64_t)((((uint64_t)((x28 - 8)) >> 3) + 1));
            x10 = (int64_t)(x24);
            x11 = (int64_t)(arg2);
            x12 = (int64_t)((x26 + ((uint64_t)((x28 - 8)) >> 3)));
            x13 = (int64_t)(((uint64_t)((x28 - 8)) >> 3));
            if ((uint64_t)(x9) >= (uint64_t)(4)) {
                if ((uint64_t)(x24) < (uint64_t)(((arg2 + (x13 << 3)) + 8))) {
                    x10 = (int64_t)(x24);
                    x11 = (int64_t)(arg2);
                    if ((uint64_t)(x11) < (uint64_t)(((x25 + (x12 << 3)) + 8))) goto loc_c988c8;
                }
                x10 = (int64_t)((x24 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((arg2 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x12 = (int64_t)((x9 & 0x3ffffffffffffffc));
                x13 = (int64_t)((arg2 + 16));
                x14 = (int64_t)(((x25 + (x26 << 3)) + 16));
                x15 = (int64_t)((x9 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x14) - 0x10) = *(__int128*)((char*)(x13) - 0x10);
                    *(__int128*)(x14) = *(__int128*)(x13);
                    x13 = (int64_t)((x13 + 32));
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 4));
                } while (x15 != 0);
                if (x9 == x12) goto loc_c988d8;
            }
            loc_c988c8: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x11);
            x10 = (int64_t)((x10 + 0x8));
            x11 = (int64_t)((x11 + 0x8));
            if (arg3 != x11) goto loc_c988c8;
            loc_c988d8:
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x25 + (x8 << 3)));
            goto loc_c988e8;
        }
        x22 = (int64_t)(x24);
        loc_c988e8:
        x23 = (int64_t)((x24 - (arg1 - x21)));
        if ((arg1 - x21) >= 1) {
            memcpy@plt(x23, x21);
        }
        x25 = (int64_t)((x25 + (x27 << 3)));
        x26 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x26 >= 1) {
            memcpy@plt(x22, arg1, x26);
            x22 = (int64_t)((x22 + x26));
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            operator_delete@plt(x21);
        }
        goto loc_c98940;
        loc_c98960:
        x25 = 0;
        goto loc_c98830;
        loc_c98968:
        throw_length_error_0x5ac8b8(arg0);
        // 0xc98604..0xc98984: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 49 basic blocks (0 unwind)
    }

    // helper @ 0xc98984 (324 bytes, 81 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c98984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_c98aa4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_c98a30;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_c98a30:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c98a3c: // loop header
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
        loc_c98aa4:
        x23 = 0;
        goto loc_c98a3c;
        // 0xc98984..0xc98ac8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x106f420 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto DangerRoomDinoDesigner_getRtClass_0x106f420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589970));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589970) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomDinoDesigner", call_1_2, &DangerRoomDinoDesigner_construct_0x106f4f0);
            DangerRoomDinoDesigner_registerClass_0x106f564();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589970));
        }
        return x0;
        // 0x106f420..0x106f488: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x106f4f0 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto DangerRoomDinoDesigner_construct_0x106f4f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_DangerRoomDinoDesigner;
        memset@plt((call_0_1 + 48), 0, 88);
        *(float*)((char*)(call_0_1) + 0x28) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x2c) = 100.0f;
        return call_0_1;
        // 0x106f4f0..0x106f564: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x106f564 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto DangerRoomDinoDesigner_registerClass_0x106f564(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DangerRoomDinoDesigner";
                auto vcall_2_1 = x0->vfunc_5(sp, &DangerRoomDinoDesigner_buildSymbols_0x106f62c, 136, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x106f564..0x106f624: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x106f62c (2028 bytes, 507 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto DangerRoomDinoDesigner_buildSymbols_0x106f62c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_8 = 0, local_9 = 0, local_b = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589970));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x970) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomDinoDesigner", call_1_2, &DangerRoomDinoDesigner_construct_0x106f4f0);
            DangerRoomDinoDesigner_registerClass_0x106f564();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x970));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x970));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x970) = call_3_1;
            auto call_3_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_3_1->vfunc_8("DangerRoomDinoDesigner", call_3_2, &DangerRoomDinoDesigner_construct_0x106f4f0);
            DangerRoomDinoDesigner_registerClass_0x106f564();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x970));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("DangerRoomLevelDesigner") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("DangerRoomLevelDesigner");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        local_0 = 0;
        local_8 = 0;
        local_0 = 20;
        local_30 = 0;
        local_10 = 0;
        std::string sso_20 = "LevelRange";
        local_9 = 25959;
        local_b = 0;
        auto call_6_2 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 40, call_6_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "DinoTypesMin";
        local_0 = 0;
        local_8 = 0;
        local_0 = 20;
        local_10 = 0;
        local_9 = 25959;
        local_b = 0;
        auto call_10_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 80, call_10_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "DinoTypesMax";
        local_0 = 0;
        local_8 = 0;
        local_0 = 20;
        local_10 = 0;
        local_9 = 25959;
        local_b = 0;
        auto call_14_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 88, call_14_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_30 = 0;
        local_31 = 110;
        local_0 = 0;
        local_8 = 0;
        local_0 = 20;
        local_20 = 0;
        local_28 = 0;
        local_20 = 34;
        local_10 = 0;
        sso_20 = "FirstDinoWavesMin";
        local_9 = 25959;
        local_b = 0;
        auto call_18_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 48, call_18_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_30 = 0;
        local_31 = 120;
        local_0 = 0;
        local_8 = 0;
        local_0 = 20;
        local_20 = 0;
        local_28 = 0;
        local_20 = 34;
        local_10 = 0;
        sso_20 = "FirstDinoWavesMax";
        local_9 = 25959;
        local_b = 0;
        auto call_22_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 56, call_22_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_0 = 20;
        local_20 = 0;
        local_28 = 0;
        local_20 = 32;
        local_30 = 0;
        local_10 = 0;
        sso_20 = "NextDinoWavesMin";
        local_9 = 25959;
        local_b = 0;
        auto call_26_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 64, call_26_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_0 = 20;
        local_20 = 0;
        local_28 = 0;
        local_20 = 32;
        local_30 = 0;
        local_10 = 0;
        sso_20 = "NextDinoWavesMax";
        local_9 = 25959;
        local_b = 0;
        auto call_30_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 72, call_30_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_30 = 0;
        local_31 = 28265;
        local_0 = 0;
        local_8 = 0;
        local_0 = 20;
        local_20 = 0;
        local_28 = 0;
        local_20 = 36;
        local_10 = 0;
        sso_20 = "DinoCountInWaveMin";
        local_9 = 25959;
        local_b = 0;
        auto call_34_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 96, call_34_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_30 = 0;
        local_31 = 30817;
        local_0 = 0;
        local_8 = 0;
        local_0 = 20;
        local_20 = 0;
        local_28 = 0;
        local_20 = 36;
        local_10 = 0;
        sso_20 = "DinoCountInWaveMax";
        local_9 = 25959;
        local_b = 0;
        auto call_38_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 104, call_38_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "DinoTypePool";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_42_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_42_1);
        *(uint8_t*)((char*)(call_42_1) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_42_1) = *(__int128*)("std::vector<StringWeightedOption>");
        *(__int128*)((char*)(call_42_1) + 0x10) = *(__int128*)((char*)("std::vector<StringWeightedOption>") + 0x10);
        *(uint8_t*)((char*)(call_42_1) + 0x21) = 0;
        auto call_42_2 = sub_c97f84(arg0, sp);
        auto vcall_42_3 = arg0->vfunc_13(arg1, &sso_20, 112, call_42_2);
        x0 = (int64_t)(vcall_42_3);
        if (((local_0) & 1) != 0) {
            auto call_43_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_43_1);
        }
        return x0;
        // 0x106f62c..0x106fe18: 507 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 65 basic blocks (10 unwind)
    }

    // helper @ 0x106ffd4 (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto sub_106ffd4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_1);
        if (x9 != 5) {
            if (x9 == 7) goto loc_1070094;
            if (x9 != 6) goto loc_10700c0;
            auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "raptor", 6);
            x0 = (int64_t)(call_3_1);
            x19 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            if (((int32_t)(x0)) == 0) {
                loc_10700cc:
                return x0;
            }
            memcmp@plt(x19, "ankylo", 6);
            x8 = 4;
            goto loc_10700b8;
        }
        auto call_5_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "stego", 5);
        x19 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
        if (((int32_t)(call_5_1)) != 0) {
            memcmp@plt(x19, "ptero", 5);
            x8 = 2;
            loc_10700b8:
            x0 = (int64_t)((((nzcv & 4u) != 0u) ? ((int32_t)x8) : (~0)));
            goto loc_10700cc;
        }
        x0 = 1;
        goto loc_10700cc;
        loc_1070094:
        memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "tyranno", 7);
        x8 = 3;
        goto loc_10700b8;
        loc_10700c0:
        x0 = -1;
        goto loc_10700cc;
        // 0x106ffd4..0x10700d8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1316230 (164 bytes, 41 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1316230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0, d10 = 0.0;
        auto call_0_1 = sub_1557fec(arg0, ((int32_t)(*(float*)(arg1))), ((int32_t)(*(float*)((char*)(arg1) + 0x4))), *(float*)(arg1), *(float*)((char*)(arg1) + 0x4));
        auto call_0_2 = sub_1557fec(arg0, ((int32_t)(*(float*)(arg2))), ((int32_t)(*(float*)((char*)(arg2) + 0x4))), *(float*)(arg2), *(float*)((char*)(arg2) + 0x4));
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x131627c
        x0 = (int64_t)(call_0_2);
        s9 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(call_0_1))))))));
        if (farg0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 1.0f); // 0x131628c
            s10 = (float)(((float)((int32_t)x0)));
            if (farg0 < 1.0f) {
                auto call_2_1 = sub_7ca638(1, farg0);
                s9 = (float)((((s10 - s9) * call_2_1) + s9));
            } else {
                d9 = (double)(d10);
            }
        }
        return ((int32_t)(s9));
        // 0x1316230..0x13162d4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1557fec (68 bytes, 17 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        auto v0_2 = ((uint64_t)(call_0_1) / (uint64_t)(((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        auto v0_3 = (((int32_t)(call_0_1)) - (((int32_t)(v0_2)) * ((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        return (((int32_t)(v0_3)) + ((int32_t)(((int32_t)(arg1)))));
        // 0x1557fec..0x1558030: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x155806c (60 bytes, 15 instructions, role=helper_d2, classCallers=17)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155806c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        return call_0_1;
        // 0x155806c..0x15580a8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x248b2f0) ---
    //   [0] 0x106f488  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x106f624  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x107087c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10708f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x106fe18  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x5b33e8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [15] 0x5b33ec  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [16] 0x5b33f0  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [17] 0x5b33f4  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [18] 0x5b33f8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [19] 0x5b33fc  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [20] 0x10700d8  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [21] 0x5b3400  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [22] 0x106fe1c  own implementation (rendered above); introduced by DangerRoomLevelDesigner
};
