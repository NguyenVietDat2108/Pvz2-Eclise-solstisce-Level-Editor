// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemAction | VTable: 0x23c0dc0 (15 virtual slots) | type_info 0x23c0e40 | sizeof: 0x140 (320 bytes)
// C++ name: GridItemAction
// Inheritance (RTTI primary bases): GridItemAction -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemAction : public PropertySheetBase {
public:
    // Member Fields (35 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int32_t Type; // +0x28 (GridItemAction :: GridItemEffectType)
    void* ActionAnimationName; // +0x30 (GridItemAction :: std::string, default="")
    char* ActionAnimationName_data; // +0x40 (GridItemAction::ActionAnimationName.__data_ :: char*)
    void* HitPopAnim; // +0x48 (GridItemAction :: std::string, default="")
    uint64_t HitPopAnim_size; // +0x50 (GridItemAction::HitPopAnim.__size_ :: uint64_t)
    char* HitPopAnim_data; // +0x58 (GridItemAction::HitPopAnim.__data_ :: char*)
    void* HitAnimStartName; // +0x60 (GridItemAction :: std::string, default="")
    uint64_t HitAnimStartName_size; // +0x68 (GridItemAction::HitAnimStartName.__size_ :: uint64_t)
    char* HitAnimStartName_data; // +0x70 (GridItemAction::HitAnimStartName.__data_ :: char*)
    void* HitAnimLoopName; // +0x78 (GridItemAction :: std::string, default="")
    uint64_t HitAnimLoopName_size; // +0x80 (GridItemAction::HitAnimLoopName.__size_ :: uint64_t)
    char* HitAnimLoopName_data; // +0x88 (GridItemAction::HitAnimLoopName.__data_ :: char*)
    float HitAnimLoopTime; // +0x90 (GridItemAction :: float, default=0)
    void* HitAnimEndName; // +0x98 (GridItemAction :: std::string, default="")
    uint64_t HitAnimEndName_size; // +0xa0 (GridItemAction::HitAnimEndName.__size_ :: uint64_t)
    char* HitAnimEndName_data; // +0xa8 (GridItemAction::HitAnimEndName.__data_ :: char*)
    int64_t HitAffectOffset; // +0xb0 (GridItemAction :: Point, default={"mX":0,"mY":0})
    float f32_b4; // +0xb4
    int64_t TeamsToAffect; // +0xb8 (GridItemAction :: std::vector<TeamFlags>, default=[])
    int64_t TeamsToAffect_end; // +0xc0 (GridItemAction::TeamsToAffect.__end_ :: int64_t)
    int64_t EntitiesToAffect; // +0xd0 (GridItemAction :: std::vector<BoardEntityTypeFlag>, default=[])
    int64_t EntitiesToAffect_end; // +0xd8 (GridItemAction::EntitiesToAffect.__end_ :: int64_t)
    int32_t TargetArea; // +0xe8 (GridItemAction :: GridItemTargetingArea, default="circle")
    float Damage; // +0xec (GridItemAction :: float, default=0)
    float SecondsBetweenEffects; // +0xf0 (GridItemAction :: float, default=1)
    float RangeInGridSquares; // +0xf4 (GridItemAction :: float, default=1)
    int64_t ZConditions; // +0xf8 (GridItemAction :: std::vector<ZombieConditionEntry>, default=[])
    int64_t ZConditions_end; // +0x100 (GridItemAction::ZConditions.__end_ :: int64_t)
    int64_t PConditions; // +0x110 (GridItemAction :: std::vector<PlantConditionEntry>, default=[])
    int64_t PConditions_end; // +0x118 (GridItemAction::PConditions.__end_ :: int64_t)
    int64_t GConditions; // +0x128 (GridItemAction :: std::vector<GridItemConditionEntry>, default=[])
    int64_t GConditions_end; // +0x130 (GridItemAction::GConditions.__end_ :: int64_t)

    // vtable[0] @ 0xa1739c (104 bytes, 26 instructions)
    // strings: ["GridItemAction"]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576d80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576d80) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("GridItemAction", call_1_2, &GridItemAction_construct_0xa17404);
            GridItemAction_registerClass_0xa17498();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576d80));
        }
        return x0;
        // 0xa1739c..0xa17404: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa1755c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa1755c..0xa17564: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa1b81c (340 bytes, 85 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemAction;
        x0 = (int64_t)(this->GConditions);
        if (x0 != 0) {
            this->GConditions_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->PConditions);
        if (x0 != 0) {
            this->PConditions_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ZConditions);
        if (x0 != 0) {
            this->ZConditions_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->EntitiesToAffect);
        if (x0 != 0) {
            this->EntitiesToAffect_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->TeamsToAffect);
        if (x0 != 0) {
            this->TeamsToAffect_end = x0;
            operator_delete@plt(x0);
        }
        if (((this->HitAnimEndName) & 1) == 0) {
            if (((this->HitAnimLoopName) & 1) != 0) goto loc_a1b91c;
            loc_a1b8a0: // loop header
            if (((this->HitAnimStartName) & 1) != 0) goto loc_a1b92c;
            loc_a1b8a8: // loop header
            if (((this->HitPopAnim) & 1) != 0) goto loc_a1b93c;
            loc_a1b8b0: // loop header
            if (((this->ActionAnimationName) & 1) != 0) {
                loc_a1b8b8: // loop header
                operator_delete@plt(this->ActionAnimationName_data);
            }
            loc_a1b8c0: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_a1b95c;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_a1b950;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_a1b954;
        }
        operator_delete@plt(this->HitAnimEndName_data);
        if (((this->HitAnimLoopName) & 1) == 0) goto loc_a1b8a0;
        loc_a1b91c:
        operator_delete@plt(this->HitAnimLoopName_data);
        if (((this->HitAnimStartName) & 1) == 0) goto loc_a1b8a8;
        loc_a1b92c:
        operator_delete@plt(this->HitAnimStartName_data);
        if (((this->HitPopAnim) & 1) == 0) goto loc_a1b8b0;
        loc_a1b93c:
        operator_delete@plt(this->HitPopAnim_data);
        if (((this->ActionAnimationName) & 1) != 0) goto loc_a1b8b8;
        goto loc_a1b8c0;
        loc_a1b950:
        x0 = (int64_t)(x20);
        loc_a1b954:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_a1b95c:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xa1b81c..0xa1b970: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa1c3a8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAction_vfunc_2_0xa1b81c(this);
        return operator_delete@plt(this);
        // 0xa1c3a8..0xa1c3cc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xa180e0 (1128 bytes, 282 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        double d1 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(uint8_t*)((this + 0x48)));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(this);
        x22 = (int64_t)((this + 0x48));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x48)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_a18138;
            goto loc_a18320;
        }
        if (this->HitPopAnim_size != 0) {
            loc_a18138:
            local_20 = 0;
            local_28 = 0;
            x1 = (int64_t)((this + 0x60));
            x8 = (int64_t)(*(uint8_t*)((this + 0x60)));
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_a18160;
                goto loc_a1816c;
            }
            if (this->HitAnimStartName_size != 0) {
                loc_a18160:
                auto call_8_1 = sub_1230928(&local_20, x1, 0);
                x0 = (int64_t)(call_8_1);
            }
            loc_a1816c:
            x1 = (int64_t)((this + 0x78));
            x8 = (int64_t)(*(uint8_t*)((this + 0x78)));
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_a1818c;
                goto loc_a181a4;
            }
            if (this->HitAnimLoopName_size != 0) {
                loc_a1818c:
                nzcv = arm64_fcmp_nzcv(this->HitAnimLoopTime, 0.0f); // 0xa18190
                if (this->HitAnimLoopTime != 0.0f) {
                    auto call_14_1 = sub_1230b0c(&local_20, x1, 0);
                    x0 = (int64_t)(call_14_1);
                }
            }
            loc_a181a4:
            x1 = (int64_t)((this + 0x98));
            x8 = (int64_t)(*(uint8_t*)((this + 0x98)));
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_a181c4;
                goto loc_a181d0;
            }
            if (this->HitAnimEndName_size != 0) {
                loc_a181c4:
                auto call_19_1 = sub_1230928(&local_20, x1, 0);
                x0 = (int64_t)(call_19_1);
            }
            loc_a181d0:
            x27 = (int64_t)(*(int64_t*)(arg1));
            x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x27 != x28) {
                do {
                    auto call_21_1 = sub_ce4d8c();
                    auto call_21_2 = Effect_PopAnim_getRtClass_0x1230edc();
                    sub_aa1efc(call_21_1, call_21_2);
                    sub_105cef0(this, /* sret_x8= */ &local_18);
                    x24 = (int64_t)(*(int64_t*)(x27));
                    x25 = (int64_t)(call_21_5);
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    sub_123251c(x23, x25, 0);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    d1 = (double)(simd_scvtf_2s(this->HitAffectOffset)); // 0xa18288
                    double fv25_4 = simd_pack_f32x2((*(float*)((char*)(x24) + 0x18) + simd_lane_f32(d1, 0)), (*(float*)((char*)(x24) + 0x1c) + simd_lane_f32(d1, 1)));
                    *(float*)(&local_8) = (*(float*)((char*)(x24) + 0x18) + simd_lane_f32(d1, 0));
                    *(float*)(&local_c) = (*(float*)((char*)(x24) + 0x1c) + simd_lane_f32(d1, 1));
                    auto vcall_25_5 = x24->vfunc_44(fv25_4, d1);
                    sub_ac46dc(x23, &local_8, (((int32_t)(vcall_25_5)) + 2));
                    sub_12325f8(x23, 1);
                    auto call_25_8 = sub_1232950(x23, &local_20);
                    x0 = (int64_t)(call_25_8);
                    x27 = (int64_t)((x27 + 8));
                } while (x28 != x27);
            }
            if (this != 0) {
                x8 = (int64_t)(local_28);
                if (x8 != this) {
                    x23 = (int64_t)(x8);
                    do {
                        x23 = (int64_t)((x23 - 0x20));
                        if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                        }
                        x8 = (int64_t)(x23);
                    } while (this != x8);
                    x0 = (int64_t)(local_20);
                    goto loc_a18318;
                }
                x0 = (int64_t)(this);
                loc_a18318:
                auto call_34_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_34_1);
            }
        }
        loc_a18320:
        if (((int32_t)(this->Type)) != 0) {
            nzcv = arm64_fcmp_nzcv(this->Damage, 0.0f); // 0xa1832c
            if (this->Damage > 0.0f) {
                x21 = (int64_t)(*(int64_t*)(arg1));
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if (x21 != x22) {
                    do {
                        auto vcall_38_1 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_38(*(float*)((char*)(arg2) + 0x8));
                        x0 = (int64_t)(vcall_38_1);
                        x21 = (int64_t)((x21 + 0x8));
                    } while (x22 != x21);
                }
            }
            x21 = (int64_t)(*(int64_t*)(arg1));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x21 == x22) {
                goto loc_a18488;
            }
            loc_a18378:
            x20 = (int64_t)(*(int64_t*)(x21));
            if (x20 == 0) goto loc_a1836c;
            auto call_43_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_43_2 = x20->vfunc_4(call_43_1);
            if (((vcall_43_2) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                if (x23 != x24) {
                    do {
                        auto call_45_1 = sub_c40cc0(x20, *(int32_t*)(x23), 0, *(float*)((char*)(x23) + 0x4), *(float*)((char*)(x23) + 0x8));
                        x0 = (int64_t)(call_45_1);
                        x23 = (int64_t)((x23 + 12));
                    } while (x23 != x24);
                    goto loc_a1836c;
                }
            }
            auto call_47_1 = PlantGroup_getRtClass_0x133566c();
            auto vcall_47_2 = x20->vfunc_4(call_47_1);
            if (((vcall_47_2) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x30));
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x38));
                if (x23 != x24) {
                    do {
                        auto call_49_1 = sub_13398f8(x20, *(int32_t*)(x23), *(float*)((char*)(x23) + 0x4), 0.0f);
                        x0 = (int64_t)(call_49_1);
                        x23 = (int64_t)((x23 + 12));
                    } while (x23 != x24);
                    goto loc_a1836c;
                }
            }
            auto call_51_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_51_2 = x20->vfunc_4(call_51_1);
            x0 = (int64_t)(vcall_51_2);
            if (((x0) & 1) == 0) goto loc_a1836c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x48));
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x50));
            if (x23 == x24) goto loc_a1836c;
            do {
                auto call_53_1 = sub_806ab4(x20, *(int32_t*)(x23), *(float*)((char*)(x23) + 0x4), *(float*)((char*)(x23) + 0x8));
                x0 = (int64_t)(call_53_1);
                x23 = (int64_t)((x23 + 12));
            } while (x23 != x24);
            goto loc_a1836c;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 != x20) {
            do {
                auto vcall_56_1 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_35(arg2);
                x0 = (int64_t)(vcall_56_1);
                x21 = (int64_t)((x21 + 0x8));
            } while (x20 != x21);
        }
        loc_a18488:
        return x0;
        loc_a1836c: // loop header
        x21 = (int64_t)((x21 + 8));
        if (x21 == x22) goto loc_a18488;
        goto loc_a18378;
        // 0xa180e0..0xa18548: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 77 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5d0188 (212 bytes, 53 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d0188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_BoardEntityTypeFlag;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5d0188..0x5d025c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x661c5c (364 bytes, 91 instructions, role=helper_d5, classCallers=16)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_661c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_661b1c(arg0);
        sub_1232824(call_0_1, arg1, 2);
        sub_ac4638(call_0_1, 1);
        *(int32_t*)((char*)(arg0) + 0x28) = 2;
        x0 = (int64_t)((arg0 + 48));
        if (x0 != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        auto call_2_1 = sub_14ceebc();
        auto v2_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_4 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624)) << 3));
        auto v2_5 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397) - (((uint64_t)(v2_3) >> 1) * 624)) << 3));
        auto v2_6 = ((v2_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v2_4)) & 1)))) & 0x9908b0df) ^ v2_5) ^ ((uint64_t)(v2_6) >> 1));
        *(int64_t*)((char*)(call_2_1) + 0x1380) = ((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624));
        auto v2_7 = (((uint64_t)(*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v2_8 = (0x9d2c5680 & ((v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) << 7));
        auto v2_9 = (0xefc60000 & ((v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))) << 15));
        auto v2_10 = (v2_9 ^ (v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))));
        float fv2_11 = ((*(float*)((char*)(arg0) + 0x4c) - *(float*)((char*)(arg0) + 0x48)) * ((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0x50) = (*(float*)((char*)(arg0) + 0x48) + fv2_11);
        return call_2_1;
        // 0x661c5c..0x661dc8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x67e174 (212 bytes, 53 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombieConditionEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x67e174..0x67e248: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x800550 (16 bytes, 4 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_800550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x20) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))) + 0xc) = farg0;
        return;
        // 0x800550..0x800560: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x806ab4 (88 bytes, 22 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_806ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_800550((arg0 + 128), farg1);
        return sub_8070c0((arg0 + 128), arg0, ((int32_t)(((int32_t)(arg1)))), farg0, 0.0f);
        // 0x806ab4..0x806b0c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8070c0 (420 bytes, 105 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8070c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s10 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x8070f0
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x80710c
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x24 = (int64_t)(((int32_t)(x19)));
            s10 = (float)(3.4028235e+38f);
            if (farg0 != s10) {
                x22 = (int64_t)TimeMgr::GetInstance();
                s10 = (float)((((TimeMgr*)(x22))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x23 + (x24 << 4))) + 0x4), s10); // 0x807168
                if (*(float*)((char*)((x23 + (x24 << 4))) + 0x4) >= s10) {
                    loc_807244:
                    return x0;
                }
            }
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x26 = (int64_t)((x23 + (((int64_t)(int32_t)(((int32_t)x19))) << 4)));
            if (x22 == 0) {
                auto call_8_1 = operator_new@plt(104);
                memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(farg1, 0.0f); // 0x8071b4
            *(int32_t*)(x26) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
            *(float*)((char*)((x23 + (x24 << 4))) + 0x4) = s10;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24) = 1;
            if (farg1 != 0.0f) {
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x21 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_11_1);
                }
                *(float*)((char*)((x23 + (x24 << 4))) + 0x8) = (*(float*)((char*)(x21) + 0x24) + farg1);
            }
            return sub_80749c(arg1, ((int32_t)x19));
        }
        goto loc_807244;
        // 0x8070c0..0x807264: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x80749c (664 bytes, 166 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_80749c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(arg1)) == 2) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 14;
            local_11 = 0x6465746e756168;
            auto vcall_1_1 = ((RtObject*)((arg0 + 0x30)))->vfunc_12(&local_10);
            x0 = (int64_t)(vcall_1_1);
            x20 = (int64_t)((arg0 + 0x30));
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            if (((local_10) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_2_1);
            }
            if (((int32_t)x21) == -1) {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 14;
                local_11 = 0x6465746e756168;
                auto call_4_1 = sub_6622f0(x20, &local_10);
                x20 = (int64_t)(call_4_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                auto call_6_1 = operator_new@plt(48);
                local_20 = (int64_t)(call_6_1);
                *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
                *(__int128*)((char*)(call_6_1) + 0x19) = *(__int128*)((char*)("POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS") + 0x19);
                *(__int128*)(call_6_1) = *(__int128*)("POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS");
                *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS") + 0x10);
                *(uint8_t*)((char*)(call_6_1) + 0x29) = 0;
                sub_105cef0(&local_10, /* sret_x8= */ &local_8);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_6614f0(x20, x21);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                std::string sso_10 = "animation";
                sub_661c00(x20, &sso_10, 2);
                local_10 = 0;
                local_18 = 0x41f00000;
                x20->vfunc_3(arg0, &local_10, 1);
                auto call_14_2 = sub_661b1c(x20);
                auto vcall_14_3 = call_14_2->vfunc_22(0.5f, 0.5f);
                x0 = (int64_t)(vcall_14_3);
            }
        }
        return x0;
        // 0x80749c..0x807734: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x8affd8 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8affd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantConditionEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x8affd8..0x8b00ac: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa17334 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto GridItemAction_getRtClass_0xa17334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2576d80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2576d80) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("GridItemAction", call_1_2, &GridItemAction_construct_0xa17404);
            GridItemAction_registerClass_0xa17498();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2576d80));
        }
        return x0;
        // 0xa17334..0xa1739c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa17404 (148 bytes, 37 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    auto GridItemAction_construct_0xa17404(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(320);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_GridItemAction;
        memset@plt((call_0_1 + 48), 0, 100);
        memset@plt((call_0_1 + 152), 0, 88);
        *(float*)((char*)(call_0_1) + 0xf0) = 1.0f;
        *(float*)((char*)(call_0_1) + 0xf4) = 1.0f;
        memset@plt((call_0_1 + 248), 0, 72);
        return call_0_1;
        // 0xa17404..0xa17498: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa17498 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto GridItemAction_registerClass_0xa17498(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemAction";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemAction_buildSymbols_0xa17564, 320, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa17498..0xa1755c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa17564 (2940 bytes, 735 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto GridItemAction_buildSymbols_0xa17564(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_31 = 0, local_35 = 0, local_38 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2576d80));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd80) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("GridItemAction", call_1_2, &GridItemAction_construct_0xa17404);
            GridItemAction_registerClass_0xa17498();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd80));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd80));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd80) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("GridItemAction", call_3_2, &GridItemAction_construct_0xa17404);
            GridItemAction_registerClass_0xa17498();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd80));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_38 = 0;
        local_40 = 0;
        local_30 = 12;
        local_35 = 25959;
        local_31 = 0x616d6144;
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 236, vcall_6_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "SecondsBetweenEffects";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 240, vcall_8_1);
        sso_30 = "RangeInGridSquares";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 244, vcall_10_1);
        sso_30 = "ZConditions";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_12_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_12_1);
        *(uint8_t*)((char*)(call_12_1) + 0x20) = 62;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<ZombieConditionEntry>");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("std::vector<ZombieConditionEntry>") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x21) = 0;
        auto call_12_2 = sub_67e174(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 248, call_12_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "PConditions";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_16_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_16_1) = *(__int128*)("std::vector<PlantConditionEntry>");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("std::vector<PlantConditionEntry>") + 0x10);
        auto call_16_2 = sub_8affd8(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 272, call_16_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "GConditions";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_20_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_20_1);
        *(uint8_t*)((char*)(call_20_1) + 0x22) = 62;
        *(uint16_t*)((char*)(call_20_1) + 0x20) = 31090;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_20_1) = *(__int128*)("std::vector<GridItemConditionEntry>");
        *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)((char*)("std::vector<GridItemConditionEntry>") + 0x10);
        *(uint8_t*)((char*)(call_20_1) + 0x23) = 0;
        auto call_20_2 = sub_a1c638(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 296, call_20_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_30 = 0;
        local_38 = 0;
        local_31 = 0x65707954;
        local_10 = 0;
        local_18 = 0;
        local_10 = 36;
        local_30 = 8;
        local_40 = 0;
        local_35 = 0;
        std::string sso_10 = "GridItemEffectType";
        auto call_24_1 = sub_161b22c(arg0, &sso_10);
        arg0->vfunc_13(arg1, &local_30, 40, call_24_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_10 = 44;
        sso_30 = "TeamsToAffect";
        sso_10 = "std::vector<TeamFlags>";
        auto call_28_1 = sub_a1cbc0(arg0, &sso_10);
        arg0->vfunc_13(arg1, &sso_30, 184, call_28_1);
        sso_30 = "EntitiesToAffect";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_32_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_32_1);
        *(uint8_t*)((char*)(call_32_1) + 0x20) = 0;
        *(__int128*)(call_32_1) = *(__int128*)("std::vector<BoardEntityTypeFlag>");
        *(__int128*)((char*)(call_32_1) + 0x10) = *(__int128*)((char*)("std::vector<BoardEntityTypeFlag>") + 0x10);
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        auto call_32_2 = sub_5d0188(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 208, call_32_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "TargetArea";
        sso_10 = "GridItemTargetingArea";
        auto call_36_1 = sub_161b22c(arg0, &sso_10);
        arg0->vfunc_13(arg1, &sso_30, 232, call_36_1);
        sso_30 = "ActionAnimationName";
        auto vcall_40_1 = arg0->vfunc_7(4, 1);
        auto vcall_40_2 = arg0->vfunc_10(0, vcall_40_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 48, vcall_40_2);
        sso_30 = "HitPopAnim";
        auto vcall_42_1 = arg0->vfunc_7(4, 1);
        auto vcall_42_2 = arg0->vfunc_10(0, vcall_42_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 72, vcall_42_2);
        sso_30 = "HitAnimStartName";
        auto vcall_44_1 = arg0->vfunc_7(4, 1);
        auto vcall_44_2 = arg0->vfunc_10(0, vcall_44_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 96, vcall_44_2);
        sso_30 = "HitAnimLoopName";
        auto vcall_46_1 = arg0->vfunc_7(4, 1);
        auto vcall_46_2 = arg0->vfunc_10(0, vcall_46_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 120, vcall_46_2);
        sso_30 = "HitAnimLoopTime";
        auto vcall_48_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 144, vcall_48_1);
        sso_30 = "HitAnimEndName";
        auto vcall_50_1 = arg0->vfunc_7(4, 1);
        auto vcall_50_2 = arg0->vfunc_10(0, vcall_50_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 152, vcall_50_2);
        local_10 = 0;
        local_18 = 0;
        local_10 = 10;
        local_30 = 0;
        local_38 = 0;
        local_30 = 30;
        local_38 = (int64_t)(*(int64_t*)((char*)("HitAffectOffset") + 0x7));
        local_40 = 0;
        local_20 = 0;
        sso_30 = "HitAffectOffset";
        auto call_52_1 = sub_161b22c(arg0, &local_10);
        auto vcall_52_2 = arg0->vfunc_13(arg1, &sso_30, 176, call_52_1);
        x0 = (int64_t)(vcall_52_2);
        if (((local_10) & 1) != 0) {
            auto call_53_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_53_1);
        }
        return x0;
        // 0xa17564..0xa180e0: 735 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 86 basic blocks (18 unwind)
    }

    // helper @ 0xa1c638 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a1c638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_GridItemConditionEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xa1c638..0xa1c70c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa1cbc0 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a1cbc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_TeamFlags;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xa1cbc0..0xa1cc94: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1271688 (92 bytes, 23 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0;
        float s2 = 0.0f;
        double d2 = 0.0;
        nzcv = arm64_fcmp_nzcv(farg2, 0.0f); // 0x12716a4
        x19 = (int64_t)(((int32_t)(arg1)));
        s2 = (float)(farg2);
        if (s2 != 0.0f) {
            sub_129c238((arg0 + 400), ((int32_t)x19), d2);
        }
        return sub_1279328((arg0 + 400), arg0, ((int32_t)x19), farg0, farg1);
        // 0x1271688..0x12716e4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1279328 (420 bytes, 105 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1279328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s10 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x1279358
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x1279374
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x24 = (int64_t)(((int32_t)(x19)));
            s10 = (float)(3.4028235e+38f);
            if (farg0 != s10) {
                x22 = (int64_t)TimeMgr::GetInstance();
                s10 = (float)((((TimeMgr*)(x22))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x23 + (x24 << 4))) + 0x4), s10); // 0x12793d0
                if (*(float*)((char*)((x23 + (x24 << 4))) + 0x4) >= s10) {
                    loc_12794ac:
                    return x0;
                }
            }
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x26 = (int64_t)((x23 + (((int64_t)(int32_t)(((int32_t)x19))) << 4)));
            if (x22 == 0) {
                auto call_8_1 = operator_new@plt(104);
                memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(farg1, 0.0f); // 0x127941c
            *(int32_t*)(x26) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
            *(float*)((char*)((x23 + (x24 << 4))) + 0x4) = s10;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24) = 1;
            if (farg1 != 0.0f) {
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x21 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_11_1);
                }
                *(float*)((char*)((x23 + (x24 << 4))) + 0x8) = (*(float*)((char*)(x21) + 0x24) + farg1);
            }
            return sub_127a0bc(arg1, ((int32_t)x19));
        }
        goto loc_12794ac;
        // 0x1279328..0x12794cc: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x127a0bc (4436 bytes, 1109 instructions, role=helper_d4, classCallers=16)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127a0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_81 = 0, local_85 = 0, local_88 = 0, local_89 = 0, local_90 = 0;
        sub_1279f84(arg0);
        x8 = (int64_t)((((int32_t)(((int32_t)(arg1)))) - 1));
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(23)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c2c28c) + (x8 << 2)) + g_data_0x1c2c28c)))))) { // jump table @ 0x1c2c28c
                case 0: goto loc_127a750;
                case 1: goto loc_127a89c;
                case 2: case 3: case 4: case 8: case 10: case 11: case 12: case 13: case 16: case 17: case 18: case 22: goto loc_127af7c;
                case 5: goto loc_127a3f0;
                case 6: case 7: goto loc_127a160;
                case 9: goto loc_127a2ac;
                case 14: goto loc_127a51c;
                case 15: goto loc_127a608;
                case 19: goto loc_127a138;
                case 20: case 21: case 23: goto loc_127a110;
                default: goto loc_127af7c;
            }
            loc_127a750:
            arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 16;
            local_81 = 0x7966696469757173;
            local_89 = 0;
            auto vcall_42_4 = ((RtObject*)((arg0 + 544)))->vfunc_12(&local_80);
            x21 = (int64_t)((arg0 + 544));
            x22 = (int64_t)(((int32_t)(vcall_42_4)));
            x25 = 0x7966696469757173;
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if (((int32_t)x22) == -1) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
                if (x22 == 0) {
                    auto call_46_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_46_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_46_1) + 0x20) = 0;
                    *(int64_t*)((call_46_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x23) + 0x198) = call_46_1;
                    *(int64_t*)((char*)(call_46_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_46_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_46_1) + 0x38) = 0;
                    *(int64_t*)(call_46_1) = &vtable_ObjectTypeDirectory_GridItemType;
                    *(int64_t*)((char*)(call_46_1) + 0x8) = (call_46_1 + 0x10);
                    *(int32_t*)((char*)(call_46_1) + 0x3c) = -1;
                    x22 = (int64_t)(call_46_1);
                }
                std::string sso_80 = "planttarget_squid";
                auto call_47_1 = sub_5d08ec((x22 + 8), &sso_80);
                x23 = (int64_t)(call_47_1);
                if ((x22 + 16) != x23) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                }
                sub_10b035c(arg0, /* sret_x8= */ &local_78);
                RtWeakPtr_InitNull_0x14d90dc(&local_70);
                RtWeakPtr_CopyAssign_0x14d920c(&local_70, &local_48);
                auto call_88_4 = sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_70, local_78, local_7c);
                RtWeakPtr_Reset_0x14d9154(&local_70);
                auto call_88_6 = GridItemPlantConditionTarget_getRtClass_0xc94704();
                auto vcall_88_7 = call_88_4->vfunc_4(call_88_6);
                *(int32_t*)((char*)(((((vcall_88_7) & 1) != 0) ? call_88_4 : 0)) + 0x198) = 1;
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_68);
                RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_80);
                sub_133e6c4(((((vcall_88_7) & 1) != 0) ? call_88_4 : 0), &local_68);
                RtWeakPtr_Reset_0x14d9154(&local_68);
                RtWeakPtr_Reset_0x14d9154(&local_80);
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                local_80 = 16;
                local_81 = (int64_t)(x25);
                local_89 = 0;
                auto call_88_15 = sub_6622f0(x21, &local_80);
                x21 = (int64_t)(call_88_15);
                x22 = (int64_t)(call_88_4);
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x22 + 8));
                RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), &local_60);
                RtWeakPtr_Reset_0x14d9154(&local_60);
                local_80 = 0;
                local_88 = 0x41a00000;
                x21->vfunc_3(arg0, &local_80, 1);
                loc_127af74:
                RtWeakPtr_Reset_0x14d9154(&local_48);
            }
        }
        loc_127af7c:
        auto vcall_92_1 = arg0->vfunc_52(((int32_t)x19));
        x0 = (int64_t)(vcall_92_1);
        return x0;
        loc_127a110:
        arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
        loc_127a138:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        loc_127a13c: // loop header
        x0->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        goto loc_127af7c;
        loc_127a160:
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 10;
        local_81 = 0x736f7266;
        local_85 = 116;
        auto call_5_1 = sub_6622f0((arg0 + 576), &local_80);
        x21 = (int64_t)(call_5_1);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_7_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_7_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_7_1) + 0x1d) = *(int64_t*)((char*)("POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT") + 0x1d);
        *(__int128*)(call_7_1) = *(__int128*)("POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT");
        *(__int128*)((char*)(call_7_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT") + 0x10);
        *(uint8_t*)((char*)(call_7_1) + 0x25) = 0;
        sub_105cef0(&local_80, /* sret_x8= */ &local_78);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
        sub_6614f0(x21, x22);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((int32_t)x19) == 7) {
            sso_80 = "chill_stage1";
            sub_661c00(x21, &sso_80, 2);
        } else {
            sso_80 = "chill_stage2";
            sub_661c00(x21, &sso_80, 2);
        }
        loc_127aa28:
        x8 = (int64_t)(*(int64_t*)(x21));
        x9 = 0x41a00000;
        loc_127aa40:
        local_80 = 0;
        local_88 = (int64_t)(((int32_t)x9));
        x21->vfunc_3(arg0, &local_80, 1);
        goto loc_127af7c;
        loc_127a2ac:
        sso_80 = "stunned_by_zombie_love";
        *(__int128*)(&local_0) = *(__int128*)("stunned_by_zombie_love");
        auto vcall_15_1 = ((RtObject*)((arg0 + 576)))->vfunc_12(&sso_80);
        x21 = (int64_t)((arg0 + 576));
        x22 = (int64_t)(((int32_t)(vcall_15_1)));
        x23 = (int64_t)(*(int64_t*)((char*)("stunned_by_zombie_love") + 0xe));
        if (((int32_t)x22) == -1) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
            local_80 = 44;
            *(__int128*)(&local_81) = *(__int128*)(&local_0);
            auto call_18_3 = sub_6622f0(x21, &local_80);
            x21 = (int64_t)(call_18_3);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            auto call_20_1 = operator_new@plt(64);
            local_90 = (int64_t)(call_20_1);
            *(__int128*)(&local_80) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
            *(__int128*)(call_20_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE");
            *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE") + 0x10);
            *(__int128*)((char*)(call_20_1) + 0x20) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE") + 0x20);
            *(uint8_t*)((char*)(call_20_1) + 0x30) = 0;
            sub_105cef0(&local_80, /* sret_x8= */ &local_78);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
            sub_6614f0(x21, x22);
            RtWeakPtr_Reset_0x14d9154(&local_78);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            sso_80 = "animation";
            sub_661c00(x21, &sso_80, 2);
            goto loc_127aa28;
        }
        goto loc_127af7c;
        loc_127a3f0:
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 16;
        local_81 = 0x6465627563656369;
        local_89 = 0;
        auto vcall_23_3 = ((RtObject*)((arg0 + 544)))->vfunc_12(&local_80);
        x21 = (int64_t)((arg0 + 544));
        x22 = (int64_t)(((int32_t)(vcall_23_3)));
        x25 = 0x6465627563656369;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((int32_t)x22) == -1) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
            if (x22 == 0) {
                auto call_27_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_27_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_27_1) + 0x20) = 0;
                *(int64_t*)((call_27_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x198) = call_27_1;
                *(int64_t*)((char*)(call_27_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_27_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_27_1) + 0x38) = 0;
                *(int64_t*)(call_27_1) = &vtable_ObjectTypeDirectory_GridItemType;
                *(int64_t*)((char*)(call_27_1) + 0x8) = (call_27_1 + 0x10);
                *(int32_t*)((char*)(call_27_1) + 0x3c) = -1;
                x22 = (int64_t)(call_27_1);
            }
            sso_80 = "planttarget_iceblock";
            auto call_28_1 = sub_5d08ec((x22 + 8), &sso_80);
            x23 = (int64_t)(call_28_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
            }
            sub_10b035c(arg0, /* sret_x8= */ &local_78);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_48);
            auto call_70_4 = sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_28, local_78, local_7c);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_70_6 = GridItemPlantConditionTarget_getRtClass_0xc94704();
            auto vcall_70_7 = call_70_4->vfunc_4(call_70_6);
            *(int32_t*)((char*)(((((vcall_70_7) & 1) != 0) ? call_70_4 : 0)) + 0x198) = 6;
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_80);
            sub_133e6c4(((((vcall_70_7) & 1) != 0) ? call_70_4 : 0), &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 16;
            local_81 = (int64_t)(x25);
            local_89 = 0;
            auto call_70_15 = sub_6622f0(x21, &local_80);
            x21 = (int64_t)(call_70_15);
            x22 = (int64_t)(call_70_4);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 8));
            RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            local_80 = 0;
            local_88 = 0x41a00000;
            x21->vfunc_3(arg0, &local_80, 1);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 10;
            local_81 = 0x736f7266;
            local_85 = 116;
            auto vcall_72_6 = ((RtObject*)((arg0 + 576)))->vfunc_12(&local_80);
            x21 = (int64_t)((arg0 + 576));
            x22 = (int64_t)(((int32_t)(vcall_72_6)));
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if (((int32_t)x22) != -1) {
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                local_80 = 10;
                local_81 = 0x736f7266;
                local_85 = 116;
                auto call_75_1 = sub_6622f0(x21, &local_80);
                x21 = (int64_t)(call_75_1);
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                sso_80 = "chill_stage2";
                sub_661dc8(x21, &sso_80, 2);
            }
            goto loc_127af74;
        }
        goto loc_127af7c;
        loc_127a51c:
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 6;
        local_81 = 0x74656e;
        auto call_30_3 = sub_6622f0((arg0 + 576), &local_80);
        x21 = (int64_t)(call_30_3);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_32_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_32_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_32_1) + 0x1b) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT") + 0x1b);
        *(__int128*)(call_32_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT");
        *(__int128*)((char*)(call_32_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT") + 0x10);
        *(uint8_t*)((char*)(call_32_1) + 0x2b) = 0;
        sub_105cef0(&local_80, /* sret_x8= */ &local_78);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
        sub_6614f0(x21, x22);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_80 = 0;
        local_88 = 0;
        local_80 = 10;
        local_81 = 0x52415453;
        local_85 = 84;
        local_48 = 0;
        local_48 = 8;
        local_90 = 0;
        local_58 = 0;
        sub_661c5c(x21, &local_80, &local_48);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        x8 = (int64_t)(*(int64_t*)(x21));
        x9 = 0x41200000;
        goto loc_127aa40;
        loc_127a608:
        arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 10;
        local_81 = 0x63756173;
        local_85 = 101;
        auto vcall_35_4 = ((RtObject*)((arg0 + 544)))->vfunc_12(&local_80);
        x21 = (int64_t)((arg0 + 544));
        x22 = (int64_t)(((int32_t)(vcall_35_4)));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((int32_t)x22) == -1) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
            if (x22 == 0) {
                auto call_39_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_39_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x20) = 0;
                *(int64_t*)((call_39_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x198) = call_39_1;
                *(int64_t*)((char*)(call_39_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_39_1) + 0x38) = 0;
                *(int64_t*)(call_39_1) = &vtable_ObjectTypeDirectory_GridItemType;
                *(int64_t*)((char*)(call_39_1) + 0x8) = (call_39_1 + 0x10);
                *(int32_t*)((char*)(call_39_1) + 0x3c) = -1;
                x22 = (int64_t)(call_39_1);
            }
            sso_80 = "planttarget_sauce";
            auto call_40_1 = sub_5d08ec((x22 + 8), &sso_80);
            x23 = (int64_t)(call_40_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
            }
            sub_10b035c(arg0, /* sret_x8= */ &local_78);
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_48);
            auto call_82_4 = sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_40, local_78, local_7c);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            auto call_82_6 = GridItemPlantConditionTarget_getRtClass_0xc94704();
            auto vcall_82_7 = call_82_4->vfunc_4(call_82_6);
            *(int32_t*)((char*)(((((vcall_82_7) & 1) != 0) ? call_82_4 : 0)) + 0x198) = 16;
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_80);
            sub_133e6c4(((((vcall_82_7) & 1) != 0) ? call_82_4 : 0), &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            *(int32_t*)((char*)(((((vcall_82_7) & 1) != 0) ? call_82_4 : 0)) + 0x24) = 1;
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 10;
            local_81 = 0x63756173;
            local_85 = 101;
            auto call_82_15 = sub_6622f0(x21, &local_80);
            x21 = (int64_t)(call_82_15);
            x22 = (int64_t)(call_82_4);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + 8));
            RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            local_80 = 0;
            local_88 = 0x41a00000;
            x21->vfunc_3(arg0, &local_80, 1);
            goto loc_127af74;
        }
        goto loc_127af7c;
        loc_127a89c:
        arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        goto loc_127a13c;
        // 0x127a0bc..0x127b210: 1109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 182 basic blocks (59 unwind)
    }

    // helper @ 0x129c238 (16 bytes, 4 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129c238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x20) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))) + 0xc) = farg0;
        return;
        // 0x129c238..0x129c248: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13398f8 (256 bytes, 64 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13398f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_1271688(x21, ((int32_t)x20), farg0, 0.0f, farg1);
                x0 = (int64_t)(call_5_2);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        return x0;
        // 0x13398f8..0x13399f8: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23c0dc0) ---
    //   [0] 0xa1739c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa1755c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa1b81c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa1c3a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xa180e0  own implementation (rendered above); introduced by GridItemAction
};
