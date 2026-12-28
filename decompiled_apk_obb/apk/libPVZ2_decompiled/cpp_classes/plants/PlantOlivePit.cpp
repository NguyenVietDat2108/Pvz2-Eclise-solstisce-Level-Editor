// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantOlivePit | VTable: 0x247d358 (121 virtual slots) | type_info 0x247d720 | sizeof: 0x70 (112 bytes)
// C++ name: PlantOlivePit
// Inheritance (RTTI primary bases): PlantOlivePit -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantOlivePit : public PlantFramework {
public:
    // Member Fields (11 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_zombiesEaten; // +0x10 (PlantOlivePit :: long)
    uint64_t m_zombieToEat; // +0x18 (PlantOlivePit :: RtWeakPtr<Zombie>)
    int64_t m_plantfoodZombiesToEat; // +0x20 (PlantOlivePit :: std::vector<RtWeakPtr<Zombie>>, default=[])
    int64_t m_plantfoodZombiesToEat_end; // +0x28 (PlantOlivePit::m_plantfoodZombiesToEat.__end_ :: int64_t)
    int64_t m_zombieSwallowCurve; // +0x38 (PlantOlivePit :: CurveSequence_SexyVector3, default={"m_segments":[]})
    int64_t ptr_40; // +0x40
    int64_t m_plantfoodZombieSwallowCurves; // +0x50 (PlantOlivePit :: std::vector<CurveSequence_SexyVector3>, default=[])
    int64_t m_plantfoodZombieSwallowCurves_end; // +0x58 (PlantOlivePit::m_plantfoodZombieSwallowCurves.__end_ :: int64_t)
    float m_chewingEndTime; // +0x68 (PlantOlivePit :: float)
    float m_nextOilSpitTime; // +0x6c (PlantOlivePit :: float)

    // vtable[0] @ 0xfb44bc (104 bytes, 26 instructions)
    // strings: ["PlantOlivePit"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587de0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587de0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantOlivePit", call_1_2, &PlantOlivePit_construct_0xfb4524);
            PlantOlivePit_registerClass_0xfb459c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587de0));
        }
        return x0;
        // 0xfb44bc..0xfb4524: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfb4664 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfb4664..0xfb466c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1023b50 (212 bytes, 53 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantOlivePit;
        x20 = (int64_t)(this->m_plantfoodZombieSwallowCurves);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_plantfoodZombieSwallowCurves_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_plantfoodZombieSwallowCurves);
                goto loc_1023bb4;
            }
            x0 = (int64_t)(x20);
            loc_1023bb4:
            this->m_plantfoodZombieSwallowCurves_end = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_zombieSwallowCurve);
        if (x0 != 0) {
            this->ptr_40 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_plantfoodZombiesToEat);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantfoodZombiesToEat_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantfoodZombiesToEat);
                goto loc_1023c00;
            }
            x0 = (int64_t)(x21);
            loc_1023c00:
            this->m_plantfoodZombiesToEat_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_zombieToEat);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1023b50..0x1023c24: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1023c24 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantOlivePit_vfunc_2_0x1023b50(this);
        return operator_delete@plt(this);
        // 0x1023c24..0x1023c48: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xfb4cdc (304 bytes, 76 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        this->m_zombiesEaten = 0;
        sub_14d90e4(sp, 0);
        sub_14d91c8(&this->m_zombieToEat, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(this->m_plantfoodZombiesToEat_end);
        x22 = (int64_t)(this->m_plantfoodZombiesToEat);
        if (x20 != x22) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x22 != x20);
        }
        this->m_plantfoodZombiesToEat_end = x22;
        this->m_chewingEndTime = simd_splat_gpr(0x7f7fffff);
        sub_fb4e0c(this, 10);
        PlantAnimRig* props_2_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xfb558c);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_float);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xfb5408);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_float);
        auto call_2_3 = sub_5c70e8(props_2_2, &local_38, &local_8);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0xfb4cdc..0xfb4e0c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[30] @ 0xfb55f4 (364 bytes, 91 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_ce4d8c(this);
        auto call_0_2 = sub_aab660();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            x22 = (int64_t)(&this->m_plantfoodZombiesToEat_end);
        } else {
            auto call_2_1 = sub_5d8abc(&this->m_zombieToEat);
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(&this->m_zombieToEat);
            if (((x0) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_10, x20);
                sub_fb5760(call_3_2, &local_10);
                auto call_3_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_3_4);
            }
            x20 = (int64_t)(*(int64_t*)((char*)((this + 0x28)) - 0x8));
            x22 = (int64_t)((this + 0x28));
            x23 = (int64_t)(*(int64_t*)((this + 0x28)));
            if (x20 != *(int64_t*)(x22)) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
                    auto call_5_3 = sub_5d8abc(&local_8);
                    if (((call_5_3) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        auto call_6_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                        sub_fb5760(call_6_2, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                    }
                    auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                    x0 = (int64_t)(call_7_1);
                    x20 = (int64_t)((x20 + 8));
                } while (x23 != x20);
            }
        }
        x19 = (int64_t)(this->m_plantfoodZombiesToEat_end);
        x20 = (int64_t)(this->m_plantfoodZombiesToEat);
        if (x19 != x20) {
            do {
                auto call_9_1 = RtWeakPtr_Reset_0x14d9154((x19 - 8));
                x0 = (int64_t)(call_9_1);
                x19 = (int64_t)((x19 - 8));
            } while (x20 != x19);
        }
        *(int64_t*)(x22) = x20;
        return x0;
        // 0xfb55f4..0xfb5760: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[36] @ 0xfb5cd8 (2056 bytes, 514 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_8 = 0;
        OlivePitProps* props_0_1 = Get_OlivePitProps_0xfb5b7c(this);
        x0 = (int64_t)(props_0_1);
        x8 = (int64_t)((((int32_t)(this->m_plant->m_state)) - 11));
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1);
        x21 = (int64_t)(this->m_plant);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf88e4) + (x8 << 2)) + g_data_0x1bf88e4)))))) { // jump table @ 0x1bf88e4
                case 0: goto loc_fb5d38;
                case 1: goto loc_fb5f30;
                case 2: goto loc_fb5ed0;
                case 3: goto loc_fb63d0;
                case 4: goto loc_fb5fe8;
                default: goto loc_fb63d0;
            }
            loc_fb5d38:
            x21 = (int64_t)(this->m_plantfoodZombiesToEat);
            x22 = (int64_t)(this->m_plantfoodZombiesToEat_end);
            if (x21 != x21_end) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, x21);
                    auto call_3_3 = sub_5d8abc(&local_38);
                    if (((call_3_3) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                        auto call_4_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_38);
                        sub_fb5760(call_4_2, &local_28);
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                    x21 = (int64_t)((x21 + 8));
                } while (x22 != x21);
                x21 = (int64_t)(this->m_plantfoodZombiesToEat_end);
                x22 = (int64_t)(this->m_plantfoodZombiesToEat);
                if (x21 != x22) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x21 - 8));
                        x21 = (int64_t)((x21 - 8));
                    } while (x22 != x21);
                }
                this->m_plantfoodZombiesToEat_end = x22;
            }
            if (((int32_t)(this->m_zombiesEaten)) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x1c4)))) {
                auto vcall_10_1 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
                local_30 = (int64_t)(vcall_10_1);
                this->vfunc_74(0, /* sret_x8= */ &local_38) /* PlantFramework::vfunc_74 */;
                this->vfunc_21(&local_38, 0, &local_30, /* sret_x8= */ &local_20) /* PlantFramework::vfunc_21 */;
                auto call_10_4 = sub_5d8abc(&local_20);
                if (((call_10_4) & 1) == 0) goto loc_fb6294;
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
                auto call_11_3 = sub_fb64e0(this, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if ((((int32_t)(((int32_t)(call_11_3)))) & 1) == 0) goto loc_fb6294;
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_20);
                sub_fb698c(this, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_12_5 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_5, &local_20, /* sret_x8= */ &local_38);
                auto call_12_7 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_12_5);
                if (((call_12_7) & 1) != 0) goto loc_fb6360;
                auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_13_1)));
                x0 = (int64_t)(call_13_2);
                if (x0 == 0) goto loc_fb6360;
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_14_1);
                goto loc_fb6364;
            }
            auto call_58_1 = sub_fb4e0c(this, 13);
            x0 = (int64_t)(call_58_1);
        }
        loc_fb63d0:
        return x0;
        loc_fb5ed0:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_chewingEndTime); // 0xfb5f10
        if (((TimeMgr*)(x20))->m_curTime >= this->m_chewingEndTime) {
            this->m_zombiesEaten = 0;
            this->m_chewingEndTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
            *(int32_t*)((char*)(x21) + 0x9c) = 11;
            loc_fb63b4:
            Get_OlivePitProps_0xfb5b7c(x19);
            PlantAnimRig* props_74_2 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(x19) + 0x8));
            auto vcall_74_3 = props_74_2->vfunc_33();
            x0 = (int64_t)(vcall_74_3);
        }
        goto loc_fb63d0;
        loc_fb5f30:
        auto call_19_1 = sub_5d8abc(&this->m_zombieToEat);
        x0 = (int64_t)(call_19_1);
        x20 = (int64_t)(&this->m_zombieToEat);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            x8 = (int64_t)(this->ptr_40);
            x9 = (int64_t)(this->m_zombieSwallowCurve);
            if (x9 != x8) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x18), ((TimeMgr*)(x21))->m_curTime); // 0xfb5f8c
                s0 = (float)(((TimeMgr*)(x21))->m_curTime);
                if (*(float*)((char*)(x9) + 0x18) <= s0) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s0); // 0xfb5f98
                    if (*(float*)((char*)(x8) - 0x8) > s0) {
                        auto call_25_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_1, x20, /* sret_x8= */ &local_38);
                        auto call_25_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                        x21 = (int64_t)(call_25_1);
                        if (((call_25_3) & 1) != 0) goto loc_fb62f0;
                        auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                        auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_26_1)));
                        x0 = (int64_t)(call_26_2);
                        if (x0 == 0) goto loc_fb62f0;
                        auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                        x20 = (int64_t)(call_27_1);
                        goto loc_fb62f4;
                    }
                }
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            auto call_57_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
            sub_fb5760(call_57_2, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            loc_fb63a8:
            *(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0x9c) = 11;
            goto loc_fb63b4;
        }
        goto loc_fb63d0;
        loc_fb5fe8:
        x8 = (int64_t)(this->m_plantfoodZombiesToEat_end);
        x20 = (int64_t)(this->m_plantfoodZombiesToEat);
        if (x20 != x8) {
            x8 = (int64_t)((x8 - x20));
            if (((int32_t)(((uint64_t)(x8) >> 3))) >= 1) {
                x25 = (int64_t)((((int64_t)((uint64_t)(x8) << 29)) >> 32));
                x26 = (int64_t)(&vtable_TimeMgr);
                loc_fb6024:
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x20 + ((x25 - 1) << 3)));
                auto call_32_3 = sub_5d8abc(&local_30);
                x27 = (int64_t)((x25 - 1));
                if (((call_32_3) & 1) != 0) {
                    x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x50));
                    if (x20 == 0) {
                        auto call_34_1 = operator_new@plt(104);
                        memset@plt(call_34_1, 0, 104);
                        *(int64_t*)((char*)(x24) + 0x10) = call_34_1;
                        *(int64_t*)(call_34_1) = x26;
                        x20 = (int64_t)(call_34_1);
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)((x21 + (x27 * 24))) + 0x8));
                    x9 = (int64_t)(*(int64_t*)((x21 + (x27 * 24))));
                    if (x9 == x8) goto loc_fb6150;
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x18), ((TimeMgr*)(x20))->m_curTime); // 0xfb6094
                    s0 = (float)(((TimeMgr*)(x20))->m_curTime);
                    if (*(float*)((char*)(x9) + 0x18) > s0) goto loc_fb6150;
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s0); // 0xfb60a0
                    if (*(float*)((char*)(x8) - 0x8) <= s0) goto loc_fb6150;
                    auto call_38_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_38_1, &local_30, /* sret_x8= */ &local_38);
                    auto call_38_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                    x20 = (int64_t)(call_38_1);
                    if (((call_38_3) & 1) != 0) goto loc_fb61e4;
                    auto call_39_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                    auto call_39_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_39_1)));
                    x0 = (int64_t)(call_39_2);
                    if (x0 == 0) goto loc_fb61e4;
                    auto call_40_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                    x20 = (int64_t)(call_40_1);
                    goto loc_fb61e8;
                }
                x20 = (int64_t)((*(int64_t*)((char*)(x19) + 0x20) + (x27 << 3)));
                x21 = (int64_t)(((*(int64_t*)((char*)(x19) + 0x20) + (x27 << 3)) + 8));
                x28 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
                if ((x20 + 8) != x28) {
                    do {
                        sub_14d91c8(x20, (x20 + 8));
                        int64_t prev_x20_42 = x20;
                        x20 = (int64_t)((x20 + 8));
                        x22 = (int64_t)((prev_x20_42 + 8));
                    } while (x22 != x28);
                    x20 = (int64_t)(x22);
                    x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
                    if (x21 == x20) goto loc_fb61cc;
                }
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
                loc_fb61cc:
                *(int64_t*)((char*)(x19) + 0x28) = x20;
                loc_fb61d0: // loop header
                RtWeakPtr_Reset_0x14d9154(&local_30);
                if (x25 >= 2) goto loc_fb601c;
                x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            }
        }
        Plant_GetAnimRig_0x783f8c(x21);
        auto call_72_2 = sub_9dc500();
        x0 = (int64_t)(call_72_2);
        if (((x0) & 1) != 0) goto loc_fb63d0;
        goto loc_fb63a8;
        loc_fb601c: // loop header
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
        x25 = (int64_t)(x27);
        goto loc_fb6024;
        loc_fb6150:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_46_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, &local_30);
        sub_fb5760(call_46_2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)((*(int64_t*)((char*)(x19) + 0x20) + (x27 << 3)));
        x21 = (int64_t)(((*(int64_t*)((char*)(x19) + 0x20) + (x27 << 3)) + 8));
        x28 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        if ((x20 + 8) != x28) {
            do {
                sub_14d91c8(x20, (x20 + 8));
                int64_t prev_x20_47 = x20;
                x20 = (int64_t)((x20 + 8));
                x22 = (int64_t)((prev_x20_47 + 8));
            } while (x22 != x28);
            x20 = (int64_t)(x22);
            x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
            if (x21 == x20) goto loc_fb61cc;
        }
        do {
            RtWeakPtr_Reset_0x14d9154((x21 - 8));
            x21 = (int64_t)((x21 - 8));
        } while (x20 != x21);
        goto loc_fb61cc;
        loc_fb61e4:
        x20 = 0;
        loc_fb61e8:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x68));
        x28 = (int64_t)(*(int64_t*)((char*)(x19) + 0x50));
        if (x21 == 0) {
            auto call_55_1 = operator_new@plt(104);
            memset@plt(call_55_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_55_1;
            *(int64_t*)(call_55_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_55_1);
        }
        auto call_56_1 = sub_9b7a48((x28 + (x27 * 24)), ((TimeMgr*)(x21))->m_curTime);
        *(float*)(&local_38) = call_56_1;
        *(float*)(&local_3c) = s1;
        *(float*)(&local_40) = s2;
        ((auto(*)(...))(x22))(x20, &local_38);
        goto loc_fb61d0;
        loc_fb6294:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_nextOilSpitTime); // 0xfb62d8
        if (((TimeMgr*)(x20))->m_curTime >= this->m_nextOilSpitTime) {
            sub_fb4e0c(this, 14);
        }
        loc_fb6388:
        auto call_70_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_70_1);
        goto loc_fb63d0;
        loc_fb62f0:
        x20 = 0;
        loc_fb62f4:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x19 = (int64_t)(&this->m_zombieSwallowCurve);
        x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x68));
        if (x21 == 0) {
            auto call_65_1 = operator_new@plt(104);
            memset@plt(call_65_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_65_1;
            *(int64_t*)(call_65_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_65_1);
        }
        auto call_66_1 = sub_9b7a48(x19, ((TimeMgr*)(x21))->m_curTime);
        *(float*)(&local_38) = call_66_1;
        *(float*)(&local_3c) = s1;
        *(float*)(&local_40) = s2;
        auto vcall_66_2 = ((auto(*)(...))(x24))(x20, &local_38);
        x0 = (int64_t)(vcall_66_2);
        goto loc_fb63d0;
        loc_fb6360:
        x21 = 0;
        loc_fb6364:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto call_68_2 = sub_1366e28((x20 + 504), x21);
        if (((call_68_2) & 1) == 0) {
            this->m_zombiesEaten = ((int32_t)((((int32_t)(this->m_zombiesEaten)) + 1)));
        }
        goto loc_fb6388;
        // 0xfb5cd8..0xfb64e0: 514 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 105 basic blocks (15 unwind)
    }

    // vtable[40] @ 0xfb836c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        return (((int32_t)((~((int32_t)(vcall_0_1))))) & 1);
        // 0xfb836c..0xfb8390: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xfb8390 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_41_0x7c8834(this);
        return sub_fb4e0c(this, 15);
        // 0xfb8390..0xfb83b8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xfb83b8 (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(this->m_plantfoodZombiesToEat);
        x22 = (int64_t)(this->m_plantfoodZombiesToEat_end);
        if (x20 != x20_end) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x20);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                auto call_1_4 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                sub_fb5760(call_1_4, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_1_7 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_1_7);
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            x20 = (int64_t)(this->m_plantfoodZombiesToEat_end);
            x22 = (int64_t)(this->m_plantfoodZombiesToEat);
            if (x20 != x22) {
                do {
                    auto call_3_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x0 = (int64_t)(call_3_1);
                    x20 = (int64_t)((x20 - 8));
                } while (x22 != x20);
            }
            this->m_plantfoodZombiesToEat_end = x22;
        }
        return x0;
        // 0xfb83b8..0xfb84b0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // vtable[57] @ 0xfb8364 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xfb8364..0xfb836c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0xfb5b54 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        OlivePitProps* props_0_1 = Get_OlivePitProps_0xfb5b7c();
        return sub_1366d8c((props_0_1 + 600), arg1);
        // 0xfb5b54..0xfb5b7c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0x1023c48 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1023c48..0x1023c50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x1023c50 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1023c50..0x1023c58: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xfb7d90 (440 bytes, 110 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2587d60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2587d60)) >> 1) : *(int64_t*)((char*)(g_data_0x2587d60) + 0x8));
        x0 = (int64_t)(this);
        x8 = (int64_t)(g_data_0x2587d60);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x2587d60));
        x21 = (int64_t)(v0_1);
        x23 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x24 = (int64_t)(*(uint8_t*)(arg1));
        if (x21 == v0_2) {
            x0 = (int64_t)((((((int32_t)x24) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
            if ((((int32_t)x24) & 1) == 0) {
                if (x21 == 0) goto loc_fb7ef4;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x23));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_fb7e50;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_fb7ef4;
            }
            if (x21 == 0) goto loc_fb7ef4;
            auto call_8_1 = memcmp@plt(x0, x1, x21);
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_fb7ef4;
        }
        loc_fb7e50:
        auto v9_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2587d78))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2587d78)) >> 1) : *(int64_t*)((char*)(g_data_0x2587d78) + 0x8));
        x8 = (int64_t)(g_data_0x2587d78);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x2587d78));
        if (x21 == v9_1) {
            x0 = (int64_t)((((((int32_t)x24) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
            if ((((int32_t)x24) & 1) == 0) {
                if (x21 == 0) goto loc_fb7ed0;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x23));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_fb7f1c;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_fb7ed0;
            }
            if (x21 != 0) {
                auto call_17_1 = memcmp@plt(x0, x1, x21);
                x0 = (int64_t)(call_17_1);
                if (((int32_t)(x0)) != 0) goto loc_fb7f1c;
            }
            loc_fb7ed0:
            sub_10b035c(this->m_plant, /* sret_x8= */ &local_10);
            local_8 = (int64_t)(((int32_t)((((int32_t)(local_10)) + 1))));
            sub_fb7f48(this, &local_8);
            loc_fb7ef4:
            this->m_plant->m_state = 11;
            Get_OlivePitProps_0xfb5b7c(this);
            PlantAnimRig* props_19_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            auto vcall_19_3 = props_19_2->vfunc_33();
            x0 = (int64_t)(vcall_19_3);
        }
        loc_fb7f1c:
        return x0;
        // 0xfb7d90..0xfb7f48: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c70e8 (60 bytes, 15 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c70e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 684)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2a0) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2c0) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 732)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2d0) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2f0) = *(int64_t*)((char*)(arg2) + 0x28);
        return;
        // 0x5c70e8..0x5c7124: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6e5d88 (380 bytes, 95 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e5d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)(arg0)));
        x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x23 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x24 = (int64_t)(*(int32_t*)(arg1));
        if ((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0)) != 0) {
            *(int32_t*)(x20) = ((int32_t)x24);
            *(int32_t*)((char*)(x20) + 0x4) = ((int32_t)x23);
            *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)x22);
            *(int32_t*)((char*)(x20) + 0xc) = ((int32_t)x24);
            *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)x23);
            *(int32_t*)((char*)(x20) + 0x14) = ((int32_t)x22);
            *(float*)((char*)(x20) + 0x18) = farg0;
            *(float*)((char*)(x20) + 0x1c) = farg0;
            *(int32_t*)((char*)(x20) + 0x20) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 36);
            loc_6e5de8: // loop header
            return x0;
        }
        x8 = (int64_t)(((((int64_t)(x21) >> 2) * 0x8e38e38e38e38e39) + 1));
        x25 = (int64_t)((((int64_t)(x21) >> 2) * 0x8e38e38e38e38e39));
        x26 = 0x71c71c71c71c71c;
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            if ((uint64_t)(x25) <= (uint64_t)(0x38e38e38e38e38d)) {
                x26 = (int64_t)((((uint64_t)((x25 << 1)) < (uint64_t)(x8)) ? x8 : (x25 << 1)));
                if (x26 == 0) goto loc_6e5ef4;
            }
            auto call_6_1 = operator_new@plt(((x26 + (x26 << 3)) << 2));
            x0 = (int64_t)(call_6_1);
            loc_6e5e6c: // loop header
            auto v7_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xf1c71c71c71c71c7) >> 64))) >> 1);
            auto v7_2 = (v7_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xf1c71c71c71c71c7) >> 64))) >> 63));
            *(int32_t*)((x0 + (x25 * 36))) = ((int32_t)x24);
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0x4) = ((int32_t)x23);
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0x8) = ((int32_t)x22);
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0xc) = ((int32_t)x24);
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0x10) = ((int32_t)x23);
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0x14) = ((int32_t)x22);
            *(float*)((char*)((x0 + (x25 * 36))) + 0x18) = farg0;
            *(float*)((char*)((x0 + (x25 * 36))) + 0x1c) = farg0;
            *(int32_t*)((char*)((x0 + (x25 * 36))) + 0x20) = 0;
            x22 = (int64_t)(((x0 + (x25 * 36)) + (v7_2 * 36)));
            x23 = (int64_t)(((x0 + (x25 * 36)) + 36));
            x25 = (int64_t)((x0 + (x26 * 36)));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x22, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x20 == 0) goto loc_6e5de8;
            return operator_delete@plt(x20);
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6e5ef4:
        x0 = 0;
        goto loc_6e5e6c;
        // 0x6e5d88..0x6e5f04: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x6e5f04 (436 bytes, 109 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e5f04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int32_t*)(arg2));
        x24 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x25 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        x26 = (int64_t)(*(int32_t*)(arg1));
        x27 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
        x28 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8));
        s9 = (float)((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8) + farg0));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            *(int32_t*)(x8) = ((int32_t)x26);
            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x25);
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x8) + 0xc) = ((int32_t)x23);
            *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)x28);
            *(int32_t*)((char*)(x8) + 0x14) = ((int32_t)x27);
            *(float*)((char*)(x8) + 0x18) = s8;
            *(float*)((char*)(x8) + 0x1c) = s9;
            *(int32_t*)((char*)(x8) + 0x20) = ((int32_t)x3);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 36);
            loc_6e5f70: // loop header
            return x0;
        }
        x2 = (int64_t)((x9 - *(int64_t*)(arg0)));
        x8 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0x8e38e38e38e38e39) + 1));
        x20 = 0x71c71c71c71c71c;
        x21 = (int64_t)((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0x8e38e38e38e38e39));
        x22 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((((int64_t)(x2) >> 2) * 0x8e38e38e38e38e39) + 1)) <= (uint64_t)(x20)) {
            if ((uint64_t)(x21) <= (uint64_t)(0x38e38e38e38e38d)) {
                x20 = (int64_t)((((uint64_t)((x21 << 1)) < (uint64_t)(x8)) ? x8 : (x21 << 1)));
                if (x20 == 0) goto loc_6e60a8;
            }
            local_4 = (int64_t)(((int32_t)x3));
            auto call_6_1 = operator_new@plt(((x20 + (x20 << 3)) << 2));
            x0 = (int64_t)(call_6_1);
            x3 = (int64_t)(local_4);
            x22 = (int64_t)(x2);
            loc_6e601c: // loop header
            auto v7_1 = (((int64_t)(((int64_t)(((__int128)(int64_t)(x2) * (__int128)0xf1c71c71c71c71c7) >> 64))) >> 1) + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x2) * (__int128)0xf1c71c71c71c71c7) >> 64))) >> 63));
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0xc) = ((int32_t)x23);
            *(int32_t*)((x0 + (x21 * 36))) = ((int32_t)x26);
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0x4) = ((int32_t)x25);
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0x10) = ((int32_t)x28);
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0x14) = ((int32_t)x27);
            *(float*)((char*)((x0 + (x21 * 36))) + 0x18) = s8;
            *(float*)((char*)((x0 + (x21 * 36))) + 0x1c) = s9;
            *(int32_t*)((char*)((x0 + (x21 * 36))) + 0x20) = ((int32_t)x3);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)(((x0 + (x21 * 36)) + (v7_1 * 36)));
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x0 + (prev_x20_7 * 36)));
            x23 = (int64_t)(((x0 + (prev_x21_7 * 36)) + 36));
            if (x2 >= 1) {
                auto call_8_1 = memcpy@plt(x20, x22);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
            if (x22 == 0) goto loc_6e5f70;
            return operator_delete@plt(x22);
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6e60a8:
        x0 = 0;
        goto loc_6e601c;
        // 0x6e5f04..0x6e60b8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x76e010 (336 bytes, 84 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "linkedEffect";
        auto call_0_1 = sub_6622f0((arg0 + 48), sp);
        x20 = (int64_t)(call_0_1);
        auto call_2_1 = sub_661b1c(x20);
        if (call_2_1 != 0) {
            sub_661b1c(x20);
            auto call_3_2 = sub_5ec398();
            if (call_3_2 != 0) {
                sub_661b1c(x20);
                auto call_4_2 = sub_5ec398();
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (call_4_2 + 8));
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
                auto call_4_7 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_4_7);
                goto loc_76e0ec;
            }
        }
        auto call_5_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_5_1);
        loc_76e0ec:
        return x0;
        // 0x76e010..0x76e160: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x76e160 (8 bytes, 2 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x130);
        // 0x76e160..0x76e168: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x86efa4 (364 bytes, 91 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86efa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86f110);
        *(__int128*)(&local_20) = *(__int128*)(arg2);
        sub_8721ec((sp + 8), &local_38, /* sret_x8= */ sp);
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
                goto loc_86f088;
            }
            x0 = (int64_t)(arg0);
            loc_86f088:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86efa4..0x86f110: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x86f110 (112 bytes, 28 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86f110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x8 = (int64_t)(((int32_t)(*(float*)((char*)(x1) + 0x18))));
            x9 = (int64_t)(*(int32_t*)(x0));
            if (((int32_t)(x9)) <= ((int32_t)(x8))) goto loc_86f138;
            return 0;
        }
        return 0;
        loc_86f138:
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) + ((int32_t)x9)))) > ((int32_t)x8)) {
            x8 = (int64_t)(((int32_t)(*(float*)((char*)(x1) + 0x1c))));
            x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
            if (((int32_t)(x9)) <= ((int32_t)(x8))) {
                return (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) + ((int32_t)x9)))) > ((int32_t)x8));
            }
            return 0;
        }
        return 0;
        // 0x86f110..0x86f180: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x8727c4 (28 bytes, 7 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8727c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x8727c4..0x8727e0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x899048 (36 bytes, 9 instructions, role=helper_d3, classCallers=17)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_899048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((arg2) & 1) != 0) {
            *(int32_t*)((char*)(x0) + 0xfc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xfc))) | ((int32_t)x1))));
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0xfc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xfc))) & (~((int32_t)x1)))));
        return x0;
        // 0x899048..0x89906c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b7a48 (292 bytes, 73 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b7a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + 0x18), s0); // 0x9b7a64
            if (*(float*)((char*)(x8) + 0x18) <= s0) goto loc_9b7a84;
        }
        d0 = (double)(*(double*)(x8));
        loc_9b7a74: // loop header
        return x0;
        loc_9b7a84:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x8 + (((((int64_t)((x9 - x8)) >> 2) * 0x8e38e38e38e38e39) - 1) * 36))) + 0x1c), s0); // 0x9b7ab0
        x9 = (int64_t)(((((int64_t)((x9 - x8)) >> 2) * 0x8e38e38e38e38e39) - 1));
        if (*(float*)((char*)((x8 + (x9 * 36))) + 0x1c) > s0) {
            x19 = (int64_t)((x8 - 36));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x40), s0); // 0x9b7ac4
                bool cond_6 = (*(float*)((char*)(x19) + 0x40) <= s0);
                int64_t prev_x19_6 = x19;
                x19 = (int64_t)((x19 + 36));
                s1 = (float)(*(float*)((char*)(prev_x19_6) + 0x40));
            } while (cond_6);
            nzcv = arm64_fcmp_nzcv(((s0 - *(float*)((char*)(x19) + 0x18)) / (s1 - *(float*)((char*)(x19) + 0x18))), 0.0f); // 0x9b7adc
            s0 = (float)(((s0 - *(float*)((char*)(x19) + 0x18)) / (s1 - *(float*)((char*)(x19) + 0x18))));
            if (s0 <= 0.0f) goto loc_9b7b54;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x9b7aec
            x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
            if (s0 >= 1.0f) goto loc_9b7b38;
            auto call_9_1 = sub_7ca638();
            double fv9_2 = simd_pack_f32x2((*(float*)((char*)(x19) + 0xc) - *(float*)(x19)), (*(float*)((char*)(x19) + 0x10) - *(float*)((char*)(x19) + 0x4)));
            float vl9_3_y = ((*(float*)((char*)(x19) + 0x10) - *(float*)((char*)(x19) + 0x4)) * call_9_1);
            float vl9_4_x = (*(float*)(x19) + ((*(float*)((char*)(x19) + 0xc) - *(float*)(x19)) * call_9_1));
            float fv9_5 = (*(float*)((char*)(x19) + 0x8) + (call_9_1 * (*(float*)((char*)(x19) + 0x14) - *(float*)((char*)(x19) + 0x8))));
            x0 = (int64_t)(call_9_1);
            d0 = (double)(simd_pack_f32x2(vl9_4_x, (*(float*)((char*)(x19) + 0x4) + vl9_3_y)));
            goto loc_9b7a74;
        }
        d0 = (double)(*(double*)((char*)((x8 + (x9 * 36))) + 0xc));
        goto loc_9b7a74;
        loc_9b7b38:
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                loc_9b7b54:
                d0 = (double)(*(double*)(x19));
                goto loc_9b7a74;
            }
        }
        d0 = (double)(*(double*)((char*)(x19) + 0xc));
        goto loc_9b7a74;
        // 0x9b7a48..0x9b7b6c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x9b817c (480 bytes, 120 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b817c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x8e38e38e38e38e39;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)((((int64_t)((arg2 - arg1)) >> 2) * 0x8e38e38e38e38e39));
        if ((uint64_t)((((int64_t)((x2 - x20)) >> 2) * x9)) > (uint64_t)((((int64_t)((x8 - x0)) >> 2) * x9))) {
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x0;
                operator_delete@plt(x0);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            x9 = 0x71c71c71c71c71c;
            if ((uint64_t)(x22) > (uint64_t)(x9)) goto loc_9b8354;
            x8 = (int64_t)((((int64_t)(x8) >> 2) * 0x8e38e38e38e38e39));
            if ((uint64_t)(x8) <= (uint64_t)(0x38e38e38e38e38d)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x22)) ? x22 : (x8 << 1)));
            }
            auto call_6_1 = operator_new@plt(((x9 + (x9 << 3)) << 2));
            *(int64_t*)(arg0) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_6_1 + ((x9 + (x9 << 3)) << 2));
            x0 = (int64_t)(call_6_1);
            x22 = (int64_t)(call_6_1);
            if (x21 < 1) {
                loc_9b8340:
                return x0;
            }
            auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x21) * (unsigned __int128)(uint64_t)(0xe38e38e38e38e38f)) >> 64));
            auto call_7_2 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)((x22 + (((uint64_t)(v7_1) >> 5) * 36)));
            goto loc_9b8334;
        }
        auto v8_1 = (((uint64_t)(x22) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x0)) >> 2) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x0)) : x2);
        x1 = (int64_t)(v8_1);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x0)) >> 2) * x9));
        if (x1 != arg1) {
            do {
                *(int64_t*)(x0) = *(int64_t*)(x20);
                *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(x20) + 0x8);
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x20)));
                *(int64_t*)((char*)(x0) + 0x18) = *(int64_t*)((char*)(x20) + 0x18);
                x0 = (int64_t)((x0 + 36));
                x20 = (int64_t)((x20 + 36));
            } while (x20 != x1);
        }
        if ((uint64_t)(x22) > (uint64_t)(x8)) {
            x2 = (int64_t)((x2 - x1));
            if (x2 < 1) goto loc_9b8340;
            auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xe38e38e38e38e38f)) >> 64));
            auto call_12_2 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8));
            x0 = (int64_t)(call_12_2);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (((uint64_t)(v12_1) >> 5) * 36)));
            loc_9b8334:
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            goto loc_9b8340;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x0;
        goto loc_9b8340;
        loc_9b8354:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9b817c..0x9b835c: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xc40ba8 (272 bytes, 68 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c40ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x21 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x258) - *(int64_t*)((char*)(x0) + 0x250))) >> 4))) >= 1) {
            x20 = 0;
            x22 = 0;
            x23 = 1;
            d8 = (double)(simd_splat_gpr(0x7f7fffff));
            if (((int32_t)(*(uint8_t*)((char*)(x10) + 0))) == 0) {
            } else {
                loc_c40c14:
                *(double*)((char*)(x9) + x22) = d8;
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = ((int32_t)x23);
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x20) = 0;
                auto call_4_1 = sub_c4bc48(arg0, ((int32_t)x20));
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            }
            loc_c40c3c:
            x20 = (int64_t)((x20 + 1));
            if (x20 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 4)))))) goto loc_c40c04;
        }
        if (((int32_t)x21) != 0) {
            auto vcall_7_1 = arg0->vfunc_200();
            x0 = (int64_t)(vcall_7_1);
            if (((x0) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x43c))) == 0) goto loc_c40c88;
            }
        }
        return x0;
        loc_c40c04: // loop header
        x22 = (int64_t)((x22 + 16));
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x20))) == 0) goto loc_c40c3c;
        goto loc_c40c14;
        loc_c40c88:
        return sub_c40cc0(arg0, 44, 0, 3.4028235e+38f, 0.0f);
        // 0xc40ba8..0xc40cb8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc47024 (520 bytes, 130 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x27 = 0;
        x19 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x19)) != 0) {
            auto vcall_1_1 = arg0->vfunc_85(*(float*)((char*)(arg0) + 0x80));
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35758);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            x22 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x80))));
            x23 = (int64_t)(*(int64_t*)(0x2513070));
            x25 = (int64_t)(*(int64_t*)(vcall_1_2));
            x27 = (int64_t)(*(int64_t*)((char*)(vcall_1_2) + 0x8));
            if (x25 != x27) {
                do {
                    x25->vfunc_5(arg0, arg1);
                    x25 = (int64_t)((x25 + 48));
                } while (x27 != x25);
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
            }
            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x23);
            }
            *(int64_t*)((char*)(arg0) + 0x7c) = 0;
            auto vcall_6_1 = arg0->vfunc_187(((int32_t)x19), ((int32_t)x22));
            x19 = (int64_t)(vcall_6_1);
            if (x19 == 0) goto loc_c471c8;
            sub_899048(x19, 2, 1);
            sub_899048(x19, 4, (((int32_t)x21) & 1));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) == 0) goto loc_c471c8;
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        sub_89986c(x19, *(float*)((char*)(x20) + 0x22c));
        goto loc_c471c8;
        // 0xc47024..0xc4722c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xc47e24 (1300 bytes, 325 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_20 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x170));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(x8)) & (1ULL << 2)) == 0) {
            *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)x8) | 4)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x4))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x44), 3.4028235e+38f); // 0xc47e84
                if (*(float*)((char*)(x22) + 0x44) >= 3.4028235e+38f) goto loc_c47ef4;
            }
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(x22) + 0x40) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
            *(int32_t*)((char*)(x22) + 0x44) = 0x7f7fffff;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x4) = 1;
            sub_c4987c(arg0, 4);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            loc_c47ef4:
            *(double*)((char*)(x22) + 0x30) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x3) = 0;
            sub_c4bc48(arg0, 3);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2d0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2d) = 0;
            sub_c4bc48(arg0, 45);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2f0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2f) = 0;
            sub_c4bc48(arg0, 47);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x390) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x39) = 0;
            sub_c4bc48(arg0, 57);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x20) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2) = 0;
            sub_c4bc48(arg0, 2);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x430) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x43) = 0;
            sub_c4bc48(arg0, 67);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x440) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x44) = 0;
            sub_c4bc48(arg0, 68);
            ZombieAnimRig* props_6_8 = Zombie_GetAnimRig_0x6de754(arg0);
            props_6_8->vfunc_42();
            sub_c47024(arg0, arg1);
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
            if (*(int64_t*)((char*)(arg0) + 0x220) != x25) {
                x22 = 0;
                x24 = 0;
                do {
                    x21 = (int64_t)RtWeakPtr_Resolve((x25 + x22));
                    x21->vfunc_14(arg1);
                    x22 = (int64_t)((x22 + 8));
                    x24 = (int64_t)((x24 + 1));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x220) - x25)) >> 3)) > (uint64_t)(x24));
            }
            auto vcall_13_1 = arg0->vfunc_117();
            if (((vcall_13_1) & 1) == 0) goto loc_c48168;
            ZombieAnimRig* props_14_1 = Zombie_GetAnimRig_0x6de754(arg0);
            auto vcall_14_2 = props_14_1->vfunc_40(arg0);
            x20 = (int64_t)(vcall_14_2);
            if (x20 == 0) goto loc_c48220;
            sub_899048(x20, 1, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 1088));
            auto call_15_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_4, &local_20, /* sret_x8= */ sp);
            auto call_15_6 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)((arg0 + 1088));
            x22 = (int64_t)(call_15_4);
            if (((call_15_6) & 1) != 0) goto loc_c48170;
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 == 0) goto loc_c48170;
            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x22 = (int64_t)(call_17_1);
            goto loc_c48174;
        }
        x20 = 0;
        loc_c48280:
        return x20;
        loc_c48168:
        x20 = 0;
        loc_c48220:
        std::string sso_0 = "Play_limbs_pop";
        sub_10b0608(arg0, sp, 0.0f);
        sub_c40910(arg0);
        arg0->vfunc_171();
        goto loc_c48280;
        loc_c48170:
        x22 = 0;
        loc_c48174:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_899048(x20, 4, *(uint8_t*)((char*)(x22) + 0x91));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_89986c(x20, *(float*)((char*)(x21) + 0x22c));
        }
        goto loc_c48220;
        // 0xc47e24..0xc48338: 325 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // helper @ 0xc4c700 (20 bytes, 5 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x1b))) != 0);
        // 0xc4c700..0xc4c714: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c828 (28 bytes, 7 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x80000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfff7ffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c828..0xc4c844: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c904 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x4000000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfbffffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c904..0xc4c920: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc5a1b8 (324 bytes, 81 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5a1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_c5a2d8;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_c5a264;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_c5a264:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c5a270: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_c5a2d8:
        x23 = 0;
        goto loc_c5a270;
        // 0xc5a1b8..0xc5a2fc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc7f404 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7f404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_CurveSequence_Sexy_SexyVector3;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc7f404..0xc7f4d8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xee6cb8 (248 bytes, 62 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee6cb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = GridItemSliderTile_getRtClass_0x10b141c();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_ee6d40;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_ee6d40:
            if (x19 != 0) goto loc_ee6d54;
            goto loc_ee6d60;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_ee6d54:
            operator_delete@plt(x19);
        }
        loc_ee6d60:
        return x20;
        // 0xee6cb8..0xee6db0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xee6db0 (336 bytes, 84 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee6db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x25) {
            x21 = (int64_t)("GridItemSap");
            x22 = (int64_t)(&GridItemSap_construct_0xee7748);
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0x198) == 0) {
                        auto call_4_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x26) + 0x198) = call_4_1;
                        auto call_4_2 = GridItemAnimation_getRtClass_0x76cdbc();
                        call_4_1->vfunc_8(x21, call_4_2, x22);
                        GridItemSap_registerClass_0xee77ac();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x27))(x20);
                    if (((vcall_5_1) & 1) != 0) goto loc_ee6e88;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
            x20 = 0;
            loc_ee6e88:
            if (x19 != 0) goto loc_ee6e9c;
            goto loc_ee6ea8;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_ee6e9c:
            operator_delete@plt(x19);
        }
        loc_ee6ea8:
        return x20;
        // 0xee6db0..0xee6f00: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xee6f00 (336 bytes, 84 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee6f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x25) {
            x21 = (int64_t)("GridItemLava");
            x22 = (int64_t)(&GridItemLava_construct_0xeee468);
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0x1c8) == 0) {
                        auto call_4_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x26) + 0x1c8) = call_4_1;
                        auto call_4_2 = GridItemAnimation_getRtClass_0x76cdbc();
                        call_4_1->vfunc_8(x21, call_4_2, x22);
                        GridItemLava_registerClass_0xeee4e0();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x27))(x20);
                    if (((vcall_5_1) & 1) != 0) goto loc_ee6fd8;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
            x20 = 0;
            loc_ee6fd8:
            if (x19 != 0) goto loc_ee6fec;
            goto loc_ee6ff8;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_ee6fec:
            operator_delete@plt(x19);
        }
        loc_ee6ff8:
        return x20;
        // 0xee6f00..0xee7050: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xee7050 (336 bytes, 84 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee7050(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x25) {
            x21 = (int64_t)("GridItemOil");
            x22 = (int64_t)(&GridItemOil_construct_0xfb961c);
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0xdf8) == 0) {
                        auto call_4_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x26) + 0xdf8) = call_4_1;
                        auto call_4_2 = GridItemAnimation_getRtClass_0x76cdbc();
                        call_4_1->vfunc_8(x21, call_4_2, x22);
                        GridItemOil_registerClass_0xfb9688();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x27))(x20);
                    if (((vcall_5_1) & 1) != 0) goto loc_ee7128;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
            x20 = 0;
            loc_ee7128:
            if (x19 != 0) goto loc_ee713c;
            goto loc_ee7148;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_ee713c:
            operator_delete@plt(x19);
        }
        loc_ee7148:
        return x20;
        // 0xee7050..0xee71a0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xfb4454 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantOlivePit_getRtClass_0xfb4454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587de0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587de0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantOlivePit", call_1_2, &PlantOlivePit_construct_0xfb4524);
            PlantOlivePit_registerClass_0xfb459c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587de0));
        }
        return x0;
        // 0xfb4454..0xfb44bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfb4524 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto PlantOlivePit_construct_0xfb4524(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantOlivePit;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        memset@plt((call_0_1 + 32), 0, 72);
        return call_0_1;
        // 0xfb4524..0xfb459c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xfb459c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantOlivePit_registerClass_0xfb459c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantOlivePit";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantOlivePit_buildSymbols_0xfb466c, 112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfb459c..0xfb4664: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfb466c (1648 bytes, 412 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantOlivePit_buildSymbols_0xfb466c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587de0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xde0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantOlivePit", call_1_2, &PlantOlivePit_construct_0xfb4524);
            PlantOlivePit_registerClass_0xfb459c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xde0) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantOlivePit", call_3_2, &PlantOlivePit_construct_0xfb4524);
            PlantOlivePit_registerClass_0xfb459c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_50 = "m_zombiesEaten";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_50, 16, vcall_6_2);
        local_30 = 0;
        local_30 = 26;
        local_18 = 0;
        local_18 = 34;
        std::string sso_30 = "m_zombieToEat";
        std::string sso_18 = "RtWeakPtr<Zombie>";
        sub_161b388(&sso_18, /* sret_x8= */ &local_50);
        auto call_8_2 = sub_161b22c(arg0, &local_50);
        auto vcall_8_3 = arg0->vfunc_10(3, call_8_2, 0);
        x21 = (int64_t)(vcall_8_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_30, 24, x21);
        auto call_14_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x17) = 0;
        local_30 = 0;
        local_38 = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0xf) = *(int64_t*)((char*)("m_plantfoodZombiesToEat") + 0xf);
        *(__int128*)(call_14_1) = *(__int128*)("m_plantfoodZombiesToEat");
        local_40 = 0;
        auto call_14_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_14_2) + 0xe) = *(__int128*)((char*)("std::vector<RtWeakPtr<Zombie>>") + 0xe);
        *(__int128*)(call_14_2) = *(__int128*)("std::vector<RtWeakPtr<Zombie>>");
        *(uint8_t*)((char*)(call_14_2) + 0x1e) = 0;
        auto call_14_3 = sub_c13864(arg0, &local_30);
        arg0->vfunc_13(arg1, &local_50, 32, call_14_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "m_zombieSwallowCurve";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_18_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_18_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_18_1) + 0x9) = *(__int128*)((char*)("CurveSequence_SexyVector3") + 0x9);
        *(__int128*)(call_18_1) = *(__int128*)("CurveSequence_SexyVector3");
        *(uint8_t*)((char*)(call_18_1) + 0x19) = 0;
        auto call_18_2 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 56, call_18_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_22_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        local_60 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x1e) = 0;
        local_30 = 0;
        local_38 = 0;
        *(__int128*)((char*)(call_22_1) + 0xe) = *(__int128*)((char*)("m_plantfoodZombieSwallowCurves") + 0xe);
        *(__int128*)(call_22_1) = *(__int128*)("m_plantfoodZombieSwallowCurves");
        local_40 = 0;
        auto call_22_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_22_2);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_22_2) + 0x1e) = *(int64_t*)((char*)("std::vector<CurveSequence_SexyVector3>") + 0x1e);
        *(__int128*)(call_22_2) = *(__int128*)("std::vector<CurveSequence_SexyVector3>");
        *(__int128*)((char*)(call_22_2) + 0x10) = *(__int128*)((char*)("std::vector<CurveSequence_SexyVector3>") + 0x10);
        *(uint8_t*)((char*)(call_22_2) + 0x26) = 0;
        auto call_22_3 = sub_c7f404(arg0, &local_30);
        arg0->vfunc_13(arg1, &local_50, 80, call_22_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "m_chewingEndTime";
        auto vcall_26_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 104, vcall_26_1);
        sso_50 = "m_nextOilSpitTime";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        auto vcall_28_2 = arg0->vfunc_13(arg1, &sso_50, 108, vcall_28_1);
        x0 = (int64_t)(vcall_28_2);
        return x0;
        // 0xfb466c..0xfb4cdc: 412 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (9 unwind)
    }

    // helper @ 0xfb4e0c (1532 bytes, 383 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fb4e0c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0;
        this->m_plant->m_state = ((int32_t)(((int32_t)(arg1))));
        OlivePitProps* props_0_1 = Get_OlivePitProps_0xfb5b7c(this);
        x0 = (int64_t)(props_0_1);
        x8 = (int64_t)((((int32_t)(((int32_t)(arg1)))) - 10));
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf88cc) + (x8 << 2)) + g_data_0x1bf88cc)))))) { // jump table @ 0x1bf88cc
                case 0: goto loc_fb4e70;
                case 1: goto loc_fb4ff4;
                case 2: goto loc_fb5294;
                case 3: goto loc_fb4f30;
                case 4: goto loc_fb500c;
                case 5: goto loc_fb50f0;
                default: goto loc_fb5294;
            }
            loc_fb4e70:
            PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_70, &local_68);
            std::string sso_50 = "onAnimStoppedCallback";
            sub_6fdddc(&local_d0, &local_70, &sso_50);
            sub_9dbdb8(props_2_1, g_data_0x2587d78, 0, &local_d0);
            if (((local_d8) & 1) != 0) {
                operator_delete@plt(local_e8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_d0);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_68);
            x0 = (int64_t)(call_6_2);
        }
        loc_fb5294:
        return x0;
        loc_fb4f30:
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_chewingEndTime = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x1c8));
        PlantAnimRig* props_9_1 = Plant_GetAnimRig_0x783f8c(this->m_plant, (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x1c8)), *(float*)((char*)(x20) + 0x1c8));
        x21 = (int64_t)(props_9_1);
        if (x21 != 0) {
            PlantAnimRig_OlivePit* cast_vcall_12_1 = rt_dynamic_cast<PlantAnimRig_OlivePit>((void*)(x21));
        }
        sub_fb6cc4(*(float*)((char*)(x20) + 0x1c8));
        loc_fb50c8:
        PlantAnimRig* props_20_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_20_1);
        if (((int32_t)(x0->m_state)) != 14) {
            *(double*)((x0 + 588)) = 7e-323;
        }
        goto loc_fb5294;
        loc_fb4ff4:
        PlantAnimRig* props_14_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        auto vcall_14_2 = props_14_1->vfunc_33();
        x0 = (int64_t)(vcall_14_2);
        goto loc_fb5294;
        loc_fb500c:
        PlantAnimRig* props_15_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_10, &local_8);
        sso_50 = "onAnimStoppedCallback";
        sub_6fdddc(&local_78, &local_10, &sso_50);
        sub_9dbdb8(props_15_1, g_data_0x2587d60, 0, &local_78);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        RtWeakPtr_Reset_0x14d9154(&local_78);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_fb50c8;
        loc_fb50f0:
        this->m_zombiesEaten = 0;
        x20 = (int64_t)(this->m_plantfoodZombiesToEat);
        x21 = (int64_t)(this->m_plantfoodZombiesToEat_end);
        if (x20 != x20_end) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, x20);
                auto call_23_3 = sub_5d8abc(&local_50);
                if (((call_23_3) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_50);
                    sub_fb5760(call_24_2, &local_48);
                    RtWeakPtr_Reset_0x14d9154(&local_48);
                }
                RtWeakPtr_Reset_0x14d9154(&local_50);
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
            x20 = (int64_t)(this->m_plantfoodZombiesToEat);
            x21 = (int64_t)(this->m_plantfoodZombiesToEat_end);
            if (x20_end != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        this->m_plantfoodZombiesToEat_end = x20;
        x8 = (int64_t)(this->m_plantfoodZombieSwallowCurves_end);
        x21 = (int64_t)(this->m_plantfoodZombieSwallowCurves);
        if (x8 != x21) {
            x20 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x20 - 0x18)));
                x20 = (int64_t)((x20 - 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x20);
            } while (x21 != x8);
        }
        this->m_plantfoodZombieSwallowCurves_end = x21;
        auto call_33_1 = sub_5d8abc(&this->m_zombieToEat);
        x20 = (int64_t)(&this->m_zombieToEat);
        if (((call_33_1) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            auto call_34_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_40, x20);
            sub_fb5760(call_34_2, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
        }
        this->vfunc_75(1, /* sret_x8= */ &local_30) /* PlantFramework::vfunc_75 */;
        local_50 = 0;
        local_58 = 0;
        sub_86efa4(&local_50, 2, &local_30);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        x20 = (int64_t)((x8 - x21));
        if (x20 != 0) {
            x24 = (int64_t)(((int64_t)(x20) >> 3));
            if (((uint64_t)(x24) >> 61) != 0) goto loc_fb52c8;
            auto call_37_1 = operator_new@plt(x20);
            local_28 = (int64_t)((call_37_1 + (x24 << 3)));
            x22 = (int64_t)(call_37_1);
            if (x20 >= 1) {
                memcpy@plt(x22, x21, x20);
                local_20 = (int64_t)((x22 + x20));
            }
        }
        sub_fb6de4(this, &local_18);
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            local_58 = (int64_t)(x0);
            auto call_42_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_42_1);
        }
        goto loc_fb5294;
        loc_fb52c8:
        throw_length_error_0x5ac8b8(&local_18);
        // 0xfb4e0c..0xfb5408: 383 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 79 basic blocks (10 unwind)
    }

    // helper @ 0xfb5408 (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fb5408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0, local_c = 0;
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x9c))) == 15) {
            auto vcall_1_1 = arg0->vfunc_74(2, /* sret_x8= */ &local_10);
            x0 = (int64_t)(vcall_1_1);
            x9 = (int64_t)(local_18);
            if (((int32_t)(x9)) < 1) goto loc_fb555c;
            x8 = (int64_t)(local_1c);
            x10 = (int64_t)(local_10);
            x21 = (int64_t)(((int32_t)(local_10)));
            do {
                if (((int32_t)x8) >= 1) {
                    x22 = (int64_t)(local_14);
                    do {
                        auto call_5_1 = sub_10b035c(*(int64_t*)((char*)(arg0) + 0x8), /* sret_x8= */ &local_8);
                        x0 = (int64_t)(call_5_1);
                        if (((int32_t)(local_8)) == ((int32_t)x21)) {
                            if (((int32_t)x22) == ((int32_t)(local_c))) goto loc_fb54b4;
                        }
                        auto call_7_1 = sub_fb7f48(arg0, sp);
                        x0 = (int64_t)(call_7_1);
                        loc_fb54b4:
                        x8 = (int64_t)(local_1c);
                        x22 = (int64_t)((((int32_t)x22) + 1));
                    } while (((int32_t)(x22)) < ((int32_t)((((int32_t)(x8)) + ((int32_t)(local_14))))));
                    x9 = (int64_t)(local_18);
                    x10 = (int64_t)(local_10);
                }
                x21 = (int64_t)((((int32_t)x21) + 1));
            } while (((int32_t)(x21)) < ((int32_t)((((int32_t)x9) + ((int32_t)x10)))));
            goto loc_fb555c;
        }
        OlivePitProps* props_12_1 = Get_OlivePitProps_0xfb5b7c(arg0);
        x0 = (int64_t)(props_12_1);
        x8 = (int64_t)(props_12_1->OilSpitRange_mWidth);
        if (((int32_t)(x0->OilSpitRange_mWidth)) >= 1) {
            x21 = (int64_t)(*(int32_t*)((char*)(x0) + 0x23c));
            x22 = (int64_t)(*(int32_t*)((char*)(x0) + 0x240));
            x23 = (int64_t)(*(int32_t*)((char*)(x0) + 0x248));
            x24 = (int64_t)((((int32_t)x8) + ((int32_t)(*(int32_t*)((char*)(x0) + 0x23c)))));
            x25 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x248))) + ((int32_t)(*(int32_t*)((char*)(x0) + 0x240)))));
            do {
                x26 = (int64_t)(((int32_t)x22));
                if (((int32_t)x23) >= 1) {
                    do {
                        sub_10b035c(*(int64_t*)((char*)(arg0) + 0x8), /* sret_x8= */ &local_10);
                        local_20 = (int64_t)(((int32_t)((((int32_t)(local_10)) + ((int32_t)x21)))));
                        auto call_15_2 = sub_fb7f48(arg0, &local_20);
                        x0 = (int64_t)(call_15_2);
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    } while (((int32_t)(x26)) < ((int32_t)x25));
                }
                x21 = (int64_t)((((int32_t)x21) + 1));
            } while (((int32_t)(x21)) < ((int32_t)x24));
        }
        loc_fb555c:
        return x0;
        // 0xfb5408..0xfb558c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xfb558c (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fb558c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_10b035c(*(int64_t*)((char*)(arg0) + 0x8), /* sret_x8= */ &local_10);
        local_8 = (int64_t)(((int32_t)((((int32_t)(local_10)) + 1))));
        auto call_0_2 = sub_fb7f48(arg0, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xfb558c..0xfb55f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfb5760 (1012 bytes, 253 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fb5760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c3cdc4(x20, 0);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_8_2 = x20->vfunc_82();
        if (((vcall_8_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c47e24(x20, 1);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        x20->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) | 4)));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        local_8 = 0;
        memset@plt(((char*)(&local_8) + 24), 0, 100);
        x20->vfunc_36(&local_8);
        if (x20 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != x20) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x20 != x8);
                x0 = (int64_t)(local_68);
                goto loc_fb59f8;
            }
            x0 = (int64_t)(x20);
            loc_fb59f8:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        sub_14d90e4(&local_8, 0);
        sub_14d91c8(arg1, &local_8);
        auto call_37_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_37_3);
        return x0;
        // 0xfb5760..0xfb5b54: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 66 basic blocks (10 unwind)
    }

    // helper @ 0xfb5b7c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto Get_OlivePitProps_0xfb5b7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<OlivePitProps>((void*)(x19));
        }
        return x19;
        // 0xfb5b7c..0xfb5cd8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xfb64e0 (1196 bytes, 299 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fb64e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        auto call_0_1 = sub_5ab660(arg1, &this->m_zombieToEat);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) == 0) {
            x21 = (int64_t)(this->m_plantfoodZombiesToEat);
            x24 = (int64_t)(this->m_plantfoodZombiesToEat_end);
            if (x21 != x21_end) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
                    auto call_2_3 = sub_5ab660(arg1, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if ((((int32_t)(((int32_t)(call_2_3)))) & 1) != 0) goto loc_fb6880;
                    x21 = (int64_t)((x21 + 8));
                } while (x24 != x21);
            }
            auto call_4_1 = sub_5d8abc(arg1);
            if (((call_4_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto call_9_2 = sub_c4cdf4(x21);
                if (((call_9_2) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                    auto call_14_2 = sub_c3e8cc(x21);
                    if (((call_14_2) & 1) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                        x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x24));
                        x10 = (int64_t)(this->m_plant->m_teamFlags);
                        if ((((int32_t)(x10)) & (1ULL << 1)) != 0) {
                            if ((((int32_t)x9) & 1) != 0) goto loc_fb66a4;
                        }
                        x8 = 0;
                        if ((((int32_t)x10) & 1) == 0) goto loc_fb6884;
                        if ((((int32_t)x9) & (1ULL << 1)) == 0) goto loc_fb6884;
                        loc_fb66a4:
                        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x173))) & (1ULL << 1)) == 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                            auto call_32_2 = sub_c3e204(x21);
                            if (((call_32_2) & 1) == 0) {
                                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                                auto call_37_2 = sub_c3e258(x21);
                                if (((call_37_2) & 1) == 0) {
                                    x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                                    auto call_42_2 = sub_c4d588(x21);
                                    if (((call_42_2) & 1) == 0) {
                                        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                                        auto call_47_2 = sub_c419d4(x21);
                                        if (((call_47_2) & 1) == 0) goto loc_fb68b0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_fb6880:
        x8 = 0;
        loc_fb6884: // loop header
        return (((int32_t)x8) & 1);
        loc_fb68b0:
        Get_OlivePitProps_0xfb5b7c(this);
        x21 = (int64_t)(call_51_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_55_2 = sub_1366e28((x20 + 464), x19);
        x8 = (int64_t)((((int32_t)(call_55_2)) ^ 1));
        goto loc_fb6884;
        // 0xfb64e0..0xfb698c: 299 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 76 basic blocks (18 unwind)
    }

    // helper @ 0xfb698c (824 bytes, 206 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fb698c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            auto call_1_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_50, arg1);
            sub_fb7254(call_1_2, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            this->m_plant->m_state = 12;
            Get_OlivePitProps_0xfb5b7c(this);
            RtWeakPtr_CopyAssign_0x14d920c(&this->m_zombieToEat, arg1);
            local_40 = 0;
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            ZombieAnimRig* props_5_2 = Zombie_GetAnimRig_0x6de754(x21);
            props_5_2->vfunc_16(&local_40);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            local_30 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x20))));
            auto call_9_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), 1.0f);
            d8 = (double)(call_9_2);
            s9 = (float)(*(float*)(&local_4c));
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_13_2 = x20->vfunc_82();
            local_18 = 0;
            local_20 = 0;
            s10 = (float)(((((vcall_13_2) & 1) != 0) ? 0.3f : 0.9f)); // 0xfb6b80
            x20 = (int64_t)TimeMgr::GetInstance();
            sub_6e5d88(&local_18, &local_30, ((TimeMgr*)(x20))->m_curTime);
            OlivePitProps* props_15_2 = Get_OlivePitProps_0xfb5b7c(this);
            s1 = (float)(simd_scvtf(s9)); // 0xfb6bd8
            local_8 = (int64_t)(local_30);
            *(float*)(&local_10) = (*(float*)(&local_38) - ((s8 * s1) * s10));
            sub_6e5f04(&local_18, &local_30, &local_8, 1, props_15_2->ZombieFallTime, (*(float*)(&local_38) - ((s8 * s1) * s10)), *(float*)(&local_38));
            x0 = (int64_t)(&this->m_zombieSwallowCurve);
            if (x0 != &local_18) {
                sub_9b817c(x0, local_18, local_20);
            }
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                auto call_18_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_18_1);
            }
        }
        return x0;
        // 0xfb698c..0xfb6cc4: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0xfb6cc4 (288 bytes, 72 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fb6cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x424) = 0x7f7fffff;
        auto call_0_1 = sub_9dde68(arg0, g_data_0x2587dc0);
        auto call_0_2 = sub_9dde68(arg0, g_data_0x2587d90);
        nzcv = arm64_fcmp_nzcv((farg0 - call_0_1), call_0_2); // 0xfb6d18
        s8 = (float)((farg0 - call_0_1));
        if (s8 > call_0_2) {
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0x424) = (s8 + ((TimeMgr*)(x20))->m_curTime);
        }
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xfb8a1c);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_4_1 = sub_9dbce4(arg0, g_data_0x2587d90, 0, &local_8);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xfb6cc4..0xfb6de4: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xfb6de4 (1136 bytes, 284 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fb6de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_64 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (x8 != *(int64_t*)((char*)(arg1) + 0x8)) {
            local_0 = (int64_t)((arg0 + 80));
            x22 = (int64_t)((arg0 + 32));
            x27 = 0;
            x28 = (int64_t)(&vtable_TimeMgr);
            s8 = (float)(1.0f);
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x8) + (x27 << 3)));
                if (x24 != 0) {
                    auto call_3_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_3_2 = x24->vfunc_4(call_3_1);
                    x0 = (int64_t)(vcall_3_2);
                    if (((x0) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x24 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_70);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_70, &local_20);
                        auto call_4_5 = sub_fb64e0(arg0, &local_70);
                        RtWeakPtr_Reset_0x14d9154(&local_70);
                        auto call_4_7 = RtWeakPtr_Reset_0x14d9154(&local_20);
                        x0 = (int64_t)(call_4_7);
                        x23 = (int64_t)((x24 + 8));
                        if ((((int32_t)(((int32_t)(call_4_5)))) & 1) != 0) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_20);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_20, x23);
                            RtWeakPtr_InitNull_0x14d90dc(&local_68);
                            auto call_5_4 = RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_20);
                            sub_fb7254(call_5_4, &local_68);
                            RtWeakPtr_Reset_0x14d9154(&local_68);
                            RtWeakPtr_Reset_0x14d9154(&local_20);
                            local_58 = 0;
                            ZombieAnimRig* props_5_8 = Zombie_GetAnimRig_0x6de754(x24);
                            props_5_8->vfunc_16(&local_58);
                            local_48 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
                            local_20 = 0;
                            local_28 = 0;
                            local_38 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
                            local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20))));
                            x24 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                            if (x24 == 0) {
                                auto call_6_1 = operator_new@plt(104);
                                memset@plt(call_6_1, 0, 104);
                                *(int64_t*)(&g_data_0x256a010) = call_6_1;
                                *(int64_t*)(call_6_1) = x28;
                                x24 = (int64_t)(call_6_1);
                            }
                            sub_6e5d88(&local_20, &local_48, *(float*)((char*)(x24) + 0x24));
                            OlivePitProps* props_7_2 = Get_OlivePitProps_0xfb5b7c(arg0);
                            sub_6e5f04(&local_20, &local_48, &local_38, 1, props_7_2->PFZombiePullTime);
                            OlivePitProps* props_7_4 = Get_OlivePitProps_0xfb5b7c(arg0);
                            auto call_7_5 = sub_6d0e2c(*(int64_t*)(0x25a4618), d8);
                            *(float*)(&local_18) = (*(float*)(&local_40) - (call_7_5 * ((float)((int32_t)(((int32_t)(local_64)))))));
                            sub_6e5f04(&local_20, &local_38, &local_10, 1, props_7_4->PFZombieFallTime, ((float)((int32_t)(((int32_t)(local_64))))));
                            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
                            if (x24 != *(int64_t*)((char*)(arg0) + 0x60)) {
                                *(int64_t*)((char*)(x24) + 0x8) = 0;
                                *(int64_t*)((char*)(x24) + 0x10) = 0;
                                *(int64_t*)(x24) = 0;
                                x0 = (int64_t)((local_28 - local_20));
                                if (x0 != 0) {
                                    x21 = (int64_t)((((int64_t)(x0) >> 2) * 0x8e38e38e38e38e39));
                                    if ((uint64_t)(x21) >= (uint64_t)(0x71c71c71c71c71d)) goto loc_fb7188;
                                    auto call_10_1 = operator_new@plt(x0);
                                    *(int64_t*)(x24) = call_10_1;
                                    *(int64_t*)((char*)(x24) + 0x8) = call_10_1;
                                    *(int64_t*)((char*)(x24) + 0x10) = (call_10_1 + (x21 * 36));
                                    x2 = (int64_t)((local_28 - local_20));
                                    x25 = (int64_t)(call_10_1);
                                    if (x2 >= 1) {
                                        auto v11_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xe38e38e38e38e38f)) >> 64));
                                        memcpy@plt(x25);
                                        *(int64_t*)((char*)(x24) + 0x8) = (x25 + (((uint64_t)(v11_1) >> 5) * 36));
                                    }
                                }
                                *(int64_t*)((char*)(arg0) + 0x58) = (*(int64_t*)((char*)(arg0) + 0x58) + 24);
                                goto loc_fb70c0;
                            }
                            sub_103d790(local_0, &local_20);
                            loc_fb70c0:
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x23);
                            RtWeakPtr_InitNull_0x14d90dc(&local_10);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x30))) {
                                sub_14d90ec(x0, &local_10);
                                *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 8);
                            } else {
                                sub_6a1bd8(x22, &local_10);
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_10);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                            x0 = (int64_t)(local_20);
                            if (x0 != 0) {
                                local_28 = (int64_t)(x0);
                                auto call_18_1 = operator_delete@plt(x0);
                                x0 = (int64_t)(call_18_1);
                            }
                        }
                    }
                }
                x8 = (int64_t)(*(int64_t*)(arg1));
                x27 = (int64_t)((x27 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3)) > (uint64_t)(x27));
        }
        return x0;
        loc_fb7188:
        throw_length_error_0x5ac8b8(x24);
        // 0xfb6de4..0xfb7254: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 47 basic blocks (9 unwind)
    }

    // helper @ 0xfb7254 (2876 bytes, 719 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fb7254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c4c700(x20);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x21 = (int64_t)(call_4_3);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_8_2 = sub_c3e44c(x21, 54);
        if (((call_8_2) & 1) != 0) {
            local_20 = 54;
            x8 = (int64_t)(local_10);
            x9 = 54;
            if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                *(int32_t*)(x8) = ((int32_t)x9);
                local_10 = (int64_t)((x8 + 0x4));
            } else {
                sub_c5a1b8(&local_8, &local_20);
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_16_2 = sub_c3e44c(x21, 55);
        if (((call_16_2) & 1) != 0) {
            local_20 = 55;
            x8 = (int64_t)(local_10);
            x9 = 55;
            if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                *(int32_t*)(x8) = ((int32_t)x9);
                local_10 = (int64_t)((x8 + 0x4));
            } else {
                sub_c5a1b8(&local_8, &local_20);
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_24_2 = sub_c3e44c(x21, 53);
        if (((call_24_2) & 1) != 0) {
            local_20 = 53;
            x8 = (int64_t)(local_10);
            x9 = 53;
            if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                *(int32_t*)(x8) = ((int32_t)x9);
                local_10 = (int64_t)((x8 + 0x4));
            } else {
                sub_c5a1b8(&local_8, &local_20);
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_32_2 = sub_c3e44c(x21, 14);
        if (((call_32_2) & 1) != 0) {
            local_20 = 14;
            x8 = (int64_t)(local_10);
            x9 = 14;
            if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                *(int32_t*)(x8) = ((int32_t)x9);
                local_10 = (int64_t)((x8 + 0x4));
            } else {
                sub_c5a1b8(&local_8, &local_20);
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_40_2 = sub_c3e44c(x21, 15);
        if (((call_40_2) & 1) != 0) {
            local_20 = 15;
            x8 = (int64_t)(local_10);
            x9 = 15;
            if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                *(int32_t*)(x8) = ((int32_t)x9);
                local_10 = (int64_t)((x8 + 0x4));
            } else {
                sub_c5a1b8(&local_8, &local_20);
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_48_2 = sub_c3e44c(x21, 16);
        if (((call_48_2) & 1) != 0) {
            local_20 = 16;
            x8 = (int64_t)(local_10);
            x9 = 16;
            if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                *(int32_t*)(x8) = ((int32_t)x9);
                local_10 = (int64_t)((x8 + 0x4));
            } else {
                sub_c5a1b8(&local_8, &local_20);
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_56_2 = sub_c3e44c(x21, 17);
        if (((call_56_2) & 1) != 0) {
            local_20 = 17;
            x8 = (int64_t)(local_10);
            x9 = 17;
            if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                *(int32_t*)(x8) = ((int32_t)x9);
                local_10 = (int64_t)((x8 + 0x4));
            } else {
                sub_c5a1b8(&local_8, &local_20);
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_64_2 = sub_c3e44c(x21, 18);
        if (((call_64_2) & 1) != 0) {
            local_20 = 18;
            x8 = (int64_t)(local_10);
            x9 = 18;
            if ((uint64_t)(x8) < (uint64_t)(local_x9)) {
                *(int32_t*)(x8) = ((int32_t)x9);
                local_10 = (int64_t)((x8 + 0x4));
            } else {
                sub_c5a1b8(&local_8, &local_20);
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_72_2 = sub_c3e44c(x21, 19);
        if (((call_72_2) & 1) != 0) {
            local_20 = 19;
            x8 = (int64_t)(local_10);
            x9 = 19;
            if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                *(int32_t*)(x8) = ((int32_t)x9);
                local_10 = (int64_t)((x8 + 0x4));
            } else {
                sub_c5a1b8(&local_8, &local_20);
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c40ba8(x21);
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c4c35c(x21, (((int32_t)x20) & 1));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c40cc0(x20, 2, 0, 3.4028235e+38f, 0.0f);
        s8 = (float)(3.4028235e+38f);
        if (local_10 == local_8) {
            loc_fb7960: // loop header
            auto call_89_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_89_1, arg1, /* sret_x8= */ &local_20);
            auto call_89_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x20 = (int64_t)(call_89_1);
            if (((call_89_3) & 1) != 0) goto loc_fb7a40;
            auto call_90_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_90_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_90_1)));
            x0 = (int64_t)(call_90_2);
            if (x0 == 0) goto loc_fb7a40;
            auto call_91_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x20 = (int64_t)(call_91_1);
            goto loc_fb7a44;
        }
        x21 = 0;
        do {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c40cc0(x20, *(int32_t*)((char*)(local_8) + (x21 << 2)), 0, d8, 0.0f);
            x21 = (int64_t)((x21 + 1));
        } while ((uint64_t)(((int64_t)((local_10 - local_8)) >> 2)) > (uint64_t)(x21));
        goto loc_fb7960;
        loc_fb7a40:
        x20 = 0;
        loc_fb7a44:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int32_t*)((char*)(x20) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x170))) | 0x2000000)));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c4bbb4(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c3cdc4(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c4c828(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c4c904(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) | 2)));
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_121_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_121_1);
        }
        return x0;
        // 0xfb7254..0xfb7d90: 719 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 177 basic blocks (46 unwind)
    }

    // helper @ 0xfb7f48 (1052 bytes, 263 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fb7f48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        OlivePitProps* props_0_1 = Get_OlivePitProps_0xfb5b7c(this);
        x19 = (int64_t)(props_0_1);
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)TimeMgr::GetInstance();
        this->m_nextOilSpitTime = (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x19) + 0x238));
        auto call_2_1 = sub_14063d0((((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x19) + 0x238)), *(float*)((char*)(x19) + 0x238));
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) == 0) {
            auto call_3_1 = sub_ce4d8c();
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(*(int32_t*)(arg1));
            if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
                if (((int32_t)x8) < ((int32_t)(*(int32_t*)((char*)(x0) + 0xd8)))) {
                    x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                    if ((((int32_t)(x9)) & (1ULL << 31)) == 0) {
                        if (((int32_t)x9) < ((int32_t)(*(int32_t*)((char*)(x0) + 0xdc)))) {
                            x8 = (int64_t)(*(int32_t*)((char*)(((x0 + (x8 * 20)) + (x9 << 2))) + 0x200));
                            if (((int32_t)(x8)) != 0) {
                                if (((int32_t)x8) != 3) {
                                    auto call_9_1 = sub_aa3074(x0, arg1);
                                    x0 = (int64_t)(call_9_1);
                                    if (((x0) & 1) == 0) {
                                        auto call_10_1 = sub_ee6cb8(*(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
                                        x0 = (int64_t)(call_10_1);
                                        if (x0 == 0) {
                                            auto call_11_1 = sub_ee6db0(*(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
                                            auto call_11_2 = sub_ee6f00(((int32_t)(*(int32_t*)(arg1))), *(int32_t*)((char*)(arg1) + 0x4));
                                            auto call_11_3 = sub_ee7050(((int32_t)(*(int32_t*)(arg1))), *(int32_t*)((char*)(arg1) + 0x4));
                                            x0 = (int64_t)(call_11_3);
                                            x22 = (int64_t)(call_11_1);
                                            if (call_11_2 == 0) goto loc_fb8090;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_fb8060: // loop header
        return x0;
        loc_fb8090:
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x144))) == 5) goto loc_fb8060;
            x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0x24c));
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(x0) + 0x14c) = ((int32_t)x19);
            *(int32_t*)((char*)(x0) + 0x140) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            auto call_18_1 = sub_fb9f20(x0, 2);
            x0 = (int64_t)(call_18_1);
            goto loc_fb8060;
        }
        if (x22 != 0) {
            x22->vfunc_57();
        }
        auto call_21_1 = sub_ce4d8c();
        auto call_21_2 = sub_aa230c(call_21_1, (x19 + 544), *(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
        *(int32_t*)((char*)(call_21_2) + 0x24) = ((int32_t)(this->m_plant->m_teamFlags));
        x22 = (int64_t)(call_21_5);
        x21 = (int64_t)RtWeakPtr_Resolve((this->m_plant + 272));
        sub_603560(&local_20, (x22 + 120));
        auto vcall_25_3 = ((RtObject*)(this->m_plant))->vfunc_47();
        sub_603560(&local_8, &local_20);
        *(float*)((char*)(x21) + 0x148) = vcall_25_3;
        *(int32_t*)((char*)(x21) + 0x14c) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x24c)));
        x0 = (int64_t)((x21 + 336));
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0x250));
        if (&local_8 != x0) {
            sub_644574(x0, local_8, local_10);
        }
        *(int32_t*)((char*)(x21) + 0x168) = ((int32_t)x19);
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_fb8230;
            }
            x0 = (int64_t)(x19);
            loc_fb8230:
            operator_delete@plt(x0);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_20);
                goto loc_fb8278;
            }
            x0 = (int64_t)(x19);
            loc_fb8278:
            operator_delete@plt(x0);
        }
        auto call_45_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_45_1);
        goto loc_fb8060;
        // 0xfb7f48..0xfb8364: 263 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 71 basic blocks (4 unwind)
    }

    // helper @ 0xfb8a1c (836 bytes, 209 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fb8a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2587d90))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2587d90)) >> 1) : *(int64_t*)((char*)(g_data_0x2587d90) + 0x8));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(g_data_0x2587d90);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x2587d90));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(v0_1);
        x24 = (int64_t)(*(uint8_t*)(arg1));
        x25 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (x21 == v0_2) {
            x0 = (int64_t)((((((int32_t)x24) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
            if ((((int32_t)x24) & 1) == 0) {
                if (x21 == 0) goto loc_fb8b50;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x25));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_fb8ae0;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_fb8b50;
            }
            if (x21 == 0) goto loc_fb8b50;
            auto call_8_1 = memcmp@plt(x0, x1, x21);
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_fb8b50;
        }
        loc_fb8ae0:
        auto v9_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2587da8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2587da8)) >> 1) : *(int64_t*)((char*)(g_data_0x2587da8) + 0x8));
        x8 = (int64_t)(g_data_0x2587da8);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x2587da8));
        if (x21 == v9_1) {
            x0 = (int64_t)((((((int32_t)x24) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
            if ((((int32_t)x24) & 1) == 0) {
                if (x21 == 0) goto loc_fb8c44;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x25));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_fb8bbc;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_fb8c44;
            }
            if (x21 == 0) goto loc_fb8c44;
            auto call_19_1 = memcmp@plt(x0, x1, x21);
            x0 = (int64_t)(call_19_1);
            if (((int32_t)(x0)) == 0) goto loc_fb8c44;
        }
        loc_fb8bbc:
        auto v20_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2587dc0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2587dc0)) >> 1) : *(int64_t*)((char*)(g_data_0x2587dc0) + 0x8));
        x8 = (int64_t)(g_data_0x2587dc0);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x2587dc0));
        if (x21 == v20_1) {
            x0 = (int64_t)((((((int32_t)x24) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((((int32_t)x24) & 1) != 0) goto loc_fb8d0c;
            if (x21 == 0) goto loc_fb8ce0;
            x8 = (int64_t)((arg1 + 1));
            x9 = (int64_t)((-x25));
            loc_fb8c08: // loop header
            if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
                if (x9 != 0) goto loc_fb8c08;
                goto loc_fb8ce0;
            }
        }
        if (x21 == 13) {
            x22 = (int64_t)((((((int32_t)x24) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        } else {
            loc_fb8ce0: // loop header
            return x0;
        }
        loc_fb8d24:
        auto call_39_1 = memcmp@plt(x22, "plantfood_end", 13);
        x0 = (int64_t)(call_39_1);
        if (((int32_t)(x0)) != 0) goto loc_fb8ce0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) == 14) goto loc_fb8ce0;
        *(double*)((arg0 + 588)) = 7e-323;
        goto loc_fb8ce0;
        loc_fb8b50:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x424), 3.4028235e+38f); // 0xfb8b5c
        if (*(float*)((char*)(arg0) + 0x424) < 3.4028235e+38f) {
            loc_fb8b64: // loop header
            local_28 = 1;
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xfb8a1c);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            local_30 = (int64_t)(g_data_0x103da08);
            x1 = (int64_t)(g_data_0x2587da8);
        } else {
            loc_fb8c8c:
            local_28 = 1;
            *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xfb8a1c);
            local_8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            local_30 = (int64_t)(g_data_0x103da08);
            x1 = (int64_t)(g_data_0x2587dc0);
        }
        auto call_33_1 = sub_9dbce4(arg0, x1, 0, &local_8);
        x0 = (int64_t)(call_33_1);
        goto loc_fb8ce0;
        loc_fb8c44:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x424)); // 0xfb8c84
        if (((TimeMgr*)(x20))->m_curTime < *(float*)((char*)(arg0) + 0x424)) goto loc_fb8b64;
        goto loc_fb8c8c;
        loc_fb8d0c:
        if (x21 == 0) goto loc_fb8ce0;
        auto call_37_1 = memcmp@plt(x0, x1, x21);
        x0 = (int64_t)(call_37_1);
        if (x21 != 13) goto loc_fb8ce0;
        if (((int32_t)x0) == 0) goto loc_fb8ce0;
        goto loc_fb8d24;
        // 0xfb8a1c..0xfb8d60: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0xfb9f20 (2260 bytes, 565 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fb9f20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_110 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_71 = 0, local_73 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_m38 = 0, local_m68 = 0, local_ma8 = 0, local_mb8 = 0, local_mc0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 4) {
                if (((int32_t)x1) != 2) goto loc_fba574;
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 312));
                auto call_3_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_3, &local_80, /* sret_x8= */ &local_68);
                auto call_3_5 = RtWeakPtr_IsNull_0x14d926c(&local_68);
                x20 = (int64_t)(call_3_3);
                if (((call_3_5) & 1) != 0) goto loc_fba1d8;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_fba1d8;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
                x20 = (int64_t)(call_5_1);
                goto loc_fba1dc;
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 312));
            auto call_6_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_3, &local_20, /* sret_x8= */ &local_68);
            auto call_6_5 = RtWeakPtr_IsNull_0x14d926c(&local_68);
            x20 = (int64_t)(call_6_3);
            if (((call_6_5) & 1) != 0) goto loc_fba080;
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 == 0) goto loc_fba080;
            auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
            x20 = (int64_t)(call_8_1);
            goto loc_fba084;
        }
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        local_68 = 0;
        local_70 = 0;
        local_68 = 18;
        local_78 = 0;
        local_71 = 110;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (arg0 + 8));
        sub_14d90fc(&local_50, &local_48);
        std::string sso_30 = "onSpawnFinished";
        sub_6fdddc(&local_mc0, &local_50, &sso_30);
        sub_9dbdb8(x20, &local_68, 0, &local_mc0);
        if (((local_mb8) & 1) != 0) {
            operator_delete@plt(local_ma8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_mc0);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        auto call_37_2 = sub_76e160(arg0);
        x0 = (int64_t)(call_37_2);
        if (((x0) & 1) != 0) {
            sub_76e010(arg0, /* sret_x8= */ &local_28);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            local_68 = 0;
            local_70 = 0;
            local_68 = 18;
            local_78 = 0;
            local_71 = 110;
            local_110 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9dbce4(x20, &local_68, 0, &local_110);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            auto call_54_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_54_1);
        }
        x1 = 1;
        loc_fba574:
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)x1);
        return x0;
        loc_fba080:
        x20 = 0;
        loc_fba084:
        RtWeakPtr_Reset_0x14d9154(&local_68);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 20;
        local_71 = 13166;
        local_73 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 8));
        sub_14d90fc(&local_18, &local_10);
        sso_30 = "onDeathFinished";
        sub_6fdddc(&local_b8, &local_18, &sso_30);
        sub_9dbdb8(x20, &local_68, 0, &local_b8);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_19_2 = sub_76e160(arg0);
        x0 = (int64_t)(call_19_2);
        if (((x0) & 1) != 0) {
            sub_76e010(arg0, /* sret_x8= */ &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            local_68 = 0;
            local_70 = 0;
            local_68 = 20;
            local_71 = 13166;
            local_78 = 0;
            local_73 = 0;
            local_88 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9dbce4(x20, &local_68, 0, &local_88);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            auto call_49_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_49_1);
        }
        x1 = 4;
        goto loc_fba574;
        loc_fba1d8:
        x20 = 0;
        loc_fba1dc:
        RtWeakPtr_Reset_0x14d9154(&local_68);
        local_68 = 0;
        local_70 = 0;
        local_68 = 20;
        local_78 = 0;
        local_71 = 12910;
        local_73 = 0;
        local_m38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x20, &local_68, 0, &local_m38);
        x23 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        RtWeakPtr_Reset_0x14d9154(&local_80);
        auto call_26_2 = sub_76e160(arg0);
        x0 = (int64_t)(call_26_2);
        if (((x0) & 1) != 0) {
            sub_76e010(arg0, /* sret_x8= */ &local_60);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
            local_68 = 0;
            local_70 = 0;
            local_78 = 0;
            local_68 = 20;
            local_71 = 12910;
            local_73 = 0;
            local_m68 = (int64_t)((x23 + 16));
            sub_9dbedc(x20, &local_68, 0, &local_m68);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            auto call_44_1 = RtWeakPtr_Reset_0x14d9154(&local_60);
            x0 = (int64_t)(call_44_1);
        }
        x1 = 3;
        goto loc_fba574;
        // 0xfb9f20..0xfba7f4: 565 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 122 basic blocks (24 unwind)
    }

    // helper @ 0x103d774 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103d774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x103d774..0x103d790: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103d790 (632 bytes, 158 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103d790(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x23 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x8) <= (uint64_t)(x27)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x27 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x27 == 0) goto loc_103d9bc;
            }
            auto call_3_1 = operator_new@plt(((x27 + (x27 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_103d824: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = 0;
            *(int64_t*)((x0 + (x22 * 24))) = 0;
            x21 = (int64_t)((x0 + (x22 * 24)));
            x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
            x24 = (int64_t)(*(int64_t*)(arg1));
            if (x23 != 0) {
                local_8 = (int64_t)(x0);
                x28 = (int64_t)((((int64_t)(x23) >> 2) * 0x8e38e38e38e38e39));
                if ((uint64_t)(x28) >= (uint64_t)(0x71c71c71c71c71d)) goto loc_103d9cc;
                auto call_6_1 = operator_new@plt(x23);
                *(int64_t*)(((local_8 + (x22 * 24)) + 0x8)) = call_6_1;
                *(int64_t*)(x21) = call_6_1;
                *(int64_t*)((char*)(((local_8 + (x22 * 24)) + 0x8)) + 0x8) = (call_6_1 + (x28 * 36));
                x0 = (int64_t)(local_8);
                x22 = (int64_t)(((local_8 + (x22 * 24)) + 0x8));
                x25 = (int64_t)(call_6_1);
                if (x23 >= 1) {
                    auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x23) * (unsigned __int128)(uint64_t)(0xe38e38e38e38e38f)) >> 64));
                    memcpy@plt(x25, x24, x23);
                    *(int64_t*)(x22) = (x25 + (((uint64_t)(v7_1) >> 5) * 36));
                    x0 = (int64_t)(local_8);
                }
            }
            x8 = (int64_t)((x0 + (x27 * 24)));
            x9 = (int64_t)((x21 + 24));
            if (x26 != x19) {
                x10 = 0;
                x11 = (int64_t)((x19 - x26));
                do {
                    *(int64_t*)((char*)((x21 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x21 + x10)) - 0x18) = 0;
                    *(__int128*)((char*)((x21 + x10)) - 0x18) = *(__int128*)((char*)((x26 + x10)) - 0x18);
                    *(int64_t*)((char*)((x21 + x10)) - 0x8) = *(int64_t*)((char*)((x26 + x10)) - 0x8);
                    *(int64_t*)((char*)((x26 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x26 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x26 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 24));
                } while (x11 != x10);
                *(int64_t*)(arg0) = (x21 + x10);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x19 = (int64_t)(*(int64_t*)(arg0));
                if (x11 != x19) {
                    x20 = (int64_t)(x11);
                    do {
                        x0 = (int64_t)(*(int64_t*)((x20 - 0x18)));
                        x20 = (int64_t)((x20 - 0x18));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x11) - 0x10) = x0;
                            auto call_14_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_14_1);
                        }
                        x11 = (int64_t)(x20);
                    } while (x19 != x11);
                }
                if (x19 == 0) {
                    loc_103d99c:
                    return x0;
                }
                loc_103d96c: // loop header
                return operator_delete@plt(x19);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x19 != 0) goto loc_103d96c;
            goto loc_103d99c;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_103d9bc:
        x0 = 0;
        goto loc_103d824;
        loc_103d9cc:
        throw_length_error_0x5ac8b8(x21);
        // 0x103d790..0x103da08: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x103da08 (28 bytes, 7 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103da08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x103da08..0x103da24: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1366e28 (160 bytes, 40 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != x21) {
            loc_1366e50: // loop header
            auto call_1_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 0x1) : *(int64_t*)((char*)(x21) + 0x10)));
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) {
                x21 = (int64_t)((x21 + 24));
                if (x22 != x21) goto loc_1366e50;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_1366e98;
        }
        x21 = (int64_t)(x22);
        loc_1366e98:
        auto v5_1 = (((int32_t)((((int32_t)((x22 != x21))) ^ ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0)))))) ^ 1);
        return v5_1;
        // 0x1366e28..0x1366ec8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x14063d0 (80 bytes, 20 instructions, role=helper_d2, classCallers=7)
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

    // --- Complete Virtual Slot Table (121 slots of 0x247d358) ---
    //   [0] 0xfb44bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfb4664  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1023b50  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1023c24  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xfb4cdc  own implementation (rendered above); introduced by PlantFramework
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
    //   [30] 0xfb55f4  own implementation (rendered above); introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xfb5cd8  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xfb836c  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xfb8390  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xfb83b8  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0xfb8364  own implementation (rendered above); introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [62] 0xfb5b54  own implementation (rendered above); introduced by PlantFramework
    //   [63] 0x1023c48  own implementation (rendered above); introduced by PlantFramework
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
    //   [76] 0x1023c50  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xfb7d90  own implementation (rendered above); introduced by PlantFramework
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
