// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantExplodeONut | VTable: 0x246b2c8 (121 virtual slots) | type_info 0x246b690 | sizeof: 0x28 (40 bytes)
// C++ name: PlantExplodeONut
// Inheritance (RTTI primary bases): PlantExplodeONut -> PlantWallnut -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantExplodeONut : public PlantWallnut {
public:
    // Member Fields (4 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint64_t m_shield; // +0x10 (PlantWallnut :: RtWeakPtr<Shield>)
    uint64_t m_explodeRadius; // +0x18 (PlantExplodeONut :: RtWeakPtr<ComponentDamageRadius>)
    int32_t m_currentBeepCount; // +0x20 (PlantExplodeONut :: long)

    // vtable[0] @ 0xf2e3b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantExplodeONut_getRtClass_0xf2e308(this);
        // 0xf2e3b8..0xf2e3bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf2e524 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf2e524..0xf2e52c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101e810 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantExplodeONut;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        this->vtable = &vtable_PlantWallnut;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x101e810..0x101e85c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101e85c (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantExplodeONut;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        this->vtable = &vtable_PlantWallnut;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101e85c..0x101e8b0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf2e7f0 (992 bytes, 248 instructions)
    // strings: ["ExplodeRadius"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        PlantWallnut_vfunc_7_0xe209cc(this);
        auto call_0_2 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
        std::string sso_10 = "ExplodeRadius";
        auto call_0_7 = sub_e22fa4(call_0_2, &local_30, &sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (call_0_7 + 8));
        sub_14d90fc(&local_40, &local_38);
        sub_14d91c8(&this->m_explodeRadius, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x20 = (int64_t)(&this->m_explodeRadius);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x22 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_cb7fa0((x22 + 176), 5, /* sret_x8= */ &local_8);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x22 != 0) {
            auto call_15_1 = PowerPropsDamageRadius_getRtClass_0x13bc0bc();
            auto vcall_15_2 = x22->vfunc_4(call_15_1);
            x8 = (int64_t)(((((vcall_15_2) & 1) != 0) ? x22 : 0));
        } else {
            x8 = 0;
        }
        sub_cfb730(x21, (x8 + 64));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_21_2 = sub_64be3c(this->m_plant);
        *(int32_t*)((char*)(x20) + 0x170) = ((int32_t)(call_21_2));
        this->m_currentBeepCount = 0;
        x0 = (int64_t)(call_21_2);
        return x0;
        // 0xf2e7f0..0xf2ebd0: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 49 basic blocks (12 unwind)
    }

    // vtable[36] @ 0xf2f0f8 (288 bytes, 72 instructions)
    // strings: ["Play_Plant_ExplodeONut_Blink"]
    // floats: [0.125,8]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this->m_plant);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->m_currentDamageState)) == ((int32_t)(x0->m_damageStates))) {
            auto call_1_1 = sub_12714b0();
            float fv1_2 = ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(call_1_1))) / (int32_t)(((int32_t)(this->m_plant->m_damageStates)))))))));
            nzcv = arm64_fcmp_nzcv((this->m_plant->m_PlantHealth / (fv1_2 * 0.125f)), (8.0f - ((float)((int32_t)(((int32_t)(this->m_currentBeepCount))))))); // 0xf2f150
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(this->m_currentBeepCount);
            if ((this->m_plant->m_PlantHealth / (fv1_2 * 0.125f)) < (8.0f - ((float)((int32_t)(((int32_t)(x8))))))) {
                this->m_currentBeepCount = ((int32_t)((((int32_t)x8) + 1)));
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_3_1 = operator_new@plt(72);
                    memset@plt(call_3_1, 0, 72);
                    *(int64_t*)(call_3_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_3_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x20) + 0x180) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
                    auto call_3_3 = operator_new@plt(16);
                    *(int32_t*)(call_3_3) = 0;
                    *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
                    *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
                }
                return sub_a38d18(x8, "Play_Plant_ExplodeONut_Blink", 0);
            }
        }
        return x0;
        // 0xf2f0f8..0xf2f218: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[56] @ 0xf2f244 (808 bytes, 202 instructions)
    // strings: ["Play_Plant_ExplodeONut_Blink_Reset","POPANIM_EFFECTS_EXPLODEONUT_BLINK","animation"]
    // floats: [-4294967296]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_11 = 0, local_15 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(this->m_plant);
        x19 = (int64_t)(this);
        if (((int32_t)(x8->m_currentDamageState)) == ((int32_t)(x8->m_damageStates))) {
            this->m_currentBeepCount = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_Plant_ExplodeONut_Blink_Reset", 0);
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 10;
            local_11 = 0x6e696c62;
            local_15 = 107;
            auto call_3_2 = sub_6622f0((this->m_plant + 576), &local_10);
            x20 = (int64_t)(call_3_2);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto call_5_1 = operator_new@plt(48);
            local_20 = (int64_t)(call_5_1);
            *(uint8_t*)((char*)(call_5_1) + 0x20) = 75;
            *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
            *(__int128*)(call_5_1) = *(__int128*)("POPANIM_EFFECTS_EXPLODEONUT_BLINK");
            *(__int128*)((char*)(call_5_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_EXPLODEONUT_BLINK") + 0x10);
            *(uint8_t*)((char*)(call_5_1) + 0x21) = 0;
            sub_105cef0(&local_10, /* sret_x8= */ &local_8);
            auto call_5_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_3, &local_8, /* sret_x8= */ &local_30);
            auto call_5_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(call_5_3);
            if (((call_5_5) & 1) != 0) goto loc_f2f42c;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_f2f42c;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x21 = (int64_t)(call_7_1);
            goto loc_f2f430;
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 10;
        local_11 = 0x6e696c62;
        local_15 = 107;
        auto call_8_1 = sub_6622f0((x8 + 576), &local_10);
        x19 = (int64_t)(call_8_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_6611a4(x19);
        loc_f2f4d0:
        return 0;
        loc_f2f42c:
        x21 = 0;
        loc_f2f430:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_6614f0(x20, x21);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(double*)(&local_10) = -4294967296.0 /* rodata 0x1bf7fd0: f32x2={0.0f, -30.0f} */;
        local_18 = 0;
        x20->vfunc_3(this->m_plant, &local_10, -1);
        std::string sso_10 = "animation";
        sub_661c00(x20, &sso_10, 2);
        goto loc_f2f4d0;
        // 0xf2f244..0xf2f56c: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // vtable[77] @ 0xf2ebd0 (648 bytes, 162 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_shield, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(&this->m_shield);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x23 = (int64_t)(call_2_1);
                goto loc_f2ec54;
            }
        }
        x23 = 0;
        loc_f2ec54:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_143b36c(x23);
        x24 = (int64_t)(call_4_3);
        x23 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_8_2 = sub_143b230(x24, arg1, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_8_2);
        if ((((int32_t)x23) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_13_2 = sub_143b36c(x21);
            x0 = (int64_t)(call_13_2);
            if (((x0) & 1) == 0) goto loc_f2ed48;
        }
        nzcv = arm64_fcmp_nzcv(this->m_plant->m_PlantHealth, *(float*)((char*)(sret_x8) + 0x8)); // 0xf2ed40
        if (this->m_plant->m_PlantHealth <= *(float*)((char*)(sret_x8) + 0x8)) {
            loc_f2ed48:
            auto call_15_1 = sub_f2ee58(this);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xf2ebd0..0xf2ee58: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // vtable[81] @ 0xf2f218 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_f2ee58(this);
        return PlantWallnut_vfunc_81_0xe211ec(this, arg1);
        // 0xf2f218..0xf2f244: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9da0b4 (12 bytes, 3 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9da0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x240) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x9da0b4..0x9da0c0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfb434 (44 bytes, 11 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1125828(arg0);
        return arg0->vfunc_14();
        // 0xcfb434..0xcfb460: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfb730 (44 bytes, 11 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1124ac4(arg0);
        return sub_cfb75c((arg0 + 376), arg1);
        // 0xcfb730..0xcfb75c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfb75c (388 bytes, 97 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : ((arg1 + 24) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_1, v1_2);
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
            sub_763274((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
            *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
            sub_7638cc((arg0 + 120), *(int64_t*)((char*)(arg1) + 0x78), *(int64_t*)((char*)(arg1) + 0x80));
            sub_763a24((arg0 + 144), *(int64_t*)((char*)(arg1) + 0x90), *(int64_t*)((char*)(arg1) + 0x98));
        } else {
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
        }
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176), (arg1 + 176));
        if (arg0 != arg1) {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xc8) : ((arg1 + 184) + 1));
            auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xb8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xc0));
            sub_5afa28((arg0 + 184), v4_1, v4_2);
            *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
            auto v4_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? (arg1 + 217) : *(int64_t*)((char*)(arg1) + 0xe8));
            auto v4_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xd8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xe0));
            sub_5afa28((arg0 + 216), v4_4, v4_5);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 248), (arg1 + 248));
            sub_763274((arg0 + 256), *(int64_t*)((char*)(arg1) + 0x100), *(int64_t*)((char*)(arg1) + 0x108));
            *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x118)));
            sub_7635c0((arg0 + 288), *(int64_t*)((char*)(arg1) + 0x120), *(int64_t*)((char*)(arg1) + 0x128));
            sub_763774((arg0 + 312), *(int64_t*)((char*)(arg1) + 0x138), *(int64_t*)((char*)(arg1) + 0x140));
        } else {
            *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 248), (arg1 + 248));
        }
        return arg0;
        // 0xcfb75c..0xcfb8e0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xe22fa4 (188 bytes, 47 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e22fa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = ComponentDamageRadius_getRtClass_0xcfab64(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_63ede0(arg0, call_0_2, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0xe22fa4..0xe23060: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xf2e308 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantExplodeONut_getRtClass_0xf2e308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587400));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587400) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25861f0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x1f0) = call_2_1;
                auto call_2_2 = PlantFramework_getRtClass_0x7c6f38();
                call_2_1->vfunc_8("PlantWallnut", call_2_2, &PlantWallnut_construct_0xe205dc);
                PlantWallnut_registerClass_0xe20644();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1f0));
            }
            ((auto(*)(...))(x22))(x19, "PlantExplodeONut", x2, &PlantExplodeONut_construct_0xf2e3bc);
            PlantExplodeONut_registerClass_0xf2e464();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587400));
        }
        return x0;
        // 0xf2e308..0xf2e3b8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xf2e3bc (168 bytes, 42 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto PlantExplodeONut_construct_0xf2e3bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantWallnut;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 16));
        *(int64_t*)(call_0_1) = &vtable_PlantExplodeONut;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x18));
        return call_0_1;
        // 0xf2e3bc..0xf2e464: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xf2e464 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantExplodeONut_registerClass_0xf2e464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantExplodeONut";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantExplodeONut_buildSymbols_0xf2e52c, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf2e464..0xf2e524: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf2e52c (708 bytes, 177 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantExplodeONut_buildSymbols_0xf2e52c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = PlantExplodeONut_getRtClass_0xf2e308(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PlantExplodeONut_getRtClass_0xf2e308();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_30 = "PlantWallnut";
        auto vcall_0_4 = arg0->vfunc_11(&sso_30);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_18 = 30;
        local_0 = 0;
        local_10 = 0;
        std::string sso_18 = "m_explodeRadius";
        auto call_2_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_2);
        *(uint8_t*)((char*)(call_2_2) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_2_2) = *(__int128*)("RtWeakPtr<ComponentDamageRadius>");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("RtWeakPtr<ComponentDamageRadius>") + 0x10);
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_2_4 = sub_161b22c(arg0, &local_30);
        auto vcall_2_5 = arg0->vfunc_10(3, call_2_4, 0);
        x21 = (int64_t)(vcall_2_5);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 24, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_30 = "m_currentBeepCount";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, &sso_30, 32, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0xf2e52c..0xf2e7f0: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0xf2ee58 (672 bytes, 168 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f2ee58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_explodeRadius, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_f2eecc;
            }
        }
        x20 = 0;
        loc_f2eecc:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_cfb434(x20);
        auto call_4_3 = sub_ce4d8c();
        auto call_4_4 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_4_3, call_4_4);
        auto call_4_6 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_6);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_4_6) + 0x1e) = *(int64_t*)((char*)("POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK") + 0x1e);
        *(__int128*)(call_4_6) = *(__int128*)("POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK");
        *(__int128*)((char*)(call_4_6) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK") + 0x10);
        *(uint8_t*)((char*)(call_4_6) + 0x26) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x20 = (int64_t)(call_4_8);
        d8 = (double)(this->m_plant->m_position);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x19, x20, 0);
        double prev_d8_8_3 = d8;
        d8 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s8 + -145.0f), (simd_lane_f32(d8, 1) + -200.0f)))); // 0xf2efb8
        RtWeakPtr_Reset_0x14d9154(&local_18, simd_pack_f32x2((s8 + -145.0f), (simd_lane_f32(prev_d8_8_3, 1) + -200.0f)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x19->vfunc_14(1.5f);
        d0 = (double)(simd_scvtf_2s(d8)); // 0xf2efe4
        *(double*)(&local_0) = d0;
        sub_ac46dc(x19, sp, -1);
        *(int32_t*)((char*)(x19) + 0x1c) = 300000;
        sub_12332e8(x19);
        std::string sso_0 = "animation";
        auto call_10_4 = sub_1232824(x19, sp, 0);
        x0 = (int64_t)(call_10_4);
        return x0;
        // 0xf2ee58..0xf2f0f8: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0x1125828 (116 bytes, 29 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x160) = (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        return (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        // 0x1125828..0x112589c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12332e8 (452 bytes, 113 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12332e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        x21 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 176));
        sub_a38e48(x19, x21);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_10_2 = sub_9da0b4(x19, 1);
        x0 = (int64_t)(call_10_2);
        return x0;
        // 0x12332e8..0x12334ac: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x12714b0 (76 bytes, 19 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12714b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_0_1)))))); // 0x12714ec
        auto v0_2 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_0_1)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_0_1)));
        return v0_2;
        // 0x12714b0..0x12714fc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143b230 (316 bytes, 79 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0;
        float s1 = 0.0f;
        sub_7ca164(sret_x8);
        nzcv = arm64_fcmp_nzcv(*(float*)((arg0 + 0x18)), 0.0f); // 0x143b25c
        x22 = (int64_t)((arg0 + 0x18));
        s1 = (float)(*(float*)((arg0 + 0x18)));
        if (*(float*)(x22) > 0.0f) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x8), s1); // 0x143b268
            if (*(float*)((char*)(arg1) + 0x8) <= s1) goto loc_143b2a8;
            auto vcall_2_1 = arg0->vfunc_16();
            *(float*)((char*)(sret_x8) + 0x8) = (*(float*)(arg0) + *(float*)((char*)(sret_x8) + 0x8));
            x0 = (int64_t)(vcall_2_1);
            goto loc_143b2bc;
        }
        auto vcall_3_1 = arg0->vfunc_17();
        x0 = (int64_t)(vcall_3_1);
        loc_143b2c0:
        return x0;
        loc_143b2a8:
        auto vcall_4_1 = arg0->vfunc_15();
        x0 = (int64_t)(vcall_4_1);
        x22 = (int64_t)((sret_x8 + 8));
        loc_143b2bc:
        *(int32_t*)(x22) = 0;
        goto loc_143b2c0;
        // 0x143b230..0x143b36c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x143b36c (16 bytes, 4 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143b36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 0.0f); // 0x143b370
        return (*(float*)((char*)(arg0) + 0x18) > 0.0f);
        // 0x143b36c..0x143b37c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x246b2c8) ---
    //   [0] 0xf2e3b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf2e524  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101e810  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x101e85c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf2e7f0  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0xe21394  inherited, implemented by PlantWallnut; introduced by PlantFramework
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
    //   [36] 0xf2f0f8  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe20e14  inherited, implemented by PlantWallnut; introduced by PlantFramework
    //   [41] 0xe20ed8  inherited, implemented by PlantWallnut; introduced by PlantFramework
    //   [42] 0xe20fbc  inherited, implemented by PlantWallnut; introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0xe20fe8  inherited, implemented by PlantWallnut; introduced by PlantFramework
    //   [50] 0xe210ac  inherited, implemented by PlantWallnut; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0xf2f244  own implementation (rendered above); introduced by PlantFramework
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
    //   [77] 0xf2ebd0  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0xf2f218  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0xe212c8  inherited, implemented by PlantWallnut; introduced by PlantFramework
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
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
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
