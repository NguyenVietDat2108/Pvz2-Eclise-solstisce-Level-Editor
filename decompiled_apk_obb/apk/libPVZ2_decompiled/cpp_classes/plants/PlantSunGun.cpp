// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantSunGun | VTable: 0x24552c8 (122 virtual slots) | type_info 0x24556a0 | sizeof: 0x38 (56 bytes)
// C++ name: PlantSunGun
// Inheritance (RTTI primary bases): PlantSunGun -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantSunGun : public PlantFramework {
public:
    // Member Fields (7 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t SunGunState; // +0x10 (PlantSunGun :: long)
    int32_t m_sunsClaimed; // +0x14 (PlantSunGun :: long)
    int32_t m_sunCurrencyClaimed; // +0x18 (PlantSunGun :: long)
    int32_t m_sunCurrencyCollected; // +0x1c (PlantSunGun :: long)
    int64_t m_pulledEntities; // +0x20 (PlantSunGun :: std::vector<MagnetShroomPulledEntity>, default=[])
    int64_t m_pulledEntities_end; // +0x28 (PlantSunGun::m_pulledEntities.__end_ :: int64_t)

    // vtable[0] @ 0xe69810 (104 bytes, 26 instructions)
    // strings: ["PlantSunGun"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586700));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586700) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSunGun", call_1_2, &PlantSunGun_construct_0xe69878);
            PlantSunGun_registerClass_0xe698d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586700));
        }
        return x0;
        // 0xe69810..0xe69878: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe69998 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe69998..0xe699a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1015ff0 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantSunGun;
        x21 = (int64_t)(this->m_pulledEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_pulledEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 24));
                    x20 = (int64_t)((x20 - 24));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_pulledEntities);
                goto loc_1016048;
            }
            x0 = (int64_t)(x21);
            loc_1016048:
            this->m_pulledEntities_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1015ff0..0x1016064: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1016064 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantSunGun;
        x21 = (int64_t)(this->m_pulledEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_pulledEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 24));
                    x20 = (int64_t)((x20 - 24));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_pulledEntities);
                goto loc_10160bc;
            }
            x0 = (int64_t)(x21);
            loc_10160bc:
            this->m_pulledEntities_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1016064..0x10160e0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe69dc8 (280 bytes, 70 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->m_sunsClaimed = 0;
        this->m_sunCurrencyClaimed = 0;
        auto call_0_1 = ZombieRaSubSystem_getRtClass_0x108aae8(this);
        auto call_0_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        call_0_2->vfunc_15(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        this->SunGunState = 0;
        auto vcall_0_10 = this->vfunc_121(0, 1) /* PlantSunGun::vfunc_121 */;
        x0 = (int64_t)(vcall_0_10);
        return x0;
        // 0xe69dc8..0xe69ee0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // vtable[36] @ 0xe69ee0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_121(this->SunGunState, 2) /* PlantSunGun::vfunc_121 */;
        // 0xe69ee0..0xe69ef4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x10160e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10160e0..0x10160e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x10160e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10160e8..0x10160f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x10160f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10160f0..0x10160f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x10160f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10160f8..0x10160fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xe6a2dc (1204 bytes, 301 instructions)
    // strings: ["throw_object"]
    // floats: [3.1415927,180,500,-500,0,0]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 12) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "throw_object", 12);
            if (((int32_t)(call_1_1)) == 0) goto loc_e6a394;
        }
        loc_e6a354: // loop header
        return 0;
        loc_e6a394:
        s8 = (float)(this->m_plant->m_position);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_propertySheet);
        auto call_8_5 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_5, &local_18, /* sret_x8= */ &local_30);
        auto call_8_7 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        int64_t prev_x20_8 = x20;
        x20 = (int64_t)(call_8_5);
        s9 = (float)(this->m_plant->m_position_mY);
        s10 = (float)(*(float*)((char*)(*(int64_t*)((char*)(prev_x20_8) + 0x98)) + 0x70));
        s11 = (float)(this->m_plant->m_baseScale);
        if (((call_8_7) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x20 = (int64_t)(call_10_1);
                goto loc_e6a48c;
            }
        }
        x20 = 0;
        loc_e6a48c:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_propertySheet);
        auto call_12_5 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_5, &local_8, /* sret_x8= */ &local_30);
        auto call_12_7 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        int64_t prev_x20_12 = x20;
        x20 = (int64_t)(call_12_5);
        s12 = (float)(*(float*)((char*)(*(int64_t*)((char*)(prev_x20_12) + 0x98)) + 0x74));
        s13 = (float)(this->m_plant->m_baseScale);
        if (((call_12_7) & 1) == 0) {
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 != 0) {
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x20 = (int64_t)(call_14_1);
                goto loc_e6a514;
            }
        }
        x20 = 0;
        loc_e6a514:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(x20) + 0x98) + 8));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x8 = (int64_t)(this->m_sunCurrencyCollected);
        if (((int32_t)(x8)) >= 1) {
            x23 = (int64_t)((((int32_t)x8) + 50));
            x24 = 0x2593760;
            s8 = (float)((s8 + (s10 * s11)));
            s9 = (float)((s9 + (s12 * s13)));
            s11 = (float)(3.1415927f);
            s12 = (float)(180.0f);
            s13 = (float)(500.0f);
            s14 = (float)(-500.0f);
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
                sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), sp, this->m_plant, d8, d9, 0.0f);
                RtWeakPtr_Reset_0x14d9154(sp);
                x21 = (int64_t)(call_18_7);
                x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
                if (x21 != 0) {
                    auto call_23_1 = SunGunProps_getRtClass_0x61f25c();
                    auto vcall_23_2 = x21->vfunc_4(call_23_1);
                    x21 = (int64_t)(((((vcall_23_2) & 1) != 0) ? x21 : 0));
                }
                auto call_24_2 = sub_14a4210((0.0f - ((*(float*)((char*)(x21) + 0x1c4) * s11) / s12)), ((*(float*)((char*)(x21) + 0x1c4) * s11) / s12));
                auto call_24_3 = cosf@plt(call_24_2);
                auto call_24_4 = sinf@plt(call_24_2);
                *(float*)((char*)(x20) + 0x90) = (call_24_3 * s13);
                *(float*)((char*)(x20) + 0x94) = (call_24_4 * s14);
                *(int32_t*)((char*)(x20) + 0x98) = 0;
                x23 = (int64_t)((((int32_t)x23) - 50));
            } while (((int32_t)(x23)) > 50);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_e6a354;
        // 0xe6a2dc..0xe6a790: 301 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 54 basic blocks (11 unwind)
    }

    // vtable[87] @ 0x10160fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x10160fc..0x1016104: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xe69f2c (944 bytes, 236 instructions)
    // strings: ["plantfood_on","plantfood_collection","plantfood","plantfood_off"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        std::string sso_0 = "plantfood_on";
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (v0_2 == 12) {
            if ((((int32_t)x8) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1))) != 112) goto loc_e6a000;
                x8 = (int64_t)((arg1 + 2));
                x9 = (int64_t)((1 - x9));
                x10 = (int64_t)((sp | 2));
                do {
                    if (x9 == 0) goto loc_e6a1e0;
                    bool cond_5 = (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x10))));
                    x8 = (int64_t)((x8 + 0x1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 0x1));
                } while (cond_5);
                goto loc_e6a000;
            }
            auto call_7_1 = memcmp@plt(*(int64_t*)((char*)(arg1) + 0x10), (sp | 1), 12, /* sret_x8= */ sp);
            if (((int32_t)(call_7_1)) == 0) goto loc_e6a1e0;
        }
        loc_e6a000:
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        sso_0 = "plantfood_collection";
        auto v8_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (v8_2 == 20) {
            if ((((int32_t)x8) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1))) != 112) goto loc_e6a0ac;
                x8 = (int64_t)((arg1 + 2));
                x9 = (int64_t)((1 - x9));
                x10 = (int64_t)((sp | 2));
                do {
                    if (x9 == 0) goto loc_e6a240;
                    bool cond_13 = (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x10))));
                    x8 = (int64_t)((x8 + 0x1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 0x1));
                } while (cond_13);
                goto loc_e6a0ac;
            }
            auto call_15_1 = memcmp@plt(*(int64_t*)((char*)(arg1) + 0x10), (sp | 1), 20, /* sret_x8= */ sp);
            if (((int32_t)(call_15_1)) == 0) goto loc_e6a240;
        }
        loc_e6a0ac:
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        sso_0 = "plantfood";
        auto v16_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (v16_2 == 9) {
            if ((((int32_t)x8) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1))) != 112) goto loc_e6a150;
                x8 = (int64_t)((arg1 + 2));
                x9 = (int64_t)((1 - x9));
                x10 = (int64_t)((sp | 2));
                do {
                    if (x9 == 0) goto loc_e6a274;
                    bool cond_21 = (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x10))));
                    x8 = (int64_t)((x8 + 0x1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 0x1));
                } while (cond_21);
                goto loc_e6a150;
            }
            auto call_23_1 = memcmp@plt(*(int64_t*)((char*)(arg1) + 0x10), (sp | 1), 9, /* sret_x8= */ sp);
            if (((int32_t)(call_23_1)) == 0) goto loc_e6a274;
        }
        loc_e6a150:
        PlantAnimRig* props_24_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        sso_0 = "plantfood_off";
        auto v24_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(props_24_1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (v24_2 == 13) {
            if ((((int32_t)x8) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1))) != 112) goto loc_e6a2b4;
                x8 = (int64_t)((arg1 + 2));
                x9 = (int64_t)((1 - x9));
                x10 = (int64_t)((sp | 2));
                do {
                    if (x9 == 0) goto loc_e6a22c;
                    bool cond_29 = (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x10))));
                    x8 = (int64_t)((x8 + 0x1));
                    x9 = (int64_t)((x9 + 1));
                    x10 = (int64_t)((x10 + 0x1));
                } while (cond_29);
                goto loc_e6a2b4;
            }
            auto call_34_1 = memcmp@plt(*(int64_t*)((char*)(arg1) + 0x10), (sp | 1), 13, /* sret_x8= */ sp);
            x0 = (int64_t)(call_34_1);
            if (((int32_t)(x0)) == 0) {
                loc_e6a22c:
                auto call_35_1 = sub_1273244(this->m_plant, 0x800000000, 0);
                x0 = (int64_t)(call_35_1);
            }
        }
        loc_e6a2b4:
        return x0;
        loc_e6a1e0:
        x1 = (int64_t)(this->SunGunState);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_121(x1, 3) /* PlantSunGun::vfunc_121 */;
        }
        this->SunGunState = 1;
        x1 = 1;
        x8 = (int64_t)(this->vtable);
        loc_e6a2a4:
        auto vcall_42_1 = this->vfunc_121(x1, 1);
        x0 = (int64_t)(vcall_42_1);
        goto loc_e6a2b4;
        loc_e6a240:
        x1 = (int64_t)(this->SunGunState);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_121(x1, 3) /* PlantSunGun::vfunc_121 */;
        }
        this->SunGunState = 2;
        x1 = 2;
        x8 = (int64_t)(this->vtable);
        goto loc_e6a2a4;
        loc_e6a274:
        x1 = (int64_t)(this->SunGunState);
        if (((int32_t)(x1)) != -1) {
            this->vfunc_121(x1, 3) /* PlantSunGun::vfunc_121 */;
        }
        this->SunGunState = 3;
        x1 = 3;
        x8 = (int64_t)(this->vtable);
        goto loc_e6a2a4;
        // 0xe69f2c..0xe6a2dc: 236 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 46 basic blocks (0 unwind)
    }

    // vtable[121] @ 0xe6a790 (1552 bytes, 388 instructions)
    // strings: ["onAnimStoppedCallback","onAnimStoppedCallback","onAnimStoppedCallback","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x19 = 0;
        int64_t local_10 = 0, local_108 = 0, local_110 = 0, local_120 = 0, local_160 = 0, local_168 = 0, local_178 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bf82bc
                case 0: goto loc_e6a7d4;
                case 1: goto loc_e6aa20;
                case 2: goto loc_e6a898;
                case 3: goto loc_e6a95c;
                default: goto loc_e6ac00;
            }
            loc_e6a7d4:
            if (((int32_t)x2) != 2) {
                if (((int32_t)x2) != 1) goto loc_e6ac00;
                PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_50, &local_48);
                std::string sso_30 = "onAnimStoppedCallback";
                sub_6fdddc(&local_160, &local_50, &sso_30);
                sub_e6ada0(props_4_1, &local_160);
                if (((local_168) & 1) != 0) {
                    operator_delete@plt(local_178);
                }
                RtWeakPtr_Reset_0x14d9154(&local_160);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_48);
                x0 = (int64_t)(call_8_2);
                goto loc_e6ac00;
            }
            Plant_GetAnimRig_0x783f8c(this->m_plant);
            auto call_34_2 = sub_9dc500();
            x0 = (int64_t)(call_34_2);
            if (((x0) & 1) == 0) {
                x1 = (int64_t)(this->SunGunState);
                if (((int32_t)(x1)) != -1) {
                    this->vfunc_121(x1, 3) /* PlantSunGun::vfunc_121 */;
                }
                this->SunGunState = 1;
                auto vcall_37_1 = this->vfunc_121(1, 1) /* PlantSunGun::vfunc_121 */;
                x0 = (int64_t)(vcall_37_1);
            }
        }
        loc_e6ac00:
        return x0;
        loc_e6a898:
        if (((int32_t)x2) != 2) {
            if (((int32_t)x2) != 1) goto loc_e6ac00;
            PlantAnimRig* props_11_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_18, &local_10);
            sso_30 = "onAnimStoppedCallback";
            sub_6fdddc(&local_b0, &local_18, &sso_30);
            sub_e6b1b8(props_11_1, &local_b0);
            if (((local_b8) & 1) != 0) {
                operator_delete@plt(local_c8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_b0);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_15_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_15_2);
            goto loc_e6ac00;
        }
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        auto call_30_2 = sub_9dc500();
        x0 = (int64_t)(call_30_2);
        if (((x0) & 1) == 0) {
            x1 = (int64_t)(this->SunGunState);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_121(x1, 3) /* PlantSunGun::vfunc_121 */;
            }
            this->SunGunState = 3;
            auto vcall_33_1 = this->vfunc_121(3, 1) /* PlantSunGun::vfunc_121 */;
            x0 = (int64_t)(vcall_33_1);
        }
        goto loc_e6ac00;
        loc_e6a95c:
        if (((int32_t)x2) != 2) {
            if (((int32_t)x2) != 1) goto loc_e6ac00;
            PlantAnimRig* props_18_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_8, sp);
            sso_30 = "onAnimStoppedCallback";
            sub_6fdddc(&local_58, &local_8, &sso_30);
            sub_e6b3bc(props_18_1, &local_58);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            RtWeakPtr_Reset_0x14d9154(&local_58);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_22_2 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_22_2);
            goto loc_e6ac00;
        }
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        auto call_38_2 = sub_9dc500();
        x0 = (int64_t)(call_38_2);
        if (((x0) & 1) == 0) {
            auto call_39_1 = sub_1273244(this->m_plant, 0x800000000, 0);
            x0 = (int64_t)(call_39_1);
        }
        goto loc_e6ac00;
        loc_e6aa20:
        if (((int32_t)x2) != 2) {
            if (((int32_t)x2) != 1) goto loc_e6ac00;
            PlantAnimRig* props_25_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            sso_30 = "onAnimStoppedCallback";
            sub_6fdddc(&local_108, &local_28, &sso_30);
            sub_e6afac(props_25_1, &local_108);
            if (((local_110) & 1) != 0) {
                operator_delete@plt(local_120);
            }
            RtWeakPtr_Reset_0x14d9154(&local_108);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_29_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_29_2);
            goto loc_e6ac00;
        }
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        auto call_40_2 = sub_9dc500();
        x0 = (int64_t)(call_40_2);
        if (((x0) & 1) == 0) {
            x1 = (int64_t)(this->SunGunState);
            if (((int32_t)(x1)) != -1) {
                this->vfunc_121(x1, 3) /* PlantSunGun::vfunc_121 */;
            }
            this->SunGunState = 2;
            auto vcall_43_1 = this->vfunc_121(2, 1) /* PlantSunGun::vfunc_121 */;
            x0 = (int64_t)(vcall_43_1);
        }
        goto loc_e6ac00;
        // 0xe6a790..0xe6ada0: 388 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 84 basic blocks (12 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe697a8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantSunGun_getRtClass_0xe697a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586700));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586700) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSunGun", call_1_2, &PlantSunGun_construct_0xe69878);
            PlantSunGun_registerClass_0xe698d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586700));
        }
        return x0;
        // 0xe697a8..0xe69810: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe69878 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto PlantSunGun_construct_0xe69878(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantSunGun;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        return call_0_1;
        // 0xe69878..0xe698d0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe698d0 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantSunGun_registerClass_0xe698d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantSunGun";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantSunGun_buildSymbols_0xe699a0, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe698d0..0xe69998: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe699a0 (1064 bytes, 266 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantSunGun_buildSymbols_0xe699a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586700));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586700) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSunGun", call_1_2, &PlantSunGun_construct_0xe69878);
            PlantSunGun_registerClass_0xe698d0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586700));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586700));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586700) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantSunGun", call_3_2, &PlantSunGun_construct_0xe69878);
            PlantSunGun_registerClass_0xe698d0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586700));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_sunsClaimed";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 20, vcall_6_2);
        sso_20 = "m_sunCurrencyClaimed";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 24, vcall_8_1);
        sso_20 = "m_sunCurrencyCollected";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 28, vcall_10_1);
        sso_20 = "m_pulledEntities";
        local_0 = 0;
        local_10 = 0;
        auto call_12_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x1d) = *(int64_t*)((char*)("std::vector<MagnetShroomPulledEntity>") + 0x1d);
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<MagnetShroomPulledEntity>");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("std::vector<MagnetShroomPulledEntity>") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x25) = 0;
        auto call_12_2 = sub_1029974(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 32, call_12_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "SunGunState";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        auto vcall_16_2 = arg0->vfunc_13(arg1, &sso_20, 16, vcall_16_1);
        x0 = (int64_t)(vcall_16_2);
        return x0;
        // 0xe699a0..0xe69dc8: 266 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0xe6ada0 (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e6ada0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "plantfood_on";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e6af5c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e6ae84;
                goto loc_e6ae94;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e6ae84:
            memcpy@plt(x23, x22, x21);
            loc_e6ae94:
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
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_e6af5c:
        throw_length_error_0x5ac64c();
        // 0xe6ada0..0xe6afac: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe6afac (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e6afac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "plantfood_collection";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e6b168;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e6b090;
                goto loc_e6b0a0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e6b090:
            memcpy@plt(x23, x22, x21);
            loc_e6b0a0:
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
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_e6b168:
        throw_length_error_0x5ac64c();
        // 0xe6afac..0xe6b1b8: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe6b1b8 (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e6b1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e6b36c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e6b294;
                goto loc_e6b2a4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e6b294:
            memcpy@plt(x23, x22, x21);
            loc_e6b2a4:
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
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_e6b36c:
        throw_length_error_0x5ac64c();
        // 0xe6b1b8..0xe6b3bc: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xe6b3bc (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e6b3bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "plantfood_off";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e6b574;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e6b49c;
                goto loc_e6b4ac;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e6b49c:
            memcpy@plt(x23, x22, x21);
            loc_e6b4ac:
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
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_e6b574:
        throw_length_error_0x5ac64c();
        // 0xe6b3bc..0xe6b5c4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x1029974 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1029974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_MagnetShroomPulledEntity;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1029974..0x1029a48: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (122 slots of 0x24552c8) ---
    //   [0] 0xe69810  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe69998  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1015ff0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1016064  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe69dc8  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xe69ee0  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x10160e0  own implementation (rendered above); introduced by PlantFramework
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
    //   [60] 0x10160e8  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0x10160f0  own implementation (rendered above); introduced by PlantFramework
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
    //   [81] 0x10160f8  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xe6a2dc  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x10160fc  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xe69f2c  own implementation (rendered above); introduced by PlantFramework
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
    //   [121] 0xe6a790  own implementation (rendered above); introduced by PlantSunGun
};
