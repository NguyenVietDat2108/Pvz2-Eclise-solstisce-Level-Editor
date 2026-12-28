// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantJalapeno | VTable: 0x2460298 (121 virtual slots) | type_info 0x2460660 | sizeof: 0x30 (48 bytes)
// C++ name: PlantJalapeno
// Inheritance (RTTI primary bases): PlantJalapeno -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantJalapeno : public PlantFramework {
public:
    // Member Fields (6 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_explodedAtTime; // +0x10 (PlantJalapeno :: float)
    int32_t m_lastExplosionPropagationDistance; // +0x14 (PlantJalapeno :: long)
    int64_t m_damagedEntities; // +0x18 (PlantJalapeno :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_damagedEntities_end; // +0x20 (PlantJalapeno::m_damagedEntities.__end_ :: int64_t)
    int64_t m_damagedEntities_cap; // +0x28 (PlantJalapeno::m_damagedEntities.__end_cap_ :: int64_t)

    // vtable[0] @ 0xec6130 (104 bytes, 26 instructions)
    // strings: ["PlantJalapeno"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587010));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587010) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantJalapeno", call_1_2, &PlantJalapeno_construct_0xec6198);
            PlantJalapeno_registerClass_0xec61f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587010));
        }
        return x0;
        // 0xec6130..0xec6198: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xec62b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xec62b8..0xec62c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101a8ec (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantJalapeno;
        x21 = (int64_t)(this->m_damagedEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_damagedEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_damagedEntities);
                goto loc_101a944;
            }
            x0 = (int64_t)(x21);
            loc_101a944:
            this->m_damagedEntities_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x101a8ec..0x101a960: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101a960 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantJalapeno;
        x21 = (int64_t)(this->m_damagedEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_damagedEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_damagedEntities);
                goto loc_101a9b8;
            }
            x0 = (int64_t)(x21);
            loc_101a9b8:
            this->m_damagedEntities_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101a960..0x101a9dc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xec6608 (512 bytes, 128 instructions)
    // strings: ["onAnimStoppedCallback","Play_Plant_Jalepeno_Attack"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_0 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_28, sp);
            props_1_1->vfunc_34(&local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_5_3 = operator_new@plt(32);
            local_10 = (int64_t)(call_5_3);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_5_3) + 0xa) = *(__int128*)((char*)("Play_Plant_Jalepeno_Attack") + 0xa);
            *(__int128*)(call_5_3) = *(__int128*)("Play_Plant_Jalepeno_Attack");
            *(uint8_t*)((char*)(call_5_3) + 0x1a) = 0;
            auto call_5_4 = sub_10b0608(this->m_plant, sp, 0.0f);
            x0 = (int64_t)(call_5_4);
            if (((local_0) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_6_1);
            }
            this->m_plant->m_doSpecialTime = 0x7f7fffff;
        }
        this->m_explodedAtTime = 0x7f7fffff;
        return x0;
        // 0xec6608..0xec6808: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[36] @ 0xec6cc0 (1520 bytes, 380 instructions)
    // floats: [0.075]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_explodedAtTime); // 0xec6d34
        s8 = (float)(this->m_explodedAtTime);
        if (((TimeMgr*)(x20))->m_curTime >= s8) {
            x23 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xd8));
            if (x20 == 0) {
                auto call_4_1 = operator_new@plt(104);
                memset@plt(call_4_1, 0, 104);
                *(int64_t*)((char*)(x21) + 0x10) = call_4_1;
                *(int64_t*)(call_4_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_4_1);
            }
            x8 = (int64_t)(this->m_lastExplosionPropagationDistance);
            x20 = (int64_t)(((int32_t)(((((TimeMgr*)(x20))->m_curTime - s8) / 0.075f))));
            x23 = (int64_t)((((int32_t)x23) + 1));
            if (((int32_t)(x8)) < ((int32_t)(x20))) {
                local_18 = 0;
                local_20 = 0;
                x21 = 1;
                x24 = (int64_t)(&this->m_plant);
                do {
                    this->m_lastExplosionPropagationDistance = ((int32_t)((((int32_t)x8) + 1)));
                    auto v7_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(this->m_plant->m_row) + 0xbc))) - ((int32_t)((((int32_t)x8) + 1)))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(this->m_plant->m_row) + 0xbc))) - ((int32_t)((((int32_t)x8) + 1)))))) : (~0));
                    auto v7_2 = ((((int32_t)x23) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(this->m_plant->m_row) + 0xbc))) + ((int32_t)((((int32_t)x8) + 1))))))) ? ((int32_t)x23) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(this->m_plant->m_row) + 0xbc))) + ((int32_t)((((int32_t)x8) + 1)))))));
                    local_38 = (int64_t)(((int32_t)(v7_1)));
                    sub_86f180(&local_18, 6, &local_38);
                    x8 = (int64_t)(this->m_lastExplosionPropagationDistance);
                } while (((int32_t)(x8)) < ((int32_t)x20));
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)(x24) + 312));
                auto call_8_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_3, &local_10, /* sret_x8= */ &local_38);
                auto call_8_5 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x20 = (int64_t)(call_8_3);
                if (((call_8_5) & 1) != 0) goto loc_ec6e74;
                auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_9_1)));
                x0 = (int64_t)(call_9_2);
                if (x0 == 0) goto loc_ec6e74;
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x20 = (int64_t)(call_10_1);
                goto loc_ec6e78;
            }
            x24 = (int64_t)(&this->m_plant);
            loc_ec7104:
            x0 = (int64_t)(*(int64_t*)(x24));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x24)) + 0xbc));
            if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xbc))) - ((int32_t)x8)))) <= -2) {
                if (((int32_t)((((int32_t)x8) + ((int32_t)x9)))) > ((int32_t)x23)) {
                    auto call_57_1 = sub_1273244(x0, 0x800000000, 0);
                    x0 = (int64_t)(call_57_1);
                }
            }
        }
        return x0;
        loc_ec6e74:
        x20 = 0;
        loc_ec6e78:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1272260(*(int64_t*)(x24), *(int64_t*)((char*)(x20) + 0x98), /* sret_x8= */ &local_38);
        local_48 = (int64_t)((local_48 | 0x100));
        x8 = (int64_t)(local_18);
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x98));
        if (local_20 == x8) {
            loc_ec6eb4: // loop header
            if (x20 == 0) goto loc_ec70c0;
            x8 = (int64_t)(local_a0);
            if (x8 == x20) goto loc_ec70b4;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(local_98);
            goto loc_ec70b8;
        }
        x20 = (int64_t)(&this->m_damagedEntities);
        x25 = 0;
        do {
            x28 = (int64_t)(this->m_damagedEntities);
            if (x28_end == x28) {
                x8 = (int64_t)((x8 + (x25 << 3)));
                loc_ec6f08: // loop header
                x21 = (int64_t)(*(int64_t*)(x8));
                if (x21 != 0) {
                    auto call_25_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_25_2 = x21->vfunc_4(call_25_1);
                    if (((vcall_25_2) & 1) != 0) {
                        auto call_26_1 = sub_c56b90(x21, 0x400, *(int64_t*)(x24));
                        if (((call_26_1) & 1) == 0) goto loc_ec7098;
                    }
                }
                x21 = (int64_t)(*(int64_t*)((char*)(local_18) + (x25 << 3)));
                if (x21 != 0) {
                    auto call_28_1 = GridItem_getRtClass_0x8051ec();
                    auto vcall_28_2 = x21->vfunc_4(call_28_1);
                    if (((vcall_28_2) & 1) != 0) {
                        auto vcall_29_1 = x21->vfunc_52();
                        if (((vcall_29_1) & 1) == 0) goto loc_ec7098;
                    }
                }
                ((RtObject*)(*(int64_t*)((char*)(local_18) + (x25 << 3))))->vfunc_35(&local_38);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)((char*)(local_18) + (x25 << 3)) + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_8);
                x0 = (int64_t)(this->m_damagedEntities_end);
                if ((uint64_t)(x0) >= (uint64_t)(this->m_damagedEntities_cap)) goto loc_ec707c;
                sub_14d90ec(x0, &local_30);
                this->m_damagedEntities_end = (this->m_damagedEntities_end + 8);
                goto loc_ec7088;
            }
            x26 = 0;
            x27 = 0;
            loc_ec6ff0: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve((x28 + x26));
            x8 = (int64_t)((local_18 + (x25 << 3)));
            if (*(int64_t*)(x8) != x21) {
                x26 = (int64_t)((x26 + 8));
                x27 = (int64_t)((x27 + 1));
                x28 = (int64_t)(this->m_damagedEntities);
                if ((uint64_t)(((int64_t)((x28_end - x28)) >> 3)) > (uint64_t)(x27)) goto loc_ec6ff0;
                goto loc_ec6f08;
            }
            loc_ec7098:
            x8 = (int64_t)(local_18);
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(((int64_t)((local_20 - x8)) >> 3)) > (uint64_t)(x25));
        goto loc_ec6eb4;
        loc_ec707c:
        sub_7ca3c0(x20, &local_30);
        loc_ec7088:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_ec7098;
        loc_ec70b4:
        x0 = (int64_t)(x20);
        loc_ec70b8:
        operator_delete@plt(x0);
        loc_ec70c0:
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x8 = (int64_t)(this->m_lastExplosionPropagationDistance);
        goto loc_ec7104;
        // 0xec6cc0..0xec72b0: 380 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 100 basic blocks (10 unwind)
    }

    // vtable[60] @ 0x101a9dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x101a9dc..0x101a9e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x101a9e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x101a9e4..0x101a9ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x101a9ec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x101a9ec..0x101a9f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x101a9f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x101a9f0..0x101a9f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xec6808 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ec680c(this);
        // 0xec6808..0xec680c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdb8c6c (116 bytes, 29 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db8c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x258) = (((TimeMgr*)(x20))->m_curTime + farg0);
        return (((TimeMgr*)(x20))->m_curTime + farg0);
        // 0xdb8c6c..0xdb8ce0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdb8ce0 (184 bytes, 46 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_db8ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8((arg0 + 592), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_1_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_6);
        }
        return x0;
        // 0xdb8ce0..0xdb8d98: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xec60c8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantJalapeno_getRtClass_0xec60c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587010));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587010) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantJalapeno", call_1_2, &PlantJalapeno_construct_0xec6198);
            PlantJalapeno_registerClass_0xec61f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587010));
        }
        return x0;
        // 0xec60c8..0xec6130: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xec6198 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto PlantJalapeno_construct_0xec6198(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantJalapeno;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0xec6198..0xec61f0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xec61f0 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantJalapeno_registerClass_0xec61f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantJalapeno";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantJalapeno_buildSymbols_0xec62c0, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xec61f0..0xec62b8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xec62c0 (840 bytes, 210 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantJalapeno_buildSymbols_0xec62c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587010));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x10) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantJalapeno", call_1_2, &PlantJalapeno_construct_0xec6198);
            PlantJalapeno_registerClass_0xec61f0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x10) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantJalapeno", call_3_2, &PlantJalapeno_construct_0xec6198);
            PlantJalapeno_registerClass_0xec61f0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_explodedAtTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 16, vcall_6_2);
        auto call_8_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_8_1);
        *(uint16_t*)((char*)(call_8_1) + 0x20) = 25955;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_8_1) = *(__int128*)("m_lastExplosionPropagationDistance");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("m_lastExplosionPropagationDistance") + 0x10);
        *(uint8_t*)((char*)(call_8_1) + 0x22) = 0;
        auto vcall_8_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 20, vcall_8_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_damagedEntities";
        local_0 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject>>");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject>>") + 0x10);
        auto call_10_2 = sub_63fcbc(arg0, sp);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_20, 24, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xec62c0..0xec6608: 210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0xec680c (1204 bytes, 301 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ec680c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        auto call_0_1 = sub_abb938(414000, this->m_plant->m_row, 1);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x23 = (int64_t)(__tp_idr_el0());
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587018), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ec686c: // loop header
            auto call_1_1 = operator_new@plt(32);
            local_20 = (int64_t)(call_1_1);
            *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_1_1) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_JALAPENO_FIRE") + 0xd);
            *(__int128*)(call_1_1) = *(__int128*)("POPANIM_EFFECTS_JALAPENO_FIRE");
            *(uint8_t*)((char*)(call_1_1) + 0x1d) = 0;
            sub_105cef0(&local_10, /* sret_x8= */ &local_28);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            x8 = (int64_t)(this->m_plant);
            x9 = (int64_t)(this->m_plant->m_column);
            if ((((int32_t)(x8->m_column)) & (1ULL << 31)) == 0) {
                x23 = 0x2593760;
                x24 = (int64_t)((((int32_t)x9) + 1));
                x25 = 76;
                x26 = (int64_t)((((int32_t)((((int32_t)x9) << 6))) + 232));
                s8 = (float)(0.0f);
                s9 = (float)(0.075f);
                do {
                    *(float*)(&local_10) = (*(float*)((char*)(x27) + 0xe6c) + ((float)((int32_t)x26)));
                    float fv5_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xb8))) * ((int32_t)x25)))) + 222))))));
                    *(float*)(&local_14) = (*(float*)((char*)(x28) + 0xe70) + fv5_1);
                    local_18 = 0;
                    auto call_5_2 = Effect_PopAnim_getRtClass_0x1230edc((*(float*)((char*)(x28) + 0xe70) + fv5_1), *(float*)((char*)(x27) + 0xe6c), *(float*)((char*)(x28) + 0xe70));
                    sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), call_5_2);
                    x22 = (int64_t)(call_5_4);
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
                    auto call_9_2 = EffectAnimRig_JalapenoFireSquare_getRtClass_0xdb838c();
                    sub_123251c(x21, x22, call_9_2);
                    sub_ac46dc(x21, &local_10, -1);
                    *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)x20);
                    sub_5ec398(x21);
                    sub_db8c6c(d8);
                    auto call_9_7 = sub_5ec398(x21);
                    sub_db8ce0(call_9_7, x21);
                    x8 = (int64_t)(this->m_plant);
                    x24 = (int64_t)((((int32_t)x24) - 1));
                    x26 = (int64_t)((((int32_t)x26) - 64));
                    s8 = (float)((s8 + s9));
                } while (((int32_t)(x24)) > 0);
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0xbc));
            }
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x24 = 0x2593760;
            if (((int32_t)((((int32_t)x9) + 1))) < ((int32_t)(*(int32_t*)((char*)(x21) + 0xd8)))) {
                int64_t prev_x9_12 = x9;
                x9 = 76;
                x25 = (int64_t)((((int32_t)((((int32_t)prev_x9_12) << 6))) + 296));
                x26 = (int64_t)((((int32_t)prev_x9_12) + 2));
                d8 = (double)(0.075f);
                s9 = (float)(0.075f);
                loc_ec6a60:
                *(float*)(&local_10) = (*(float*)((char*)(x28) + 0xe6c) + ((float)((int32_t)x25)));
                float fv14_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0xb8))) * ((int32_t)x9)))) + 222))))));
                *(float*)(&local_14) = (*(float*)((char*)(x27) + 0xe70) + fv14_1);
                local_18 = 0;
                auto call_14_2 = Effect_PopAnim_getRtClass_0x1230edc((*(float*)((char*)(x27) + 0xe70) + fv14_1), ((float)((int32_t)x25)), *(float*)((char*)(x27) + 0xe70));
                sub_aa1efc(x21, call_14_2);
                x22 = (int64_t)(call_14_4);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
                auto call_18_2 = EffectAnimRig_JalapenoFireSquare_getRtClass_0xdb838c();
                sub_123251c(x21, x22, call_18_2);
                sub_ac46dc(x21, &local_10, -1);
                *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)x20);
                sub_5ec398(x21);
                sub_db8c6c(d8);
                auto call_18_7 = sub_5ec398(x21);
                sub_db8ce0(call_18_7, x21);
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
                if (((int32_t)x26) < ((int32_t)(*(int32_t*)((char*)(x21) + 0xd8)))) goto loc_ec6a4c;
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            this->m_explodedAtTime = ((TimeMgr*)(x20))->m_curTime;
            ((RtObject*)(this->m_plant))->vfunc_26(1, (((uint32_t)(((int32_t)(this->m_plant->m_realObjectFlags))) >> 2) & 0x1));
            this->m_plant->m_realObjectFlags = ((int32_t)((((int32_t)(this->m_plant->m_realObjectFlags)) | 4)));
            this->m_lastExplosionPropagationDistance = -1;
            x20 = (int64_t)(this->m_damagedEntities_end);
            x21 = (int64_t)(this->m_damagedEntities);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
            }
            this->m_damagedEntities_end = x21;
            auto call_23_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_23_1);
            return x0;
        }
        auto call_25_1 = __cxa_guard_acquire@plt(g_data_0x2587018);
        if (((int32_t)(call_25_1)) == 0) goto loc_ec686c;
        *(int32_t*)(&g_data_0x2588e6c) = 0xc2c40000;
        *(int32_t*)(&g_data_0x2588e70) = 0xc2f00000;
        __cxa_guard_release@plt(g_data_0x2587018);
        goto loc_ec686c;
        loc_ec6a4c: // loop header
        x8 = (int64_t)(this->m_plant);
        x9 = 76;
        x25 = (int64_t)((((int32_t)x25) + 64));
        x26 = (int64_t)((((int32_t)x26) + 1));
        s8 = (float)((s8 + s9));
        goto loc_ec6a60;
        // 0xec680c..0xec6cc0: 301 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 37 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2460298) ---
    //   [0] 0xec6130  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xec62b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101a8ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101a960  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xec6608  own implementation (rendered above); introduced by PlantFramework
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
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xec6cc0  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x7c9e40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [60] 0x101a9dc  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0x101a9e4  own implementation (rendered above); introduced by PlantFramework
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
    //   [81] 0x101a9ec  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x101a9f0  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xec6808  own implementation (rendered above); introduced by PlantFramework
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
