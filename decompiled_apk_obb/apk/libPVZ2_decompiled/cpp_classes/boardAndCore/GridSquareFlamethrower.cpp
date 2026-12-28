// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridSquareFlamethrower | VTable: 0x24a0c48 (58 virtual slots) | type_info 0x24a0e50 | sizeof: 0xb8 (184 bytes)
// C++ name: GridSquareFlamethrower
// Inheritance (RTTI primary bases): GridSquareFlamethrower -> GridSquareCoveringFlame -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x24a0e28 (offset_to_top -16, 4 slots): 0x1175ad8, 0x1175b48, 0x628260, 0x6284fc
#pragma once
#include "../../arm64_intrinsics.h"

class GridSquareFlamethrower : public GridSquareCoveringFlame {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    uint64_t m_flameEffect; // +0x80 (GridSquareCoveringFlame :: RtWeakPtr<RtObject>)
    float m_endOfLife; // +0x88 (GridSquareCoveringFlame :: float, default=3.4028235e+38)
    uint64_t m_scorchEffect; // +0x90 (GridSquareCoveringFlame :: RtWeakPtr<RtObject>)
    uint64_t m_owner; // +0x98 (GridSquareCoveringFlame :: RtWeakPtr<RtObject>)
    float m_spawnScorchAt; // +0xa0 (GridSquareCoveringFlame :: float, default=3.4028235e+38)
    int64_t m_gridLocation; // +0xa4 (GridSquareCoveringFlame :: Point, default={"mX":-1,"mY":-1})
    int32_t i32_a8; // +0xa8
    uint64_t m_powerupProps; // +0xb0 (GridSquareFlamethrower :: RtWeakPtr<PowerupTypeFlamethrower>)

    // vtable[0] @ 0x11746f8 (104 bytes, 26 instructions)
    // strings: ["GridSquareFlamethrower"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca78));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ca78) = call_1_1;
            auto call_1_2 = GridSquareCoveringFlame_getRtClass_0x11d7814();
            call_1_1->vfunc_8("GridSquareFlamethrower", call_1_2, &GridSquareFlamethrower_construct_0x1174760);
            GridSquareFlamethrower_registerClass_0x1174800();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca78));
        }
        return x0;
        // 0x11746f8..0x1174760: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11748c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11748c0..0x11748c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x117590c (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridSquareFlamethrower;
        this->ptr_10 = (&vtable_GridSquareFlamethrower + 496);
        RtWeakPtr_Reset_0x14d9154(&this->m_powerupProps);
        this->vtable = &vtable_GridSquareCoveringFlame;
        this->ptr_10 = (&vtable_GridSquareCoveringFlame + 496);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        RtWeakPtr_Reset_0x14d9154(&this->m_scorchEffect);
        RtWeakPtr_Reset_0x14d9154(&this->m_flameEffect);
        return BoardEntity_vfunc_2_0x627d98(this);
        // 0x117590c..0x117597c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x117597c (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridSquareFlamethrower;
        this->ptr_10 = (&vtable_GridSquareFlamethrower + 496);
        RtWeakPtr_Reset_0x14d9154(&this->m_powerupProps);
        this->vtable = &vtable_GridSquareCoveringFlame;
        this->ptr_10 = (&vtable_GridSquareCoveringFlame + 496);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        RtWeakPtr_Reset_0x14d9154(&this->m_scorchEffect);
        RtWeakPtr_Reset_0x14d9154(&this->m_flameEffect);
        BoardEntity_vfunc_2_0x627d98(this);
        return operator_delete@plt(this);
        // 0x117597c..0x11759f4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x1174eec (1816 bytes, 454 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        GridSquareCoveringFlame_vfunc_29_0x11d8dd8(this);
        local_8 = 0;
        sub_86f2ec(&local_8, 38, this->m_gridLocation, this->i32_a8);
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_powerupProps);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(*(float*)((char*)(x21) + 0x128));
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(104);
            memset@plt(call_5_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_5_1);
        }
        auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, x19, /* sret_x8= */ &local_28);
        auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
        int64_t prev_x20_6 = x20;
        x20 = (int64_t)(call_6_1);
        s9 = (float)(*(float*)((char*)(prev_x20_6) + 0x28));
        if (((call_6_3) & 1) == 0) {
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 != 0) {
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                x20 = (int64_t)(call_8_1);
                goto loc_1175030;
            }
        }
        x20 = 0;
        loc_1175030:
        auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_10_1);
        x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        s10 = (float)(*(float*)((char*)(x20) + 0x12c));
        if (x21 == 0) {
            auto call_11_1 = operator_new@plt(104);
            auto call_11_2 = memset@plt(call_11_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_11_1;
            *(int64_t*)(call_11_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_11_2);
            x21 = (int64_t)(call_11_1);
        }
        if (x20 != x26) {
            int64_t prev_x21_13 = x21;
            x21 = (int64_t)(((char*)(&local_28) + 16));
            x22 = (int64_t)(((char*)(&local_28) + 24));
            x27 = 1;
            x28 = 2576;
            s8 = (float)((s8 * s9));
            s9 = (float)((s10 * *(float*)((char*)(prev_x21_13) + 0x28)));
            do {
                x23 = (int64_t)(*(int64_t*)(x20));
                if (x23 != 0) {
                    auto call_15_1 = GridItem_getRtClass_0x8051ec();
                    auto vcall_15_2 = x23->vfunc_4(call_15_1);
                    if (((vcall_15_2) & 1) != 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x24))) & (1ULL << 1)) != 0) goto loc_1175154;
                    }
                    auto call_17_1 = PlantGroup_getRtClass_0x133566c();
                    auto vcall_17_2 = x23->vfunc_4(call_17_1);
                    x0 = (int64_t)(vcall_17_2);
                    if (((x0) & 1) != 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x24))) & 1) != 0) {
                            local_28 = 0;
                            local_30 = 0;
                            memset@plt(x21, 0, 108);
                            x24 = (int64_t)RtWeakPtr_Resolve(x19);
                            local_38 = (int64_t)((x27 << (*(int64_t*)((char*)(x24) + 0x130) & 63)));
                            x23->vfunc_35(&local_28);
                            if (x23 != 0) {
                                x8 = (int64_t)(local_90);
                                if (x8 != x23) {
                                    x24 = (int64_t)(x8);
                                    do {
                                        x24 = (int64_t)((x24 - 0x18));
                                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                        }
                                        x8 = (int64_t)(x24);
                                    } while (x23 != x8);
                                    loc_11753b8:
                                    x0 = (int64_t)(local_88);
                                    goto loc_11753c4;
                                }
                                loc_11753c0:
                                x0 = (int64_t)(x23);
                                loc_11753c4:
                                operator_delete@plt(x0);
                            }
                            loc_11753cc:
                            x0 = (int64_t)(local_70);
                            if (x0 != 0) {
                                operator_delete@plt(x0);
                            }
                            x0 = (int64_t)(local_58);
                            if (x0 != 0) {
                                operator_delete@plt(x0);
                            }
                            x0 = (int64_t)(local_40);
                            if (x0 != 0) {
                                auto call_65_1 = operator_delete@plt(x0);
                                x0 = (int64_t)(call_65_1);
                            }
                        }
                    }
                }
                loc_11753fc:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x26);
        }
        if (x20 != 0) {
            auto call_69_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_69_1);
        }
        return x0;
        loc_1175154:
        x24 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_26_2 = sub_1366428((x24 + 248), x23);
        if (((call_26_2) & 1) != 0) {
            auto call_27_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_1, x19, /* sret_x8= */ &local_20);
            auto call_27_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x24 = (int64_t)(call_27_1);
            if (((call_27_3) & 1) != 0) goto loc_11752b8;
            auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_28_1)));
            x0 = (int64_t)(call_28_2);
            if (x0 == 0) goto loc_11752b8;
            auto call_29_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x24 = (int64_t)(call_29_1);
            goto loc_11752bc;
        }
        x24 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_50_2 = sub_1366428((x24 + 208), x23);
        x0 = (int64_t)(call_50_2);
        if (((x0) & 1) != 0) {
            local_28 = 0;
            *(float*)(&local_30) = s8;
            memset@plt(x22, 0, 100);
            x23->vfunc_35(&local_28);
            if (x23 != 0) {
                x8 = (int64_t)(local_90);
                if (x8 != x23) {
                    x24 = (int64_t)(x8);
                    do {
                        x24 = (int64_t)((x24 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x24);
                    } while (x23 != x8);
                    goto loc_11753b8;
                }
                goto loc_11753c0;
            }
            goto loc_11753cc;
        }
        goto loc_11753fc;
        loc_11752b8:
        x24 = 0;
        loc_11752bc:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        local_28 = 0;
        *(float*)(&local_30) = s9;
        local_38 = (int64_t)(((x27 << (*(int64_t*)((char*)(x24) + 0x130) & 63)) | x28));
        memset@plt(x22, 0, 100);
        x23->vfunc_35(&local_28);
        if (x23 != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                goto loc_11753b8;
            }
            goto loc_11753c0;
        }
        goto loc_11753cc;
        // 0x1174eec..0x1175604: 454 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 125 basic blocks (16 unwind)
    }

    // vtable[50] @ 0x1174d64 (336 bytes, 84 instructions)
    // strings: ["animation3"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_flameEffect, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(&this->m_flameEffect);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_1174dd8;
            }
        }
        x21 = 0;
        loc_1174dd8:
        RtWeakPtr_Reset_0x14d9154(sp);
        std::string sso_0 = "animation3";
        sub_1232824(x21, sp, 0);
        sub_14d90e4(sp, 0);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_6_4 = sub_8aeb28(this);
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0x1174d64..0x1174eb4: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[51] @ 0x11759f4 (12 bytes, 3 instructions)
    // strings: ["POPANIM_EFFECTS_POWER_UP_FIRE_IMPACT"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "POPANIM_EFFECTS_POWER_UP_FIRE_IMPACT";
        // 0x11759f4..0x1175a00: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[52] @ 0x1175a00 (12 bytes, 3 instructions)
    // strings: ["ANIMATION"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return "ANIMATION";
        // 0x1175a00..0x1175a0c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[53] @ 0x1175a0c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1175a0c..0x1175a14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[54] @ 0x1175a14 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_powerupProps, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_1175a84;
            }
        }
        x19 = 0;
        loc_1175a84:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x1175a14..0x1175ad0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[55] @ 0x1174bac (440 bytes, 110 instructions)
    // strings: ["animation","animation2"]
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_28 = 0, local_8 = 0;
        local_8 = 0;
        local_8 = 18;
        local_20 = 0;
        local_28 = 0;
        std::string sso_8 = "animation";
        sub_1230928(&local_20, &sso_8, 0);
        sso_8 = "animation2";
        sub_1230b0c(&local_20, &sso_8, 0, 3.4028235e+38f);
        auto call_4_1 = sub_1232950(arg1, &local_20);
        x0 = (int64_t)(call_4_1);
        if (arg1 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != arg1) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (arg1 != x8);
                x0 = (int64_t)(local_20);
                goto loc_1174cbc;
            }
            x0 = (int64_t)(arg1);
            loc_1174cbc:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x1174bac..0x1174d64: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // vtable[56] @ 0x1175ad0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1175ad0..0x1175ad8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0x1174eb4 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg1);
        if (((call_0_1) & 1) != 0) {
            x0 = 0;
        } else {
            x0 = (int64_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24)))) >> 1) & 0x1));
        }
        return x0;
        // 0x1174eb4..0x1174eec: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1174690 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto GridSquareFlamethrower_getRtClass_0x1174690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca78));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ca78) = call_1_1;
            auto call_1_2 = GridSquareCoveringFlame_getRtClass_0x11d7814();
            call_1_1->vfunc_8("GridSquareFlamethrower", call_1_2, &GridSquareFlamethrower_construct_0x1174760);
            GridSquareFlamethrower_registerClass_0x1174800();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca78));
        }
        return x0;
        // 0x1174690..0x11746f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1174760 (160 bytes, 40 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto GridSquareFlamethrower_construct_0x1174760(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(184);
        sub_11d8014();
        *(int64_t*)(call_0_1) = &vtable_GridSquareFlamethrower;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridSquareFlamethrower + 496);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 176));
        return call_0_1;
        // 0x1174760..0x1174800: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x1174800 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto GridSquareFlamethrower_registerClass_0x1174800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridSquareFlamethrower";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridSquareFlamethrower_buildSymbols_0x11748c8, 184, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1174800..0x11748c0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11748c8 (740 bytes, 185 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto GridSquareFlamethrower_buildSymbols_0x11748c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258ca78));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa78) = call_1_1;
            auto call_1_2 = GridSquareCoveringFlame_getRtClass_0x11d7814();
            call_1_1->vfunc_8("GridSquareFlamethrower", call_1_2, &GridSquareFlamethrower_construct_0x1174760);
            GridSquareFlamethrower_registerClass_0x1174800();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa78));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa78));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa78) = call_3_1;
            auto call_3_2 = GridSquareCoveringFlame_getRtClass_0x11d7814();
            call_3_1->vfunc_8("GridSquareFlamethrower", call_3_2, &GridSquareFlamethrower_construct_0x1174760);
            GridSquareFlamethrower_registerClass_0x1174800();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa78));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_4_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("GridSquareCoveringFlame") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("GridSquareCoveringFlame");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_30);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_18 = "m_powerupProps";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(uint16_t*)((char*)(call_6_2) + 0x20) = 15986;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("RtWeakPtr<PowerupTypeFlamethrower>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("RtWeakPtr<PowerupTypeFlamethrower>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x22) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_4 = sub_161b22c(arg0, &local_30);
        auto vcall_6_5 = arg0->vfunc_10(3, call_6_4, 0);
        x21 = (int64_t)(vcall_6_5);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_8_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 176, x21);
        x0 = (int64_t)(vcall_8_1);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x11748c8..0x1174bac: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x1175ad8 (112 bytes, 28 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto GridSquareFlamethrower_0x10_vfunc_0_0x1175ad8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridSquareFlamethrower;
        this->vtable = (&vtable_GridSquareFlamethrower + 496);
        RtWeakPtr_Reset_0x14d9154((this + 0xa0));
        *(int64_t*)((this - 0x10)) = &vtable_GridSquareCoveringFlame;
        this->vtable = (&vtable_GridSquareCoveringFlame + 496);
        RtWeakPtr_Reset_0x14d9154((this + 0x88));
        RtWeakPtr_Reset_0x14d9154((this + 128));
        RtWeakPtr_Reset_0x14d9154((this + 112));
        return BoardEntity_vfunc_2_0x627d98((this - 0x10));
        // 0x1175ad8..0x1175b48: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1175b48 (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto GridSquareFlamethrower_0x10_vfunc_1_0x1175b48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridSquareFlamethrower;
        this->vtable = (&vtable_GridSquareFlamethrower + 496);
        RtWeakPtr_Reset_0x14d9154((this + 0xa0));
        *(int64_t*)((this - 0x10)) = &vtable_GridSquareCoveringFlame;
        this->vtable = (&vtable_GridSquareCoveringFlame + 496);
        RtWeakPtr_Reset_0x14d9154((this + 0x88));
        RtWeakPtr_Reset_0x14d9154((this + 128));
        RtWeakPtr_Reset_0x14d9154((this + 112));
        BoardEntity_vfunc_2_0x627d98((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x1175b48..0x1175bc0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11d8014 (172 bytes, 43 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d8014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_627c8c(arg0);
        *(int64_t*)(arg0) = &vtable_GridSquareCoveringFlame;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_GridSquareCoveringFlame + 496);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 128));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 144));
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 152));
        *(int32_t*)((char*)(arg0) + 0x88) = 0x7f7fffff;
        *(int32_t*)((char*)(arg0) + 0xa0) = 0x7f7fffff;
        *(double*)((char*)(arg0) + 0xa4) = simd_splat_imm(0xffffffffffffffff);
        return call_0_4;
        // 0x11d8014..0x11d80c0: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x1366428 (444 bytes, 111 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1366568;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_136655c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1366568;
                    }
                    if (x20 == 0) goto loc_1366568;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1366568;
                }
                loc_136655c:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1366568:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1366428..0x13665e4: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (58 slots of 0x24a0c48) ---
    //   [0] 0x11746f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11748c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x117590c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x117597c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x11d80c0  inherited, implemented by GridSquareCoveringFlame; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x628bf4  inherited, implemented by BoardEntity; introduced by GameObject
    //   [12] 0x11d97ac  inherited, implemented by GridSquareCoveringFlame; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x81bc0c  inherited, implemented by GridSquareCoveringFlame; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x10b03a0  inherited, implemented by RealObject; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x5b066c  inherited, implemented by RealObject; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x1174eec  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x5b0674  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [36] 0x5b0678  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x62838c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0x81bc14  inherited, implemented by GridSquareCoveringFlame; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x1174d64  own implementation (rendered above); introduced by GridSquareCoveringFlame
    //   [51] 0x11759f4  own implementation (rendered above); introduced by GridSquareCoveringFlame
    //   [52] 0x1175a00  own implementation (rendered above); introduced by GridSquareCoveringFlame
    //   [53] 0x1175a0c  own implementation (rendered above); introduced by GridSquareCoveringFlame
    //   [54] 0x1175a14  own implementation (rendered above); introduced by GridSquareCoveringFlame
    //   [55] 0x1174bac  own implementation (rendered above); introduced by GridSquareCoveringFlame
    //   [56] 0x1175ad0  own implementation (rendered above); introduced by GridSquareCoveringFlame
    //   [57] 0x1174eb4  own implementation (rendered above); introduced by GridSquareCoveringFlame
};
