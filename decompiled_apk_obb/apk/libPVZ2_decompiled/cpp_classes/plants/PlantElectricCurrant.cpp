// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantElectricCurrant | VTable: 0x24533c8 (121 virtual slots) | type_info 0x2453790 | sizeof: 0x28 (40 bytes)
// C++ name: PlantElectricCurrant
// Inheritance (RTTI primary bases): PlantElectricCurrant -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantElectricCurrant : public PlantFramework {
public:
    // Member Fields (5 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_nextAttack; // +0x10 (PlantElectricCurrant :: float)
    bool m_isPowered; // +0x14 (PlantElectricCurrant :: bool)
    uint64_t m_fenceGlow; // +0x18 (PlantElectricCurrant :: RtWeakPtr<class Effect_PopAnim>)
    uint64_t m_fenceSystem; // +0x20 (PlantElectricCurrant :: RtWeakPtr<ElectricCurrantFenceSystem>)

    // vtable[0] @ 0xe5d730 (104 bytes, 26 instructions)
    // strings: ["PlantElectricCurrant"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586688));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586688) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantElectricCurrant", call_1_2, &PlantElectricCurrant_construct_0xe5d798);
            PlantElectricCurrant_registerClass_0xe5d820();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586688));
        }
        return x0;
        // 0xe5d730..0xe5d798: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe5d8ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe5d8ec..0xe5d8f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1015574 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantElectricCurrant;
        RtWeakPtr_Reset_0x14d9154(&this->m_fenceSystem);
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1015574..0x10155b8: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10155b8 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantElectricCurrant;
        RtWeakPtr_Reset_0x14d9154(&this->m_fenceSystem);
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10155b8..0x1015604: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe5ddb4 (472 bytes, 118 instructions)
    // strings: ["ElectricCurrantFenceSystem"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->m_isPowered = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_nextAttack = ((TimeMgr*)(x20))->m_curTime;
        PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        props_2_1->vfunc_33();
        this->m_plant->m_state = 4;
        auto call_2_3 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_2_3);
        if (((x0) & 1) != 0) {
            auto call_3_1 = sub_ce4d8c();
            x20 = (int64_t)(call_3_1);
            if (*(int64_t*)(&g_data_0x2586678) == 0) {
                auto call_4_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x678) = call_4_1;
                auto call_4_2 = GameSubSystem_getRtClass_0xd84eec();
                call_4_1->vfunc_8("ElectricCurrantFenceSystem", call_4_2, &ElectricCurrantFenceSystem_construct_0xe59108);
                ElectricCurrantLocation_registerClass_0xe59148();
            }
            auto call_5_1 = sub_aab864(x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_5_1 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8(&this->m_fenceSystem, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_5_8 = sub_14063d0();
            x20 = (int64_t)(call_5_1);
            if (((call_5_8) & 1) == 0) {
                sub_e5a08c(x20, this);
            }
            this->vfunc_36() /* PlantElectricCurrant::vfunc_36 */;
            auto call_7_2 = KnockbackSubsystem_getRtClass_0xe60444();
            auto call_7_3 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_7_2);
            KnockbackInfo* props_7_4 = Get_KnockbackInfo_0xe5df94(this);
            *(int64_t*)((char*)(call_7_3) + 0x34) = *(int64_t*)((char*)(props_7_4) + 0x258);
            x0 = (int64_t)(props_7_4);
        }
        return x0;
        // 0xe5ddb4..0xe5df8c: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[31] @ 0xe60130 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_fenceSystem);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(&this->m_fenceSystem);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_e5a5c8(x20, this);
            auto call_5_3 = sub_e59fc0(this);
            x0 = (int64_t)(call_5_3);
        }
        return x0;
        // 0xe60130..0xe6020c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[36] @ 0xe5e670 (804 bytes, 201 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0;
        auto call_0_1 = sub_12718f0(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            x20 = (int64_t)(&this->m_fenceSystem);
            x22 = (int64_t)(this->m_plant);
            x25 = (int64_t)(&vtable_TimeMgr);
            x26 = (int64_t)(this->m_plant->m_state);
            do {
                if (((int32_t)x26) == 4) {
                    x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    s9 = (float)(this->m_nextAttack);
                    if (x21 == 0) {
                        auto call_4_1 = operator_new@plt(104);
                        auto call_4_2 = memset@plt(call_4_1, 0, 104);
                        *(int64_t*)((char*)(x24) + 0x10) = call_4_1;
                        *(int64_t*)(call_4_1) = x25;
                        x0 = (int64_t)(call_4_2);
                        x21 = (int64_t)(call_4_1);
                    }
                    nzcv = arm64_fcmp_nzcv(s9, *(float*)((char*)(x21) + 0x24)); // 0xe5e708
                    if (s9 <= *(float*)((char*)(x21) + 0x24)) {
                        x27 = (int64_t)(*(int32_t*)((char*)(x22) + 0xbc));
                        x28 = (int64_t)(*(int32_t*)((char*)(x22) + 0xb8));
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        auto call_10_2 = sub_e5b8e0(x21, this);
                        x21 = (int64_t)(((int32_t)(call_10_2)));
                        if (((int32_t)(x21)) >= 1) {
                            x22 = (int64_t)RtWeakPtr_Resolve(x20);
                            local_28 = (int64_t)(((int32_t)x27));
                            auto call_15_2 = sub_e5c4ec(x22, &local_28);
                            if (((call_15_2) & 1) != 0) {
                                this->m_plant->m_state = 13;
                                auto call_16_1 = sub_e5f2f4(this);
                                x0 = (int64_t)(call_16_1);
                                goto loc_e5e8ec;
                            }
                        }
                        local_10 = 0;
                        local_18 = 0;
                        sub_86f180(&local_10, 6, sp);
                        x22 = (int64_t)RtWeakPtr_Resolve(x20);
                        sub_e5c3f8(call_20_1, &local_10);
                        x0 = (int64_t)(local_10);
                        if (((int32_t)(((uint64_t)((local_18 - x0)) >> 3))) >= 1) {
                            if (((int32_t)x21) != 0) {
                                sub_e5ed58(this);
                                this->m_plant->m_state = 4;
                                PlantAnimRig* props_22_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                                x0 = (int64_t)(props_22_2);
                                x8 = (int64_t)(*(int64_t*)(props_22_2));
                                if (((int32_t)(this->m_isPowered)) == 0) goto loc_e5e8d4;
                                x0->vfunc_37();
                                goto loc_e5e8dc;
                            }
                            sub_e5e994(this, 10);
                            loc_e5e8dc:
                            x0 = (int64_t)(local_10);
                        }
                        if (x0 != 0) {
                            local_18 = (int64_t)(x0);
                            auto call_28_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_28_1);
                        }
                    }
                }
                loc_e5e8ec:
                bool cond_29 = (((int32_t)x26) != ((int32_t)(this->m_plant->m_state)));
                x22 = (int64_t)(this->m_plant);
                x26 = (int64_t)(((int32_t)(this->m_plant->m_state)));
            } while (cond_29);
        }
        return x0;
        loc_e5e8d4:
        x0->vfunc_33();
        goto loc_e5e8dc;
        // 0xe5e670..0xe5e994: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 39 basic blocks (3 unwind)
    }

    // vtable[40] @ 0xe5fae0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_isPowered)) == 0);
        // 0xe5fae0..0xe5faf0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe5faf0 (476 bytes, 119 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->m_isPowered = 1;
        auto call_0_1 = sub_5d8abc(&this->m_fenceSystem);
        x20 = (int64_t)(&this->m_fenceSystem);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_e5ad08(x21, this);
            if (((int32_t)(this->m_isPowered)) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_10_2 = sub_e5b8e0(x20, this);
                if (((int32_t)(call_10_2)) >= 1) {
                    sub_e5a474(this);
                }
            }
        }
        auto call_12_1 = sub_5d8abc(&this->m_fenceGlow);
        x21 = (int64_t)(&this->m_fenceGlow);
        if (((call_12_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_9702b8(x20, this->m_plant);
        }
        auto call_18_1 = PlantFramework_vfunc_41_0x7c8834(this);
        x0 = (int64_t)(call_18_1);
        return x0;
        // 0xe5faf0..0xe5fccc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // vtable[77] @ 0xe5e290 (992 bytes, 248 instructions)
    // strings: ["GarlicEat Absolute"]
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0;
        x21 = (int64_t)(this);
        x22 = (int64_t)(*(int64_t*)(arg1));
        if (x22 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = x22->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                KnockbackInfo* props_2_1 = Get_KnockbackInfo_0xe5df94(this);
                auto call_2_2 = sub_1365acc((props_2_1 + 560), x22);
                if (((call_2_2) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x22 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    auto call_3_5 = sub_e3b088(&local_8);
                    x23 = (int64_t)((x22 + 8));
                    if (((call_3_5) & 1) != 0) {
                        std::string sso_18 = "GarlicEat Absolute";
                        auto call_4_1 = sub_c4677c(x22, this->m_plant, &sso_18);
                        if (((call_4_1) & 1) == 0) goto loc_e5e578;
                        x24 = 0;
                        loc_e5e38c: // loop header
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        if (((int32_t)x24) == 0) goto loc_e5e540;
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        local_20 = 0;
                        memset@plt(((char*)(&local_18) + 40), 0, 72);
                        local_88 = 1;
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, x23);
                        sub_14d90fc(&local_10, sp);
                        sub_14d91c8(&local_18, &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        local_20 = (int64_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(x22) + 0x1c) + -160.0f) / 76.0f))))));
                        KnockbackInfo* props_8_9 = Get_KnockbackInfo_0xe5df94(this, ((*(float*)((char*)(x22) + 0x1c) + -160.0f) / 76.0f), -160.0f, 76.0f);
                        *(__int128*)(&local_28) = *(__int128*)((props_8_9 + 456));
                        x21 = (int64_t)(props_8_9);
                        x24 = (int64_t)(((char*)(&local_18) + 40));
                        if (((char*)(&local_18) + 16) != (x21 + 456)) {
                            auto v9_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1e0))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x1f0) : ((x21 + 480) + 1));
                            auto v9_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1e0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x1e0)) >> 1) : *(int64_t*)((char*)(x21) + 0x1e8));
                            sub_5afa28(x24, v9_1, v9_2);
                            auto v9_4 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1f8))) & 1) == 0) ? (x21 + 505) : *(int64_t*)((char*)(x21) + 0x208));
                            auto v9_5 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1f8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x1f8)) >> 1) : *(int64_t*)((char*)(x21) + 0x200));
                            sub_5afa28(((char*)(&local_18) + 64), v9_4, v9_5);
                            auto v9_7 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x210))) & 1) == 0) ? (x21 + 529) : *(int64_t*)((char*)(x21) + 0x220));
                            auto v9_8 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x210))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x210)) >> 1) : *(int64_t*)((char*)(x21) + 0x218));
                            sub_5afa28(((char*)(&local_18) + 88), v9_7, v9_8);
                        }
                        local_88 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x21) + 0x228))));
                        auto call_10_1 = KnockbackSubsystem_getRtClass_0xe60444();
                        auto call_10_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_10_1);
                        sub_e3af54(call_10_2, &local_18);
                        if (((local_70) & 1) != 0) goto loc_e5e58c;
                        if (((local_58) & 1) != 0) goto loc_e5e59c;
                        loc_e5e518: // loop header
                        if (((local_40) & 1) != 0) {
                            loc_e5e520: // loop header
                            operator_delete@plt(local_50);
                        }
                        loc_e5e528: // loop header
                        goto loc_e5e53c;
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    loc_e5e53c:
                    RtWeakPtr_Reset_0x14d9154();
                }
            }
        }
        loc_e5e540:
        auto call_17_1 = sub_7ca164(sret_x8, arg1);
        x0 = (int64_t)(call_17_1);
        return x0;
        loc_e5e578:
        x24 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x12))) & 1));
        if (((local_18) & 1) == 0) goto loc_e5e38c;
        goto loc_e5e384;
        loc_e5e58c:
        operator_delete@plt(local_80);
        if (((local_58) & 1) == 0) goto loc_e5e518;
        loc_e5e59c:
        operator_delete@plt(local_68);
        if (((local_40) & 1) != 0) goto loc_e5e520;
        goto loc_e5e528;
        // 0xe5e290..0xe5e670: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (5 unwind)
    }

    // vtable[86] @ 0xe603c8 (124 bytes, 31 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) {
                if (((int32_t)(this->m_plant->m_state)) == 11) {
                    sub_e5ed58(this);
                    x0 = 1;
                    goto loc_e60438;
                }
            }
        }
        x0 = 0;
        loc_e60438:
        return x0;
        // 0xe603c8..0xe60444: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[92] @ 0xe5ff78 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_fenceSystem);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(&this->m_fenceSystem);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_e59d28(x20);
            auto call_5_3 = sub_e59fc0(this);
            x0 = (int64_t)(call_5_3);
        }
        return x0;
        // 0xe5ff78..0xe60050: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[93] @ 0xe60050 (224 bytes, 56 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_fenceSystem);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(&this->m_fenceSystem);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_1273874(this->m_plant);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_6_2 = sub_e5a08c(x20, this);
                x0 = (int64_t)(call_6_2);
            }
        }
        return x0;
        // 0xe60050..0xe60130: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[96] @ 0xe602d0 (248 bytes, 62 instructions)
    // strings: ["attack_start","attack_end","attack_loop"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_1);
        x19 = (int64_t)(this);
        if (x9 != 10) {
            if (x9 == 11) goto loc_e60378;
            if (x9 != 12) {
                loc_e60398:
                return x0;
            }
            auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "attack_start", 12);
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(x0)) != 0) goto loc_e60398;
            goto loc_e603a8;
        }
        auto call_5_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "attack_end", 10);
        x0 = (int64_t)(call_5_1);
        if (((int32_t)(x0)) == 0) {
            this->m_plant->m_state = 4;
            PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x0 = (int64_t)(props_6_1);
            x8 = (int64_t)(*(int64_t*)(props_6_1));
            if (((int32_t)(this->m_isPowered)) == 0) goto loc_e603b8;
            x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x128));
            goto loc_e603bc;
        }
        goto loc_e60398;
        loc_e60378:
        auto call_8_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "attack_loop", 11);
        x0 = (int64_t)(call_8_1);
        if (((int32_t)(x0)) == 0) goto loc_e603a4;
        goto loc_e60398;
        loc_e603a4:
        loc_e603a8:
        return sub_e5e994(this);
        loc_e603b8:
        x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x108));
        loc_e603bc:
        return ((auto(*)(...))(x1))(x0);
        // 0xe602d0..0xe603c8: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[102] @ 0xe5fccc (276 bytes, 69 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_fenceSystem);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(&this->m_fenceSystem);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_12718f0(this->m_plant);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_5d8abc(&this->m_plant->m_thisPtr);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    if (((int32_t)x21) != 13) {
                        nzcv = arm64_fcmp_nzcv(this->m_plant->m_PlantHealth, 0.1f); // 0xe5fd38
                        if (this->m_plant->m_PlantHealth > 0.1f) goto loc_e5fda0;
                    }
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_9_2 = sub_e5a5c8(x20, this);
            x0 = (int64_t)(call_9_2);
        }
        loc_e5fda0:
        return x0;
        // 0xe5fccc..0xe5fde0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[103] @ 0xe5fde0 (408 bytes, 102 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_fenceSystem);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(&this->m_fenceSystem);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_12718f0(this->m_plant);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                auto call_2_1 = sub_5d8abc(&this->m_plant->m_thisPtr);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    nzcv = arm64_fcmp_nzcv(this->m_plant->m_PlantHealth, 0.1f); // 0xe5fe48
                    if (this->m_plant->m_PlantHealth > 0.1f) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x20);
                        x0 = (int64_t)(call_8_1);
                        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x10))) == 0) {
                            if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(22)) {
                                if ((((int32_t)((1 << (((int32_t)x21) & 31)))) & 0x706000) != 0) {
                                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                                    auto call_15_2 = sub_e5a08c(x20, this);
                                    x0 = (int64_t)(call_15_2);
                                }
                            }
                        }
                    }
                }
            }
        }
        return x0;
        // 0xe5fde0..0xe5ff78: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[107] @ 0xe5e0f0 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xe5e18c);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0xdc7cbc, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xe5e0f0..0xe5e18c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[108] @ 0xe5e274 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96cad4(*(int64_t*)(0x2513070), this);
        // 0xe5e274..0xe5e290: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[120] @ 0xe6020c (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_120(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_fenceSystem);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(&this->m_fenceSystem);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_4_2 = sub_e5bc1c(call_4_1, arg1);
            x0 = (int64_t)(call_4_2);
        }
        return x0;
        // 0xe6020c..0xe602d0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7c96b0 (376 bytes, 94 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c96b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_86f340(&local_20, ((int32_t)(arg2)), arg3, -1, -1);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)((x8 - x23));
        if (x22 != 0) {
            x26 = (int64_t)(((int64_t)(x22) >> 3));
            if (((uint64_t)(x26) >> 61) != 0) goto loc_7c97cc;
            auto call_2_1 = operator_new@plt(x22);
            local_18 = (int64_t)((call_2_1 + (x26 << 3)));
            x24 = (int64_t)(call_2_1);
            if (x22 >= 1) {
                memcpy@plt(x24, x23, x22);
                local_10 = (int64_t)((x24 + x22));
            }
        }
        auto call_4_1 = sub_7c9828(arg0, arg1, x2, &local_8, (((int32_t)x21) & 1));
        x0 = (int64_t)(local_8);
        x19 = (int64_t)(((int32_t)(call_4_1)));
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        loc_7c97cc:
        throw_length_error_0x5ac8b8(&local_8);
        // 0x7c96b0..0x7c9828: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x7c9828 (304 bytes, 76 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c9828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)(arg3));
        x21 = (int64_t)(((((arg4) & 1) != 0) ? 10243 : 10245));
        if (*(int64_t*)((char*)(arg3) + 0x8) == x8) {
            x23 = 0;
        } else {
            x23 = 0;
            x25 = 0;
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x8) + (x25 << 3)));
                if (x24 != 0) {
                    auto call_4_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_4_2 = x24->vfunc_4(call_4_1);
                    if (((vcall_4_2) & 1) != 0) {
                        auto call_5_1 = sub_c56b90(x24, ((int32_t)x21), *(int64_t*)((char*)(arg0) + 0x8));
                        if (((call_5_1) & 1) != 0) goto loc_7c9924;
                    }
                }
                x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg3)) + (x25 << 3)));
                if (x24 != 0) {
                    auto call_7_1 = GridItem_getRtClass_0x8051ec();
                    auto vcall_7_2 = x24->vfunc_4(call_7_1);
                    if (((vcall_7_2) & 1) != 0) {
                        auto vcall_8_1 = x24->vfunc_52();
                        if (((vcall_8_1) & 1) == 0) goto loc_7c9924;
                    }
                }
                arg0->vfunc_120(*(int64_t*)((char*)(*(int64_t*)(arg3)) + (x25 << 3)));
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(arg3)) + (x25 << 3))))->vfunc_35(arg1);
                x23 = (int64_t)((((int32_t)x23) + 1));
                loc_7c9924:
                x8 = (int64_t)(*(int64_t*)(arg3));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg3) + 0x8) - x8)) >> 3)) > (uint64_t)(x25));
        }
        return ((int32_t)x23);
        // 0x7c9828..0x7c9958: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x86ea20 (368 bytes, 92 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ea20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86eb90);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bb0160) /* rodata 0x1bb0160: i32x4={0, 0, 9, 5} */;
        sub_8721ec((sp + 8), &local_38);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_8);
                goto loc_86eb08;
            }
            x0 = (int64_t)(arg0);
            loc_86eb08:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86ea20..0x86eb90: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x96f278 (216 bytes, 54 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96f278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0;
        int64_t local_18 = 0, local_8 = 0;
        *(int64_t*)((arg0 + 0x80)) = *(int64_t*)(arg1);
        *(uint8_t*)((char*)(arg0) + 0x7c) = ((int32_t)((((int32_t)(arg3)) & 1)));
        *(uint8_t*)((char*)(arg0) + 0x7d) = ((int32_t)((((int32_t)(arg2)) & 1)));
        sub_96f350(arg0, /* sret_x8= */ &local_18);
        sub_14d91c8((arg0 + 136), &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x20 = (int64_t)((arg0 + 0x80));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7d))) != 0) {
            sub_96f620(arg0);
        }
        sub_9b1544(arg0, /* sret_x8= */ &local_18);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x96f308
        *(double*)(&local_8) = d0;
        auto call_2_2 = sub_628058(arg0, &local_8, d0, simd_splat_imm(1));
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0x96f278..0x96f350: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x96f350 (720 bytes, 180 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96f350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0;
        sub_9b1544((arg0 + 128), /* sret_x8= */ &local_30);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x96f398
        *(double*)(&local_20) = d0;
        auto call_0_2 = sub_ce4d8c(d0, simd_splat_imm(1));
        auto call_0_3 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_0_4 = sub_aa1efc(call_0_2, call_0_3);
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x7d));
        x21 = (int64_t)(call_0_4);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7c))) != 0) {
            auto v1_1 = ((((int32_t)x8) != 0) ? "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_PF_VERTICAL" : "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_VERTICAL");
            sub_5afa28(sp, v1_1, ((((int32_t)x8) != 0) ? 56 : 53));
        } else {
            auto v2_1 = ((((int32_t)x8) != 0) ? "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_PF_HORIZONTAL" : "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_HORIZONTAL");
            sub_5afa28(sp, v2_1, ((((int32_t)x8) != 0) ? 58 : 55));
        }
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x21, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "animation";
        sub_12328b8(x21, sp, 2, 3.4028235e+38f);
        sub_ac46dc(x21, &local_20, -1);
        sub_12325f8(x21, 1);
        auto call_11_3 = sub_abb938(400600, *(int32_t*)((char*)(arg0) + 0x84), 0);
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)(call_11_3));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_11_8 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_11_8);
        return x0;
        // 0x96f350..0x96f620: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x96f620 (296 bytes, 74 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96f620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x7d))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x7d) = 1;
            auto call_1_1 = sub_5d8abc((arg0 + 136));
            x20 = (int64_t)((arg0 + 136));
            if (((call_1_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_8aeb28(x21);
            }
            sub_14d90e4(sp, 0);
            sub_14d91c8(x20, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_96f350(arg0, /* sret_x8= */ sp);
            sub_14d91c8(x20, sp);
            auto call_7_6 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_7_6);
        }
        return x0;
        // 0x96f620..0x96f748: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x96ff40 (168 bytes, 42 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96ff40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(uint8_t*)((char*)(arg0) + 0x7c) = ((int32_t)((((int32_t)(arg2)) & 1)));
        *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)(arg1);
        sub_96ffe8(arg0, arg3, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 136), sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_3);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7c))) != 0) {
            auto call_1_1 = sub_9702b8(arg0, arg3);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x96ff40..0x96ffe8: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x96ffe8 (720 bytes, 180 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96ffe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_0_1, call_0_2);
        auto v0_4 = ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7c))) == 0) ? "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_CENTER" : "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_PF_CENTER");
        auto call_0_5 = operator_new@plt(64);
        local_0 = 65;
        memcpy@plt(call_0_5, v0_4, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7c))) == 0) ? 51 : 54));
        *(uint8_t*)((char*)(call_0_5) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7c))) == 0) ? 51 : 54)) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x23 = (int64_t)(call_0_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x20, x23, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_12325f8(x20, 1);
        auto call_6_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 0.0f);
        auto call_6_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), -18.0f);
        *(float*)(&local_0) = call_6_2;
        *(float*)(&local_4) = call_6_3;
        sub_ac47bc(x20, arg1, sp, 1);
        auto call_6_5 = sub_abb938(400500, *(int32_t*)((char*)(arg0) + 0x84), 0);
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)(call_6_5));
        std::string sso_0 = "animation";
        sub_12328b8(x20, sp, 0, 3.4028235e+38f);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_8_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_8_5);
        return x0;
        // 0x96ffe8..0x9702b8: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x9702b8 (312 bytes, 78 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9702b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x7c))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x7c) = 1;
            auto call_1_1 = sub_5d8abc((arg0 + 136));
            x20 = (int64_t)((arg0 + 136));
            if (((call_1_1) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_8aeb28(x22);
            }
            sub_14d90e4(sp, 0);
            sub_14d91c8(x20, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_96ffe8(arg0, arg1, /* sret_x8= */ sp);
            sub_14d91c8(x20, sp);
            auto call_7_6 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_7_6);
        }
        return x0;
        // 0x9702b8..0x9703f0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x9b15a0 (48 bytes, 12 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b15a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) << 6)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) * 76)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg0))) << 6))) + 200)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) * 76))) + 160)));
        return;
        // 0x9b15a0..0x9b15d0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4677c (92 bytes, 23 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4677c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_c4643c(arg0, arg1, &local_4, sp);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_0), 1.0f); // 0xc467b4
        x0 = (int64_t)((*(float*)(&local_0) < 1.0f));
        return x0;
        // 0xc4677c..0xc467d8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc4ceb4 (20 bytes, 5 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ceb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) | 1))) == 11);
        // 0xc4ceb4..0xc4cec8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdc7cbc (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dc7cbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdc7cbc..0xdc7cc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe3af54 (308 bytes, 77 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e3af54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_e3afc8;
            }
        }
        x21 = 0;
        loc_e3afc8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_e3cca4(arg0, x21);
        x0 = (int64_t)(call_4_2);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x21 != *(int64_t*)((char*)(arg0) + 0x20)) {
                RtWeakPtr_InitNull_0x14d90dc(x21);
                RtWeakPtr_CopyAssign_0x14d920c(x21, arg1);
                *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
                auto call_6_3 = sub_102ad9c((x21 + 16), (arg1 + 16));
                *(int64_t*)((char*)(x21) + 0x78) = *(int64_t*)((char*)(arg1) + 0x78);
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 128);
                x0 = (int64_t)(call_6_3);
            } else {
                auto call_7_1 = sub_103498c((arg0 + 16), arg1);
                x0 = (int64_t)(call_7_1);
            }
        }
        return x0;
        // 0xe3af54..0xe3b088: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe3b088 (488 bytes, 122 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e3b088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto call_5_2 = sub_c3e204(x20);
            if (((call_5_2) & 1) == 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(arg0);
                auto call_10_2 = sub_c4ceb4(x20);
                if (((call_10_2) & 1) == 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(arg0);
                    auto vcall_15_2 = x20->vfunc_100();
                    if (((vcall_15_2) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
                        auto call_16_3 = sub_e3db6c(&local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x19 = (int64_t)((((int32_t)(call_16_3)) ^ 1));
                        goto loc_e3b20c;
                    }
                }
            }
        }
        x19 = 0;
        loc_e3b20c:
        return (((int32_t)x19) & 1);
        // 0xe3b088..0xe3b270: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (6 unwind)
    }

    // helper @ 0xe3cca4 (272 bytes, 68 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3cca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_c4d588(arg1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x19 = 0;
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x20 == *(int64_t*)((char*)(arg0) + 0x18)) {
            } else {
                loc_e3cd28:
                auto call_5_1 = sub_5ab660(&local_10, x20);
                if (((call_5_1) & 1) == 0) goto loc_e3cd18;
                goto loc_e3cd40;
            }
            loc_e3cd3c:
            x20 = 0;
            loc_e3cd40:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x19 = (int64_t)((x20 == 0));
        }
        return ((int32_t)x19);
        loc_e3cd18: // loop header
        x20 = (int64_t)((x20 + 128));
        if (x20 == *(int64_t*)((char*)(x19) + 0x18)) goto loc_e3cd3c;
        goto loc_e3cd28;
        // 0xe3cca4..0xe3cdb4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xe3db6c (512 bytes, 128 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3db6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_e3dbdc;
            }
        }
        x20 = 0;
        loc_e3dbdc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 160));
        auto v8_3 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        if (v8_3 == 7) {
            auto call_9_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "pharaoh", 7);
            if (((int32_t)(call_9_1)) == 0) goto loc_e3dcc0;
        }
        x0 = 0;
        loc_e3dc9c: // loop header
        return x0;
        loc_e3dcc0:
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x80), 0.0f); // 0xe3dd18
        x0 = (int64_t)((*(float*)((char*)(x19) + 0x80) > 0.0f));
        goto loc_e3dc9c;
        // 0xe3db6c..0xe3dd6c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0xe58af8 (396 bytes, 99 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e58af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        loc_e58b2c:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x21 != x20) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
            x21 = (int64_t)((x20 + 8));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x21 != x24) {
                do {
                    sub_14d91c8(x20, (x20 + 8));
                    int64_t prev_x20_4 = x20;
                    x20 = (int64_t)((x20 + 8));
                    x22 = (int64_t)((prev_x20_4 + 8));
                } while (x22 != x24);
                x20 = (int64_t)(x22);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                if (x21 == x20) goto loc_e58ba0;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x20 != x21);
            loc_e58ba0:
            *(int64_t*)((char*)(arg0) + 0x28) = x20;
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_8aeb28(x20);
            goto loc_e58b24;
        }
        if (x21 != x20) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x0 = (int64_t)(call_13_1);
                x21 = (int64_t)((x21 - 8));
            } while (x20 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x20;
        return x0;
        loc_e58b24: // loop header
        auto call_1_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_1_1);
        goto loc_e58b2c;
        // 0xe58af8..0xe58c84: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xe58ca8 (552 bytes, 138 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e58ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x18) = *(int64_t*)(arg2);
        *(uint8_t*)((char*)(arg0) + 0x38) = ((int32_t)((((int32_t)(arg3)) & 1)));
        *(uint8_t*)((char*)(arg0) + 0x39) = ((int32_t)((((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(*(int32_t*)(arg2))))));
        auto v0_1 = ((((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(*(int32_t*)(arg2)))) ? ((int32_t)(*(int32_t*)(arg1))) : (((int32_t)(*(int32_t*)(arg1))) + 1));
        auto v0_2 = ((((int32_t)(*(int32_t*)(arg1))) != ((int32_t)(*(int32_t*)(arg2)))) ? ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) : (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) + 1));
        x0 = (int64_t)(arg0);
        x21 = (int64_t)((((int32_t)(arg3)) & 1));
        x22 = (int64_t)((arg0 + 32));
        x25 = (int64_t)((((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(*(int32_t*)(arg2)))));
        x26 = (int64_t)((((int32_t)(*(int32_t*)(arg1))) != ((int32_t)(*(int32_t*)(arg2)))));
        x27 = (int64_t)(v0_1);
        x28 = (int64_t)(v0_2);
        if (((int32_t)(x27)) == ((int32_t)(*(int32_t*)(arg2)))) {
        } else {
            loc_e58d50: // loop header
            auto call_4_1 = GridSquareElectricCurrantFencePiece_getRtClass_0x96eac4();
            auto call_4_2 = sub_8ae4cc(call_4_1, 66, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (call_4_2 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_96f278(x23, sp, ((int32_t)x21), *(uint8_t*)((char*)(arg0) + 0x39));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x23 == *(int64_t*)((char*)(arg0) + 0x30)) goto loc_e58d28;
            RtWeakPtr_InitNull_0x14d90dc(x23);
            RtWeakPtr_CopyAssign_0x14d920c(x23, &local_8);
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 8);
            goto loc_e58d34;
        }
        do {
            if (((int32_t)x28) != ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))) goto loc_e58d50;
            return x0;
            loc_e58d28: // loop header
            sub_10370f4(x22, &local_8);
            loc_e58d34: // loop header
            auto call_3_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_3_1);
            x27 = (int64_t)((((int32_t)x27) + ((int32_t)x26)));
            x28 = (int64_t)((((int32_t)x28) + ((int32_t)x25)));
        } while (((int32_t)(x27)) == ((int32_t)(*(int32_t*)(arg2))));
        goto loc_e58d50;
        // 0xe58ca8..0xe58ed0: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0xe58ed0 (280 bytes, 70 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e58ed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x38) = 1;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x20)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_96f620(x21);
                auto call_5_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_5_3);
                x20 = (int64_t)((x20 + 8));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x28));
        }
        return x0;
        // 0xe58ed0..0xe58fe8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xe59d28 (664 bytes, 166 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e59d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_28 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x23 = (int64_t)(((char*)(&local_20) + 8));
        x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18)));
        if ((*(int64_t*)((char*)(arg0) + 0x20) - x20) != 0) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x20);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                auto call_1_4 = RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
                auto call_1_5 = sub_e5be58(call_1_4, &local_10, &local_20);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                if ((((int32_t)(((int32_t)(call_1_5)))) & 1) != 0) {
                    x20 = (int64_t)((x20 + 8));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                    auto call_3_3 = sub_e5aa44(arg0, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x20 = (int64_t)(call_3_3);
                }
                RtWeakPtr_Reset_0x14d9154(&local_18);
            } while (*(int64_t*)((char*)(arg0) + 0x20) != x20);
            goto loc_e59e0c;
        }
        x20 = (int64_t)(x23);
        loc_e59e0c: // loop header
        if (x23 != x20) {
            local_18 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1c));
            sub_e5c224(arg0, &local_18);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_10 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x20 = (int64_t)(prev_x8_10);
                } while (x20 != 0);
                goto loc_e59e0c;
            }
            x8 = (int64_t)((x20 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x20) goto loc_e59e08;
            do {
                bool cond_13 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_13 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x20 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_13) + 0x10)));
            } while (cond_13);
            goto loc_e59e0c;
        }
        if (((int32_t)(((uint64_t)(x24) >> 3))) > 0) {
            if (((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18)) & 0x7fffffff8) == 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_18_1 = operator_new@plt(72);
                    memset@plt(call_18_1, 0, 72);
                    *(int64_t*)(call_18_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_18_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_18_1;
                    *(int64_t*)((char*)(call_18_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_18_1) + 0x10) = (call_18_1 + 0x18);
                    auto call_18_3 = operator_new@plt(16);
                    *(int32_t*)(call_18_3) = 0;
                    *(int64_t*)((char*)(call_18_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_18_1 + 56)), call_18_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_18_1 + 48)), call_18_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_3;
                    *(int64_t*)((char*)(call_18_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                sub_a38d18(x8, "Play_Plant_ElectricCurrant_Loop_End", 0);
            }
        }
        auto call_20_1 = sub_102ce8c(&local_20, local_28);
        x0 = (int64_t)(call_20_1);
        return x0;
        loc_e59e08: // loop header
        x20 = (int64_t)(x9);
        goto loc_e59e0c;
        // 0xe59d28..0xe59fc0: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (6 unwind)
    }

    // helper @ 0xe59fc0 (204 bytes, 51 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e59fc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 24));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 24));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_8aeb28(x19);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xe59fc0..0xe5a08c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xe5a08c (428 bytes, 107 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5a08c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(*(int64_t*)((arg1 + 0x8))) + 0xb8)) + 0xbc))));
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((arg1 + 0x8))) + 0xb8))));
        sub_e5aff8(arg0, &local_20, sp);
        x8 = (int64_t)(local_0);
        x23 = (int64_t)((arg1 + 0x8));
        if (*(int64_t*)(x8) != 0) {
            if (*(int64_t*)((char*)(x8) + 0x10) != 0) {
                sub_e5a28c(arg0);
                x8 = (int64_t)(local_0);
            }
        }
        if (*(int64_t*)((char*)(x8) + 0x18) != 0) {
            if (*(int64_t*)((char*)(x8) + 0x8) != 0) {
                sub_e5a28c(arg0);
            }
        }
        x24 = 0;
        x25 = 0;
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(local_0) + (x25 << 3)));
            if (x21 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x14))) != 0) {
                } else {
                }
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((x21 + 0x8))) + 0xb8));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                x10 = (int64_t)(*(int64_t*)(arg1));
                x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(arg1)) + 0xb8));
                x12 = (int64_t)((x21 + 0x8));
                if (((int32_t)(x8)) == ((int32_t)(*(int32_t*)((char*)(x10) + 0xb8)))) {
                }
                auto v13_1 = *(int64_t*)(((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? x12 : arg1));
                auto v13_2 = *(int32_t*)((char*)(((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? x10 : x9)) + 0xbc);
                auto v13_3 = ((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? ((int32_t)x11) : ((int32_t)x8));
                local_20 = (int64_t)(((int32_t)(v13_2)));
                local_24 = (int64_t)(((int32_t)(v13_3)));
                local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(v13_1) + 0xbc))));
                sub_e5b3a4(arg0, &local_20, &local_18);
                sub_e5a474(x21);
                sub_e5a474(arg1);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            bool cond_14 = ((uint64_t)(x25) < (uint64_t)(3));
            x25 = (int64_t)((x25 + 1));
        } while (cond_14);
        if (((int32_t)x24) != 0) {
            sub_e5a474(arg1);
        }
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0xe5a08c..0xe5a238: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0xe5a28c (292 bytes, 73 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5a28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0xb8)) + 0xbc))));
        local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x8)) + 0xb8)) + 0xbc))));
        sub_e5b6e0(arg0, &local_18, &local_10, /* sret_x8= */ &local_20);
        auto call_0_2 = sub_5d8abc(&local_20);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(&local_20);
            if (((call_1_1) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_20);
                sub_e5aa44(arg0, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_2_5 = sub_e5b8e0(arg0, arg1);
                if (((int32_t)(call_2_5)) == 0) {
                    sub_e59fc0(arg1);
                }
                auto call_4_1 = sub_e5b8e0(arg0, arg2);
                if (((int32_t)(call_4_1)) == 0) {
                    sub_e59fc0(arg2);
                }
            }
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xe5a28c..0xe5a3b0: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0xe5a474 (340 bytes, 85 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5a474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 24));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 24));
        if (((x0) & 1) == 0) {
            auto call_1_1 = GridSquareElectricCurrantGlowPiece_getRtClass_0x96f840();
            auto call_1_2 = sub_8ae4cc(call_1_1, 66, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_1_2 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8(x20, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_96ff40(x20, sp, *(uint8_t*)((char*)(arg0) + 0x14), *(int64_t*)((char*)(arg0) + 0x8));
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xe5a474..0xe5a5c8: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xe5a5c8 (1148 bytes, 287 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5a5c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0xb8)) + 0xbc))));
        local_34 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0xb8))));
        sub_e5aff8(arg0, &local_30, &local_10);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x25 != x21) {
            x26 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0xb8));
            x27 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0xbc));
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, x21);
                auto call_2_3 = sub_5d8abc(&local_28);
                if (((call_2_3) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x10))) == ((int32_t)x27)) {
                        if (((int32_t)(*(int32_t*)((char*)(x22) + 0x14))) == ((int32_t)x26)) goto loc_e5a6dc;
                    }
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x18))) == ((int32_t)x27)) {
                        if (((int32_t)(*(int32_t*)((char*)(x22) + 0x1c))) == ((int32_t)x26)) {
                            loc_e5a6dc:
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_28);
                            auto call_11_3 = sub_e5aa44(arg0, &local_8);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                            x21 = (int64_t)(call_11_3);
                            goto loc_e5a710;
                        }
                    }
                }
                x21 = (int64_t)((x21 + 8));
                loc_e5a710:
                RtWeakPtr_Reset_0x14d9154(&local_28);
            } while (*(int64_t*)((char*)(arg0) + 0x20) != x21);
        }
        x1 = (int64_t)(*(int64_t*)(local_10));
        x8 = (int64_t)(local_10);
        if (x1 != 0) {
            sub_e5a28c(arg0, x1, arg1);
            x8 = (int64_t)(local_10);
        }
        x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if (x1 != 0) {
            sub_e5a28c(arg0, x1, arg1);
            x8 = (int64_t)(local_10);
        }
        x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        if (x1 != 0) {
            sub_e5a28c(arg0, x1, arg1);
            x8 = (int64_t)(local_10);
        }
        x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
        if (x1 != 0) {
            sub_e5a28c(arg0, x1, arg1);
            x8 = (int64_t)(local_10);
        }
        x21 = (int64_t)(*(int64_t*)(x8));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if (x20 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x14))) != 0) {
                } else {
                }
                x8 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((x21 + 0x8))) + 0xb8));
                x10 = (int64_t)((x21 + 0x8));
                x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((x20 + 0x8))) + 0xb8));
                x12 = (int64_t)(*(int64_t*)((x20 + 0x8)));
                x13 = (int64_t)((x20 + 0x8));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0xb8))) == ((int32_t)(x11))) {
                }
                auto v29_1 = *(int64_t*)(((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? x10 : x13));
                auto v29_2 = *(int32_t*)((char*)(((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? x12 : x8)) + 0xbc);
                auto v29_3 = ((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? ((int32_t)x11) : ((int32_t)x9));
                local_30 = (int64_t)(((int32_t)(v29_2)));
                local_34 = (int64_t)(((int32_t)(v29_3)));
                local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(v29_1) + 0xbc))));
                local_2c = (int64_t)(((int32_t)(*(int32_t*)((char*)(v29_1) + 0xb8))));
                sub_e5b3a4(arg0, &local_30, &local_28);
                sub_e5a474(x21);
                sub_e5a474(x20);
                x8 = (int64_t)(local_10);
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (x20 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x14))) != 0) {
                } else {
                }
                x8 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((x21 + 0x8))) + 0xb8));
                x10 = (int64_t)((x21 + 0x8));
                x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((x20 + 0x8))) + 0xb8));
                x12 = (int64_t)(*(int64_t*)((x20 + 0x8)));
                x13 = (int64_t)((x20 + 0x8));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0xb8))) == ((int32_t)(x11))) {
                }
                auto v37_1 = *(int64_t*)(((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? x10 : x13));
                auto v37_2 = *(int32_t*)((char*)(((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? x12 : x8)) + 0xbc);
                auto v37_3 = ((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? ((int32_t)x11) : ((int32_t)x9));
                local_30 = (int64_t)(((int32_t)(v37_2)));
                local_34 = (int64_t)(((int32_t)(v37_3)));
                local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(v37_1) + 0xbc))));
                local_2c = (int64_t)(((int32_t)(*(int32_t*)((char*)(v37_1) + 0xb8))));
                sub_e5b3a4(arg0, &local_30, &local_28);
                sub_e5a474(x21);
                sub_e5a474(x20);
            }
        }
        if (((int32_t)(((uint64_t)((x25 - x24)) >> 3))) >= 1) {
            if (((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18)) & 0x7fffffff8) == 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_41_1 = operator_new@plt(72);
                    memset@plt(call_41_1, 0, 72);
                    *(int64_t*)(call_41_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_41_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_41_1;
                    *(int64_t*)((char*)(call_41_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_41_1) + 0x10) = (call_41_1 + 0x18);
                    auto call_41_3 = operator_new@plt(16);
                    *(int32_t*)(call_41_3) = 0;
                    *(int64_t*)((char*)(call_41_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_41_1 + 56)), call_41_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_41_1 + 48)), call_41_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_41_1) + 0x28) = call_41_3;
                    *(int64_t*)((char*)(call_41_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                sub_a38d18(x8, "Play_Plant_ElectricCurrant_Loop_End", 0);
            }
        }
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_44_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_44_1);
        }
        return x0;
        // 0xe5a5c8..0xe5aa44: 287 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 65 basic blocks (8 unwind)
    }

    // helper @ 0xe5aa44 (708 bytes, 177 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5aa44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x21) + 0x20) != x19) {
            loc_e5aa80: // loop header
            auto call_1_1 = sub_5ab660(x19, arg1);
            if (((call_1_1) & 1) == 0) {
                x19 = (int64_t)((x19 + 8));
                if (x22 != x19) goto loc_e5aa80;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        }
        if (x22 != x19) {
            if ((x19 + 8) != x22) {
                x24 = (int64_t)(x19);
                do {
                    sub_14d91c8(x24, (x24 + 8));
                    bool cond_7 = ((x24 + 16) != x22);
                    x23 = (int64_t)((x24 + 8));
                    x24 = (int64_t)((x24 + 8));
                } while (cond_7);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                if (x22 != x23) goto loc_e5aaec;
                goto loc_e5ab00;
            }
            x23 = (int64_t)(x19);
            loc_e5aaec: // loop header
            RtWeakPtr_Reset_0x14d9154((x22 - 8));
            x22 = (int64_t)((x22 - 8));
            if (x23 != x22) goto loc_e5aaec;
            loc_e5ab00:
            *(int64_t*)((char*)(arg0) + 0x20) = x23;
        }
        auto call_13_1 = sub_5d8abc(arg1);
        if (((call_13_1) & 1) != 0) {
            auto call_14_1 = sub_5d8abc(arg1);
            if (((call_14_1) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                local_8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                sub_e5baa4(arg0, &local_8);
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                sub_e5baa4(arg0, sp);
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                sub_e58af8(x21);
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                sub_8aeb28(x20);
            }
        }
        return x19;
        // 0xe5aa44..0xe5ad08: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0xe5ad08 (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5ad08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x14))) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (*(int64_t*)((char*)(arg0) + 0x20) != x20) {
                x23 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0xb8));
                x24 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0xbc));
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, x20);
                    auto call_3_3 = sub_5d8abc(&local_18);
                    if (((call_3_3) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        auto call_4_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
                        local_8 = (int64_t)(((int32_t)x24));
                        auto call_4_3 = sub_e5ae84(call_4_2, &local_10, &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        if ((((int32_t)(((int32_t)(call_4_3)))) & 1) != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                            sub_e58ed0(x21);
                        }
                    }
                    auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
                    x0 = (int64_t)(call_10_1);
                    x20 = (int64_t)((x20 + 8));
                } while (x20 != *(int64_t*)((char*)(arg0) + 0x20));
            }
        }
        return x0;
        // 0xe5ad08..0xe5ae84: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xe5ae84 (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5ae84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (((int32_t)(*(int32_t*)(arg2))) == ((int32_t)(*(int32_t*)((char*)(x21) + 0x10)))) {
                if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) == ((int32_t)(*(int32_t*)((char*)(x21) + 0x14)))) {
                    x0 = 1;
                    goto loc_e5afb0;
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (((int32_t)(*(int32_t*)(arg2))) == ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)))) {
                x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))) == ((int32_t)(*(int32_t*)((char*)(x20) + 0x1c)))));
                goto loc_e5afb0;
            }
        }
        x0 = 0;
        loc_e5afb0:
        return x0;
        // 0xe5ae84..0xe5aff8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xe5aff8 (852 bytes, 213 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5aff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        *(int64_t*)((char*)(arg2) + 0x8) = *(int64_t*)(arg2);
        sub_1037334(arg2, 4);
        local_10 = 0;
        local_18 = 0;
        sub_86ea20(&local_10, 1);
        x19 = (int64_t)(arg2);
        if (x26 != x27) {
            x22 = (int64_t)(&PlantElectricCurrant_construct_0xe5d798);
            s8 = (float)(0.1f);
            do {
                x23 = (int64_t)(*(int64_t*)(x26));
                if (x23 != 0) {
                    auto call_3_1 = Plant_getRtClass_0x126b964();
                    auto vcall_3_2 = x23->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        if (((int32_t)(*(int32_t*)((char*)(x23) + 0xbc))) == ((int32_t)(*(int32_t*)(arg1)))) {
                            if (((int32_t)(*(int32_t*)((char*)(x23) + 0xb8))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))) goto loc_e5b220;
                        }
                        if (*(int64_t*)((char*)(x23) + 0x80) != 0) {
                            auto call_7_1 = sub_12718f0(x23);
                            if (((call_7_1) & 1) == 0) {
                                auto call_8_1 = sub_5d8abc((x23 + 8));
                                if (((call_8_1) & 1) != 0) {
                                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0xa4), s8); // 0xe5b0e0
                                    if (*(float*)((char*)(x23) + 0xa4) > s8) {
                                        auto call_10_1 = sub_1279f70(x23);
                                        if (((call_10_1) & 1) == 0) {
                                            x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x80));
                                            if (x23 != 0) {
                                                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20));
                                                if (*(int64_t*)((char*)(x28) + 0x688) == 0) {
                                                    local_8 = (int64_t)(x8);
                                                    auto call_13_1 = RtClass_construct_0x163a068();
                                                    *(int64_t*)((char*)(x28) + 0x688) = call_13_1;
                                                    auto call_13_2 = PlantFramework_getRtClass_0x7c6f38();
                                                    call_13_1->vfunc_8("PlantElectricCurrant", call_13_2, x22);
                                                    PlantElectricCurrant_registerClass_0xe5d820();
                                                    x8 = (int64_t)(local_8);
                                                }
                                                auto vcall_14_1 = ((auto(*)(...))(x8))(x23);
                                                if (((vcall_14_1) & 1) != 0) {
                                                    x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x23) + 0x8)) + 0xb8));
                                                    x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x23) + 0x8)) + 0xbc));
                                                    x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                                                    x11 = (int64_t)(*(int32_t*)(arg1));
                                                    if (((int32_t)(x8)) != ((int32_t)(x10))) goto loc_e5b198;
                                                    if (((int32_t)x9) >= ((int32_t)x11)) goto loc_e5b1cc;
                                                    x8 = (int64_t)(*(int64_t*)(arg2));
                                                    x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x18));
                                                    if (*(int64_t*)((char*)(x8) + 0x18) == 0) goto loc_e5b190;
                                                    if (((int32_t)x9) <= ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x10) + 0x8)) + 0xbc)))) goto loc_e5b1cc;
                                                    loc_e5b190:
                                                    *(int64_t*)((char*)(x8) + 0x18) = x23;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                loc_e5b220:
                x26 = (int64_t)((x26 + 8));
            } while (x27 != x26);
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg2));
        if (x9 != x8) {
            x10 = (int64_t)((((uint64_t)(((x8 - 8) - x9)) >> 3) + 1));
            if ((uint64_t)(x10) > (uint64_t)(3)) goto loc_e5b268;
            x19 = 0;
            goto loc_e5b2c8;
        }
        x0 = (int64_t)(local_10);
        x19 = 0;
        if (x0 == 0) {
        } else {
            loc_e5b2e4:
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        do {
            return ((int32_t)x19);
            loc_e5b198:
            if (((int32_t)x9) == ((int32_t)x11)) {
                if (((int32_t)x8) < ((int32_t)x10)) {
                    x9 = (int64_t)(*(int64_t*)(arg2));
                    x11 = (int64_t)(*(int64_t*)(*(int64_t*)(arg2)));
                    if (*(int64_t*)(x9) != 0) {
                        if (((int32_t)x8) <= ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x11) + 0x8)) + 0xb8)))) goto loc_e5b1f8;
                    }
                    *(int64_t*)(x9) = x23;
                    goto loc_e5b220;
                }
                loc_e5b1f8:
                if (((int32_t)x8) > ((int32_t)x10)) {
                    x9 = (int64_t)(*(int64_t*)(arg2));
                    x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x10));
                    if (*(int64_t*)((char*)(x9) + 0x10) != 0) {
                        if (((int32_t)x8) >= ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x10) + 0x8)) + 0xb8)))) goto loc_e5b220;
                    }
                    *(int64_t*)((char*)(x9) + 0x10) = x23;
                }
            }
            goto loc_e5b220;
            loc_e5b1cc:
            if (((int32_t)x9) > ((int32_t)x11)) {
                x8 = (int64_t)(*(int64_t*)(arg2));
                x10 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg2)) + 0x8));
                if (*(int64_t*)((char*)(x8) + 0x8) != 0) {
                    if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x10) + 0x8)) + 0xbc)))) goto loc_e5b220;
                }
                *(int64_t*)((char*)(x8) + 0x8) = x23;
            }
            goto loc_e5b220;
            loc_e5b268:
            int64_t prev_x9_39 = x9;
            x9 = (int64_t)((x9 + ((x10 & 0x3ffffffffffffffc) << 3)));
            x11 = (int64_t)((x10 & 0x3ffffffffffffffc));
            x12 = (int64_t)((prev_x9_39 + 16));
            x13 = (int64_t)((x10 & 0x3ffffffffffffffc));
            s0 = (float)(0.0f);
            s1 = (float)(0.0f);
            do {
                d2 = (double)(simd_cmeq_2d(*(__int128*)((char*)(x12) - 0x10), 0)); // 0xe5b28c
                d3 = (double)(simd_cmeq_2d(*(__int128*)(x12), 0)); // 0xe5b290
                d2 = (double)(simd_mvn_16b(d2)); // 0xe5b294
                d3 = (double)(simd_mvn_16b(d3)); // 0xe5b298
                d2 = (double)(simd_xtn_2s(d2)); // 0xe5b29c
                d3 = (double)(simd_xtn_2s(d3)); // 0xe5b2a0
                d0 = (double)(simd_sub_2s(d0, d2)); // 0xe5b2a4
                d1 = (double)(simd_sub_2s(d1, d3)); // 0xe5b2a8
                x12 = (int64_t)((x12 + 32));
                x13 = (int64_t)((x13 - 4));
            } while (x13 != 0);
            d0 = (double)(simd_add_2s(d1, d0)); // 0xe5b2b0
            double prev_d0_41_1 = d0;
            d0 = (double)(simd_add_2s(d0, simd_pack_f32x2(simd_lane_f32(d0, 1), simd_lane_f32(d0, 1)))); // 0xe5b2b8
            x19 = (int64_t)(std::bit_cast<uint32_t>(d0));
            if (x10 != x11) {
                loc_e5b2c8: // loop header
                int64_t prev_x9_42 = x9;
                x9 = (int64_t)((x9 + 0x8));
                x19 = (int64_t)(((*(int64_t*)(prev_x9_42) == 0) ? ((int32_t)x19) : (((int32_t)x19) + 1)));
                if (x8 != x9) goto loc_e5b2c8;
            }
            x0 = (int64_t)(local_10);
        } while (x0 == 0);
        goto loc_e5b2e4;
        // 0xe5aff8..0xe5b34c: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // helper @ 0xe5b3a4 (828 bytes, 207 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5b3a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_30 = (int64_t)(*(int64_t*)(arg1));
        local_28 = (int64_t)(*(int64_t*)(arg2));
        sub_e5b6e0(arg0, &local_30, &local_28, /* sret_x8= */ &local_38);
        auto call_0_2 = sub_5d8abc(&local_38);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg2);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(&local_38);
            if (((call_1_1) & 1) != 0) goto loc_e5b620;
        }
        local_8 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586670));
        x23 = (int64_t)((arg0 + 0x18));
        x27 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x18)) + 0x8));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x28) + 0x670) = call_3_1;
            auto call_3_2 = GameObject_getRtClass_0x8add74();
            call_3_1->vfunc_8("ElectricCurrantFence", call_3_2, &ElectricCurrantFence_construct_0xe58464);
            ElectricCurrantFence_registerClass_0xe584c8();
            x0 = (int64_t)(*(int64_t*)((char*)(x28) + 0x670));
        }
        auto call_4_1 = sub_8ae4cc(x0, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (call_4_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_20);
        local_18 = (int64_t)(*(int64_t*)(arg1));
        local_10 = (int64_t)(*(int64_t*)(arg2));
        sub_e58ca8(x24, &local_18, &local_10, (((int32_t)x20) & 1));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x28)) {
            RtWeakPtr_InitNull_0x14d90dc(x20);
            RtWeakPtr_CopyAssign_0x14d920c(x20, &local_20);
            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 8);
        } else {
            sub_10374ac(x23, &local_20);
        }
        if (((x27 - local_8) & 0x7fffffff8) == 0) {
            if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x20) - *(int64_t*)((char*)(arg0) + 0x18))) >> 3))) >= 1) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_14_1 = operator_new@plt(72);
                    memset@plt(call_14_1, 0, 72);
                    *(int64_t*)(call_14_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_14_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_14_1;
                    *(int64_t*)((char*)(call_14_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_14_1) + 0x10) = (call_14_1 + 0x18);
                    auto call_14_3 = operator_new@plt(16);
                    *(int32_t*)(call_14_3) = 0;
                    *(int64_t*)((char*)(call_14_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_14_1 + 56)), call_14_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_14_1 + 48)), call_14_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_14_1) + 0x28) = call_14_3;
                    *(int64_t*)((char*)(call_14_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                sub_a38d18(x8, "Play_Plant_ElectricCurrant_Loop_Start", 0);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        loc_e5b620:
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_17_1);
        return x0;
        // 0xe5b3a4..0xe5b6e0: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0xe5b6e0 (512 bytes, 128 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5b6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x23 = 0, x24 = 0;
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(arg0) + 0x20) != x23) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x23);
                auto call_1_3 = sub_5d8abc(sret_x8);
                if (((call_1_3) & 1) != 0) {
                    x24 = (int64_t)RtWeakPtr_Resolve(sret_x8);
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                    x9 = (int64_t)(*(int32_t*)(arg1));
                    if (((int32_t)(*(int32_t*)((char*)(x24) + 0x10))) == ((int32_t)(x9))) {
                        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x14))) == ((int32_t)x8)) goto loc_e5b7d0;
                    }
                    if (((int32_t)(*(int32_t*)((char*)(x24) + 0x18))) == ((int32_t)x9)) {
                        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x1c))) == ((int32_t)x8)) {
                            loc_e5b7d0:
                            x24 = (int64_t)RtWeakPtr_Resolve(sret_x8);
                            x0 = (int64_t)(call_14_1);
                            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
                            x9 = (int64_t)(*(int32_t*)(arg2));
                            if (((int32_t)(*(int32_t*)((char*)(x24) + 0x10))) == ((int32_t)(x9))) {
                                if (((int32_t)(*(int32_t*)((char*)(x24) + 0x14))) == ((int32_t)x8)) goto loc_e5b87c;
                            }
                            if (((int32_t)(*(int32_t*)((char*)(x24) + 0x18))) == ((int32_t)x9)) {
                                if (((int32_t)(*(int32_t*)((char*)(x24) + 0x1c))) == ((int32_t)x8)) goto loc_e5b87c;
                            }
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sret_x8);
                x23 = (int64_t)((x23 + 8));
            } while (x23 != *(int64_t*)((char*)(arg0) + 0x20));
        }
        auto call_19_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_19_1);
        loc_e5b87c:
        return x0;
        // 0xe5b6e0..0xe5b8e0: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xe5b8e0 (452 bytes, 113 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5b8e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(arg0) + 0x20) != x20) {
            x21 = 0;
            x24 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0xb8));
            x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x1) + 0x8)) + 0xbc));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                if (((int32_t)x25) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x10)))) {
                    if (((int32_t)x24) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x14)))) goto loc_e5ba18;
                }
                x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (((int32_t)x25) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x18)))) {
                    if (((int32_t)x24) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x1c)))) {
                        loc_e5ba18:
                        x21 = (int64_t)((((int32_t)x21) + 1));
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x20));
            goto loc_e5ba3c;
        }
        x21 = 0;
        loc_e5ba3c:
        return ((int32_t)x21);
        // 0xe5b8e0..0xe5baa4: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0xe5baa4 (376 bytes, 94 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5baa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_10 = 0;
        auto call_0_1 = sub_86f2ec(&local_10, 1, *(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
        x0 = (int64_t)(call_0_1);
        if (x21 != x28) {
            x20 = 0;
            do {
                auto call_2_1 = Plant_getRtClass_0x126b964();
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_4(call_2_1);
                x24 = (int64_t)(*(int64_t*)(x21));
                x25 = (int64_t)(*(int64_t*)((char*)(((((vcall_2_2) & 1) != 0) ? *(int64_t*)(x21) : 0)) + 0x80));
                if (*(int64_t*)((char*)(((((vcall_2_2) & 1) != 0) ? x24 : 0)) + 0x80) != 0) {
                    x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x20));
                    if (*(int64_t*)((char*)(x22) + 0x688) == 0) {
                        auto call_4_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x22) + 0x688) = call_4_1;
                        auto call_4_2 = PlantFramework_getRtClass_0x7c6f38();
                        call_4_1->vfunc_8("PlantElectricCurrant", call_4_2, &PlantElectricCurrant_construct_0xe5d798);
                        PlantElectricCurrant_registerClass_0xe5d820();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x23))(x25);
                    if (((vcall_5_1) & 1) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x80));
                    }
                }
                x21 = (int64_t)((x21 + 8));
            } while (x28 != x21);
            x0 = (int64_t)(local_8);
            if (x20 != 0) {
                auto call_9_1 = sub_e5b8e0(x0, x20);
                x0 = (int64_t)(call_9_1);
                if (((int32_t)(x0)) == 0) {
                    auto call_10_1 = sub_e59fc0(x20);
                    x0 = (int64_t)(call_10_1);
                }
            }
        }
        if (x21 != 0) {
            auto call_13_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xe5baa4..0xe5bc1c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xe5bc1c (572 bytes, 143 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5bc1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f), *(float*)((char*)(arg1) + 0x1c), 76.0f);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_0_3 = sub_aa1efc(call_0_1, call_0_2);
        double fv0_4 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) + 0.0f), (*(float*)((char*)(arg1) + 0x1c) + -35.0f));
        *(float*)(&local_0) = (*(float*)((char*)(arg1) + 0x18) + 0.0f);
        *(float*)(&local_4) = (*(float*)((char*)(arg1) + 0x1c) + -35.0f);
        *(float*)(&local_8) = (*(float*)((char*)(arg1) + 0x20) + 0.0f);
        auto call_0_5 = sub_abb938(412000, ((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f))))), 0, fv0_4, (*(float*)((char*)(arg1) + 0x20) + 0.0f), -15032385536.0 /* rodata 0x1bf7ea8: f32x2={0.0f, -35.0f} */, 0.0f);
        sub_ac46dc(call_0_3, sp, ((int32_t)(call_0_5)));
        auto call_0_7 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_7);
        *(uint8_t*)((char*)(call_0_7) + 0x22) = 84;
        *(uint16_t*)((char*)(call_0_7) + 0x20) = 18760;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_0_7) = *(__int128*)("POPANIM_EFFECTS_ELECTRICCURRANT_HIT");
        *(__int128*)((char*)(call_0_7) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ELECTRICCURRANT_HIT") + 0x10);
        *(uint8_t*)((char*)(call_0_7) + 0x23) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x20 = (int64_t)(call_0_9);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x19, x20, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_12325f8(x19, 1);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        auto call_6_2 = sub_1232824(x19, sp, 2);
        x0 = (int64_t)(call_6_2);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xe5bc1c..0xe5be58: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xe5be58 (972 bytes, 243 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5be58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x21 = (int64_t)(call_0_1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        local_18 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        auto call_10_1 = sub_9ba0b4(x0, &local_18, 1);
        x20 = (int64_t)(call_10_1);
        if (x20 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((x20 + 272));
            auto v15_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
            x8 = (int64_t)((x20 + 0x8));
            x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
            if (v15_2 == 15) {
                auto call_16_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "electriccurrant", 15);
                if (((int32_t)(((int32_t)(call_16_1)))) != 0) goto loc_e5c040;
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
                x20 = 1;
                if (x0 != 0) goto loc_e5c070;
                goto loc_e5c05c;
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        loc_e5c040:
        sub_10376b4(arg2, &local_18, &local_18);
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        x20 = 0;
        if (x0 == 0) {
            loc_e5c05c:
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        loc_e5c070:
        auto call_22_1 = sub_9ba0b4(x0, &local_10, 1);
        x21 = (int64_t)(call_22_1);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 272));
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
            auto v27_2 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
            x8 = (int64_t)((x21 + 0x8));
            x9 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
            if (v27_2 == 15) {
                auto call_28_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x8 + 1)), "electriccurrant", 15);
                RtWeakPtr_Reset_0x14d9154(sp);
                if (((int32_t)(((int32_t)(call_28_1)))) != 0) goto loc_e5c148;
                goto loc_e5c15c;
            }
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        loc_e5c148:
        sub_10376b4(arg2, &local_10, &local_10);
        x20 = 0;
        loc_e5c15c:
        return ((int32_t)x20);
        // 0xe5be58..0xe5c224: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0xe5c224 (468 bytes, 117 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5c224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_e5aff8(arg0, arg1, sp);
        x0 = (int64_t)(local_0);
        x21 = (int64_t)(*(int64_t*)(local_0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if (x20 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x14))) != 0) {
                } else {
                }
                x8 = (int64_t)(*(int64_t*)((x21 + 0x8)));
                x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((x21 + 0x8))) + 0xb8));
                x10 = (int64_t)((x21 + 0x8));
                x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((x20 + 0x8))) + 0xb8));
                x12 = (int64_t)(*(int64_t*)((x20 + 0x8)));
                x13 = (int64_t)((x20 + 0x8));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0xb8))) == ((int32_t)(x11))) {
                }
                auto v7_1 = *(int64_t*)(((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? x10 : x13));
                auto v7_2 = *(int32_t*)((char*)(((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? x12 : x8)) + 0xbc);
                auto v7_3 = ((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? ((int32_t)x11) : ((int32_t)x9));
                local_20 = (int64_t)(((int32_t)(v7_2)));
                local_24 = (int64_t)(((int32_t)(v7_3)));
                local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(v7_1) + 0xbc))));
                local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(v7_1) + 0xb8))));
                sub_e5b3a4(arg0, &local_20, &local_18);
                sub_e5a474(x21);
                sub_e5a474(x20);
                x0 = (int64_t)(local_0);
            }
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if (x20 == 0) goto loc_e5c3a8;
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x14))) != 0) {
            } else {
            }
            x8 = (int64_t)(*(int64_t*)((x21 + 0x8)));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((x21 + 0x8))) + 0xb8));
            x10 = (int64_t)((x21 + 0x8));
            x11 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((x20 + 0x8))) + 0xb8));
            x12 = (int64_t)(*(int64_t*)((x20 + 0x8)));
            x13 = (int64_t)((x20 + 0x8));
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0xb8))) == ((int32_t)(x11))) {
            }
            auto v15_1 = *(int64_t*)(((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? x10 : x13));
            auto v15_2 = *(int32_t*)((char*)(((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? x12 : x8)) + 0xbc);
            auto v15_3 = ((((int32_t)((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))))) != 0) ? ((int32_t)x11) : ((int32_t)x9));
            local_20 = (int64_t)(((int32_t)(v15_2)));
            local_24 = (int64_t)(((int32_t)(v15_3)));
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(v15_1) + 0xbc))));
            local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(v15_1) + 0xb8))));
            sub_e5b3a4(arg0, &local_20, &local_18);
            sub_e5a474(x21);
            sub_e5a474(x20);
            x0 = (int64_t)(local_0);
        }
        if (x0 != 0) {
            loc_e5c3a8:
            local_8 = (int64_t)(x0);
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xe5c224..0xe5c3f8: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0xe5c3f8 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5c3f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) == x20) {
        } else {
            loc_e5c42c: // loop header
            x21 = (int64_t)(*(int64_t*)(x20));
            if (x21 == 0) goto loc_e5c41c;
            auto call_4_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_4_2 = x21->vfunc_4(call_4_1);
            if (((vcall_4_2) & 1) != 0) {
                auto call_5_1 = sub_c3e204(x21);
                x0 = (int64_t)(call_5_1);
                if (((x0) & 1) != 0) goto loc_e5c4b0;
                if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x24))) & 1) != 0) goto loc_e5c4b0;
            }
            auto call_7_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_7_2 = x21->vfunc_4(call_7_1);
            x0 = (int64_t)(vcall_7_2);
            if (((x0) & 1) == 0) goto loc_e5c41c;
            auto call_8_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_8_2 = x21->vfunc_4(call_8_1);
            x0 = (int64_t)(vcall_8_2);
            if (((x0) & 1) == 0) goto loc_e5c41c;
            auto vcall_9_1 = x21->vfunc_52();
            x0 = (int64_t)(vcall_9_1);
            if (((x0) & 1) != 0) goto loc_e5c41c;
            loc_e5c4b0:
            x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - (x20 + 8))) >> 3));
            if ((*(int64_t*)((char*)(arg1) + 0x8) - (x20 + 8)) != 0) {
                auto call_11_1 = memmove@plt(x20);
                x0 = (int64_t)(call_11_1);
            }
            *(int64_t*)((char*)(arg1) + 0x8) = (x20 + (x21 << 3));
            if ((x20 + (x21 << 3)) != x20) goto loc_e5c42c;
        }
        do {
            return x0;
            loc_e5c41c: // loop header
            x20 = (int64_t)((x20 + 8));
        } while (*(int64_t*)((char*)(arg1) + 0x8) == x20);
        goto loc_e5c42c;
        // 0xe5c3f8..0xe5c4ec: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xe5c4ec (460 bytes, 115 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5c4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(arg0) + 0x20) != x20) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                if (((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x10)))) {
                    if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x14)))) {
                        local_8 = 0;
                        local_10 = 0;
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
                        auto call_7_3 = sub_e5c6b8(call_7_2, sp, &local_8);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        x0 = (int64_t)(local_8);
                        x22 = (int64_t)((((int32_t)(((int32_t)(call_7_3)))) > 0));
                        if (x0 == 0) goto loc_e5c604;
                        local_10 = (int64_t)(x0);
                        operator_delete@plt(x0);
                        goto loc_e5c604;
                    }
                }
                x22 = 0;
                loc_e5c604:
                if ((((int32_t)x22) & 1) != 0) goto loc_e5c628;
                x20 = (int64_t)((x20 + 8));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x20));
            goto loc_e5c628;
        }
        x22 = 0;
        loc_e5c628:
        return ((int32_t)x22);
        // 0xe5c4ec..0xe5c6b8: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0xe5c6b8 (524 bytes, 131 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5c6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x21 = (int64_t)(call_0_1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, arg1, /* sret_x8= */ &local_18);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(&local_18);
        int64_t prev_x21_4 = x21;
        x21 = (int64_t)(call_4_2);
        x24 = (int64_t)(*(int32_t*)((char*)(prev_x21_4) + 0x1c));
        x25 = (int64_t)(*(int32_t*)((char*)(prev_x21_4) + 0x18));
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x21 = (int64_t)(call_6_1);
                goto loc_e5c790;
            }
        }
        x21 = 0;
        loc_e5c790:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        *(double*)(&local_20) = simd_splat_imm(0x100000001);
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x10))));
        auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, arg1, /* sret_x8= */ &local_8);
        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        int64_t prev_x21_8 = x21;
        x21 = (int64_t)(*(int32_t*)((char*)(x21) + 0x14));
        x22 = (int64_t)(call_8_2);
        x26 = (int64_t)(*(int32_t*)((char*)(prev_x21_8) + 0x10));
        x27 = (int64_t)(&local_18);
        if (((call_8_4) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_10_1);
                goto loc_e5c7f8;
            }
        }
        x20 = 0;
        loc_e5c7f8:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto v12_2 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x39))) != 0) ? ((int32_t)((((int32_t)x24) - ((int32_t)x21)))) : ((int32_t)((((int32_t)x25) - ((int32_t)x26)))));
        *(int32_t*)(((((int32_t)(*(uint8_t*)((char*)(x20) + 0x39))) != 0) ? (x27 + 12) : (x27 + 8))) = ((int32_t)(v12_2));
        sub_9b15a0(&local_18, /* sret_x8= */ &local_8);
        auto call_12_4 = sub_86f340(arg2, 6, &local_8, ((int32_t)x21), ((int32_t)(((((int32_t)(*(uint8_t*)((char*)(x20) + 0x39))) != 0) ? ((int32_t)x24) : ((int32_t)x21)))));
        sub_e5c3f8(call_12_4, arg2);
        x8 = (int64_t)(*(int64_t*)(arg2));
        x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        return ((uint64_t)((x9 - x8)) >> 3);
        // 0xe5c6b8..0xe5c8c4: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // helper @ 0xe5c8c4 (1520 bytes, 380 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5c8c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_124 = 0, local_125 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_20 = 0, local_68 = 0, local_78 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_148) = 0.0;
        *(__int128*)(&local_138) = 0.0;
        *(__int128*)(&local_128) = 0.0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0xb8));
        x26 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0xbc));
        if (*(int64_t*)((char*)(x20) + 0x20) != *(int64_t*)((char*)(x20) + 0x18)) {
            x24 = 0;
            x27 = (int64_t)(&local_124);
            x28 = (int64_t)(&local_128);
            loc_e5c928: // loop header
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (((int32_t)x26) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x10)))) {
                if (((int32_t)x25) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x14)))) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_20);
                    *(uint8_t*)((char*)(x27) + ((int32_t)(x24))) = ((int32_t)(*(uint8_t*)((char*)(x22) + 0x38)));
                    RtWeakPtr_InitNull_0x14d90dc(&local_98);
                    auto call_12_3 = RtWeakPtr_CopyAssign_0x14d920c(&local_98, &local_20);
                    sub_e5c6b8(call_12_3, &local_98, (x28 + (((int32_t)(x24)) * 24)));
                    RtWeakPtr_Reset_0x14d9154(&local_98);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            if (((int32_t)x24) <= 1) {
                x21 = (int64_t)((x21 + 8));
                if (x21 != *(int64_t*)((char*)(x20) + 0x20)) goto loc_e5c928;
            }
            if (((int32_t)x24) == 2) {
                x8 = (int64_t)(local_130);
                x20 = (int64_t)(local_128);
                if (x20 == x8) goto loc_e5cb70;
                loc_e5ca74: // loop header
                x9 = (int64_t)(local_148);
                x21 = (int64_t)(local_140);
                if (x21 != x9) {
                    x10 = (int64_t)(*(int64_t*)(x20));
                    loc_e5ca84: // loop header
                    if (*(int64_t*)(x21) != x10) {
                        x21 = (int64_t)((x21 + 8));
                        if (x9 != x21) goto loc_e5ca84;
                    }
                }
                if (x21 != x9) {
                    if (((int32_t)(local_124)) == 0) {
                        if (((int32_t)(local_125)) != 0) {
                            x21 = (int64_t)(((int64_t)((x8 - (x20 + 8))) >> 3));
                            if ((x8 - (x20 + 8)) != 0) {
                                memmove@plt(x20);
                            }
                            local_130 = (int64_t)((x20 + (x21 << 3)));
                            x8 = (int64_t)((x20 + (x21 << 3)));
                            if (x20 != x8) goto loc_e5ca74;
                            goto loc_e5cb10;
                        }
                    }
                    x22 = (int64_t)(((int64_t)((x9 - (x21 + 8))) >> 3));
                    if ((x9 - (x21 + 8)) != 0) {
                        memmove@plt(x21);
                        x8 = (int64_t)(local_130);
                    }
                    local_148 = (int64_t)((x21 + (x22 << 3)));
                }
                x20 = (int64_t)((x20 + 8));
                if (x20 != x8) goto loc_e5ca74;
            }
            loc_e5cb10:
            if (((int32_t)x24) >= 1) goto loc_e5cb74;
        }
        x22 = 0;
        loc_e5cb1c: // loop header
        x0 = (int64_t)(local_140);
        if (x0 != 0) {
            local_148 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_128);
        if (x0 != 0) {
            local_130 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return (((int32_t)x22) & 1);
        loc_e5cb70:
        x24 = 2;
        loc_e5cb74:
        local_10 = (int64_t)(((int32_t)(x24)));
        x20 = (int64_t)(((char*)(&local_20) + 8));
        x22 = 0;
        x25 = 0;
        x26 = (int64_t)(&local_124);
        x28 = (int64_t)(&local_128);
        do {
            x27 = (int64_t)(*(uint8_t*)((char*)(x26) + x25));
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg1) + 0x8) + 312));
            auto v46_2 = (*(int64_t*)((char*)(x21) + 0x98) + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x27) | 2)))) * (uint64_t)(uint32_t)(120)));
            sub_622de8(&local_20, v46_2);
            sub_1272260(*(int64_t*)((char*)(arg1) + 0x8), &local_20, /* sret_x8= */ &local_a0);
            local_b0 = (int64_t)((local_b0 | 64));
            x24 = (int64_t)(*(int64_t*)((char*)(x28) + (x25 * 24)));
            x26 = (int64_t)(((x28 + (x25 * 24)) + 0x8));
            if (*(int64_t*)(x26) != x24) {
                do {
                    auto vcall_47_1 = ((RtObject*)(*(int64_t*)(x24)))->vfunc_35(&local_a0);
                    sub_e5bc1c(vcall_47_1, *(int64_t*)(x24));
                    x21 = (int64_t)(*(int64_t*)(x24));
                    x22 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x22) & 1))) | ((int32_t)x27)))) != 0));
                    x24 = (int64_t)((x24 + 8));
                } while (x24 != *(int64_t*)(x26));
            }
            x26 = (int64_t)(&local_124);
            if (x21 != 0) {
                x8 = (int64_t)(local_108);
                if (x8 != x21) {
                    x24 = (int64_t)(x8);
                    do {
                        x24 = (int64_t)((x24 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x24);
                    } while (x21 != x8);
                    x0 = (int64_t)(local_100);
                    goto loc_e5cce4;
                }
                x0 = (int64_t)(x21);
                loc_e5cce4:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_e8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_d0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_b8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            RtWeakPtr_Reset_0x14d9154(x20);
            x25 = (int64_t)((x25 + 1));
        } while (x25 < local_10);
        goto loc_e5cb1c;
        // 0xe5c8c4..0xe5ceb4: 380 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 110 basic blocks (11 unwind)
    }

    // helper @ 0xe5d6c8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantElectricCurrant_getRtClass_0xe5d6c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586688));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586688) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantElectricCurrant", call_1_2, &PlantElectricCurrant_construct_0xe5d798);
            PlantElectricCurrant_registerClass_0xe5d820();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586688));
        }
        return x0;
        // 0xe5d6c8..0xe5d730: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe5d798 (136 bytes, 34 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto PlantElectricCurrant_construct_0xe5d798(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantElectricCurrant;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 32));
        return call_0_1;
        // 0xe5d798..0xe5d820: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xe5d820 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantElectricCurrant_registerClass_0xe5d820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantElectricCurrant";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantElectricCurrant_buildSymbols_0xe5d8f4, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe5d820..0xe5d8ec: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe5d8f4 (1216 bytes, 304 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantElectricCurrant_buildSymbols_0xe5d8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586688));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x688) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantElectricCurrant", call_1_2, &PlantElectricCurrant_construct_0xe5d798);
            PlantElectricCurrant_registerClass_0xe5d820();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x688));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x688));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x688) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantElectricCurrant", call_3_2, &PlantElectricCurrant_construct_0xe5d798);
            PlantElectricCurrant_registerClass_0xe5d820();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x688));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_isPowered";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 20, vcall_6_2);
        sso_30 = "m_nextAttack";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 16, vcall_8_1);
        std::string sso_18 = "m_fenceGlow";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xf) = *(__int128*)((char*)("RtWeakPtr<class Effect_PopAnim>") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("RtWeakPtr<class Effect_PopAnim>");
        *(uint8_t*)((char*)(call_10_1) + 0x1f) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_10_3 = sub_161b22c(arg0, &local_30);
        auto vcall_10_4 = arg0->vfunc_10(3, call_10_3, 0);
        x21 = (int64_t)(vcall_10_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 24, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_18 = "m_fenceSystem";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_16_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_16_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_16_1) + 0x1d) = *(int64_t*)((char*)("RtWeakPtr<ElectricCurrantFenceSystem>") + 0x1d);
        *(__int128*)(call_16_1) = *(__int128*)("RtWeakPtr<ElectricCurrantFenceSystem>");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<ElectricCurrantFenceSystem>") + 0x10);
        *(uint8_t*)((char*)(call_16_1) + 0x25) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_16_3 = sub_161b22c(arg0, &local_30);
        auto vcall_16_4 = arg0->vfunc_10(3, call_16_3, 0);
        x21 = (int64_t)(vcall_16_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_18_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 32, x21);
        x0 = (int64_t)(vcall_18_1);
        if (((local_0) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xe5d8f4..0xe5ddb4: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (5 unwind)
    }

    // helper @ 0xe5df94 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto Get_KnockbackInfo_0xe5df94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ElectricCurrantProps>((void*)(x19));
        }
        return x19;
        // 0xe5df94..0xe5e0f0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe5e18c (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5e18c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_14062c4(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_5d8abc((arg0 + 32));
            x0 = (int64_t)(call_1_1);
            x21 = (int64_t)((arg0 + 32));
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_1273874(*(int64_t*)((char*)(arg0) + 0x8));
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(x21);
                    auto call_7_2 = sub_e5a08c(x20, arg0);
                    x0 = (int64_t)(call_7_2);
                }
            }
        }
        return x0;
        // 0xe5e18c..0xe5e274: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xe5e994 (964 bytes, 241 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e5e994(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_118 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        this->m_plant->m_state = ((int32_t)(arg1));
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)((((int32_t)(arg1)) - 4));
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8270) + (x8 << 2)) + g_data_0x1bf8270)))))) { // jump table @ 0x1bf8270
                case 0: goto loc_e5e9e0;
                case 1: case 2: case 3: case 4: case 5: goto loc_e5ec1c;
                case 6: goto loc_e5eaa8;
                case 7: goto loc_e5e9f8;
                case 8: goto loc_e5eb58;
                case 9: goto loc_e5ec08;
                default: goto loc_e5ec1c;
            }
            loc_e5e9e0:
            PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c();
            x0 = (int64_t)(props_2_1);
            x8 = (int64_t)(*(int64_t*)(props_2_1));
            if (((int32_t)(this->m_isPowered)) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x128));
            } else {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x108));
            }
            auto vcall_21_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_21_1);
        }
        loc_e5ec1c:
        return x0;
        loc_e5e9f8:
        PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_28 = "onAnimStoppedCallback";
        sub_6fdddc(&local_a8, &local_20, &sso_28);
        sub_e5f6e8(props_4_1, &local_a8);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_8_2);
        goto loc_e5ec1c;
        loc_e5eaa8:
        PlantAnimRig* props_9_1 = Plant_GetAnimRig_0x783f8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_48, &local_40);
        sso_28 = "onAnimStoppedCallback";
        sub_6fdddc(&local_100, &local_48, &sso_28);
        sub_e5f4e8(props_9_1, &local_100);
        if (((local_108) & 1) != 0) {
            operator_delete@plt(local_118);
        }
        RtWeakPtr_Reset_0x14d9154(&local_100);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_13_2);
        goto loc_e5ec1c;
        loc_e5eb58:
        PlantAnimRig* props_14_1 = Plant_GetAnimRig_0x783f8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_10, &local_8);
        sso_28 = "onAnimStoppedCallback";
        sub_6fdddc(&local_50, &local_10, &sso_28);
        sub_e5f8e4(props_14_1, &local_50);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_18_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_18_2);
        goto loc_e5ec1c;
        loc_e5ec08:
        auto call_19_1 = sub_e5f2f4(this);
        x0 = (int64_t)(call_19_1);
        goto loc_e5ec1c;
        // 0xe5e994..0xe5ed58: 241 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 54 basic blocks (9 unwind)
    }

    // helper @ 0xe5ed58 (1436 bytes, 359 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e5ed58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_108 = 0, local_110 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_d8 = 0, local_f0 = 0;
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_622de8(&local_28, (*(int64_t*)((char*)(x21) + 0x98) + (x20 * 120)));
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_fenceSystem);
        auto call_8_2 = sub_e5b8e0(x21, this);
        if (((int32_t)(call_8_2)) >= 1) {
            x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            local_28 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)((char*)(x21) + 0x98) + (((((int32_t)x20) == 0) ? 2 : (2 + 1)) * 120))))));
            RtWeakPtr_CopyAssign_0x14d920c(((char*)(&local_28) + 8), ((*(int64_t*)((char*)(x21) + 0x98) + (((((int32_t)x20) == 0) ? 2 : (2 + 1)) * 120)) + 0x8));
            auto v13_3 = *(int64_t*)((char*)((*(int64_t*)((char*)(x21) + 0x98) + (((((int32_t)x20) == 0) ? 2 : (2 + 1)) * 120))) + 0x40);
            double fv13_4 = *(__int128*)((char*)((*(int64_t*)((char*)(x21) + 0x98) + (((((int32_t)x20) == 0) ? 2 : (2 + 1)) * 120))) + 0x30);
            *(__int128*)(&local_58) = fv13_4;
            double fv13_5 = *(__int128*)((char*)((*(int64_t*)((char*)(x21) + 0x98) + (((((int32_t)x20) == 0) ? 2 : (2 + 1)) * 120))) + 0x20);
            *(__int128*)(&local_48) = fv13_5;
            double fv13_6 = *(__int128*)((char*)((*(int64_t*)((char*)(x21) + 0x98) + (((((int32_t)x20) == 0) ? 2 : (2 + 1)) * 120))) + 0x10);
            *(__int128*)(&local_38) = fv13_6;
            x8 = (int64_t)((*(int64_t*)((char*)(x21) + 0x98) + (((((int32_t)x20) == 0) ? 2 : (2 + 1)) * 120)));
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x98));
            x23 = (int64_t)(((((int32_t)x20) == 0) ? 2 : (2 + 1)));
            if (&local_28 != x8) {
                auto v14_1 = (((((int32_t)(*(uint8_t*)((x8 + 72)))) & 1) == 0) ? ((x8 + 72) + 0x1) : *(int64_t*)((char*)((x21 + (x23 * 120))) + 0x58));
                auto v14_2 = (((((int32_t)(*(uint8_t*)((x8 + 72)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x8 + 72))) >> 1) : *(int64_t*)((char*)((x21 + (x23 * 120))) + 0x50));
                sub_5afa28(((char*)(&local_28) + 72), v14_1, v14_2);
            }
            *(__int128*)(&local_88) = *(__int128*)((char*)((x21 + (x23 * 120))) + 0x60);
        }
        sub_1272260(this->m_plant, &local_28, /* sret_x8= */ &local_a8);
        local_b8 = (int64_t)((local_b8 | 64));
        this->vfunc_75(((int32_t)x20), /* sret_x8= */ &local_8) /* PlantFramework::vfunc_75 */;
        sub_7c96b0(this, &local_a8, 6, &local_8, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        int64_t prev_x20_20 = x20;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(*(float*)((char*)((*(int64_t*)((char*)(x21) + 0x98) + (prev_x20_20 * 120))) + 0x28));
        if (x20 == 0) {
            auto call_21_1 = operator_new@plt(104);
            memset@plt(call_21_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_21_1;
            *(int64_t*)(call_21_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_21_1);
        }
        this->m_nextAttack = (s8 + *(float*)((char*)(x20) + 0x24));
        RtWeakPtr_Reset_0x14d9154(sp);
        if (this != 0) {
            x8 = (int64_t)(local_110);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_108);
                goto loc_e5f104;
            }
            x0 = (int64_t)(this);
            loc_e5f104:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_f0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_d8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_c0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_39_1 = RtWeakPtr_Reset_0x14d9154(((char*)(&local_28) + 8), /* sret_x8= */ &local_28);
        x0 = (int64_t)(call_39_1);
        return x0;
        // 0xe5ed58..0xe5f2f4: 359 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 20 stack-frame save/restore/adjust; 83 basic blocks (10 unwind)
    }

    // helper @ 0xe5f2f4 (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e5f2f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_plant->m_state)) == 13) {
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_fenceSystem);
            Get_KnockbackInfo_0xe5df94(this);
            sub_e5c8c4(x20, this);
            x21 = (int64_t)(call_5_6);
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            float fv9_2 = *(float*)((char*)((*(int64_t*)((char*)(x21) + 0x98) + (((((int32_t)x20) & 1) != 0) ? 360 : 240))) + 0x28);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(fv9_2);
            if (x20 == 0) {
                auto call_10_1 = operator_new@plt(104);
                memset@plt(call_10_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_10_1;
                *(int64_t*)(call_10_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_10_1);
            }
            this->m_nextAttack = (s8 + *(float*)((char*)(x20) + 0x24));
            auto call_11_2 = sub_e5e994(this, 4);
            x0 = (int64_t)(call_11_2);
        }
        return x0;
        // 0xe5f2f4..0xe5f4e8: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xe5f4e8 (512 bytes, 128 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5f4e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "attack_start";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e5f698;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e5f5cc;
                goto loc_e5f5dc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e5f5cc:
            memcpy@plt(x23, x22, x21);
            loc_e5f5dc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 3, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_e5f698:
        throw_length_error_0x5ac64c();
        // 0xe5f4e8..0xe5f6e8: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe5f6e8 (508 bytes, 127 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5f6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "attack_loop";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e5f894;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e5f7c8;
                goto loc_e5f7d8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e5f7c8:
            memcpy@plt(x23, x22, x21);
            loc_e5f7d8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_e5f894:
        throw_length_error_0x5ac64c();
        // 0xe5f6e8..0xe5f8e4: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe5f8e4 (508 bytes, 127 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5f8e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "attack_end";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e5fa90;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e5f9c4;
                goto loc_e5f9d4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e5f9c4:
            memcpy@plt(x23, x22, x21);
            loc_e5f9d4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_e5fa90:
        throw_length_error_0x5ac64c();
        // 0xe5f8e4..0xe5fae0: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x102ac08 (236 bytes, 59 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102ac08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc((x24 - 128));
                RtWeakPtr_CopyAssign_0x14d920c((x24 - 128), (x25 - 128));
                *(int32_t*)((char*)(x24) - 0x78) = ((int32_t)(*(int32_t*)((char*)(x25) - 0x78)));
                auto call_2_3 = sub_102ad9c((x24 - 112), (x25 - 112));
                *(int64_t*)((char*)(x24) - 0x8) = *(int64_t*)((char*)(x25) - 0x8);
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 128);
                x0 = (int64_t)(call_2_3);
                x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 128));
                x25 = (int64_t)((x25 - 128));
            } while (x23 != x25);
            x23 = (int64_t)(*(int64_t*)(arg0));
            goto loc_102ac94;
        }
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_102ac94:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg1) + 0x8) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x102ac08..0x102acf4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x102acf4 (168 bytes, 42 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102acf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_102ad18:
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != x21) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x22 - 128);
            x20 = (int64_t)((x22 - 128));
            if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x28))) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) != 0) goto loc_102ad58;
                loc_102ad3c: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x58))) & 1) == 0) goto loc_102ad10;
                goto loc_102ad68;
            }
            operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
            if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) == 0) goto loc_102ad3c;
            loc_102ad58:
            operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
            if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x58))) & 1) == 0) goto loc_102ad10;
            loc_102ad68:
            operator_delete@plt(*(int64_t*)((char*)(x22) - 0x48));
            goto loc_102ad10;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_102ad10: // loop header
        RtWeakPtr_Reset_0x14d9154(x20);
        goto loc_102ad18;
        // 0x102acf4..0x102ad9c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x102ad9c (596 bytes, 149 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102ad9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_102af8c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_102ae44;
                goto loc_102ae54;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_102ae44:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_102ae54:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_102af94;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_102aed0;
                goto loc_102aee0;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_102aed0:
            auto call_16_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_102aee0:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x23 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_102af9c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_102af58;
                goto loc_102af68;
            }
            auto call_24_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x24;
            *(int64_t*)((char*)(arg0) + 0x58) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_24_1);
            loc_102af58:
            auto call_25_1 = memcpy@plt(x23, x25, x24);
            x0 = (int64_t)(call_25_1);
            loc_102af68:
            *(uint8_t*)((char*)(x23) + x24) = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0x60) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60)));
        return x0;
        loc_102af8c:
        throw_length_error_0x5ac64c(arg0);
        loc_102af94:
        throw_length_error_0x5ac64c(x22);
        loc_102af9c:
        throw_length_error_0x5ac64c(x23);
        // 0x102ad9c..0x102aff0: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x102ce8c (76 bytes, 19 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102ce8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_102ce8c(arg0, *(int64_t*)(arg1));
            sub_102ce8c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x102ce8c..0x102ced8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103498c (436 bytes, 109 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103498c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 7));
        if (((uint64_t)(x8) >> 57) == 0) {
            bool cond_1 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 7)) >= (uint64_t)(0xffffffffffffff));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x25 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 6)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x10) >> 6)));
                if (x25 == 0) goto loc_1034af0;
                if (((uint64_t)(x25) >> 57) == 0) goto loc_1034a54;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x25 = 0x1ffffffffffffff;
            loc_1034a54:
            auto call_6_1 = operator_new@plt((x25 << 7));
            x22 = (int64_t)(call_6_1);
            loc_1034a60: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x22 + (x24 << 7)));
            RtWeakPtr_CopyAssign_0x14d920c((x22 + (x24 << 7)), arg1);
            *(int32_t*)((char*)((x22 + (x24 << 7))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            sub_102ad9c(((x22 + (x24 << 7)) + 16), (arg1 + 16));
            *(int64_t*)((char*)((x22 + (x24 << 7))) + 0x78) = *(int64_t*)((char*)(arg1) + 0x78);
            local_10 = (int64_t)((local_10 + 128));
            sub_102ac08(arg0, sp);
            auto call_7_5 = sub_102acf4(sp);
            x0 = (int64_t)(call_7_5);
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1034af0:
        x22 = 0;
        goto loc_1034a60;
        // 0x103498c..0x1034b40: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x10370f4 (520 bytes, 130 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10370f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_1037268;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_10371a0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_10371a0:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_10371ac: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_1037208;
            }
            x24 = (int64_t)(x23);
            loc_1037208:
            *(int64_t*)(arg0) = x20;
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
        loc_1037268:
        x19 = 0;
        goto loc_10371ac;
        // 0x10370f4..0x10372fc: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x1037334 (376 bytes, 94 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1037334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3)) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) + arg1));
            x25 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)((((int64_t)((x8 - x21)) >> 3) + arg1)) >> 61) != 0) goto loc_1037490;
            x8 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_1037408;
            x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(x24)) ? x24 : ((int64_t)(x8) >> 2)));
            if (x26 == 0) goto loc_1037488;
            if (((uint64_t)(x26) >> 61) == 0) goto loc_103740c;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_1037470:
        return x0;
        loc_1037408:
        x26 = 0x1fffffffffffffff;
        loc_103740c:
        auto call_9_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_9_1);
        loc_1037418: // loop header
        auto call_10_1 = memset@plt((x23 + (x25 << 3)), 0, (arg1 << 3));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x23 + (x24 << 3)));
        x25 = (int64_t)((x23 + (x26 << 3)));
        if (x22 >= 1) {
            auto call_11_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_1037470;
        loc_1037488:
        x23 = 0;
        goto loc_1037418;
        loc_1037490:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1037334..0x10374ac: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x10374ac (520 bytes, 130 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10374ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_1037620;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_1037558;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_1037558:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_1037564: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_10375c0;
            }
            x24 = (int64_t)(x23);
            loc_10375c0:
            *(int64_t*)(arg0) = x20;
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
        loc_1037620:
        x19 = 0;
        goto loc_1037564;
        // 0x10374ac..0x10376b4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x10376b4 (280 bytes, 70 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10376b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x8 = (int64_t)(*(int32_t*)(x1));
            x9 = (int64_t)(*(int32_t*)((char*)(x1) + 0x4));
            x22 = (int64_t)((arg0 + 8));
            loc_10376f0: // loop header
            x10 = (int64_t)(*(int32_t*)((char*)(x23) + 0x20));
            if (((int32_t)x9) == ((int32_t)(x10))) {
                x10 = (int64_t)(*(int32_t*)((char*)(x23) + 0x1c));
                if (((int32_t)x8) < ((int32_t)(x10))) goto loc_1037718;
                if (((int32_t)x10) < ((int32_t)x8)) goto loc_103772c;
                goto loc_1037744;
            }
            if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) {
                loc_1037718:
                x10 = (int64_t)(*(int64_t*)(x23));
                if (x10 != 0) goto loc_10376e8;
                goto loc_1037754;
            }
            if (((int32_t)x10) >= ((int32_t)x9)) goto loc_1037744;
            loc_103772c:
            x10 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x10 == 0) goto loc_1037744;
            x23 = (int64_t)(x10);
            goto loc_10376f0;
        }
        x23 = (int64_t)(arg0);
        loc_1037744:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_103774c: // loop header
        } else {
            loc_1037760:
            auto call_17_1 = operator_new@plt(40);
            *(int64_t*)(call_17_1) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x10) = x23;
            *(int64_t*)((char*)(call_17_1) + 0x1c) = *(int64_t*)(arg2);
            *(int64_t*)(x22) = call_17_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x21 = (int64_t)(call_17_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x21;
        loc_10376e8: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x10);
        goto loc_10376f0;
        loc_1037754:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_103774c;
        goto loc_1037760;
        // 0x10376b4..0x10377cc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x10377cc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10377cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x10377cc..0x10377e8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1273874 (44 bytes, 11 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1273874(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xc0))) != 0) {
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0xb8)))) <= (uint64_t)(4)) {
                return ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0xbc)))) < (uint64_t)(9));
            }
        }
        return 0;
        // 0x1273874..0x12738a0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1365acc (444 bytes, 111 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1365acc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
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
                        if (x20 == 0) goto loc_1365c0c;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1365c00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1365c0c;
                    }
                    if (x20 == 0) goto loc_1365c0c;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1365c0c;
                }
                loc_1365c00:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1365c0c:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1365acc..0x1365c88: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x14062c4 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14062c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14062c8(arg0);
        // 0x14062c4..0x14062c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14062c8 (264 bytes, 66 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14062c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            x19 = (int64_t)RtWeakPtr_Resolve((call_1_1 + 984));
            auto call_5_2 = sub_1406eec(x19);
            x19 = (int64_t)(((int32_t)(call_5_2)));
            goto loc_140637c;
        }
        x19 = 0;
        loc_140637c:
        return (((int32_t)x19) & 1);
        // 0x14062c8..0x14063d0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x14063d0 (80 bytes, 20 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14063d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = LastStandMinigameModule_getRtClass_0x965c54();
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

    // helper @ 0x1406eec (348 bytes, 87 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1406eec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
        if (*(int64_t*)((char*)(arg0) + 0xa8) == x8) {
            loc_1406f20: // loop header
            x0 = 0;
            loc_1406f24: // loop header
            return x0;
        }
        x22 = 0;
        x23 = 0;
        loc_1406f54: // loop header
        x20 = (int64_t)RtWeakPtr_Resolve((x8 + x22));
        if (x20 != 0) {
            auto call_10_1 = LastStandMinigameProperties_getRtClass_0x96572c();
            auto vcall_10_2 = x20->vfunc_4(call_10_1);
            x20 = (int64_t)((((int32_t)(vcall_10_2)) & 1));
        }
        if (((int32_t)x20) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa0));
            x22 = (int64_t)((x22 + 8));
            x23 = (int64_t)((x23 + 1));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xa8) - x8)) >> 3)) > (uint64_t)(x23)) goto loc_1406f54;
            goto loc_1406f20;
        }
        x0 = 1;
        goto loc_1406f24;
        // 0x1406eec..0x1407048: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x24533c8) ---
    //   [0] 0xe5d730  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe5d8ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1015574  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x10155b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe5ddb4  own implementation (rendered above); introduced by PlantFramework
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
    //   [31] 0xe60130  own implementation (rendered above); introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xe5e670  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe5fae0  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe5faf0  own implementation (rendered above); introduced by PlantFramework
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
    //   [77] 0xe5e290  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xe603c8  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0xe5ff78  own implementation (rendered above); introduced by PlantFramework
    //   [93] 0xe60050  own implementation (rendered above); introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xe602d0  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0xe5fccc  own implementation (rendered above); introduced by PlantFramework
    //   [103] 0xe5fde0  own implementation (rendered above); introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0xe5e0f0  own implementation (rendered above); introduced by PlantFramework
    //   [108] 0xe5e274  own implementation (rendered above); introduced by PlantFramework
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
    //   [120] 0xe6020c  own implementation (rendered above); introduced by PlantFramework
};
