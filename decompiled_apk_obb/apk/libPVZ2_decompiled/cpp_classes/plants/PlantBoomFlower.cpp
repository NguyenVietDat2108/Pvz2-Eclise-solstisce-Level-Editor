// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantBoomFlower | VTable: 0x2481fa8 (121 virtual slots) | type_info 0x2482370 | sizeof: 0x50 (80 bytes)
// C++ name: PlantBoomFlower
// Inheritance (RTTI primary bases): PlantBoomFlower -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantBoomFlower : public PlantFramework {
public:
    // Member Fields (12 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_chargeState; // +0x10 (PlantBoomFlower :: long, default=0)
    float m_normalChargeTime; // +0x14 (PlantBoomFlower :: float)
    uint64_t m_activePlantfoodProjectile; // +0x18 (PlantBoomFlower :: RtWeakPtr<Projectile>)
    int32_t m_damagePhase; // +0x20 (PlantBoomFlower :: long)
    bool m_hasTarget; // +0x24 (PlantBoomFlower :: bool, default=false)
    bool m_isReloading; // +0x25 (PlantBoomFlower :: bool, default=false)
    bool m_plantfoodProjectileFired; // +0x26 (PlantBoomFlower :: bool, default=false)
    uint64_t m_target; // +0x28 (PlantBoomFlower :: RtWeakPtr<BoardEntity>)
    uint64_t m_launcherComponent; // +0x30 (PlantBoomFlower :: RtWeakPtr<ComponentPlantLauncher>)
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0xfda61c (104 bytes, 26 instructions)
    // strings: ["PlantBoomFlower"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588048));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588048) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBoomFlower", call_1_2, &PlantBoomFlower_construct_0xfda684);
            PlantBoomFlower_registerClass_0xfda744();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588048));
        }
        return x0;
        // 0xfda61c..0xfda684: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfda808 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfda808..0xfda810: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1025844 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantBoomFlower;
        x21 = (int64_t)(this->ptr_38);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_40);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_38);
                goto loc_102589c;
            }
            x0 = (int64_t)(x21);
            loc_102589c:
            this->ptr_40 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_launcherComponent);
        RtWeakPtr_Reset_0x14d9154(&this->m_target);
        RtWeakPtr_Reset_0x14d9154(&this->m_activePlantfoodProjectile);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1025844..0x10258d0: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10258d0 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantBoomFlower;
        x21 = (int64_t)(this->ptr_38);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_40);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_38);
                goto loc_1025928;
            }
            x0 = (int64_t)(x21);
            loc_1025928:
            this->ptr_40 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_launcherComponent);
        RtWeakPtr_Reset_0x14d9154(&this->m_target);
        RtWeakPtr_Reset_0x14d9154(&this->m_activePlantfoodProjectile);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10258d0..0x1025964: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xfdaf70 (176 bytes, 44 instructions)
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(x19->m_chargeState)) == 1) {
            x19 = (int64_t)(&this->m_plant);
        } else {
            *(int64_t*)((char*)((this + 0x8)) + 0x8) = 0x7f7fffff00000001;
            PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((this + 0x8)));
            *(uint8_t*)((char*)(props_2_1) + 0x424) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((this + 0x8)) + 0x8))) == 1)));
            x0 = (int64_t)(props_2_1);
            x19 = (int64_t)((this + 0x8));
            if (((int32_t)(x0->m_state)) != 14) {
                *(double*)((x0 + 588)) = 7e-323;
            }
            x0->vfunc_33();
        }
        x0 = (int64_t)(*(int64_t*)(x19));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == 1) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x9c) = 1;
        PlantAnimRig* props_7_1 = Plant_GetAnimRig_0x783f8c(x0);
        return props_7_1->vfunc_33();
        // 0xfdaf70..0xfdb020: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[31] @ 0xfdc620 (324 bytes, 81 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_launcherComponent, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(&this->m_launcherComponent);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_fdc694;
            }
        }
        x20 = 0;
        loc_fdc694:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            sub_14d91c8(x19, sp);
            auto call_9_5 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_9_5);
        }
        return x0;
        // 0xfdc620..0xfdc764: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // vtable[36] @ 0xfdc8b0 (432 bytes, 108 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x19 = (int64_t)(this);
        if (((int32_t)(x19->m_plantfoodProjectileFired)) != 0) {
            auto call_1_1 = sub_5d8abc(&this->m_activePlantfoodProjectile);
            if (((call_1_1) & 1) == 0) {
                this->vfunc_42() /* PlantFramework::vfunc_42 */;
                this->vfunc_100() /* PlantBoomFlower::vfunc_100 */;
            }
        }
        auto call_3_1 = sub_12718f0(this->m_plant);
        x0 = (int64_t)(call_3_1);
        if (((x0) & 1) == 0) {
            if (((int32_t)(this->m_chargeState)) == 0) {
                if (((int32_t)(this->m_isReloading)) == 0) {
                    x20 = (int64_t)TimeMgr::GetInstance();
                    nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_normalChargeTime); // 0xfdc954
                    if (((TimeMgr*)(x20))->m_curTime > this->m_normalChargeTime) {
                        auto call_9_1 = sub_1271f48(this->m_plant);
                        x0 = (int64_t)(call_9_1);
                        if (((x0) & 1) == 0) {
                            auto call_10_1 = sub_5d8abc(&this->m_activePlantfoodProjectile);
                            x0 = (int64_t)(call_10_1);
                            if (((x0) & 1) == 0) {
                                auto call_11_1 = sub_fdb58c(this);
                                x0 = (int64_t)(call_11_1);
                            }
                        }
                    }
                }
            }
            x8 = (int64_t)(this->m_plant->m_state);
            x21 = (int64_t)(this->m_plant);
            if (((int32_t)(x8)) != 12) {
                if (((int32_t)x8) != 11) {
                    loc_fdca50:
                    return x0;
                }
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(x21) + 0xcc)); // 0xfdc9d4
                if (((TimeMgr*)(x20))->m_curTime <= *(float*)((char*)(x21) + 0xcc)) goto loc_fdca50;
                return sub_fdb10c(this, 12);
            }
            x19 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x19))->m_curTime, *(float*)((char*)(x21) + 0xcc)); // 0xfdca34
            if (((TimeMgr*)(x19))->m_curTime > *(float*)((char*)(x21) + 0xcc)) {
                if (((int32_t)(*(int32_t*)((char*)(x21) + 0x9c))) != 13) {
                    *(int32_t*)((char*)(x21) + 0x9c) = 13;
                }
            }
        }
        goto loc_fdca50;
        // 0xfdc8b0..0xfdca60: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xfdca60 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xfdca60..0xfdca68: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xfdca68 (772 bytes, 193 instructions)
    // strings: ["PlantAnimRig_BoomFlower","onAnimStoppedCallback"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_12777bc(this->m_plant);
        x20 = (int64_t)(call_0_4);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        x8 = (int64_t)(((PlantAnimRig_BoomFlower*)(x20))->m_animRandomDistribution_end);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_fdcb28;
            goto loc_fdcb94;
        }
        if (((PlantAnimRig_BoomFlower*)(x20))->m_animRandomDistribution_cap != 0) {
            loc_fdcb28:
            x21 = (int64_t)(call_8_1);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_10b0608(x20, (x21 + 96), 0.0f);
        }
        loc_fdcb94:
        PlantAnimRig* props_13_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_13_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_BoomFlower>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_20, sp);
        sub_fdcd6c(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_21_3 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_21_3);
        return x0;
        // 0xfdca68..0xfdcd6c: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 41 basic blocks (6 unwind)
    }

    // vtable[86] @ 0xfdb754 (128 bytes, 32 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) {
                auto call_2_1 = sub_1271f48(this->m_plant);
                if (((call_2_1) & 1) != 0) {
                    if (((int32_t)(this->m_plantfoodProjectileFired)) == 0) goto loc_fdb7c4;
                }
            }
        }
        x0 = 0;
        loc_fdb7b8: // loop header
        return x0;
        loc_fdb7c4:
        sub_fdb7d4(this);
        x0 = 1;
        goto loc_fdb7b8;
        // 0xfdb754..0xfdb7d4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xfdcf7c (592 bytes, 148 instructions)
    // strings: ["plantfood","reload"]
    // floats: [7e-323,7e-323]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x8 = (int64_t)(v0_1);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 + 1));
        x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (x8 >= 9) {
            x0 = (int64_t)(x24);
            x21 = (int64_t)("plantfood");
            x25 = (int64_t)((x24 + x8));
            loc_fdcfd0: // loop header
            if ((x8 - 8) != 0) {
                auto call_3_1 = memchr@plt(x0, 112);
                x0 = (int64_t)(call_3_1);
                x22 = (int64_t)(call_3_1);
                if (x0 != 0) {
                    auto call_4_1 = memcmp@plt(x22, x21, 9);
                    x0 = (int64_t)(call_4_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x22 + 1));
                        x8 = (int64_t)((x25 - (x22 + 1)));
                        if ((x25 - x0) >= 9) goto loc_fdcfd0;
                        goto loc_fdd0d0;
                    }
                    if (x22 != x25) {
                        if ((x22 - x24) != -1) {
                            if (((int32_t)(this->m_chargeState)) != 0) {
                                this->m_chargeState = 0;
                                BoomFlowerProps* props_10_1 = Get_BoomFlowerProps_0xfdb900(this);
                                x21 = (int64_t)(props_10_1);
                                x22 = (int64_t)TimeMgr::GetInstance();
                                this->m_normalChargeTime = (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x21) + 0x1e8));
                                PlantAnimRig* props_12_1 = Plant_GetAnimRig_0x783f8c(this->m_plant, (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x21) + 0x1e8)), *(float*)((char*)(x21) + 0x1e8));
                                *(uint8_t*)((char*)(props_12_1) + 0x424) = ((int32_t)((((int32_t)(this->m_chargeState)) == 1)));
                                x0 = (int64_t)(props_12_1);
                                if (((int32_t)(x0->m_state)) == 14) goto loc_fdd0c4;
                                *(double*)((x0 + 588)) = 7e-323;
                                goto loc_fdd0c4;
                            }
                            PlantAnimRig* props_14_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                            x0 = (int64_t)(props_14_1);
                            loc_fdd0c4:
                            auto vcall_15_1 = x0->vfunc_33();
                            x0 = (int64_t)(vcall_15_1);
                        }
                    }
                }
            }
        }
        loc_fdd0d0:
        auto v16_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(v16_1);
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg1) + 0x10)));
        if (x8 >= 6) {
            x0 = (int64_t)(x22);
            x20 = (int64_t)("reload");
            x23 = (int64_t)((x22 + x8));
            loc_fdd100: // loop header
            if ((x8 - 5) != 0) {
                auto call_19_1 = memchr@plt(x0, 114);
                x0 = (int64_t)(call_19_1);
                x21 = (int64_t)(call_19_1);
                if (x0 != 0) {
                    auto call_20_1 = memcmp@plt(x21, x20, 6);
                    x0 = (int64_t)(call_20_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x23 - (x21 + 1)));
                        if ((x23 - x0) >= 6) goto loc_fdd100;
                        goto loc_fdd1b4;
                    }
                    if (x21 != x23) {
                        if ((x21 - x22) != -1) {
                            if (((int32_t)(this->m_chargeState)) != 1) {
                                this->m_chargeState = 0x7f7fffff00000001;
                                PlantAnimRig* props_26_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                                *(uint8_t*)((char*)(props_26_1) + 0x424) = ((int32_t)((((int32_t)(this->m_chargeState)) == 1)));
                                x0 = (int64_t)(props_26_1);
                                if (((int32_t)(x0->m_state)) != 14) {
                                    *(double*)((x0 + 588)) = 7e-323;
                                }
                                auto vcall_28_1 = x0->vfunc_33();
                                x0 = (int64_t)(vcall_28_1);
                            }
                            this->m_isReloading = 0;
                        }
                    }
                }
            }
        }
        loc_fdd1b4:
        return x0;
        // 0xfdcf7c..0xfdd1cc: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // vtable[100] @ 0xfdb584 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_plantfoodProjectileFired = 0;
        return sub_fdb58c(this);
        // 0xfdb584..0xfdb58c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[107] @ 0xfdba90 (936 bytes, 234 instructions)
    // strings: ["POPANIM_EFFECTS_BOOMBALLOON_RETICLE"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_68 = 0, local_70 = 0, local_98 = 0, local_c8 = 0, local_f8 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_launcherComponent);
        x19 = (int64_t)(&this->m_launcherComponent);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = ComponentPlantLauncher_getRtClass_0x8157fc();
            auto call_1_2 = sub_8ae4cc(call_1_1, 65, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_1_2 + 8));
            sub_14d90fc(&local_10, &local_30);
            sub_14d91c8(x19, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_30);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        local_68 = (int64_t)(&vtable_Sexy_Delegate2wRet_bool_Sexy_SexyVector3_PlantLauncherProps_const);
        local_38 = (int64_t)(&vtable_Sexy_Delegate2_Projectile_PlantLauncherProps_const);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xfdbee8);
        *(__int128*)((char*)(&local_98) + 0x68) = simd_insert_u64(0.0, 0, g_data_0xfdbe38);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xfdbea8);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)((char*)(&local_98) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xfdbee0);
        local_98 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        sub_816090(x21, this->m_plant, &local_f8, &local_c8, &local_98, &local_68, &local_38);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_10_2 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_10_2) + 0x22) = 69;
        local_20 = (int64_t)(call_10_2);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_10_2) = *(__int128*)("POPANIM_EFFECTS_BOOMBALLOON_RETICLE");
        *(__int128*)((char*)(call_10_2) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_BOOMBALLOON_RETICLE") + 0x10);
        *(uint8_t*)((char*)(call_10_2) + 0x23) = 0;
        *(uint16_t*)((char*)(call_10_2) + 0x20) = 19523;
        sub_5afa28((x20 + 280), call_10_2, 35);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_16_2 = sub_81660c(x19);
        x0 = (int64_t)(call_16_2);
        return x0;
        // 0xfdba90..0xfdbe38: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6d0df0 (40 bytes, 10 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0df0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        d0 = (double)(simd_scvtf_2s(*(double*)(arg1))); // 0x6d0df8
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg1) + 0x8))); // 0x6d0dfc
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) * *(float*)((char*)(arg0) + 0x980)), (simd_lane_f32(d0, 1) * *(float*)((char*)(arg0) + 0x980)));
        double fv0_2 = simd_pack_f32x2((simd_lane_f32(d1, 0) * *(float*)((char*)(arg0) + 0x980)), (simd_lane_f32(d1, 1) * *(float*)((char*)(arg0) + 0x980)));
        d0 = (double)(simd_fcvtzs_2s(fv0_1)); // 0x6d0e08
        d1 = (double)(simd_fcvtzs_2s(fv0_2)); // 0x6d0e0c
        *(double*)(sret_x8) = d0;
        *(double*)((char*)(sret_x8) + 0x8) = d1;
        return;
        // 0x6d0df0..0x6d0e18: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d0e48 (44 bytes, 11 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        d0 = (double)(simd_scvtf_2s(*(double*)(arg1))); // 0x6d0e54
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg1) + 0x8))); // 0x6d0e58
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) / *(float*)((char*)((arg0 + 2432)) + 0)), (simd_lane_f32(d0, 1) / *(float*)((char*)((arg0 + 2432)) + 0)));
        double fv0_2 = simd_pack_f32x2((simd_lane_f32(d1, 0) / *(float*)((char*)((arg0 + 2432)) + 0)), (simd_lane_f32(d1, 1) / *(float*)((char*)((arg0 + 2432)) + 0)));
        d0 = (double)(simd_fcvtzs_2s(fv0_1)); // 0x6d0e64
        d1 = (double)(simd_fcvtzs_2s(fv0_2)); // 0x6d0e68
        *(double*)(sret_x8) = d0;
        *(double*)((char*)(sret_x8) + 0x8) = d1;
        return;
        // 0x6d0e48..0x6d0e74: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7608c4 (384 bytes, 96 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7608c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_38 = 0, local_40 = 0, local_8 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(uint8_t*)((char*)(arg0) + 0x22) = 0;
        *(uint16_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_BaseCursor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)(*(int64_t*)(arg1));
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        if (x8 != 0) {
            *(int64_t*)((char*)(arg0) + 0x30) = x8;
            auto call_1_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
            *(int32_t*)(arg0) = ((int32_t)(call_1_1));
            auto call_1_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
            *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)(call_1_2));
            *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(call_1_2));
            *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)));
        } else {
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
        }
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x760a98);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 5, sp, &local_8);
        auto call_3_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_3_3);
        return x0;
        // 0x7608c4..0x760a44: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x760a98 (308 bytes, 77 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_760a98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) goto loc_760b58;
        }
        if (x8 == *(int64_t*)(arg1)) {
            auto call_3_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
            *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(call_3_1));
            auto call_3_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
            *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(call_3_2));
            x0 = (int64_t)(call_3_2);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x22))) == 0) goto loc_760b0c;
            loc_760afc: // loop header
            x21 = 0;
            goto loc_760ba0;
        }
        x8 = 0;
        loc_760bb8:
        return (((int32_t)x8) & 1);
        loc_760b0c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        if (((int32_t)x0) >= ((int32_t)(x8))) {
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
            if (((int32_t)(x10)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)(x9)))))) {
                if (((int32_t)x10) >= ((int32_t)x9)) {
                    if (((int32_t)x0) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + ((int32_t)x8))))) goto loc_760afc;
                }
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x22) = 1;
        x21 = 0;
        loc_760ba0:
        auto vcall_12_1 = arg0->vfunc_7(arg1);
        x8 = (int64_t)((((int32_t)x21) | ((int32_t)(vcall_12_1))));
        goto loc_760bb8;
        loc_760b58:
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)(arg1);
        auto call_11_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(call_11_1));
        auto call_11_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(call_11_2));
        sub_abc738(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x21 = 1;
        goto loc_760ba0;
        // 0x760a98..0x760bcc: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x761054 (32 bytes, 8 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abc7a8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), arg0);
        // 0x761054..0x761074: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7611d4 (8 bytes, 2 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7611d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x28) = arg1;
        return;
        // 0x7611d4..0x7611dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7611dc (108 bytes, 27 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7611dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        auto call_0_1 = sub_6d0e48(*(int64_t*)(0x25a4618), sp, /* sret_x8= */ &local_10);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_10);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x7611dc..0x761248: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x761260 (28 bytes, 7 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x761260..0x76127c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8157f0 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8157f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8157f0..0x8157f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8157f4 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8157f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8157f4..0x8157f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8157f8 (4 bytes, 1 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8157f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8157f8..0x8157fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x816090 (336 bytes, 84 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_816090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 32), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        *(__int128*)((char*)(arg0) + 0x9c) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(arg0) + 0x90) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0xb0) = *(int64_t*)((char*)(arg2) + 0x28);
        *(__int128*)((char*)(arg0) + 0x3c) = *(__int128*)((char*)(arg3) + 0x14);
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg3) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg3) + 0x28);
        *(__int128*)((char*)(arg0) + 0x6c) = *(__int128*)((char*)(arg4) + 0x14);
        *(__int128*)((char*)(arg0) + 0x60) = *(__int128*)((char*)(arg4) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)((char*)(arg4) + 0x28);
        *(__int128*)((char*)(arg0) + 0xfc) = *(__int128*)((char*)(arg5) + 0x14);
        *(__int128*)((char*)(arg0) + 0xf0) = *(__int128*)((char*)(arg5) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x110) = *(int64_t*)((char*)(arg5) + 0x28);
        *(__int128*)((char*)(arg0) + 0xcc) = *(__int128*)((char*)(arg6) + 0x14);
        *(__int128*)((char*)(arg0) + 0xc0) = *(__int128*)((char*)(arg6) + 0x8);
        *(int64_t*)((char*)(arg0) + 0xe0) = *(int64_t*)((char*)(arg6) + 0x28);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x816090..0x8161e0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x8162ac (360 bytes, 90 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8162ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 32), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((arg0 + 32));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_816320;
            }
        }
        x21 = 0;
        loc_816320:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x9c))) == 10) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_9_2 = sub_1271f48(x20);
            if (((call_9_2) & 1) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x40) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x30) == 0) goto loc_8163b0;
                }
                ((RtObject*)((arg0 + 40)))->vfunc_10();
            }
        }
        loc_8163b0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x0 != 0) {
            auto call_14_1 = sub_761054();
            x0 = (int64_t)(call_14_1);
            if (((x0) & 1) == 0) {
                auto call_15_1 = sub_760f6c(*(int64_t*)((char*)(arg0) + 0x18));
                x0 = (int64_t)(call_15_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        return x0;
        // 0x8162ac..0x816414: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0x8164cc (320 bytes, 80 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8164cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0;
        sub_817c8c(sp);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if ((uint64_t)(x20) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
            sub_14d90ec(x20, sp);
            sub_14d90ec((x20 + 8), (sp + 8));
            sub_14d90ec((x20 + 16), (sp + 16), /* sret_x8= */ sp);
            *(__int128*)((char*)(x20) + 0x18) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 40);
            x19 = (int64_t)((sp + 8));
            x20 = (int64_t)(sp);
            x22 = (int64_t)((sp + 16));
        } else {
            sub_818f24((arg0 + 16), sp);
            x19 = (int64_t)((sp + 8));
            x20 = (int64_t)(sp);
            x22 = (int64_t)((sp + 16));
        }
        RtWeakPtr_Reset_0x14d9154(x22);
        RtWeakPtr_Reset_0x14d9154(x19);
        auto call_3_3 = RtWeakPtr_Reset_0x14d9154(x20);
        x0 = (int64_t)(call_3_3);
        return x0;
        // 0x8164cc..0x81660c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x81660c (352 bytes, 88 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81660c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x81676c);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 32));
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 6, sp, &local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_BaseCursor);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x816b38);
        auto call_0_5 = sub_96c4d8(*(int64_t*)(0x2513070), 0x7607e8, &local_68);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x81660c..0x81676c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x81676c (972 bytes, 243 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81676c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 32), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x21 = (int64_t)((arg0 + 32));
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x22 = (int64_t)(call_2_1);
                goto loc_8167f0;
            }
        }
        x22 = 0;
        loc_8167f0:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_2 = sub_12718f0(x22);
        if (((call_4_2) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_9_2 = sub_12735f4(x22, 10);
            if (((call_9_2) & 1) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                x25 = 0x2593760;
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0xe0))) == 5) {
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x30b))) != 0) goto loc_816894;
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x11))) != 0) {
                    loc_816894:
                    s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0x8168a0
                    auto call_13_1 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
                    s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0x8168b8
                    auto call_13_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
                    d8 = (double)(call_13_1);
                    d9 = (double)(call_13_2);
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x68))) & (1ULL << 2)) == 0) {
                        x22->vfunc_20(/* sret_x8= */ &local_8);
                        *(int32_t*)((char*)(x22) + 0x58) = ((int32_t)(local_8));
                        *(int32_t*)((char*)(x22) + 0x5c) = ((int32_t)(local_c));
                        *(int32_t*)((char*)(x22) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x68))) | 4)));
                        *(int32_t*)((char*)(x22) + 0x60) = ((int32_t)(local_10));
                        *(int32_t*)((char*)(x22) + 0x64) = ((int32_t)(local_14));
                        x8 = (int64_t)(local_c);
                        x9 = (int64_t)(local_8);
                        x10 = (int64_t)(local_10);
                        x11 = (int64_t)(local_14);
                    } else {
                        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x5c));
                        x9 = (int64_t)(*(int32_t*)((char*)(x22) + 0x58));
                        x10 = (int64_t)(*(int32_t*)((char*)(x22) + 0x60));
                        x11 = (int64_t)(*(int32_t*)((char*)(x22) + 0x64));
                    }
                    x0 = 0;
                    x12 = (int64_t)(((int32_t)(s9)));
                    if (((int32_t)x8) > ((int32_t)(x12))) goto loc_816ab0;
                    x13 = (int64_t)(((int32_t)(s8)));
                    if (((int32_t)x9) > ((int32_t)(x13))) goto loc_816ab0;
                    if (((int32_t)((((int32_t)x9) + ((int32_t)x10)))) <= ((int32_t)x13)) goto loc_816ab0;
                    x0 = 0;
                    if (((int32_t)((((int32_t)x8) + ((int32_t)x11)))) <= ((int32_t)x12)) goto loc_816ab0;
                    if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) != 0) goto loc_816ab0;
                    if (*(int64_t*)((char*)(arg0) + 0x18) != 0) {
                        auto call_26_1 = sub_761054();
                        if (((call_26_1) & 1) == 0) goto loc_816aac;
                    }
                    auto call_27_1 = sub_816b94(arg0);
                    if (((call_27_1) & 1) != 0) {
                        operator_new@plt(120);
                        x23 = (int64_t)(call_28_2);
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x816d6c);
                        local_18 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Point_const);
                        sub_1348f98(x22, arg1, x21, (arg0 + 280), &local_18);
                        auto call_32_3 = sub_abc2a0(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), x22);
                        if (((call_32_3) & 1) != 0) {
                            *(int64_t*)((char*)(arg0) + 0x18) = x22;
                            x0 = 1;
                            goto loc_816ab0;
                        }
                        if (*(int64_t*)((char*)(arg0) + 0x40) == 0) {
                            if (*(int64_t*)((char*)(arg0) + 0x30) == 0) goto loc_816aac;
                        }
                        ((RtObject*)((arg0 + 40)))->vfunc_10();
                    }
                }
            }
        }
        loc_816aac:
        x0 = 0;
        loc_816ab0:
        return x0;
        // 0x81676c..0x816b38: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 50 basic blocks (6 unwind)
    }

    // helper @ 0x816b38 (20 bytes, 5 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_816b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x18) != arg1) {
            return x0;
        }
        return sub_8162ac();
        // 0x816b38..0x816b4c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x816b94 (472 bytes, 118 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_816b94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 32), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((arg0 + 32));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_816c08;
            }
        }
        x21 = 0;
        loc_816c08:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x9c))) == 12) {
            sub_96c79c(*(int64_t*)(0x2513070), g_data_0x8157f8);
            loc_816c34: // loop header
            x0 = 0;
            goto loc_816d18;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x9c))) != 13) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x9c))) != 1) goto loc_816c34;
        }
        if (*(int64_t*)((char*)(arg0) + 0xa0) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x90) == 0) goto loc_816c34;
        }
        auto vcall_19_1 = ((RtObject*)((arg0 + 136)))->vfunc_22();
        x0 = (int64_t)(vcall_19_1);
        loc_816d18:
        return (((int32_t)x0) & 1);
        // 0x816b94..0x816d6c: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x816d6c (932 bytes, 233 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_816d6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x11))) != 0) {
            loc_816da4: // loop header
            x22 = (int64_t)(call_1_1);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 32));
            x0 = (int64_t)(call_5_1);
            if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & (1ULL << 2)) != 0) goto loc_817078;
            auto call_6_1 = sub_817130(arg0);
            x0 = (int64_t)(call_6_1);
            if (((x0) & 1) == 0) goto loc_817078;
            auto call_7_1 = sub_9b163c(*(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4), /* sret_x8= */ &local_20);
            x0 = (int64_t)(call_7_1);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) {
                local_8 = 0;
                local_10 = 0;
                sub_86f2ec(&local_8, 2, local_20, local_24);
                x0 = (int64_t)(local_8);
                if (x0 == local_10) {
                    local_20 = 0xffffffffffffffff;
                }
                if (x0 != 0) {
                    local_10 = (int64_t)(x0);
                    auto call_11_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_11_1);
                }
            }
            if (((int32_t)(local_20)) == -1) goto loc_816f1c;
            if (((int32_t)(local_24)) == -1) goto loc_816f1c;
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, x20, /* sret_x8= */ &local_8);
            auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            int64_t prev_x21_16 = x21;
            x21 = (int64_t)(call_16_1);
            s8 = (float)(*(float*)((char*)(prev_x21_16) + 0x24));
            if (((call_16_3) & 1) != 0) goto loc_816f44;
            auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_17_1)));
            x0 = (int64_t)(call_17_2);
            if (x0 == 0) goto loc_816f44;
            auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x20 = (int64_t)(call_18_1);
            goto loc_816f48;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x30b))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x30c))) != 0) goto loc_816da4;
        }
        loc_817078:
        return x0;
        loc_816f1c:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x40) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x30) == 0) goto loc_817078;
            }
            auto vcall_25_1 = ((RtObject*)((arg0 + 40)))->vfunc_10();
            x0 = (int64_t)(vcall_25_1);
        }
        goto loc_817078;
        loc_816f44:
        x20 = 0;
        loc_816f48:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 312));
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        auto call_31_2 = PlantLauncherProps_getRtClass_0x61d520();
        auto vcall_31_3 = x20->vfunc_4(call_31_2);
        int64_t prev_x20_31 = x20;
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        s9 = (float)(*(float*)((char*)(((((vcall_31_3) & 1) != 0) ? prev_x20_31 : 0)) + 0x1c8));
        if (*(int64_t*)(&g_data_0x2571908) == 0) {
            auto call_32_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x908) = call_32_1;
            auto call_32_2 = GameSubSystem_getRtClass_0xd84eec();
            call_32_1->vfunc_8("PlantLauncherSubSystem", call_32_2, &PlantLauncherSubSystem_construct_0x8173a8);
            PlantLauncherSubSystem_registerClass_0x817400();
        }
        auto call_33_1 = sub_aab864(x20);
        sub_8164cc(call_33_1, arg0, &local_20, 0, (s8 + s9));
        auto call_33_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_33_3);
        if (*(int64_t*)((char*)(arg0) + 0x70) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x60) == 0) goto loc_817078;
        }
        auto vcall_35_1 = ((RtObject*)((arg0 + 88)))->vfunc_16();
        x0 = (int64_t)(vcall_35_1);
        goto loc_817078;
        // 0x816d6c..0x817110: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 50 basic blocks (6 unwind)
    }

    // helper @ 0x817130 (408 bytes, 102 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_817130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 32), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)((arg0 + 32));
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_8171a4;
            }
        }
        x20 = 0;
        loc_8171a4:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x9c))) != 1) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x9c))) != 10) goto loc_817240;
        }
        x0 = 1;
        loc_81721c: // loop header
        return x0;
        loc_817240:
        if (*(int64_t*)(&g_data_0x256a0d0) != 0) {
            x0 = 0;
            goto loc_81721c;
        }
        auto call_15_1 = operator_new@plt(64);
        *(int64_t*)(call_15_1) = &vtable_CheatManager;
        *(int64_t*)((call_15_1 + 0x10)) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x8) = (call_15_1 + 0x10);
        *(int64_t*)((call_15_1 + 0x28)) = 0;
        *(int64_t*)((char*)(x19) + 0xd0) = call_15_1;
        *(int32_t*)((char*)(call_15_1) + 0x38) = 1;
        *(int64_t*)((char*)(call_15_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x20) = (call_15_1 + 0x28);
        *(int64_t*)((char*)(call_15_1) + 0x30) = 0;
        *(uint8_t*)((char*)(call_15_1) + 0x3c) = 0;
        x0 = 0;
        goto loc_81721c;
        // 0x817130..0x8172c8: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x817c8c (632 bytes, 158 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_817c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(int64_t*)((char*)(arg0) + 0x1c) = *(int64_t*)(arg2);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg1 + 32));
        sub_14d91c8((arg0 + 8), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 32));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(call_0_16);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x23 + 312));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_8 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)x22);
        x0 = (int64_t)(call_4_8);
        return x0;
        // 0x817c8c..0x817f04: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 30 basic blocks (11 unwind)
    }

    // helper @ 0x818de4 (172 bytes, 43 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_818de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_CopyAssign_0x14d920c(arg0, arg1);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        auto call_0_6 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 16), (arg1 + 16));
        *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
        return call_0_6;
        // 0x818de4..0x818e90: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (3 unwind)
    }

    // helper @ 0x818e90 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_818e90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x818e90..0x818eac: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x818eac (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_818eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x818eac..0x818ec8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x818ec8 (28 bytes, 7 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_818ec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x818ec8..0x818ee4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x818f24 (536 bytes, 134 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_818f24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x22 = (int64_t)(arg1);
        x24 = 0x666666666666666;
        x26 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x24 == 0) goto loc_8190b0;
            }
            auto call_3_1 = operator_new@plt(((x24 + (x24 << 2)) << 3));
            x19 = (int64_t)(call_3_1);
            loc_818fb4: // loop header
            sub_14d90ec((x19 + (x26 * 40)), arg1);
            sub_14d90ec(((x19 + (x26 * 40)) + 8), (arg1 + 8));
            auto call_4_3 = sub_14d90ec(((x19 + (x26 * 40)) + 16), (arg1 + 16));
            *(__int128*)((char*)((x19 + (x26 * 40))) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            x0 = (int64_t)(call_4_3);
            x20 = (int64_t)((x19 + (x26 * 40)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(((x19 + (x26 * 40)) + 40));
            x25 = 40;
            x26 = (int64_t)(*(int64_t*)(arg0));
            if (x22 != x26) {
                do {
                    auto call_5_1 = sub_818de4((x20 - 40), (x22 - 40));
                    x0 = (int64_t)(call_5_1);
                    x20 = (int64_t)((x20 - 40));
                    x22 = (int64_t)((x22 - 40));
                } while (x26 != x22);
                x22 = (int64_t)(*(int64_t*)(arg0));
                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_81903c;
            }
            x22 = (int64_t)(x26);
            loc_81903c:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x24 * x25));
            if (x26 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x26 - 24));
                    RtWeakPtr_Reset_0x14d9154((x26 - 32));
                    auto call_9_3 = RtWeakPtr_Reset_0x14d9154((x26 - 40));
                    x0 = (int64_t)(call_9_3);
                    x26 = (int64_t)((x26 - 40));
                } while (x22 != x26);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8190b0:
        x19 = 0;
        goto loc_818fb4;
        // 0x818f24..0x81913c: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0x9b163c (104 bytes, 26 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b163c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto v0_1 = ((((int32_t)((((int32_t)(arg0)) - 200))) < 0) ? ((int32_t)((((int32_t)(arg0)) - 137))) : ((int32_t)((((int32_t)(arg0)) - 200))));
        auto v0_2 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)(arg1)) - 160)))) * (int64_t)(int32_t)(0x6bca1af3))) >> 63);
        auto v0_3 = ((int64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)(arg1)) - 160)))) * (int64_t)(int32_t)(0x6bca1af3))) >> 37);
        auto v0_4 = (((uint64_t)(((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 6)))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 6))) : (~0));
        auto v0_5 = (((uint64_t)(((int32_t)((((int32_t)(v0_3)) + ((int32_t)(v0_2)))))) <= (uint64_t)(4)) ? ((int32_t)((((int32_t)(v0_3)) + ((int32_t)(v0_2))))) : (~0));
        auto v0_6 = ((((int32_t)((((int32_t)((((int32_t)(v0_4)) == -1))) | ((int32_t)((((int32_t)(v0_5)) == -1)))))) == 0) ? ((int32_t)(v0_4)) : (~0));
        auto v0_7 = ((((int32_t)((((int32_t)((((int32_t)(v0_4)) == -1))) | ((int32_t)((((int32_t)(v0_5)) == -1)))))) == 0) ? ((int32_t)(v0_5)) : (~0));
        *(int32_t*)(sret_x8) = ((int32_t)(v0_6));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(v0_7));
        return;
        // 0x9b163c..0x9b16a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xabc2a0 (916 bytes, 229 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abc2a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 1008));
        x23 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x19) + 0x3f8) != *(int64_t*)((char*)(x19) + 0x3f0)) {
            x22 = 0;
            do {
                auto vcall_2_1 = arg1->vfunc_0();
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + (x22 << 3))))->vfunc_0();
                if (vcall_2_1 == vcall_2_2) {
                    auto call_3_1 = BananaTargetCursor_getRtClass_0x8ad6f8();
                    auto vcall_3_2 = arg1->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) == 0) {
                        auto call_4_1 = EscapeRootCursor_getRtClass_0xf272d0();
                        auto vcall_4_2 = arg1->vfunc_4(call_4_1);
                        if (((vcall_4_2) & 1) == 0) goto loc_abc444;
                    }
                }
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x3f8) - *(int64_t*)((char*)(arg0) + 0x3f0))) >> 3)) > (uint64_t)(x22));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
        if (x0 != 0) {
            auto vcall_7_1 = x0->vfunc_0();
            auto vcall_7_2 = arg1->vfunc_0();
            x21 = (int64_t)(vcall_7_1);
            x22 = (int64_t)(vcall_7_2);
            if (arg1 != 0) {
                auto call_8_1 = PacketCursor_getRtClass_0xcb7b88();
                auto vcall_8_2 = arg1->vfunc_4(call_8_1);
                x25 = (int64_t)(((((vcall_8_2) & 1) != 0) ? arg1 : 0));
                if (x21 != x22) goto loc_abc464;
                loc_abc3cc: // loop header
                if (x25 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x25 + 56));
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x408) + 56));
                    auto call_10_5 = sub_5ab660(&local_8, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x23 = (int64_t)(((int32_t)(call_10_5)));
                    if (((x23) & 1) == 0) goto loc_abc45c;
                }
                *(uint8_t*)((char*)(x23) + 0x21) = 1;
                if (x23 != 0) goto loc_abc464;
                goto loc_abc4a4;
            }
            x25 = 0;
            if (x21 == x22) {
                goto loc_abc3cc;
            }
            loc_abc464:
            auto call_18_1 = BananaTargetCursor_getRtClass_0x8ad6f8();
            auto vcall_18_2 = x23->vfunc_4(call_18_1);
            x8 = (int64_t)(((((vcall_18_2) & 1) != 0) ? x23 : 0));
            if (x21 == x22) {
                if (x8 != 0) {
                    if (*(int64_t*)((char*)(x8) + 0x40) == *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x408)) + 0x40)) goto loc_abc4fc;
                }
            }
            loc_abc4a4:
            if (x23 != 0) {
                loc_abc4ac: // loop header
                auto call_22_1 = EscapeRootCursor_getRtClass_0xf272d0();
                auto vcall_22_2 = x23->vfunc_4(call_22_1);
                x8 = (int64_t)(((((vcall_22_2) & 1) != 0) ? x23 : 0));
                if (x21 == x22) {
                    if (x8 != 0) {
                        if (*(int64_t*)((char*)(x8) + 0x40) == *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x408)) + 0x40)) {
                            *(uint8_t*)((char*)(local_10) + 0x21) = 1;
                        }
                    }
                }
            }
            loc_abc50c:
            sub_760f6c(*(int64_t*)((char*)(arg0) + 0x408));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x408) = 0;
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x400)) {
            *(int64_t*)(x8) = local_10;
            *(int64_t*)((char*)(arg0) + 0x3f8) = (*(int64_t*)((char*)(arg0) + 0x3f8) + 8);
        } else {
            sub_ac00e4(x20, &local_10);
        }
        auto vcall_32_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6ac);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_32_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_32_1) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(x20);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        x0 = 1;
        loc_abc5d8:
        return x0;
        loc_abc444:
        arg1->vfunc_3();
        x0 = 0;
        goto loc_abc5d8;
        loc_abc45c:
        if (x23 == 0) goto loc_abc4a4;
        goto loc_abc464;
        loc_abc4fc:
        *(uint8_t*)((char*)(x23) + 0x21) = 1;
        if (x23 != 0) goto loc_abc4ac;
        goto loc_abc50c;
        // 0xabc2a0..0xabc634: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 45 basic blocks (2 unwind)
    }

    // helper @ 0xabc738 (112 bytes, 28 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abc738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto call_0_1 = sub_71ba0c(*(int64_t*)((char*)(arg0) + 0x3e8), *(int64_t*)((char*)(arg0) + 0x408), 5);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x408)) + 0x21) = 1;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f8));
        x19 = (int64_t)((arg0 + 1032));
        if (x9 != *(int64_t*)((char*)(arg0) + 0x400)) {
            *(int64_t*)(x9) = x8;
            *(int64_t*)((char*)(arg0) + 0x3f8) = (*(int64_t*)((char*)(arg0) + 0x3f8) + 8);
        } else {
            auto call_2_1 = sub_ac00e4((arg0 + 1008), x19);
            x0 = (int64_t)(call_2_1);
        }
        *(int64_t*)(x19) = 0;
        return x0;
        // 0xabc738..0xabc7a8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xac00e4 (324 bytes, 81 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac00e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_ac0204;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_ac0190;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_ac0190:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_ac019c: // loop header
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
        loc_ac0204:
        x23 = 0;
        goto loc_ac019c;
        // 0xac00e4..0xac0228: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xfda5b4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantBoomFlower_getRtClass_0xfda5b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588048));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588048) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBoomFlower", call_1_2, &PlantBoomFlower_construct_0xfda684);
            PlantBoomFlower_registerClass_0xfda744();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588048));
        }
        return x0;
        // 0xfda5b4..0xfda61c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfda684 (192 bytes, 48 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto PlantBoomFlower_construct_0xfda684(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(80);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantBoomFlower;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        *(uint16_t*)((char*)(call_0_1) + 0x24) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x26) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 40));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 48));
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        return call_0_1;
        // 0xfda684..0xfda744: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (4 unwind)
    }

    // helper @ 0xfda744 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantBoomFlower_registerClass_0xfda744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantBoomFlower";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantBoomFlower_buildSymbols_0xfda810, 80, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfda744..0xfda808: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfda810 (1888 bytes, 472 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantBoomFlower_buildSymbols_0xfda810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588048));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x48) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBoomFlower", call_1_2, &PlantBoomFlower_construct_0xfda684);
            PlantBoomFlower_registerClass_0xfda744();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x48));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x48));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x48) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantBoomFlower", call_3_2, &PlantBoomFlower_construct_0xfda684);
            PlantBoomFlower_registerClass_0xfda744();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x48));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_40 = "m_hasTarget";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 36, vcall_6_2);
        sso_40 = "m_isReloading";
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 37, vcall_8_1);
        local_20 = 0;
        local_20 = 16;
        local_30 = 0;
        std::string sso_0 = "RtWeakPtr<BoardEntity>";
        sub_161b388(sp, /* sret_x8= */ &local_40);
        auto call_10_2 = sub_161b22c(arg0, &local_40);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_20, 40, x21);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "m_chargeState";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 16, vcall_16_1);
        sso_40 = "m_damagePhase";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 32, vcall_18_1);
        sso_40 = "m_normalChargeTime";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 20, vcall_20_1);
        std::string sso_20 = "m_launcherComponent";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_22_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_22_1) = *(__int128*)("RtWeakPtr<ComponentPlantLauncher>");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<ComponentPlantLauncher>") + 0x10);
        *(uint8_t*)((char*)(call_22_1) + 0x21) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_40);
        auto call_22_3 = sub_161b22c(arg0, &local_40);
        auto vcall_22_4 = arg0->vfunc_10(3, call_22_3, 0);
        x21 = (int64_t)(vcall_22_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 48, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_28_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_28_1);
        *(uint8_t*)((char*)(call_28_1) + 0x1b) = 0;
        local_0 = 0;
        local_8 = 0;
        *(__int128*)((char*)(call_28_1) + 0xb) = *(__int128*)((char*)("m_activePlantfoodProjectile") + 0xb);
        local_10 = 0;
        *(__int128*)(call_28_1) = *(__int128*)("m_activePlantfoodProjectile");
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        sso_0 = "RtWeakPtr<Projectile>";
        sub_161b388(sp, /* sret_x8= */ &local_40);
        auto call_28_3 = sub_161b22c(arg0, &local_40);
        auto vcall_28_4 = arg0->vfunc_10(3, call_28_3, 0);
        x21 = (int64_t)(vcall_28_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_20, 24, x21);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_34_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_34_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_34_1) + 0xa) = *(__int128*)((char*)("m_plantfoodProjectileFired") + 0xa);
        *(__int128*)(call_34_1) = *(__int128*)("m_plantfoodProjectileFired");
        *(uint8_t*)((char*)(call_34_1) + 0x1a) = 0;
        auto vcall_34_2 = arg0->vfunc_7(3, 1);
        auto vcall_34_3 = arg0->vfunc_13(arg1, &local_40, 38, vcall_34_2);
        x0 = (int64_t)(vcall_34_3);
        if (((local_40) & 1) != 0) {
            auto call_35_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        // 0xfda810..0xfdaf70: 472 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 63 basic blocks (11 unwind)
    }

    // helper @ 0xfdb10c (1144 bytes, 286 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fdb10c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->m_plant);
        if (((int32_t)(x1)) != 11) {
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x9c))) == ((int32_t)x1)) {
                loc_fdb154: // loop header
                return x0;
            }
        }
        *(int32_t*)((char*)(x20) + 0x9c) = ((int32_t)x1);
        x8 = (int64_t)((((int32_t)x1) - 1));
        if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(11)) goto loc_fdb154;
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8908) + (x8 << 2)) + g_data_0x1bf8908)))))) { // jump table @ 0x1bf8908
            case 0: goto loc_fdb1a8;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: goto loc_fdb154;
            case 9: goto loc_fdb2e0;
            case 10: goto loc_fdb1c0;
            case 11: goto loc_fdb2fc;
            default: goto loc_fdb154;
        }
        loc_fdb1a8:
        PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c(x20);
        auto vcall_6_2 = props_6_1->vfunc_33();
        x0 = (int64_t)(vcall_6_2);
        goto loc_fdb154;
        loc_fdb1c0:
        PlantAnimRig* props_7_1 = Plant_GetAnimRig_0x783f8c(x20);
        x20 = (int64_t)(props_7_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_BoomFlower>((void*)(x20));
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_plant->m_stateEndTime = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        auto vcall_13_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_13_1) & 1) != 0) {
            std::string sso_18 = "plantfood";
            auto call_14_1 = sub_9dde68(x20, &sso_18);
            this->m_plant->m_stateEndTime = (call_14_1 + this->m_plant->m_stateEndTime);
            if (((local_18) & 1) == 0) goto loc_fdb4bc;
            operator_delete@plt(local_28);
            goto loc_fdb4bc;
        }
        local_18 = 12;
        auto call_24_1 = sub_9dde68(x20, &local_18);
        this->m_plant->m_stateEndTime = (call_24_1 + this->m_plant->m_stateEndTime);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 0x8));
        sub_14d90fc(&local_10, &local_8);
        sso_18 = "PlayIdleLooped";
        sub_6fdddc(&local_30, &local_10, &sso_18);
        x20->vfunc_34(&local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_fdb4bc:
        auto call_31_1 = sub_96c79c(*(int64_t*)(0x2513070), 0x8157f4);
        x0 = (int64_t)(call_31_1);
        goto loc_fdb154;
        loc_fdb2e0:
        auto call_16_1 = sub_96c79c(*(int64_t*)(0x2513070), 0x8157f0);
        x0 = (int64_t)(call_16_1);
        goto loc_fdb154;
        loc_fdb2fc:
        x21 = (int64_t)TimeMgr::GetInstance();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 312));
        s8 = (float)(((TimeMgr*)(x21))->m_curTime);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        this->m_plant->m_stateEndTime = (s8 + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        auto call_23_2 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_23_2);
        goto loc_fdb154;
        // 0xfdb10c..0xfdb584: 286 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 50 basic blocks (5 unwind)
    }

    // helper @ 0xfdb58c (456 bytes, 114 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fdb58c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->m_chargeState)) == 0) {
            this->m_isReloading = 1;
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            local_38 = 0;
            local_28 = 12;
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_20, &local_18);
            std::string sso_0 = "onAnimStoppedCallback";
            sub_6fdddc(&local_40, &local_20, sp);
            sub_9dbdb8(props_1_1, &local_28, 0, &local_40);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_5_2);
            if (((local_28) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0xfdb58c..0xfdb754: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xfdb7d4 (300 bytes, 75 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fdb7d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        this->m_plant->m_currentPlantActionIdx = 1;
        auto vcall_0_1 = this->vfunc_18(0, 1) /* PlantFramework::vfunc_18 */;
        this->m_plant->m_currentPlantActionIdx = -1;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(vcall_0_1) + 0x18), 467.2f); // 0xfdb834
        x20 = (int64_t)(vcall_0_1);
        if (*(float*)((char*)(x20) + 0x18) > 467.2f) {
            *(float*)((char*)(x20) + 0x90) = (-*(float*)((char*)(x20) + 0x90));
        }
        BoomFlowerProps* props_2_1 = Get_BoomFlowerProps_0xfdb900(this);
        x0 = (int64_t)(props_2_1);
        if (x0 != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x1e4))); // 0xfdb858
            *(float*)((char*)(x20) + 0xec) = s0;
            s0 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x1e0))); // 0xfdb864
            *(float*)((char*)(x20) + 0xf0) = s0;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(&this->m_activePlantfoodProjectile, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        this->m_plantfoodProjectileFired = 1;
        x0 = (int64_t)(call_4_6);
        return x0;
        // 0xfdb7d4..0xfdb900: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xfdb900 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto Get_BoomFlowerProps_0xfdb900(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<BoomFlowerProps>((void*)(x19));
        }
        return x19;
        // 0xfdb900..0xfdba5c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xfdbe38 (112 bytes, 28 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fdbe38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto vcall_0_1 = arg0->vfunc_39();
        if (((vcall_0_1) & 1) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x9c))) != 10) {
                    *(int32_t*)((char*)(x8) + 0x9c) = 10;
                    sub_96c79c(*(int64_t*)(0x2513070), 0x8157f0);
                }
                x0 = 1;
                goto loc_fdbe9c;
            }
        }
        x0 = 0;
        loc_fdbe9c:
        return x0;
        // 0xfdbe38..0xfdbea8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xfdbea8 (56 bytes, 14 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fdbea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == 1) {
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x9c) = 1;
        PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(x0);
        return props_2_1->vfunc_33();
        // 0xfdbea8..0xfdbee0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfdbee0 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fdbee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xfdbee0..0xfdbee8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xfdbee8 (540 bytes, 135 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fdbee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_fdc138(sp, ((*(float*)(arg1) + -200.0f) * 0.015625f), ((*(float*)((char*)(arg1) + 0x4) + -160.0f) / 76.0f), *(float*)(arg1), *(float*)((char*)(arg1) + 0x4));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg2);
        if (x20 != 0) {
            if (x0 != 0) {
                auto call_2_1 = sub_fdc428(x0, *(int32_t*)((char*)(x20) + 0x1dc), *(int32_t*)((char*)(x20) + 0x1d8));
                if (((call_2_1) & 1) != 0) {
                    sub_fdb10c(arg0, 11);
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) != 0) {
                        *(int32_t*)((char*)(arg0) + 0x10) = 0;
                        BoomFlowerProps* props_4_1 = Get_BoomFlowerProps_0xfdb900(arg0);
                        x20 = (int64_t)(props_4_1);
                        x21 = (int64_t)TimeMgr::GetInstance();
                        *(float*)((char*)(arg0) + 0x14) = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x1e8));
                        PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8), (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x1e8)), *(float*)((char*)(x20) + 0x1e8));
                        *(uint8_t*)((char*)(props_6_1) + 0x424) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) == 1)));
                        x0 = (int64_t)(props_6_1);
                        if (((int32_t)(x0->m_state)) != 14) {
                            *(double*)((x0 + 588)) = 7e-323;
                        }
                        x0->vfunc_33();
                    }
                }
                x0 = 1;
                goto loc_fdc0d8;
            }
        }
        sub_fdb10c(arg0, 11);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) != 0) {
            *(int32_t*)((char*)(arg0) + 0x10) = 0;
            BoomFlowerProps* props_11_1 = Get_BoomFlowerProps_0xfdb900(arg0);
            x20 = (int64_t)(props_11_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0x14) = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x1e8));
            PlantAnimRig* props_13_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8), (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x1e8)), *(float*)((char*)(x20) + 0x1e8));
            *(uint8_t*)((char*)(props_13_1) + 0x424) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) == 1)));
            x0 = (int64_t)(props_13_1);
            if (((int32_t)(x0->m_state)) != 14) {
                *(double*)((x0 + 588)) = 7e-323;
            }
            x0->vfunc_33();
        }
        x0 = 0;
        loc_fdc0d8:
        return x0;
        // 0xfdbee8..0xfdc104: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xfdc104 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fdc104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x1) + 0x1dc))); // 0xfdc10c
            *(float*)((char*)(x0) + 0xec) = s0;
            s0 = (float)(simd_scvtf(*(float*)((char*)(x1) + 0x1d8))); // 0xfdc118
            *(float*)((char*)(x0) + 0xf0) = s0;
        }
        return x0;
        // 0xfdc104..0xfdc124: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfdc138 (752 bytes, 188 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fdc138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0, local_c = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 69, /* sret_x8= */ &local_28);
        x20 = (int64_t)("BoomFlowerProjectile");
        x21 = (int64_t)(&BoomFlowerProjectile_construct_0xfddeb0);
        loc_fdc20c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_28);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_10);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_10b035c(x22, /* sret_x8= */ &local_8);
            if (((int32_t)(*(int32_t*)(arg0))) == ((int32_t)(local_8))) {
                if (x22 != 0) {
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) == ((int32_t)(local_c))) {
                        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
                        if (*(int64_t*)((char*)(x25) + 0xf0) == 0) {
                            auto call_12_1 = RtClass_construct_0x163a068();
                            *(int64_t*)((char*)(x25) + 0xf0) = call_12_1;
                            auto call_12_2 = Projectile_getRtClass_0xc9b180();
                            call_12_1->vfunc_8(x20, call_12_2, x21);
                            BoomFlowerProjectile_registerClass_0xfddf10();
                        }
                        auto vcall_13_1 = ((auto(*)(...))(x26))(x22);
                        if (((vcall_13_1) & 1) != 0) goto loc_fdc36c;
                    }
                }
            }
            sub_14ea3b0(&local_28);
            goto loc_fdc20c;
        }
        x19 = 0;
        loc_fdc330: // loop header
        sub_14ea1fc(&local_28);
        return x19;
        loc_fdc36c:
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
        if (*(int64_t*)((char*)(x25) + 0xf0) == 0) {
            auto call_19_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x25) + 0xf0) = call_19_1;
            auto call_19_2 = Projectile_getRtClass_0xc9b180();
            call_19_1->vfunc_8("BoomFlowerProjectile", call_19_2, &BoomFlowerProjectile_construct_0xfddeb0);
            BoomFlowerProjectile_registerClass_0xfddf10();
        }
        auto vcall_20_1 = ((auto(*)(...))(x20))(x22);
        x19 = (int64_t)(((((vcall_20_1) & 1) != 0) ? x22 : 0));
        goto loc_fdc330;
        // 0xfdc138..0xfdc428: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // helper @ 0xfdc428 (504 bytes, 126 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fdc428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d1 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_7e04c0(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_1);
        BoomFlowerProjectileProps* cast_vcall_2_1 = rt_dynamic_cast<BoomFlowerProjectileProps>((void*)(x22));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x174));
        if (((int32_t)(x8)) < ((int32_t)(cast_vcall_2_1->BalloonMaxMerge))) {
            d1 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)x21)), 1, ((int32_t)x20)))); // 0xfdc4e4
            double fv3_1 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0xec) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg0) + 0xf0) + simd_lane_f32(d1, 1)));
            *(int32_t*)((char*)(arg0) + 0x174) = ((int32_t)((((int32_t)x8) + 1)));
            *(float*)((char*)(arg0) + 0xec) = (*(float*)((char*)(arg0) + 0xec) + simd_lane_f32(d1, 0));
            *(float*)((char*)(arg0) + 0xf0) = (*(float*)((char*)(arg0) + 0xf0) + simd_lane_f32(d1, 1));
            auto call_3_2 = sub_b78ab0(arg0, fv3_1, d1);
            std_to_string@plt(((int32_t)(*(int32_t*)((char*)(arg0) + 0x174))), /* sret_x8= */ &local_8);
            auto call_3_4 = sub_757acc(&local_8, 0, "ANIMATION", 9);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_3_4) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_3_4);
            *(int64_t*)((char*)(call_3_4) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_4) + 0x10) = 0;
            *(int64_t*)(call_3_4) = 0;
            local_38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(call_3_2, &local_20, 0, &local_38);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            x0 = 1;
            goto loc_fdc5a0;
        }
        x0 = 0;
        loc_fdc5a0:
        return x0;
        // 0xfdc428..0xfdc620: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xfdcd6c (528 bytes, 132 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fdcd6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "plantfood";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_fdcf2c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_fdce48;
                goto loc_fdce58;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_fdce48:
            memcpy@plt(x23, x22, x21);
            loc_fdce58:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
            x0 = 1;
            goto loc_fdcefc;
        }
        x0 = 0;
        loc_fdcefc:
        return x0;
        loc_fdcf2c:
        throw_length_error_0x5ac64c();
        // 0xfdcd6c..0xfdcf7c: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x103a738 (16 bytes, 4 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103a738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg1->vfunc_1(arg2, arg2, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x103a738..0x103a748: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x103e6e4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103e6e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x103e6e4..0x103e700: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103e700 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103e700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x103e700..0x103e71c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103e71c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103e71c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x103e71c..0x103e738: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1060eac (212 bytes, 53 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1060eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_18 = 0;
        std::string sso_0 = "plantfood_on";
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(arg0, sp, 0, &local_18);
        *(int32_t*)((char*)(arg0) + 0x24c) = 1;
        return 1;
        // 0x1060eac..0x1060f80: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x126b93c (4 bytes, 1 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b93c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b93c..0x126b940: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12777bc (816 bytes, 204 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12777bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x128))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x128) = 1;
            x21 = (int64_t)(call_1_1);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 288));
            sub_153bc90(sp, 1);
            sub_9e06dc(x21, sp);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_1060eac(x20);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
            if (x20 == 0) {
                auto call_10_1 = operator_new@plt(104);
                memset@plt(call_10_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_10_1;
                *(int64_t*)(call_10_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_10_1);
            }
            s8 = (float)((*(float*)((char*)(x20) + 0x24) + 0.75f));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x4))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x44), s8); // 0x127791c
                if (*(float*)((char*)(x21) + 0x44) >= s8) goto loc_1277990;
            }
            if (x20 == 0) {
                auto call_14_1 = operator_new@plt(104);
                memset@plt(call_14_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_14_1;
                *(int64_t*)(call_14_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_14_1);
            }
            *(float*)((char*)(x21) + 0x44) = s8;
            *(int32_t*)((char*)(x21) + 0x40) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x4) = 1;
            sub_1279f84(arg0);
            arg0->vfunc_52(4);
            loc_1277990:
            auto vcall_16_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b93c);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_16_1));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_16_1) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(arg0);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            auto vcall_21_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_21_1)))))); // 0x1277a30
            auto v21_2 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_21_1)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_21_1)));
            *(float*)((char*)(arg0) + 0xa4) = ((float)((int32_t)(((int32_t)(v21_2)))));
            std::string sso_0 = "Play_FoodApply";
            auto call_21_3 = sub_10b0608(arg0, sp, 0.0f, ((float)((int32_t)(((int32_t)(vcall_21_1))))));
            x0 = (int64_t)(call_21_3);
        }
        return x0;
        // 0x12777bc..0x1277aec: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // helper @ 0x1348f98 (840 bytes, 210 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1348f98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0;
        sub_7608c4(arg0);
        *(int64_t*)(arg0) = &vtable_PlantLauncherTargetCursor;
        *(int64_t*)((char*)(arg0) + 0x38) = &vtable_Sexy_DelegateBase;
        *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg4) + 0x14);
        *(int64_t*)((char*)(arg0) + 0x38) = &vtable_Sexy_Delegate1_Sexy_Point_const;
        *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg4) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x70) = arg2;
        *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg4) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        sub_105cef0(arg3, /* sret_x8= */ &local_20);
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        auto call_4_2 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_4_3 = sub_9da30c(x21, call_4_2);
        local_58 = 0;
        local_60 = 0;
        local_58 = 40;
        std::string sso_58 = "banana_lock_recticle";
        local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(call_4_3, &sso_58, 0, &local_28);
        x21 = (int64_t)(call_4_3);
        sub_7611d4(arg0, x21);
        if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x68))) & (1ULL << 2)) == 0) {
            arg2->vfunc_20(/* sret_x8= */ &local_58);
            *(int32_t*)((char*)(arg2) + 0x58) = ((int32_t)(local_58));
            *(int32_t*)((char*)(arg2) + 0x5c) = ((int32_t)(local_5c));
            *(int32_t*)((char*)(arg2) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x68))) | 4)));
            *(int32_t*)((char*)(arg2) + 0x60) = ((int32_t)(local_60));
            *(int32_t*)((char*)(arg2) + 0x64) = ((int32_t)(local_64));
            x8 = (int64_t)(local_5c);
            x9 = (int64_t)(local_58);
            x10 = (int64_t)(local_60);
            x11 = (int64_t)(local_64);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x5c));
            x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x58));
            x10 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x64));
        }
        sub_6d0df0(*(int64_t*)(0x25a4618), sp, /* sret_x8= */ &local_10);
        sub_7611dc(arg0, &local_10);
        local_10 = 0;
        local_18 = 0;
        x21->vfunc_16(&local_10);
        s1 = (float)(simd_scvtf(*(float*)(&local_18))); // 0x13491b0
        s0 = (float)(simd_scvtf(*(float*)(&local_10))); // 0x13491b4
        auto call_9_4 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((s1 * 0.5f) + s0), (s1 * 0.5f));
        *(float*)((char*)(arg0) + 0x68) = call_9_4;
        s1 = (float)(simd_scvtf(*(float*)(&local_1c))); // 0x13491d4
        s0 = (float)(simd_scvtf(*(float*)(&local_14))); // 0x13491d8
        auto call_9_5 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((s1 * 0.5f) + s0), (s1 * 0.5f));
        *(float*)((char*)(arg0) + 0x6c) = call_9_5;
        local_58 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, g_data_0x13492e0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_58);
        auto call_9_7 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_9_7);
        return x0;
        // 0x1348f98..0x13492e0: 210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0x13492e0 (20 bytes, 5 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13492e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x70) != arg1) {
            return x0;
        }
        return sub_760f6c();
        // 0x13492e0..0x13492f4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13494bc (28 bytes, 7 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13494bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x13494bc..0x13494d8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2481fa8) ---
    //   [0] 0xfda61c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfda808  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1025844  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10258d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xfdaf70  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [31] 0xfdc620  own implementation (rendered above); introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xfdc8b0  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xfdca60  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xfdca68  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xfdb754  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xfdcf7c  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0xfdb584  own implementation (rendered above); introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0xfdba90  own implementation (rendered above); introduced by PlantFramework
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
