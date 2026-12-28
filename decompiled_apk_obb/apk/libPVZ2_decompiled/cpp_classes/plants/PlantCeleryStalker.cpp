// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantCeleryStalker | VTable: 0x243a4f8 (121 virtual slots) | type_info 0x244eca0 | sizeof: 0x30 (48 bytes)
// C++ name: PlantCeleryStalker
// Inheritance (RTTI primary bases): PlantCeleryStalker -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantCeleryStalker : public PlantFramework {
public:
    // Member Fields (4 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_lastAttack; // +0x10 (PlantCeleryStalker :: float)
    int64_t m_PFSpawnedStalkers; // +0x18 (PlantCeleryStalker :: std::vector<RtWeakPtr<Plant>>, default=[])
    int64_t m_PFSpawnedStalkers_end; // +0x20 (PlantCeleryStalker::m_PFSpawnedStalkers.__end_ :: int64_t)

    // vtable[0] @ 0xe32164 (104 bytes, 26 instructions)
    // strings: ["PlantCeleryStalker"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25863d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25863d8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantCeleryStalker", call_1_2, &PlantCeleryStalker_construct_0xe321cc);
            PlantCeleryStalker_registerClass_0xe32224();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25863d8));
        }
        return x0;
        // 0xe32164..0xe321cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe322ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe322ec..0xe322f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xe325d8 (440 bytes, 110 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        this->vtable = &vtable_PlantCeleryStalker;
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x30b))) != 0) {
            loc_e32628: // loop header
            x21 = (int64_t)(this->m_PFSpawnedStalkers);
            if (x21 == 0) goto loc_e32718;
            x20 = (int64_t)(this->m_PFSpawnedStalkers_end);
            if (x20 == x21) goto loc_e3270c;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(this->m_PFSpawnedStalkers);
            goto loc_e32710;
        }
        x21 = (int64_t)(*(int64_t*)((this + 0x18)));
        x24 = (int64_t)(*(int64_t*)((char*)((this + 0x18)) + 0x8));
        if (x21 == x24) goto loc_e32628;
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
            auto call_6_3 = sub_5d8abc(&local_8);
            if (((call_6_3) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_1273244(x22, 0x4000000000, 0);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x21 = (int64_t)((x21 + 8));
        } while (x24 != x21);
        goto loc_e32628;
        loc_e3270c:
        x0 = (int64_t)(x21);
        loc_e32710:
        this->m_PFSpawnedStalkers_end = x21;
        operator_delete@plt(x0);
        loc_e32718:
        auto call_16_1 = Sexy_RtObject_vfunc_2_0x163b344(this);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0xe325d8..0xe32790: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // vtable[3] @ 0xe32790 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantCeleryStalker_vfunc_2_0xe325d8(this);
        return operator_delete@plt(this);
        // 0xe32790..0xe327b4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe327b4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_lastAttack = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return sub_e327c4(this, 13);
        // 0xe327b4..0xe327c4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[32] @ 0xe34508 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0;
        float s8 = 0.0f;
        CeleryStalkerProps* props_0_1 = Get_CeleryStalkerProps_0xe33534(this);
        nzcv = arm64_fcmp_nzcv(this->m_plant->m_PlantHealth, props_0_1->HitPointRemainingForDamage2); // 0xe34530
        x8 = (int64_t)(props_0_1);
        s8 = (float)(this->m_plant->m_PlantHealth);
        if (s8 > x8->HitPointRemainingForDamage2) {
            Plant_GetAnimRig_0x783f8c();
            nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x8) + 0x1cc)); // 0xe34540
            if (s8 <= *(float*)((char*)(x8) + 0x1cc)) goto loc_e3456c;
            return sub_e34890();
        }
        Plant_GetAnimRig_0x783f8c();
        return sub_e34670();
        loc_e3456c:
        return sub_e34780();
        // 0xe34508..0xe3457c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xe32dac (1928 bytes, 482 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0;
        auto call_0_1 = sub_12718f0(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            loc_e32df0: // loop header
            return x0;
        }
        x20 = (int64_t)(((char*)(&local_48) + 24));
        x21 = (int64_t)(this->m_plant);
        x22 = 4;
        x24 = (int64_t)(g_data_0x1bf8208);
        x25 = (int64_t)(this->m_plant->m_state);
        x27 = (int64_t)(&vtable_TimeMgr);
        x28 = (int64_t)(&vtable_TimeMgr);
        s8 = (float)(3.4028235e+38f);
        do {
            x8 = (int64_t)((((int32_t)x25) - 4));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x24) + (x8 << 2)) + x24)))))) { // jump table @ 0x1bf8208
                    case 0: goto loc_e32e74;
                    case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 10: goto loc_e333a4;
                    case 7: goto loc_e32f70;
                    case 9: goto loc_e32ef0;
                    case 11: goto loc_e32f60;
                    default: goto loc_e333a4;
                }
                loc_e32e74:
                CeleryStalkerProps* props_6_1 = Get_CeleryStalkerProps_0xe33534(this);
                auto vcall_6_2 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
                local_30 = (int64_t)(vcall_6_2);
                this->vfunc_74(0, /* sret_x8= */ &local_48) /* PlantFramework::vfunc_74 */;
                this->vfunc_21(&local_48, 0, &local_30, /* sret_x8= */ &local_40) /* PlantFramework::vfunc_21 */;
                auto call_6_5 = sub_5d8abc(&local_40);
                auto call_6_6 = RtWeakPtr_Reset_0x14d9154(&local_40);
                x0 = (int64_t)(call_6_6);
                s9 = (float)(props_6_1->RetractionDelay);
                if ((((int32_t)(((int32_t)(call_6_5)))) & 1) != 0) {
                } else {
                    nzcv = arm64_fcmp_nzcv(this->m_lastAttack, s8); // 0xe331b8
                    s10 = (float)(this->m_lastAttack);
                    if (s10 != s8) {
                        x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                        if (x21 == 0) {
                            auto call_28_1 = operator_new@plt(104);
                            auto call_28_2 = memset@plt(call_28_1, 0, 104);
                            *(int64_t*)((char*)(x26) + 0x10) = call_28_1;
                            *(int64_t*)(call_28_1) = x28;
                            x0 = (int64_t)(call_28_2);
                            x21 = (int64_t)(call_28_1);
                        }
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), (s9 + s10)); // 0xe331f0
                        if (*(float*)((char*)(x21) + 0x24) < (s9 + s10)) goto loc_e333a4;
                    }
                }
                loc_e3339c:
                auto call_54_1 = sub_e327c4(this);
                x0 = (int64_t)(call_54_1);
            }
            loc_e333a4:
            bool cond_55 = (((int32_t)x25) != ((int32_t)(this->m_plant->m_state)));
            x21 = (int64_t)(this->m_plant);
            x25 = (int64_t)(((int32_t)(this->m_plant->m_state)));
        } while (cond_55);
        goto loc_e32df0;
        loc_e32ef0:
        auto vcall_8_1 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
        local_30 = (int64_t)(vcall_8_1);
        this->vfunc_74(0, /* sret_x8= */ &local_48) /* PlantFramework::vfunc_74 */;
        this->vfunc_21(&local_48, 0, &local_30, /* sret_x8= */ &local_40) /* PlantFramework::vfunc_21 */;
        auto call_8_4 = sub_5d8abc(&local_40);
        auto call_8_5 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_8_5);
        if ((((int32_t)(((int32_t)(call_8_4)))) & 1) != 0) {
            goto loc_e3339c;
        }
        goto loc_e333a4;
        loc_e32f60:
        sub_e3374c(this);
        this->m_plant->m_state = ((int32_t)x22);
        x21 = (int64_t)(this->m_plant);
        loc_e32f70:
        s9 = (float)(this->m_lastAttack);
        x21 = (int64_t)RtWeakPtr_Resolve((x21 + 312));
        int64_t prev_x21_15 = x21;
        x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
        s10 = (float)(*(float*)((char*)(*(int64_t*)((char*)(prev_x21_15) + 0x98)) + 0x28));
        if (x21 == 0) {
            auto call_16_1 = operator_new@plt(104);
            memset@plt(call_16_1, 0, 104);
            *(int64_t*)((char*)(x26) + 0x10) = call_16_1;
            *(int64_t*)(call_16_1) = (x27 + 16);
            x21 = (int64_t)(call_16_1);
        }
        nzcv = arm64_fcmp_nzcv((s9 + s10), *(float*)((char*)(x21) + 0x24)); // 0xe33028
        if ((s9 + s10) <= *(float*)((char*)(x21) + 0x24)) {
            this->vfunc_58(0) /* PlantFramework::vfunc_58 */;
            x22 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            s9 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(x22) + 0x98)) + 0x2c))); // 0xe330c4
            RtWeakPtr_Reset_0x14d9154(&local_20, *(float*)((char*)(*(int64_t*)((char*)(x22) + 0x98)) + 0x2c));
            local_48 = (int64_t)(this->m_plant);
            *(float*)(&local_50) = s9;
            memset@plt(x20, 0, 100);
            auto vcall_22_4 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
            local_40 = (int64_t)(vcall_22_4);
            this->vfunc_74(0, /* sret_x8= */ &local_30) /* PlantFramework::vfunc_74 */;
            this->vfunc_21(&local_30, 0, &local_40, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_21 */;
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_22_10 = sub_5d8abc(&local_18);
            x22 = 4;
            if (((call_22_10) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                x21->vfunc_35(&local_48);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            this->m_lastAttack = (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x28) + this->m_lastAttack);
            RtWeakPtr_Reset_0x14d9154(&local_8, (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x28) + this->m_lastAttack), this->m_lastAttack);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (x21 != 0) {
                x8 = (int64_t)(local_b0);
                if (x8 != x21) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x21 != x8);
                    x0 = (int64_t)(local_a8);
                    x22 = 4;
                    goto loc_e332f8;
                }
                x0 = (int64_t)(x21);
                loc_e332f8:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_90);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_60);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        auto vcall_52_1 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
        local_30 = (int64_t)(vcall_52_1);
        this->vfunc_74(0, /* sret_x8= */ &local_48) /* PlantFramework::vfunc_74 */;
        this->vfunc_21(&local_48, 0, &local_30, /* sret_x8= */ &local_40) /* PlantFramework::vfunc_21 */;
        auto call_52_4 = sub_5d8abc(&local_40);
        auto call_52_5 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_52_5);
        if ((((int32_t)(((int32_t)(call_52_4)))) & 1) == 0) {
            goto loc_e3339c;
        }
        goto loc_e333a4;
        // 0xe32dac..0xe33534: 482 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 100 basic blocks (13 unwind)
    }

    // vtable[40] @ 0xe34998 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x20 = (int64_t)(this);
        if (x19 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this->m_plant + 272));
        sub_9bb9a8(x19, &local_8, /* sret_x8= */ &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)(this->m_plant);
        if (x19 != 0) {
            operator_delete@plt(x19);
        }
        x0 = (int64_t)((x19 != x20));
        return x0;
        // 0xe34998..0xe34a80: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[41] @ 0xe34a80 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1274648(this->m_plant);
        this->m_plant->m_state = 15;
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0xe34a80..0xe34ab4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe34fa4 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        this->m_plant->m_state = 4;
        return call_0_1;
        // 0xe34fa4..0xe34fd0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xe345f0 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0;
        float s8 = 0.0f;
        CeleryStalkerProps* props_0_1 = Get_CeleryStalkerProps_0xe33534(this);
        nzcv = arm64_fcmp_nzcv(this->m_plant->m_PlantHealth, props_0_1->HitPointRemainingForDamage2); // 0xe34624
        x8 = (int64_t)(props_0_1);
        s8 = (float)(this->m_plant->m_PlantHealth);
        if (s8 > x8->HitPointRemainingForDamage2) {
            Plant_GetAnimRig_0x783f8c();
            nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x8) + 0x1cc)); // 0xe34634
            if (s8 <= *(float*)((char*)(x8) + 0x1cc)) goto loc_e34650;
            sub_e34890();
            goto loc_e34654;
        }
        Plant_GetAnimRig_0x783f8c();
        sub_e34670();
        loc_e34654:
        return sub_7ca164(sret_x8, arg1);
        loc_e34650:
        sub_e34780();
        goto loc_e34654;
        // 0xe345f0..0xe34670: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[80] @ 0xe353ac (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(this->m_plant->m_state)) == 13) ? 0 : 2);
        // 0xe353ac..0xe353c4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xe353a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe353a4..0xe353ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xe34fd0 (980 bytes, 245 instructions)
    // strings: ["attack_loop","onAnimStoppedCallback","attack_end","attack"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x24 = (int64_t)(((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)) + v0_1));
        x25 = (int64_t)(v0_1);
        if (x25 > 10) {
            x0 = (int64_t)(x23);
            x8 = (int64_t)(x25);
            x20 = (int64_t)("attack_loop");
            loc_e35030: // loop header
            if ((x8 - 10) != 0) {
                auto call_3_1 = memchr@plt(x0, 97);
                x0 = (int64_t)(call_3_1);
                x21 = (int64_t)(call_3_1);
                if (x0 != 0) {
                    auto call_4_1 = memcmp@plt(x21, x20, 11);
                    x0 = (int64_t)(call_4_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x24 - (x21 + 1)));
                        if ((x24 - x0) > 10) goto loc_e35030;
                        goto loc_e35138;
                    }
                    if (x21 != x24) {
                        if ((x21 - x23) != -1) {
                            PlantAnimRig* props_9_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                            RtWeakPtr_InitNull_0x14d90dc(&local_20);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
                            sub_14d90fc(&local_28, &local_20);
                            std::string sso_8 = "onAnimStoppedCallback";
                            sub_6fdddc(&local_30, &local_28, &sso_8);
                            sub_e34110(props_9_1, &local_30);
                            if (((local_38) & 1) != 0) {
                                operator_delete@plt(local_48);
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_30);
                            RtWeakPtr_Reset_0x14d9154(&local_28);
                            auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
                            x0 = (int64_t)(call_13_2);
                            goto loc_e35314;
                        }
                    }
                }
            }
        }
        loc_e35138:
        if (x25 >= 10) {
            x0 = (int64_t)(x23);
            x8 = (int64_t)(x25);
            x20 = (int64_t)("attack_end");
            loc_e35150: // loop header
            if ((x8 - 9) != 0) {
                auto call_17_1 = memchr@plt(x0, 97);
                x0 = (int64_t)(call_17_1);
                x21 = (int64_t)(call_17_1);
                if (x0 != 0) {
                    auto call_18_1 = memcmp@plt(x21, x20, 10);
                    x0 = (int64_t)(call_18_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x24 - (x21 + 1)));
                        if ((x24 - x0) >= 10) goto loc_e35150;
                        goto loc_e351bc;
                    }
                    if (x21 != x24) {
                        if ((x21 - x23) != -1) {
                            PlantAnimRig* props_23_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                            auto vcall_23_2 = props_23_1->vfunc_33();
                            x0 = (int64_t)(vcall_23_2);
                            goto loc_e35308;
                        }
                    }
                }
            }
        }
        loc_e351bc:
        if (x25 >= 6) {
            x0 = (int64_t)(x23);
            x8 = (int64_t)(x25);
            x20 = (int64_t)("attack");
            loc_e351d4: // loop header
            if ((x8 - 5) != 0) {
                auto call_27_1 = memchr@plt(x0, 97);
                x0 = (int64_t)(call_27_1);
                x21 = (int64_t)(call_27_1);
                if (x0 != 0) {
                    auto call_28_1 = memcmp@plt(x21, x20, 6);
                    x0 = (int64_t)(call_28_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x24 - (x21 + 1)));
                        if ((x24 - x0) >= 6) goto loc_e351d4;
                        goto loc_e35238;
                    }
                    if (x21 != x24) {
                        if ((x21 - x23) != -1) {
                            auto call_33_1 = sub_e327c4(this, 11);
                            x0 = (int64_t)(call_33_1);
                            goto loc_e35314;
                        }
                    }
                }
            }
        }
        loc_e35238:
        if (x25 >= 4) {
            x0 = (int64_t)(x23);
            x8 = (int64_t)(x25);
            x20 = 0x6e776f64;
            loc_e35250: // loop header
            if ((x8 - 3) != 0) {
                auto call_37_1 = memchr@plt(x0, 100);
                x0 = (int64_t)(call_37_1);
                if (x0 != 0) {
                    if (((int32_t)(*(int32_t*)(x0))) != ((int32_t)x20)) {
                        int64_t prev_x0_39 = x0;
                        x0 = (int64_t)((x0 + 1));
                        x8 = (int64_t)((x24 - (prev_x0_39 + 1)));
                        if ((x24 - x0) >= 4) goto loc_e35250;
                        goto loc_e352b0;
                    }
                    if (x0 != x24) {
                        if ((x0 - x23) != -1) {
                            PlantAnimRig* props_43_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                            auto vcall_43_2 = props_43_1->vfunc_33();
                            x0 = (int64_t)(vcall_43_2);
                            goto loc_e35314;
                        }
                    }
                }
            }
        }
        loc_e352b0:
        if (x25 >= 2) {
            x0 = (int64_t)(x23);
            x20 = 28789;
            loc_e352c0: // loop header
            if ((x25 - 1) != 0) {
                auto call_47_1 = memchr@plt(x0, 117);
                x0 = (int64_t)(call_47_1);
                if (x0 != 0) {
                    if (((int32_t)(*(uint16_t*)(x0))) != ((int32_t)x20)) {
                        int64_t prev_x0_49 = x0;
                        x0 = (int64_t)((x0 + 1));
                        x25 = (int64_t)((x24 - (prev_x0_49 + 1)));
                        if ((x24 - x0) >= 2) goto loc_e352c0;
                        goto loc_e35314;
                    }
                    if (x0 != x24) {
                        if ((x0 - x23) != -1) {
                            loc_e35308:
                            this->m_plant->m_state = 4;
                        }
                    }
                }
            }
        }
        loc_e35314:
        return x0;
        // 0xe34fd0..0xe353a4: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 66 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x63c500 (316 bytes, 79 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63c500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_Plant;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x63c500..0x63c63c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x63d010 (496 bytes, 124 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63d010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_63d17c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_63d0bc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_63d0bc:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_63d0c8: // loop header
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
                goto loc_63d11c;
            }
            x24 = (int64_t)(x23);
            loc_63d11c:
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
        loc_63d17c:
        x19 = 0;
        goto loc_63d0c8;
        // 0x63d010..0x63d200: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x9ba1a8 (108 bytes, 27 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_9ba1fc;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9ba200;
        }
        return x0;
        loc_9ba1fc:
        x0 = (int64_t)(x21);
        loc_9ba200:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x9ba1a8..0x9ba214: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x9bb9a8 (348 bytes, 87 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bb9a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x23 = 0;
        do {
            x24 = -1;
            do {
                local_8 = (int64_t)(((int32_t)((((int32_t)x24) + 1))));
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                auto call_2_4 = RtWeakPtr_CopyAssign_0x14d920c(&local_10, sp);
                auto call_2_5 = sub_9bbb04(call_2_4, &local_8, &local_10, 0, -1);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_2_7 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_2_7);
                x25 = (int64_t)((((int32_t)x24) + 1));
                if (((int32_t)(((int32_t)(call_2_5)))) == 0) {
                    local_10 = (int64_t)(((int32_t)x25));
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                        *(int32_t*)(x8) = ((int32_t)x25);
                        *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x23);
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x8);
                    } else {
                        auto call_5_1 = sub_9bcc84(sret_x8, &local_10);
                        x0 = (int64_t)(call_5_1);
                    }
                }
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while ((uint64_t)(((int32_t)(x24))) < (uint64_t)(8));
            bool cond_7 = ((uint64_t)(((int32_t)x23)) < (uint64_t)(4));
            x23 = (int64_t)((((int32_t)x23) + 1));
        } while (cond_7);
        return x0;
        // 0x9bb9a8..0x9bbb04: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xb043cc (220 bytes, 55 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b043cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x19) + (x0 << 3));
                        *(int64_t*)((char*)(x19) + (x0 << 3)) = *(int64_t*)(x19);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xb043cc..0xb044a8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xe320fc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantCeleryStalker_getRtClass_0xe320fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25863d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25863d8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantCeleryStalker", call_1_2, &PlantCeleryStalker_construct_0xe321cc);
            PlantCeleryStalker_registerClass_0xe32224();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25863d8));
        }
        return x0;
        // 0xe320fc..0xe32164: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe321cc (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantCeleryStalker_construct_0xe321cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantCeleryStalker;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0xe321cc..0xe32224: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe32224 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantCeleryStalker_registerClass_0xe32224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantCeleryStalker";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantCeleryStalker_buildSymbols_0xe322f4, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe32224..0xe322ec: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe322f4 (740 bytes, 185 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantCeleryStalker_buildSymbols_0xe322f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25863d8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25863d8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantCeleryStalker", call_1_2, &PlantCeleryStalker_construct_0xe321cc);
            PlantCeleryStalker_registerClass_0xe32224();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25863d8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25863d8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25863d8) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantCeleryStalker", call_3_2, &PlantCeleryStalker_construct_0xe321cc);
            PlantCeleryStalker_registerClass_0xe32224();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25863d8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_lastAttack";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 16, vcall_6_2);
        sso_20 = "m_PFSpawnedStalkers";
        local_0 = 0;
        local_10 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_8_1) + 0xd) = *(__int128*)((char*)("std::vector<RtWeakPtr<Plant>>") + 0xd);
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<RtWeakPtr<Plant>>");
        *(uint8_t*)((char*)(call_8_1) + 0x1d) = 0;
        auto call_8_2 = sub_63c500(arg0, sp);
        auto vcall_8_3 = arg0->vfunc_13(arg1, &sso_20, 24, call_8_2);
        x0 = (int64_t)(vcall_8_3);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xe322f4..0xe325d8: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xe327c4 (1512 bytes, 378 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e327c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_120 = 0, local_128 = 0, local_138 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_m48 = 0, local_m58 = 0, local_m60 = 0, local_ma0 = 0, local_mb0 = 0, local_mb8 = 0;
        this->m_plant->m_state = ((int32_t)(arg1));
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)((((int32_t)(arg1)) - 10));
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf81f4) + (x8 << 2)) + g_data_0x1bf81f4)))))) { // jump table @ 0x1bf81f4
                case 0: goto loc_e32814;
                case 1: goto loc_e32b08;
                case 2: goto loc_e329b0;
                case 3: goto loc_e32a5c;
                case 4: goto loc_e32904;
                default: goto loc_e32bb4;
            }
            loc_e32814:
            PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_30, &local_28);
            std::string sso_48 = "onAnimStoppedCallback";
            sub_6fdddc(&local_120, &local_30, &sso_48);
            sub_e33f1c(props_2_1, &local_120);
            if (((local_128) & 1) != 0) {
                operator_delete@plt(local_138);
            }
            RtWeakPtr_Reset_0x14d9154(&local_120);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_6_2);
            x20 = (int64_t)TimeMgr::GetInstance();
            this->m_lastAttack = ((TimeMgr*)(x20))->m_curTime;
        }
        loc_e32bb4:
        return x0;
        loc_e32904:
        PlantAnimRig* props_9_1 = Plant_GetAnimRig_0x783f8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_68, &local_60);
        sso_48 = "onAnimStoppedCallback";
        sub_6fdddc(&local_m60, &local_68, &sso_48);
        sub_e33b34(props_9_1, &local_m60);
        if (((local_m58) & 1) != 0) {
            operator_delete@plt(local_m48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_m60);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        loc_e32bb0:
        auto call_29_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_29_1);
        goto loc_e32bb4;
        loc_e329b0:
        PlantAnimRig* props_14_1 = Plant_GetAnimRig_0x783f8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_10, &local_8);
        sso_48 = "onAnimStoppedCallback";
        sub_6fdddc(&local_70, &local_10, &sso_48);
        sub_e3430c(props_14_1, &local_70);
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        RtWeakPtr_Reset_0x14d9154(&local_70);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_e32bb0;
        loc_e32a5c:
        PlantAnimRig* props_19_1 = Plant_GetAnimRig_0x783f8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_40, &local_38);
        sso_48 = "onAnimStoppedCallback";
        sub_6fdddc(&local_mb8, &local_40, &sso_48);
        sub_e33d24(props_19_1, &local_mb8);
        if (((local_mb0) & 1) != 0) {
            operator_delete@plt(local_ma0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_mb8);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        goto loc_e32bb0;
        loc_e32b08:
        PlantAnimRig* props_24_1 = Plant_GetAnimRig_0x783f8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        sso_48 = "onAnimStoppedCallback";
        sub_6fdddc(&local_c8, &local_20, &sso_48);
        sub_e34110(props_24_1, &local_c8);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_c8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        goto loc_e32bb0;
        // 0xe327c4..0xe32dac: 378 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 80 basic blocks (15 unwind)
    }

    // helper @ 0xe33534 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto Get_CeleryStalkerProps_0xe33534(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<CeleryStalkerProps>((void*)(x19));
        }
        return x19;
        // 0xe33534..0xe33690: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe3374c (1000 bytes, 250 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e3374c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        sub_e34ab4(this, /* sret_x8= */ &local_60);
        x0 = (int64_t)(local_60);
        if (x0 != local_68) {
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            x8 = (int64_t)(this->m_plant);
            x20 = (int64_t)(this->m_plant->m_row);
            x21 = (int64_t)(this->m_plant->m_column);
            x24 = 0;
            loc_e337b4: // loop header
            sub_1270270(x8, *(int32_t*)((x0 + (x24 << 3))), *(int32_t*)((char*)((x0 + (x24 << 3))) + 0x4));
            local_8 = 0;
            local_0 = 0;
            sub_86f2ec(sp, 2, *(int32_t*)((local_60 + (x24 << 3))), *(int32_t*)((char*)((local_60 + (x24 << 3))) + 0x4));
            x8 = (int64_t)(local_0);
            if (x8 != local_8) {
                x25 = (int64_t)((x8 + 8));
                loc_e337f4: // loop header
                auto call_4_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_4_2 = ((RtObject*)(*(int64_t*)((char*)(x25) - 0x8)))->vfunc_4(call_4_1);
                auto v4_3 = *(int64_t*)((char*)(*(int64_t*)(((((vcall_4_2) & 1) != 0) ? *(int64_t*)((char*)(x25) - 0x8) : 0))) + 0x260);
                auto vcall_4_4 = ((RtObject*)(((((vcall_4_2) & 1) != 0) ? *(int64_t*)((char*)(x25) - 0x8) : 0)))->vfunc_76();
                x0 = (int64_t)(vcall_4_4);
                if (x25 != local_8) {
                    x25 = (int64_t)((x25 + 8));
                    if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) == 0) goto loc_e337f4;
                }
                x1 = (int64_t)((local_60 + (x24 << 3)));
                if ((((int32_t)x0) & 1) != 0) goto loc_e33874;
                x8 = (int64_t)(local_50);
                if (x8 == local_58) goto loc_e3391c;
                *(int64_t*)(x8) = *(int64_t*)(x1);
                local_50 = (int64_t)((x8 + 0x8));
                x0 = (int64_t)(local_0);
                if (x0 != 0) goto loc_e338e8;
                goto loc_e338f0;
            }
            x1 = (int64_t)((local_60 + (x24 << 3)));
            loc_e33874:
            x8 = (int64_t)(*(int32_t*)(x1));
            if (((int32_t)(x8)) >= 5) {
                x9 = (int64_t)(local_38);
                if (x9 == local_40) goto loc_e338d8;
                *(int32_t*)(x9) = ((int32_t)x8);
                *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)(*(int32_t*)((char*)(x1) + 0x4)));
                local_38 = (int64_t)((x9 + 8));
                x0 = (int64_t)(local_0);
                if (x0 != 0) goto loc_e338e8;
                goto loc_e338f0;
            }
            x9 = (int64_t)(local_20);
            if (x9 != local_28) {
                *(int32_t*)(x9) = ((int32_t)x8);
                *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)(*(int32_t*)((char*)(x1) + 0x4)));
                local_20 = (int64_t)((x9 + 8));
                x0 = (int64_t)(local_0);
                if (x0 == 0) {
                } else {
                    loc_e338e8:
                    local_8 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                loc_e338f0:
                x0 = (int64_t)(local_60);
                x8 = (int64_t)(this->m_plant);
                x24 = (int64_t)((x24 + 1));
                if ((uint64_t)(((int64_t)((local_68 - x0)) >> 3)) > (uint64_t)(x24)) goto loc_e337b4;
                goto loc_e33928;
            }
            sub_70a7b4(&local_18);
            goto loc_e338e0;
        }
        loc_e33a44:
        if (x0 != 0) {
            local_68 = (int64_t)(x0);
            auto call_45_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_45_1);
        }
        return x0;
        loc_e338d8:
        sub_70a7b4(&local_30);
        loc_e338e0: // loop header
        x0 = (int64_t)(local_0);
        if (x0 == 0) goto loc_e338f0;
        goto loc_e338e8;
        loc_e3391c:
        sub_70a7b4(&local_48);
        goto loc_e338e0;
        loc_e33928:
        sub_1270270(x8, ((int32_t)x21), ((int32_t)x20));
        sub_b043cc(local_48, local_50);
        CeleryStalkerProps* props_25_3 = Get_CeleryStalkerProps_0xe33534(this);
        x8 = (int64_t)(local_48);
        x21 = (int64_t)(props_25_3->PlantFoodPlantsToSpawn);
        if (local_50 == x8) {
            if (((int32_t)x21) >= 1) goto loc_e339a0;
            goto loc_e33a10;
        }
        x20 = 0;
        x22 = 0;
        loc_e3396c: // loop header
        sub_e34e14(this, (x8 + x20));
        if (((int32_t)x21) >= 2) {
            x8 = (int64_t)(local_48);
            x20 = (int64_t)((x20 + 8));
            x21 = (int64_t)((((int32_t)x21) - 1));
            x22 = (int64_t)((x22 + 1));
            if ((uint64_t)(((int64_t)((local_50 - x8)) >> 3)) > (uint64_t)(x22)) goto loc_e3396c;
            loc_e339a0:
            x22 = (int64_t)(&local_18);
            x24 = (int64_t)(&local_30);
            x25 = 1;
            do {
                sub_b043cc(*(int64_t*)((((((int32_t)x25) & 1) != 0) ? x24 : x22)), *(int64_t*)((char*)((((((int32_t)x25) & 1) != 0) ? x24 : x22)) + 0x8));
                x20 = (int64_t)(*(int64_t*)((((((int32_t)x25) & 1) != 0) ? x24 : x22)));
                x26 = (int64_t)((((((int32_t)x25) & 1) != 0) ? x24 : x22));
                x27 = (int64_t)(((int32_t)x21));
                if (*(int64_t*)((char*)(x26) + 0x8) == x20) {
                } else {
                    loc_e339e4:
                    sub_e34e14(this, x20);
                    x21 = (int64_t)((((int32_t)x27) - 1));
                    if (((int32_t)x27) >= 2) goto loc_e339d0;
                }
                loc_e339fc:
                bool cond_36 = ((((int32_t)((((int32_t)((((int32_t)x21) > 0))) & ((int32_t)x25)))) & 1) != 0);
                x25 = 0;
            } while (cond_36);
        }
        loc_e33a10:
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            local_50 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        goto loc_e33a44;
        loc_e339d0: // loop header
        x20 = (int64_t)((x20 + 8));
        x27 = (int64_t)(((int32_t)x21));
        if (x20 == *(int64_t*)((char*)(x26) + 0x8)) goto loc_e339fc;
        goto loc_e339e4;
        // 0xe3374c..0xe33b34: 250 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 68 basic blocks (6 unwind)
    }

    // helper @ 0xe33b34 (496 bytes, 124 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e33b34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 4;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e33cd4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e33c04;
                goto loc_e33c14;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e33c04:
            memcpy@plt(x23, x22, x21);
            loc_e33c14:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &local_8, 3, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x424) = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_e33cd4:
        throw_length_error_0x5ac64c();
        // 0xe33b34..0xe33d24: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe33d24 (504 bytes, 126 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e33d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 8;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e33ecc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e33df8;
                goto loc_e33e08;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e33df8:
            memcpy@plt(x23, x22, x21);
            loc_e33e08:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &local_8, 3, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x424) = 1;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_e33ecc:
        throw_length_error_0x5ac64c();
        // 0xe33d24..0xe33f1c: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe33f1c (500 bytes, 125 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e33f1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 12;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e340c0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e33ff4;
                goto loc_e34004;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e33ff4:
            memcpy@plt(x23, x22, x21);
            loc_e34004:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &local_8, 3, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_e340c0:
        throw_length_error_0x5ac64c();
        // 0xe33f1c..0xe34110: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe34110 (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e34110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e342bc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e341f0;
                goto loc_e34200;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e341f0:
            memcpy@plt(x23, x22, x21);
            loc_e34200:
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
        loc_e342bc:
        throw_length_error_0x5ac64c();
        // 0xe34110..0xe3430c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe3430c (508 bytes, 127 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e3430c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e344b8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e343ec;
                goto loc_e343fc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e343ec:
            memcpy@plt(x23, x22, x21);
            loc_e343fc:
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
        loc_e344b8:
        throw_length_error_0x5ac64c();
        // 0xe3430c..0xe34508: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe34670 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e34670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_e35808(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x9) = *(__int128*)((char*)("celery_wally_arm_damaged2") + 0x9);
        *(__int128*)(call_0_2) = *(__int128*)("celery_wally_arm_damaged2");
        *(uint8_t*)((char*)(call_0_2) + 0x19) = 0;
        sub_9db8d0(arg0, sp, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("celery_wally_arm_lower_damaged2") + 0xf);
        *(__int128*)(call_2_1) = *(__int128*)("celery_wally_arm_lower_damaged2");
        *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
        auto call_2_2 = sub_9db8d0(arg0, sp, 1);
        x0 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xe34670..0xe34780: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xe34780 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e34780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_e35808(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x9) = *(__int128*)((char*)("celery_wally_arm_damaged1") + 0x9);
        *(__int128*)(call_0_2) = *(__int128*)("celery_wally_arm_damaged1");
        *(uint8_t*)((char*)(call_0_2) + 0x19) = 0;
        sub_9db8d0(arg0, sp, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("celery_wally_arm_lower_damaged1") + 0xf);
        *(__int128*)(call_2_1) = *(__int128*)("celery_wally_arm_lower_damaged1");
        *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
        auto call_2_2 = sub_9db8d0(arg0, sp, 1);
        x0 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xe34780..0xe34890: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xe34890 (264 bytes, 66 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e34890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_e35808(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("celery_wally_arm_undamaged") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("celery_wally_arm_undamaged");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        sub_9db8d0(arg0, sp, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_1);
        *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("celery_wally_arm_lower_undamaged");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("celery_wally_arm_lower_undamaged") + 0x10);
        auto call_2_2 = sub_9db8d0(arg0, sp, 1);
        x0 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xe34890..0xe34998: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xe34ab4 (864 bytes, 216 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e34ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x21 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (*(int64_t*)((char*)(arg0) + 0x8) + 272));
        sub_9bb9a8(x21, &local_18, /* sret_x8= */ sret_x8);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(arg0) + 0x8) + 272));
        x20 = (int64_t)(*(int64_t*)(sret_x8));
        if (*(int64_t*)((char*)(sret_x8) + 0x8) == x20) {
        } else {
            loc_e34b68: // loop header
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x0 == 0) {
                auto call_6_1 = operator_new@plt(8);
                sub_9b9a50(call_6_1);
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            }
            auto call_7_1 = sub_9ba0b4(x0, x20, 1);
            x21 = (int64_t)(call_7_1);
            if (x21 == 0) goto loc_e34b58;
            x21 = (int64_t)RtWeakPtr_Resolve((x21 + 272));
            x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
            auto v16_2 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
            auto v16_3 = (((((int32_t)(*(uint8_t*)((x22 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x8))) >> 1) : *(int64_t*)((char*)((x22 + 0x8)) + 0x8));
            x2 = (int64_t)(v16_2);
            x8 = (int64_t)((x21 + 0x8));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
            x11 = (int64_t)((x22 + 0x8));
            x12 = (int64_t)(*(uint8_t*)((x22 + 0x8)));
            if (x2 == v16_3) {
                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x18) : (x11 + 1)));
                if ((((int32_t)x10) & 1) != 0) goto loc_e34cf0;
                if (x2 == 0) goto loc_e34d0c;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x9));
                loc_e34cc0: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_e34cc0;
                    goto loc_e34d0c;
                }
            }
            goto loc_e34b58;
        }
        loc_e34d40:
        auto call_31_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_31_1);
        return x0;
        loc_e34b58: // loop header
        x20 = (int64_t)((x20 + 8));
        if (*(int64_t*)((char*)(sret_x8) + 0x8) == x20) goto loc_e34d40;
        goto loc_e34b68;
        loc_e34cf0:
        if (x2 != 0) {
            auto call_25_1 = memcmp@plt();
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (((int32_t)(((int32_t)(call_25_1)))) != 0) goto loc_e34b58;
            goto loc_e34d14;
        }
        loc_e34d0c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_e34d14:
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(sret_x8) + 0x8) - (x20 + 8))) >> 3));
        if ((*(int64_t*)((char*)(sret_x8) + 0x8) - (x20 + 8)) != 0) {
            memmove@plt(x20);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = (x20 + (x21 << 3));
        if ((x20 + (x21 << 3)) != x20) goto loc_e34b68;
        goto loc_e34d40;
        // 0xe34ab4..0xe34e14: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 51 basic blocks (8 unwind)
    }

    // helper @ 0xe34e14 (400 bytes, 100 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e34e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        *(double*)(&local_28) = simd_splat_imm(0xffffffffffffffff);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x21 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (*(int64_t*)((char*)(arg0) + 0x8) + 272));
        auto call_2_3 = sub_9bb1e0(x21, ((int32_t)(*(int32_t*)(arg1))), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), &local_18, &local_20);
        auto call_2_4 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_2_4);
        x20 = (int64_t)(call_2_3);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
                sub_14d90ec(x0, &local_10);
                *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 8);
            } else {
                sub_63d010((arg0 + 24), &local_10);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_6_2);
        }
        return x0;
        // 0xe34e14..0xe34fa4: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xe35808 (608 bytes, 152 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e35808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xa) = *(__int128*)((char*)("celery_wally_arm_undamaged") + 0xa);
        *(__int128*)(call_0_1) = *(__int128*)("celery_wally_arm_undamaged");
        *(uint8_t*)((char*)(call_0_1) + 0x1a) = 0;
        sub_9db8d0(arg0, &local_20, 0);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_2_1);
        *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("celery_wally_arm_lower_undamaged");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("celery_wally_arm_lower_undamaged") + 0x10);
        sub_9db8d0(arg0, &local_20, 0);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x9) = *(__int128*)((char*)("celery_wally_arm_damaged1") + 0x9);
        *(__int128*)(call_4_1) = *(__int128*)("celery_wally_arm_damaged1");
        *(uint8_t*)((char*)(call_4_1) + 0x19) = 0;
        sub_9db8d0(arg0, &local_20, 0);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_6_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xf) = *(__int128*)((char*)("celery_wally_arm_lower_damaged1") + 0xf);
        *(__int128*)(call_6_1) = *(__int128*)("celery_wally_arm_lower_damaged1");
        *(uint8_t*)((char*)(call_6_1) + 0x1f) = 0;
        sub_9db8d0(arg0, &local_20, 0);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_8_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_8_1);
        *(__int128*)((char*)(call_8_1) + 0x9) = *(__int128*)((char*)("celery_wally_arm_damaged2") + 0x9);
        *(__int128*)(call_8_1) = *(__int128*)("celery_wally_arm_damaged2");
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_8_1) + 0x19) = 0;
        sub_9db8d0(arg0, &local_20, 0);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(__int128*)((char*)(call_10_1) + 0xf) = *(__int128*)((char*)("celery_wally_arm_lower_damaged2") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("celery_wally_arm_lower_damaged2");
        *(__int128*)(&local_20) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_10_1) + 0x1f) = 0;
        auto call_10_2 = sub_9db8d0(arg0, &local_20, 0);
        x0 = (int64_t)(call_10_2);
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xe35808..0xe35a68: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x1270270 (152 bytes, 38 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1270270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        int64_t local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(arg1));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0) {
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232))))));
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f);
            auto vcall_1_1 = x0->vfunc_13(&local_8, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))));
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x1270270..0x1270308: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x243a4f8) ---
    //   [0] 0xe32164  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe322ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xe325d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xe32790  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe327b4  own implementation (rendered above); introduced by PlantFramework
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
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0xe34508  own implementation (rendered above); introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xe32dac  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe34998  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe34a80  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe34fa4  own implementation (rendered above); introduced by PlantFramework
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
    //   [77] 0xe345f0  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0xe353ac  own implementation (rendered above); introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xe353a4  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xe34fd0  own implementation (rendered above); introduced by PlantFramework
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
