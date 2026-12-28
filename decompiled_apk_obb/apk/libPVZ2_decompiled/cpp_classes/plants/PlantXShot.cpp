// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantXShot | VTable: 0x24578d8 (121 virtual slots) | type_info 0x2457ca0 | sizeof: 0x40 (64 bytes)
// C++ name: PlantXShot
// Inheritance (RTTI primary bases): PlantXShot -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantXShot : public PlantFramework {
public:
    // Member Fields (8 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_shotsPerSecond; // +0x10 (PlantXShot :: float, default=0)
    float m_startTime; // +0x14 (PlantXShot :: float, default=3.4028235e+38)
    int32_t m_shotsFired; // +0x18 (PlantXShot :: long, default=0)
    int32_t m_shotTotal; // +0x1c (PlantXShot :: long, default=0)
    bool m_plantfoodShouldFire; // +0x20 (PlantXShot :: bool, default=false)
    int64_t m_potentialTargets; // +0x28 (PlantXShot :: std::vector<RtWeakPtr<BoardEntity>>)
    int64_t m_potentialTargets_end; // +0x30 (PlantXShot::m_potentialTargets.__end_ :: int64_t)

    // vtable[0] @ 0xe7a004 (104 bytes, 26 instructions)
    // strings: ["PlantXShot"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25867b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantXShot", call_1_2, &PlantXShot_construct_0xe7a06c);
            PlantXShot_registerClass_0xe7a0ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25867b0));
        }
        return x0;
        // 0xe7a004..0xe7a06c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe7a230 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe7a230..0xe7a238: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1016b7c (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantXShot;
        x21 = (int64_t)(this->m_potentialTargets);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_potentialTargets_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_potentialTargets);
                goto loc_1016bd4;
            }
            x0 = (int64_t)(x21);
            loc_1016bd4:
            this->m_potentialTargets_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1016b7c..0x1016bf0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1016bf0 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantXShot;
        x21 = (int64_t)(this->m_potentialTargets);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_potentialTargets_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_potentialTargets);
                goto loc_1016c48;
            }
            x0 = (int64_t)(x21);
            loc_1016c48:
            this->m_potentialTargets_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1016bf0..0x1016c6c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xe7aa2c (900 bytes, 225 instructions)
    // floats: [36,-36,18,-18]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        float s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_0_1) & 1) != 0) {
            x22 = 0;
        } else {
            x21 = (int64_t)(call_2_3);
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, ((*(int64_t*)((char*)(x21) + 0x98) + (x20 * 120)) + 8));
            auto call_6_5 = sub_5d8abc(&local_40);
            if (((call_6_5) & 1) != 0) {
                x21 = 0;
                x22 = 0;
                x25 = 0;
                s8 = (float)(36.0f);
                s9 = (float)(-36.0f);
                s10 = (float)(18.0f);
                s11 = (float)(-18.0f);
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    auto call_8_2 = sub_5ab660((this->m_potentialTargets + x25), &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    if ((((int32_t)(((int32_t)(call_8_2)))) & 1) == 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_30);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_40);
                        sub_e7adb0(this, ((int32_t)x21), &local_30, ((int32_t)x20));
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_40);
                        auto call_9_7 = sub_e7adb0(this, ((int32_t)x21), &local_28, ((int32_t)x20));
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                        s2 = (float)(((((int32_t)((((int32_t)((x25 == 24))) | ((int32_t)((((int32_t)x25) == 0)))))) != 0) ? s11 : s10)); // 0xe7abf0
                        float prev_s2_9_9 = s2;
                        s2 = (float)((((uint64_t)(x21) > (uint64_t)(1)) ? s11 : s10)); // 0xe7abfc
                        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_9_7) + 0x20))));
                        *(float*)(&local_18) = (s2 + *(float*)((char*)(call_9_7) + 0x18));
                        *(float*)(&local_1c) = (prev_s2_9_9 + *(float*)((char*)(call_9_7) + 0x1c));
                        call_9_7->vfunc_13(&local_18, (s2 + *(float*)((char*)(call_9_7) + 0x18)), (prev_s2_9_9 + *(float*)((char*)(call_9_7) + 0x1c)), s2);
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_40);
                        auto call_9_13 = sub_e7adb0(this, ((int32_t)x21), &local_10, ((int32_t)x20));
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        s2 = (float)(((((int32_t)((((int32_t)((x25 == 24))) | ((int32_t)((((int32_t)x25) == 0)))))) != 0) ? s9 : s8)); // 0xe7ac60
                        s3 = (float)((((uint64_t)(x21) > (uint64_t)(1)) ? s9 : s8)); // 0xe7ac68
                        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_9_13) + 0x20))));
                        *(float*)(&local_18) = (s3 + *(float*)((char*)(call_9_13) + 0x18));
                        *(float*)(&local_1c) = (s2 + *(float*)((char*)(call_9_13) + 0x1c));
                        call_9_13->vfunc_13(&local_18, (s3 + *(float*)((char*)(call_9_13) + 0x18)), (s2 + *(float*)((char*)(call_9_13) + 0x1c)), s2, s3);
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        sub_14d91c8((this->m_potentialTargets + x25), &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x22 = (int64_t)(call_9_13);
                    }
                    bool cond_10 = ((uint64_t)(x21) < (uint64_t)(3));
                    x21 = (int64_t)((x21 + 1));
                    x25 = (int64_t)((x25 + 8));
                } while (cond_10);
                goto loc_e7acc8;
            }
            x22 = 0;
            loc_e7acc8:
            RtWeakPtr_Reset_0x14d9154(&local_40);
        }
        return x22;
        // 0xe7aa2c..0xe7adb0: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 38 basic blocks (11 unwind)
    }

    // vtable[33] @ 0xe7b994 (2608 bytes, 652 instructions)
    // floats: [-0.007812501848093234,0.007812505573383532]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_94 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x19 = (int64_t)(this);
        if (((vcall_0_1) & 1) != 0) {
            x19 = 1;
        } else {
            local_80 = 0;
            local_78 = 0;
            sub_9b17f8(this->m_plant->m_position_mY);
            x21 = (int64_t)(call_2_4);
            s8 = (float)(this->m_plant->m_position_mY);
            s9 = (float)(this->m_plant->m_position);
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            auto call_6_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_2, &local_70, /* sret_x8= */ &local_90);
            auto call_6_4 = RtWeakPtr_IsNull_0x14d926c(&local_90);
            int64_t prev_x21_6 = x21;
            x21 = (int64_t)(call_6_2);
            s10 = (float)(*(float*)((char*)(*(int64_t*)((char*)(prev_x21_6) + 0x98)) + 0x70));
            s11 = (float)(this->m_plant->m_baseScale);
            if (((call_6_4) & 1) == 0) {
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 != 0) {
                    auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
                    x21 = (int64_t)(call_8_1);
                    goto loc_e7bad0;
                }
            }
            x21 = 0;
            loc_e7bad0:
            RtWeakPtr_Reset_0x14d9154(&local_90);
            *(float*)(&local_90) = (s9 + (s10 * s11));
            *(float*)(&local_94) = (s8 + (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x74) * this->m_plant->m_baseScale));
            *(double*)(&local_68) = -0.007812501848093234 /* rodata 0x1bf7040: f32x2={1.0f, -1.0f} */;
            sub_86fe9c(&local_78, 6, &local_90, &local_68, 0, ((int32_t)x20), (s8 + (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x74) * this->m_plant->m_baseScale)), *(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x74), this->m_plant->m_baseScale);
            x22 = (int64_t)((x8 - x21));
            if (x22 != 0) {
                local_50 = 0;
                local_58 = 0;
                local_60 = 0;
                x25 = (int64_t)(((int64_t)(x22) >> 3));
                if (((uint64_t)(x25) >> 61) != 0) goto loc_e7c1d4;
                auto call_12_1 = operator_new@plt(x22);
                local_60 = (int64_t)((call_12_1 + (x25 << 3)));
                x23 = (int64_t)(call_12_1);
                if (x22 >= 1) {
                    memcpy@plt(x23, x21, x22);
                    local_58 = (int64_t)((x23 + x22));
                }
                sub_e7c3c4(this, &local_50, /* sret_x8= */ &local_90);
                sub_14d91c8(this->m_potentialTargets, &local_90);
                RtWeakPtr_Reset_0x14d9154(&local_90);
                x0 = (int64_t)(local_50);
                if (x0 != 0) {
                    local_58 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_90);
                auto call_16_2 = sub_5ab660(this->m_potentialTargets, &local_90);
                RtWeakPtr_Reset_0x14d9154(&local_90);
                x25 = (int64_t)((((int32_t)(call_16_2)) ^ 1));
                goto loc_e7bbe4;
            }
            x25 = 0;
            loc_e7bbe4:
            x21 = (int64_t)RtWeakPtr_Resolve(&local_70);
            auto call_22_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_22_2, &local_70, /* sret_x8= */ &local_90);
            auto call_22_4 = RtWeakPtr_IsNull_0x14d926c(&local_90);
            int64_t prev_x21_22 = x21;
            x21 = (int64_t)(call_22_2);
            s10 = (float)(*(float*)((char*)(*(int64_t*)((char*)(prev_x21_22) + 0x98)) + 0xe8));
            s11 = (float)(this->m_plant->m_baseScale);
            if (((call_22_4) & 1) == 0) {
                auto call_23_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
                auto call_23_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_23_1)));
                x0 = (int64_t)(call_23_2);
                if (x0 != 0) {
                    auto call_24_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
                    x21 = (int64_t)(call_24_1);
                    goto loc_e7bca0;
                }
            }
            x21 = 0;
            loc_e7bca0:
            RtWeakPtr_Reset_0x14d9154(&local_90);
            *(float*)(&local_90) = (s9 + (s10 * s11));
            *(float*)(&local_68) = 1.0f;
            *(float*)(&local_6c) = 1.0f;
            *(float*)(&local_94) = (s8 + (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0xec) * this->m_plant->m_baseScale));
            sub_86fe9c(&local_78, 6, &local_90, &local_68, ((int32_t)x20), 4, (s8 + (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0xec) * this->m_plant->m_baseScale)), *(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0xec), this->m_plant->m_baseScale);
            x21 = (int64_t)((x8 - x22));
            if (x21 != 0) {
                local_38 = 0;
                local_40 = 0;
                local_48 = 0;
                x26 = (int64_t)(((int64_t)(x21) >> 3));
                if (((uint64_t)(x26) >> 61) != 0) goto loc_e7c1dc;
                auto call_28_1 = operator_new@plt(x21);
                local_48 = (int64_t)((call_28_1 + (x26 << 3)));
                x23 = (int64_t)(call_28_1);
                if (x21 >= 1) {
                    memcpy@plt(x23, x22, x21);
                    local_40 = (int64_t)((x23 + x21));
                }
                sub_e7c3c4(this, &local_38, /* sret_x8= */ &local_90);
                sub_14d91c8((this->m_potentialTargets + 8), &local_90);
                RtWeakPtr_Reset_0x14d9154(&local_90);
                x0 = (int64_t)(local_38);
                if (x0 != 0) {
                    local_40 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                if ((((int32_t)x25) & 1) != 0) {
                    x25 = 1;
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_90);
                    auto call_34_2 = sub_5ab660((this->m_potentialTargets + 8), &local_90);
                    RtWeakPtr_Reset_0x14d9154(&local_90);
                    x25 = (int64_t)((((int32_t)(call_34_2)) ^ 1));
                }
            }
            local_80 = (int64_t)(local_78);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_70);
            auto call_39_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_39_2, &local_70, /* sret_x8= */ &local_90);
            auto call_39_4 = RtWeakPtr_IsNull_0x14d926c(&local_90);
            int64_t prev_x21_39 = x21;
            x21 = (int64_t)(call_39_2);
            s10 = (float)(*(float*)((char*)(*(int64_t*)((char*)(prev_x21_39) + 0x98)) + 0x160));
            s11 = (float)(this->m_plant->m_baseScale);
            if (((call_39_4) & 1) == 0) {
                auto call_40_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
                auto call_40_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_40_1)));
                x0 = (int64_t)(call_40_2);
                if (x0 != 0) {
                    auto call_41_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
                    x21 = (int64_t)(call_41_1);
                    goto loc_e7be74;
                }
            }
            x21 = 0;
            loc_e7be74:
            RtWeakPtr_Reset_0x14d9154(&local_90);
            *(float*)(&local_90) = (s9 + (s10 * s11));
            *(float*)(&local_94) = (s8 + (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x164) * this->m_plant->m_baseScale));
            *(double*)(&local_68) = 0.007812505573383532 /* rodata 0x1bf7ec0: f32x2={-1.0f, 1.0f} */;
            sub_86fe9c(&local_78, 6, &local_90, &local_68, ((int32_t)x20), 4, (s8 + (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x164) * this->m_plant->m_baseScale)), *(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x164), this->m_plant->m_baseScale);
            x21 = (int64_t)((x8 - x22));
            if (x21 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                x26 = (int64_t)(((int64_t)(x21) >> 3));
                if (((uint64_t)(x26) >> 61) != 0) goto loc_e7c1e4;
                auto call_45_1 = operator_new@plt(x21);
                local_30 = (int64_t)((call_45_1 + (x26 << 3)));
                x23 = (int64_t)(call_45_1);
                if (x21 >= 1) {
                    memcpy@plt(x23, x22, x21);
                    local_28 = (int64_t)((x23 + x21));
                }
                sub_e7c3c4(this, &local_20, /* sret_x8= */ &local_90);
                sub_14d91c8((this->m_potentialTargets + 16), &local_90);
                RtWeakPtr_Reset_0x14d9154(&local_90);
                x0 = (int64_t)(local_20);
                if (x0 != 0) {
                    local_28 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                if ((((int32_t)x25) & 1) != 0) {
                    x25 = 1;
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_90);
                    auto call_51_2 = sub_5ab660((this->m_potentialTargets + 16), &local_90);
                    RtWeakPtr_Reset_0x14d9154(&local_90);
                    x25 = (int64_t)((((int32_t)(call_51_2)) ^ 1));
                }
            }
            local_80 = (int64_t)(local_78);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_70);
            auto call_56_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_56_2, &local_70, /* sret_x8= */ &local_90);
            auto call_56_4 = RtWeakPtr_IsNull_0x14d926c(&local_90);
            int64_t prev_x21_56 = x21;
            x21 = (int64_t)(call_56_2);
            s10 = (float)(*(float*)((char*)(*(int64_t*)((char*)(prev_x21_56) + 0x98)) + 0x1d8));
            s11 = (float)(this->m_plant->m_baseScale);
            if (((call_56_4) & 1) == 0) {
                auto call_57_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
                auto call_57_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_57_1)));
                x0 = (int64_t)(call_57_2);
                if (x0 != 0) {
                    auto call_58_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
                    x21 = (int64_t)(call_58_1);
                    goto loc_e7c04c;
                }
            }
            x21 = 0;
            loc_e7c04c:
            RtWeakPtr_Reset_0x14d9154(&local_90);
            *(float*)(&local_90) = (s9 + (s10 * s11));
            *(float*)(&local_68) = -1.0f;
            *(float*)(&local_6c) = -1.0f;
            *(float*)(&local_94) = (s8 + (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x1dc) * this->m_plant->m_baseScale));
            sub_86fe9c(&local_78, 6, &local_90, &local_68, 0, ((int32_t)x20), (s8 + (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x1dc) * this->m_plant->m_baseScale)), *(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x1dc), this->m_plant->m_baseScale);
            x20 = (int64_t)((x8 - x21));
            if (x20 != 0) {
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x23 = (int64_t)(((int64_t)(x20) >> 3));
                if (((uint64_t)(x23) >> 61) != 0) goto loc_e7c1ec;
                auto call_62_1 = operator_new@plt(x20);
                local_18 = (int64_t)((call_62_1 + (x23 << 3)));
                x22 = (int64_t)(call_62_1);
                if (x20 >= 1) {
                    memcpy@plt(x22, x21, x20);
                    local_10 = (int64_t)((x22 + x20));
                }
                sub_e7c3c4(this, &local_8, /* sret_x8= */ &local_90);
                sub_14d91c8((this->m_potentialTargets + 24), &local_90);
                RtWeakPtr_Reset_0x14d9154(&local_90);
                x0 = (int64_t)(local_8);
                if (x0 != 0) {
                    local_10 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                if ((((int32_t)x25) & 1) == 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_90);
                    auto call_67_2 = sub_5ab660((this->m_potentialTargets + 24), &local_90);
                    RtWeakPtr_Reset_0x14d9154(&local_90);
                    if ((((int32_t)(((int32_t)(call_67_2)))) & 1) != 0) goto loc_e7c178;
                }
                loc_e7c15c: // loop header
                this->vfunc_59() /* PlantFramework::vfunc_59 */;
                x19 = 1;
                goto loc_e7c17c;
            }
            if ((((int32_t)x25) & 1) != 0) goto loc_e7c15c;
            loc_e7c178:
            x19 = 0;
            loc_e7c17c:
            x0 = (int64_t)(local_78);
            if (x0 != 0) {
                local_80 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        return ((int32_t)x19);
        loc_e7c1d4:
        throw_length_error_0x5ac8b8(&local_50);
        loc_e7c1dc:
        throw_length_error_0x5ac8b8(&local_38);
        loc_e7c1e4:
        throw_length_error_0x5ac8b8(&local_20);
        loc_e7c1ec:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xe7b994..0xe7c3c4: 652 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 140 basic blocks (40 unwind)
    }

    // vtable[38] @ 0xe7b544 (1068 bytes, 267 instructions)
    // floats: [3.1415927,2.3283064e-10,180,223.6068,0.7,10,0,1]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x12 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_28 = 0, local_70 = 0, local_80 = 0;
        x0 = (int64_t)(this);
        x22 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(x0->m_plantfoodShouldFire)) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            sub_622de8(&local_28, (*(int64_t*)((char*)(x20) + 0x98) + 480));
            x20 = (int64_t)TimeMgr::GetInstance();
            auto v7_1 = (((int32_t)(((int32_t)(((((TimeMgr*)(x20))->m_curTime - this->m_startTime) * this->m_shotsPerSecond))))) - ((int32_t)(this->m_shotsFired)));
            auto v7_2 = ((((int32_t)((((int32_t)(this->m_shotTotal)) - ((int32_t)(this->m_shotsFired))))) < ((int32_t)(v7_1))) ? ((int32_t)((((int32_t)(this->m_shotTotal)) - ((int32_t)(this->m_shotsFired))))) : ((int32_t)(v7_1)));
            x23 = (int64_t)(v7_2);
            if (((int32_t)(x23)) >= 1) {
                x12 = 0;
                x20 = (int64_t)(((char*)(&local_28) + 8));
                x24 = 0xefc60000;
                x25 = 0xd20d20d20d20d21;
                x26 = 624;
                x27 = 0x9908b0df;
                x28 = 0x9d2c5680;
                s10 = (float)(3.1415927f);
                s11 = (float)(180.0f);
                s12 = (float)(223.6068f);
                s13 = (float)(2.3283064e-10f);
                s14 = (float)(0.7f);
                do {
                    local_14 = (int64_t)(((int32_t)x12));
                    x22 = -1;
                    do {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, x20);
                        auto call_10_3 = sub_e7adb0(this, (((int32_t)x22) + 1), &local_18, 4);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        *(int64_t*)((char*)(call_10_3) + 0xf8) = (*(int64_t*)((char*)(call_10_3) + 0xf8) | 0x1000);
                        s0 = (float)(simd_scvtf(this->m_shotsFired)); // 0xe7b730
                        auto call_10_5 = sinf@plt((s0 * 10.0f), 10.0f);
                        XShotProps* props_10_6 = Get_XShotProps_0xe7a854(this);
                        float fv10_7 = (*(float*)((char*)(call_10_3) + 0xd8) + (((call_10_5 * props_10_6->PlantFoodAngleVarianceInDegrees) * s10) / s11));
                        *(float*)((char*)(call_10_3) + 0xd8) = fv10_7;
                        auto call_10_8 = cosf@plt(fv10_7);
                        auto call_10_9 = sinf@plt(fv10_7);
                        *(float*)((char*)(call_10_3) + 0x90) = (call_10_8 * s12);
                        *(float*)((char*)(call_10_3) + 0x94) = (-(call_10_9 * s12));
                        *(int32_t*)((char*)(call_10_3) + 0x98) = 0;
                        auto call_10_10 = sub_14ceebc();
                        auto v10_11 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_10_10) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
                        auto v10_12 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_10_10) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
                        auto v10_13 = *(int64_t*)((char*)(call_10_10) + (((*(int64_t*)((char*)(call_10_10) + 0x1380) + 1) - (((uint64_t)(v10_11) >> 1) * x26)) << 3));
                        auto v10_14 = *(int64_t*)((char*)(call_10_10) + (((*(int64_t*)((char*)(call_10_10) + 0x1380) + 397) - (((uint64_t)(v10_12) >> 1) * x26)) << 3));
                        auto v10_15 = (*(int64_t*)((char*)(call_10_10) + (*(int64_t*)((char*)(call_10_10) + 0x1380) << 3)) & 0xffffffff80000000);
                        auto v10_16 = ((((-((int32_t)((((int32_t)(v10_13)) & 1)))) & x27) ^ v10_14) ^ ((uint64_t)(((v10_13 & 0x7ffffffe) | v10_15)) >> 1));
                        *(int64_t*)((char*)(call_10_10) + (*(int64_t*)((char*)(call_10_10) + 0x1380) << 3)) = v10_16;
                        *(int64_t*)((char*)(call_10_10) + 0x1380) = ((*(int64_t*)((char*)(call_10_10) + 0x1380) + 1) - (((uint64_t)(v10_11) >> 1) * x26));
                        auto v10_17 = (((uint64_t)(*(int64_t*)((char*)(call_10_10) + (*(int64_t*)((char*)(call_10_10) + 0x1380) << 3))) >> 11) & 0xffffffff);
                        auto v10_18 = (x28 & ((v10_17 ^ *(int64_t*)((char*)(call_10_10) + (*(int64_t*)((char*)(call_10_10) + 0x1380) << 3))) << 7));
                        auto v10_19 = (v10_18 ^ (v10_17 ^ *(int64_t*)((char*)(call_10_10) + (*(int64_t*)((char*)(call_10_10) + 0x1380) << 3))));
                        float fv10_20 = ((float)((uint64_t)((((x24 & (v10_19 << 15)) ^ v10_19) ^ ((uint64_t)(((x24 & (v10_19 << 15)) ^ v10_19)) >> 18)))));
                        float vl10_21_x = (*(float*)((char*)(call_10_3) + 0xa8) * ((((fv10_20 * s13) * s14) + 0.0f) + 1.0f));
                        float vl10_22_y = (*(float*)((char*)(call_10_3) + 0xac) * ((((fv10_20 * s13) * s14) + 0.0f) + 1.0f));
                        *(float*)((char*)(call_10_3) + 0xa8) = vl10_21_x;
                        *(float*)((char*)(call_10_3) + 0xac) = vl10_22_y;
                        *(float*)((char*)(call_10_3) + 0xb0) = (*(float*)((char*)(call_10_3) + 0xb0) * ((((fv10_20 * s13) * s14) + 0.0f) + 1.0f));
                        x22 = (int64_t)((((int32_t)x22) + 1));
                    } while ((uint64_t)(((int32_t)(x22))) < (uint64_t)(3));
                    this->m_shotsFired = ((int32_t)((((int32_t)(this->m_shotsFired)) + 1)));
                    x12 = (int64_t)((((int32_t)(local_14)) + 1));
                } while (((int32_t)(x12)) < ((int32_t)x23));
            }
            Plant_GetAnimRig_0x783f8c(this->m_plant);
            auto call_12_2 = sub_9dc500();
            if (((call_12_2) & 1) == 0) {
                this->vfunc_42() /* PlantXShot::vfunc_42 */;
            }
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            auto call_16_1 = RtWeakPtr_Reset_0x14d9154(((char*)(&local_28) + 8), /* sret_x8= */ &local_28);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0xe7b544..0xe7b970: 267 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 25 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // vtable[40] @ 0xe7a6ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe7a6ec..0xe7a6f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe7a6f4 (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_8 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        XShotProps* props_0_2 = Get_XShotProps_0xe7a854(this);
        x22 = (int64_t)(props_0_2->PlantFoodProjectileCount);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        this->m_shotsPerSecond = (((float)((int32_t)x22)) / *(float*)((char*)(x20) + 0x54));
        RtWeakPtr_Reset_0x14d9154(&local_8, (((float)((int32_t)x22)) / *(float*)((char*)(x20) + 0x54)), ((float)((int32_t)x22)));
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_startTime = ((TimeMgr*)(x20))->m_curTime;
        this->m_shotsFired = 0;
        XShotProps* props_6_1 = Get_XShotProps_0xe7a854(this);
        this->m_shotTotal = ((int32_t)(props_6_1->PlantFoodProjectileCount));
        x0 = (int64_t)(props_6_1);
        return x0;
        // 0xe7a6f4..0xe7a854: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[42] @ 0xe7b970 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        this->m_plantfoodShouldFire = 0;
        return call_0_1;
        // 0xe7b970..0xe7b994: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xe7a9b0 (124 bytes, 31 instructions)
    // strings: ["use_special"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 11) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_special", 11);
            if (((int32_t)(call_1_1)) == 0) {
                auto vcall_2_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                if (((vcall_2_1) & 1) != 0) {
                    this->m_plantfoodShouldFire = 1;
                    x0 = 1;
                    goto loc_e7aa20;
                }
            }
        }
        x0 = 0;
        loc_e7aa20:
        return x0;
        // 0xe7a9b0..0xe7aa2c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7d8838 (584 bytes, 146 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d8838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_EntityConditionTracker_Plant_PlantConditions;
        *(int64_t*)((arg0 + 0x8)) = 0;
        x20 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
        if (x23 != 0) {
            if ((x23 & (1ULL << 63)) != 0) goto loc_7d89cc;
            auto call_2_1 = operator_new@plt(x23);
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (call_2_1 + x23);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(call_2_1);
            x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
            if ((*(int64_t*)((char*)(arg1) + 0x10) - x1) >= 1) {
                memcpy@plt(x21, x1, x23);
                *(int64_t*)((char*)(arg0) + 0x10) = (x21 + x23);
            }
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
        x21 = (int64_t)((arg0 + 0x20));
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x24) >> 60) != 0) goto loc_7d89d4;
            auto call_6_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (call_6_1 + (x24 << 4));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x23 = (int64_t)(call_6_1);
            x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
            if ((*(int64_t*)((char*)(arg1) + 0x28) - x1) >= 1) {
                memcpy@plt(x23, x1, x24);
                *(int64_t*)((char*)(arg0) + 0x28) = (x23 + x24);
            }
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x50)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        *(__int128*)((char*)((arg0 + 0x50)) - 0x18) = *(__int128*)((char*)(arg1) + 0x38);
        x23 = (int64_t)((arg0 + 0x50));
        x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x58) - *(int64_t*)((char*)(arg1) + 0x50)));
        if (x25 != 0) {
            if ((x25 & (1ULL << 63)) != 0) goto loc_7d89dc;
            auto call_10_1 = operator_new@plt(x25);
            *(int64_t*)((char*)(arg0) + 0x50) = call_10_1;
            *(int64_t*)((char*)(arg0) + 0x58) = call_10_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (call_10_1 + x25);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            x24 = (int64_t)(call_10_1);
            x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x58) - *(int64_t*)((char*)(arg1) + 0x50)));
            if ((*(int64_t*)((char*)(arg1) + 0x58) - x1) >= 1) {
                memcpy@plt(x24, x1, x25);
                *(int64_t*)((char*)(arg0) + 0x58) = (x24 + x25);
            }
        }
        sub_153bb9c((arg0 + 104), (arg1 + 104));
        sub_153bb9c((arg0 + 120), (arg1 + 120));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        auto call_12_4 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136), (arg1 + 136));
        return call_12_4;
        loc_7d89cc:
        throw_length_error_0x5ac8b8(arg0);
        loc_7d89d4:
        throw_length_error_0x5ac8b8(x21);
        loc_7d89dc:
        throw_length_error_0x5ac8b8(x23);
        // 0x7d8838..0x7d8a80: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // helper @ 0x86fe9c (692 bytes, 173 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86fe9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x5 = 0, x8 = 0, x19 = 0, x23 = 0, x25 = 0, x27 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x4)) != -1) {
            if (((int32_t)x5) == -1) goto loc_870028;
            loc_86fee8: // loop header
            local_18 = -100;
            local_60 = (int64_t)(&local_18);
            local_28 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
            local_30 = 0;
            local_68 = 1;
            local_38 = 0;
            local_40 = 0;
            *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x86f5e0);
            local_70 = (int64_t)(g_data_0x8727e0);
            sub_8721ec(((char*)(&local_28) + 8), &local_48, /* sret_x8= */ &local_28);
            local_60 = (int64_t)(sp);
            local_68 = 1;
            *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x870150);
            local_70 = (int64_t)(g_data_0x872850);
            x8 = (int64_t)(local_38);
            x23 = (int64_t)(((char*)(&local_28) + 8));
            x25 = (int64_t)(&local_48);
            x27 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
            if (x8 == local_40) goto loc_87004c;
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x25 + 8)) + 0xc);
            *(int64_t*)(x8) = (x27 + 16);
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x25 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_70;
            local_38 = (int64_t)((local_38 + 48));
            goto loc_870058;
        }
        x4 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(arg2) + 0x4) + -160.0f) / 76.0f))));
        if (((int32_t)x5) != -1) goto loc_86fee8;
        loc_870028:
        x5 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(arg2) + 0x4) + -160.0f) / 76.0f))));
        goto loc_86fee8;
        loc_87004c:
        sub_8721ec(x23, &local_48);
        loc_870058:
        auto call_7_1 = sub_86dc1c(arg0, ((int32_t)x19), &local_28);
        local_28 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_7_1);
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_30);
                goto loc_8700b0;
            }
            x0 = (int64_t)(arg0);
            loc_8700b0:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x86fe9c..0x870150: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x870150 (252 bytes, 63 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_870150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_8 = 0;
        if (arg1 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & (1ULL << 2)) != 0) goto loc_8701c0;
            arg1->vfunc_20(/* sret_x8= */ &local_18);
            *(int32_t*)((char*)(arg1) + 0x58) = ((int32_t)(local_18));
            *(int32_t*)((char*)(arg1) + 0x5c) = ((int32_t)(local_1c));
            *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) | 4)));
            *(int32_t*)((char*)(arg1) + 0x60) = ((int32_t)(local_20));
            *(int32_t*)((char*)(arg1) + 0x64) = ((int32_t)(local_24));
            x8 = (int64_t)(local_18);
            x9 = (int64_t)(local_1c);
            x10 = (int64_t)(local_20);
            x11 = (int64_t)(local_24);
            goto loc_8701c8;
        }
        x0 = 0;
        loc_870220:
        return (((int32_t)x0) & 1);
        loc_8701c0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x58));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x5c));
        x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x60));
        x11 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x64));
        loc_8701c8:
        local_8 = (int64_t)(((int32_t)x8));
        local_18 = (int64_t)(*(int64_t*)(arg0));
        nzcv = arm64_fcmp_nzcv((1.0f / std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))))), 0.0f); // 0x8701fc
        local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        nzcv = arm64_fcmp_nzcv((1.0f / std::bit_cast<float>(((int32_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) >> 32))))), 0.0f); // 0x870208
        auto v5_1 = ((1.0f / std::bit_cast<float>(((int32_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) >> 32))))) < 0.0f);
        *(float*)(&local_28) = (1.0f / std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        *(float*)(&local_2c) = (1.0f / std::bit_cast<float>(((int32_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) >> 32)))));
        auto call_5_2 = sub_872378(&local_8, &local_18, (1.0f / std::bit_cast<float>(((int32_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) >> 32))))), (1.0f / std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))))), std::bit_cast<float>(((int32_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) >> 32)))));
        x0 = (int64_t)(call_5_2);
        goto loc_870220;
        // 0x870150..0x87024c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x872378 (368 bytes, 92 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_872378(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x8), 0.0f); // 0x872394
        float fv0_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) + ((int32_t)(*(int32_t*)(arg0)))))))));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))))));
        x1 = (int64_t)(arg1);
        s0 = (float)(((float)((int32_t)(((int32_t)(*(int32_t*)(arg0)))))));
        s1 = (float)(((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))));
        s2 = (float)(fv0_1);
        s3 = (float)(*(float*)((char*)(arg1) + 0x8));
        s4 = (float)(fv0_2);
        if (*(float*)((char*)(x1) + 0x8) == 0.0f) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0xc), 0.0f); // 0x8723ac
            s5 = (float)(*(float*)((char*)(x1) + 0xc));
            s6 = (float)(*(float*)(x1));
            if (s5 <= 0.0f) goto loc_872414;
            if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) goto loc_872438;
            nzcv = arm64_fcmp_nzcv(s6, s2); // 0x8723b8
            if (s6 > s2) goto loc_872438;
            nzcv = arm64_fcmp_nzcv(s6, s0); // 0x8723c0
            if (s6 < s0) goto loc_872438;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0x4), s4); // 0x8723cc
            return (*(float*)((char*)(x1) + 0x4) <= s4);
        }
        s5 = (float)(*(float*)((char*)(x1) + 0xc));
        do {
            nzcv = arm64_fcmp_nzcv(s5, 0.0f); // 0x8723e0
            s6 = (float)(*(float*)((char*)(x1) + 0x4));
            if (s5 == 0.0f) {
                nzcv = arm64_fcmp_nzcv(s3, 0.0f); // 0x8723e8
                if (s3 > 0.0f) {
                    if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) goto loc_872468;
                    nzcv = arm64_fcmp_nzcv(s6, s4); // 0x8723f4
                    if (s6 > s4) goto loc_872468;
                    nzcv = arm64_fcmp_nzcv(s6, s1); // 0x8723fc
                    if (s6 < s1) goto loc_872468;
                    nzcv = arm64_fcmp_nzcv(*(float*)(x1), s2); // 0x872408
                    return (*(float*)(x1) <= s2);
                }
                nzcv = arm64_fcmp_nzcv(s6, s4); // 0x872444
                x0 = 0;
                if (s6 > s4) {
                    loc_8724e4:
                    return x0;
                }
                nzcv = arm64_fcmp_nzcv(s6, s1); // 0x872450
                if (s6 < s1) goto loc_8724e4;
                nzcv = arm64_fcmp_nzcv(*(float*)(x1), s0); // 0x87245c
                return (*(float*)(x1) >= s0);
            }
            loc_872470:
            auto v22_1 = ((((int32_t)(((int32_t)(((s0 - *(float*)(x1)) / s3))))) > ((int32_t)(((int32_t)(((s2 - *(float*)(x1)) / s3)))))) ? ((int32_t)(((int32_t)(((s2 - *(float*)(x1)) / s3))))) : ((int32_t)(((int32_t)(((s0 - *(float*)(x1)) / s3))))));
            auto v22_2 = ((((int32_t)(((int32_t)(((s0 - *(float*)(x1)) / s3))))) > ((int32_t)(((int32_t)(((s2 - *(float*)(x1)) / s3)))))) ? ((int32_t)(((int32_t)(((s0 - *(float*)(x1)) / s3))))) : ((int32_t)(((int32_t)(((s2 - *(float*)(x1)) / s3))))));
            auto v22_3 = ((((int32_t)(((int32_t)(((s1 - s6) / s5))))) > ((int32_t)(((int32_t)(((s4 - s6) / s5)))))) ? ((int32_t)(((int32_t)(((s4 - s6) / s5))))) : ((int32_t)(((int32_t)(((s1 - s6) / s5))))));
            auto v22_4 = ((((int32_t)(((int32_t)(((s1 - s6) / s5))))) > ((int32_t)(((int32_t)(((s4 - s6) / s5)))))) ? ((int32_t)(((int32_t)(((s1 - s6) / s5))))) : ((int32_t)(((int32_t)(((s4 - s6) / s5))))));
            x0 = 0;
            x8 = (int64_t)(v22_2);
            x9 = (int64_t)(v22_4);
            x10 = (int64_t)(v22_3);
            if (((int32_t)(v22_1)) <= ((int32_t)(x9))) {
                if (((int32_t)x10) <= ((int32_t)x8)) {
                    return (((int32_t)(((uint32_t)(((int32_t)((((int32_t)x9) | ((int32_t)x8))))) >> 31))) ^ 1);
                }
            }
            goto loc_8724e4;
            loc_872414:
            nzcv = arm64_fcmp_nzcv(s6, s2); // 0x872414
            x0 = 0;
            if (s6 <= s2) {
                nzcv = arm64_fcmp_nzcv(s6, s0); // 0x872420
                if (s6 >= s0) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0x4), s1); // 0x87242c
                    return (*(float*)((char*)(x1) + 0x4) >= s1);
                }
            }
            goto loc_8724e4;
            loc_872438:
            nzcv = arm64_fcmp_nzcv(s5, 0.0f); // 0x872438
        } while (s5 <= 0.0f);
        do {
            x0 = 0;
            goto loc_8724e4;
            loc_872468:
            nzcv = arm64_fcmp_nzcv(s3, 0.0f); // 0x872468
        } while (s3 > 0.0f);
        goto loc_872470;
        // 0x872378..0x8724e8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x872850 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_872850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x872850..0x87286c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd9df38 (536 bytes, 134 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9df38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - x0)) >> 3)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)(((int64_t)((x0 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)(x9) >> 61) != 0) goto loc_d9e0dc;
            x8 = (int64_t)((x8 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_d9e020;
            x23 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 2)));
            if (x23 == 0) goto loc_d9e08c;
            if (((uint64_t)(x23) >> 61) == 0) goto loc_d9e024;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            RtWeakPtr_InitNull_0x14d90dc();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            x22 = (int64_t)((x22 - 1));
        } while (x22 != 0);
        do {
            return x0;
            loc_d9e020:
            x23 = 0x1fffffffffffffff;
            loc_d9e024:
            auto call_9_1 = operator_new@plt((x23 << 3));
            x21 = (int64_t)(call_9_1);
            loc_d9e030: // loop header
            int64_t prev_x20_10 = x20;
            x20 = (int64_t)((x21 + (x20 << 3)));
            x25 = (int64_t)((x21 + (prev_x20_10 << 3)));
            x26 = (int64_t)((x21 + (x23 << 3)));
            do {
                auto call_11_1 = RtWeakPtr_InitNull_0x14d90dc(x20);
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)((x20 + 8));
                x22 = (int64_t)((x22 - 1));
            } while (x22 != 0);
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x25 - 8));
                    auto call_13_2 = RtWeakPtr_CopyAssign_0x14d920c((x25 - 8), (x23 - 8));
                    x0 = (int64_t)(call_13_2);
                    x23 = (int64_t)((x23 - 8));
                    x25 = (int64_t)((x25 - 8));
                } while (x22 != x23);
                x21 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_d9e098;
            }
            x21 = (int64_t)(x22);
            loc_d9e098:
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = x26;
            if (x22 != x21) {
                do {
                    auto call_18_1 = RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x0 = (int64_t)(call_18_1);
                    x22 = (int64_t)((x22 - 8));
                } while (x21 != x22);
            }
        } while (x21 == 0);
        return operator_delete@plt(x21);
        loc_d9e08c:
        x21 = 0;
        goto loc_d9e030;
        loc_d9e0dc:
        throw_length_error_0x5ac8b8(arg0);
        // 0xd9df38..0xd9e150: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xe79f9c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantXShot_getRtClass_0xe79f9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25867b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantXShot", call_1_2, &PlantXShot_construct_0xe7a06c);
            PlantXShot_registerClass_0xe7a0ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25867b0));
        }
        return x0;
        // 0xe79f9c..0xe7a004: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe7a06c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto PlantXShot_construct_0xe7a06c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_e7a174();
        return call_0_1;
        // 0xe7a06c..0xe7a0ac: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe7a0ac (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantXShot_registerClass_0xe7a0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantXShot";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantXShot_buildSymbols_0xe7a238, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe7a0ac..0xe7a174: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe7a174 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e7a174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_PlantXShot;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(double*)((char*)(arg0) + 0x10) = 1.4044470919183048e+306;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        auto call_0_2 = sub_d9df38((arg0 + 0x28), 4);
        return call_0_2;
        // 0xe7a174..0xe7a230: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xe7a238 (1204 bytes, 301 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantXShot_buildSymbols_0xe7a238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25867b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantXShot", call_1_2, &PlantXShot_construct_0xe7a06c);
            PlantXShot_registerClass_0xe7a0ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25867b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25867b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867b0) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantXShot", call_3_2, &PlantXShot_construct_0xe7a06c);
            PlantXShot_registerClass_0xe7a0ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25867b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_shotsPerSecond";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 16, vcall_6_2);
        sso_20 = "m_startTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 20, vcall_8_1);
        sso_20 = "m_shotsFired";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 24, vcall_10_1);
        sso_20 = "m_shotTotal";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 28, vcall_12_1);
        sso_20 = "m_plantfoodShouldFire";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 32, vcall_14_1);
        sso_20 = "m_potentialTargets";
        local_0 = 0;
        local_10 = 0;
        auto call_16_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x22) = 62;
        *(uint16_t*)((char*)(call_16_1) + 0x20) = 15993;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_16_1) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity>>");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity>>") + 0x10);
        *(uint8_t*)((char*)(call_16_1) + 0x23) = 0;
        auto call_16_2 = sub_d9db8c(arg0, sp);
        auto vcall_16_3 = arg0->vfunc_13(arg1, &sso_20, 40, call_16_2);
        x0 = (int64_t)(vcall_16_3);
        if (((local_0) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xe7a238..0xe7a6ec: 301 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (7 unwind)
    }

    // helper @ 0xe7a854 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto Get_XShotProps_0xe7a854(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<XShotProps>((void*)(x19));
        }
        return x19;
        // 0xe7a854..0xe7a9b0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe7adb0 (1940 bytes, 485 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e7adb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_58 = 0, local_60 = 0, local_8 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_b8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &this->m_plant->m_propertySheet);
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_3, &local_b8, /* sret_x8= */ &local_10);
        auto call_0_5 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(this);
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(call_0_3);
        s8 = (float)(this->m_plant->m_position);
        if (((call_0_5) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x23 = (int64_t)(call_2_1);
                goto loc_e7ae64;
            }
        }
        x23 = 0;
        loc_e7ae64:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        float fv4_2 = *(float*)((char*)((*(int64_t*)((char*)(x23) + 0x98) + ((int64_t)(int32_t)(((int32_t)x22)) * (int64_t)(int32_t)(120)))) + 0x70);
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        s9 = (float)(this->m_plant->m_position_mY);
        s10 = (float)(fv4_2);
        s11 = (float)(this->m_plant->m_baseScale);
        x23 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        XShotProps* props_8_3 = Get_XShotProps_0xe7a854(this);
        auto call_8_4 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a8, arg2);
        float fv8_7 = (*(float*)((char*)((*(int64_t*)((char*)(x23) + 0x98) + (((int32_t)(x22)) * 120))) + 0x74) * this->m_plant->m_baseScale);
        auto call_8_8 = sub_aae5b4(call_8_4, &local_a8, this->m_plant, (s8 + (s10 * s11)), (s9 + fv8_7), (props_8_3->FireHeight * this->m_plant->m_baseScale));
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, &this->m_plant->m_propertySheet);
        auto call_8_12 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_12, &local_a0, /* sret_x8= */ &local_10);
        auto call_8_14 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_8_8);
        x23 = (int64_t)(call_8_12);
        x25 = (int64_t)(((int32_t)(x22)));
        s8 = (float)((s8 + (s10 * s11)));
        s9 = (float)((s9 + fv8_7));
        s10 = (float)((props_8_3->FireHeight * this->m_plant->m_baseScale));
        if (((call_8_14) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x23 = (int64_t)(call_10_1);
                goto loc_e7aff8;
            }
        }
        x23 = 0;
        loc_e7aff8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        float fv12_2 = *(float*)((char*)((*(int64_t*)((char*)(x23) + 0x98) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(120)))) + 0x2c);
        sub_7d8838(&local_10, &this->m_plant->m_conditionTracker);
        local_10 = (int64_t)(&vtable_PlantConditionTracker);
        x8 = (int64_t)(&vtable_PlantConditionTracker);
        s11 = (float)(fv12_2);
        if (((int32_t)(*(uint8_t*)(local_60))) != 0) {
            ((RtObject*)(&local_10))->vfunc_5();
            *(uint8_t*)(local_60) = 0;
        }
        s0 = (float)(simd_scvtf(s11)); // 0xe7b064
        local_10 = (int64_t)(&vtable_EntityConditionTracker_Plant_PlantConditions);
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_10) + 136), s0, *(float*)(&local_58));
        x0 = (int64_t)(local_60);
        s11 = (float)((*(float*)(&local_58) * s0));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        x23 = (int64_t)(((int32_t)(s11)));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        if (((int32_t)x23) != 0) {
            *(float*)((char*)(x19) + 0xec) = ((float)((int32_t)x23));
        }
        s0 = (float)(0.0f);
        if ((uint64_t)(((int32_t)x22)) <= (uint64_t)(3)) {
            s0 = (float)(*(float*)((char*)(g_data_0x1bf7de0) + (x25 << 2)));
        }
        *(float*)((char*)(x19) + 0xd8) = (s0 / 180.0f);
        RtWeakPtr_InitNull_0x14d90dc(&local_8, s0, 180.0f);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_propertySheet);
        s11 = (float)((s0 / 180.0f));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)((*(int64_t*)((char*)(x21) + 0x98) + (((int32_t)(x20)) * 120))) + 0x34), 0.0f); // 0xe7b178
        s12 = (float)(*(float*)((char*)((*(int64_t*)((char*)(x21) + 0x98) + (((int32_t)(x20)) * 120))) + 0x34));
        if (s12 != 0.0f) {
            float fv29_1 = ((*(float*)((char*)((x19 + 0x98)) - 0x8) * *(float*)((char*)((x19 + 0x98)) - 0x8)) + (*(float*)((char*)((x19 + 0x98)) - 0x4) * *(float*)((char*)((x19 + 0x98)) - 0x4)));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv29_1 + (*(float*)((x19 + 0x98)) * *(float*)((x19 + 0x98))))), sqrtf((fv29_1 + (*(float*)((x19 + 0x98)) * *(float*)((x19 + 0x98)))))); // 0xe7b1a4
            x20 = (int64_t)((x19 + 0x98));
            s0 = (float)(sqrtf((fv29_1 + (*(float*)((x19 + 0x98)) * *(float*)((x19 + 0x98))))));
            s1 = (float)((fv29_1 + (*(float*)((x19 + 0x98)) * *(float*)((x19 + 0x98)))));
            s13 = (float)(*(float*)((x19 + 0x98)));
            s14 = (float)(*(float*)((char*)((x19 + 0x98)) - 0x8));
            s15 = (float)(*(float*)((char*)((x19 + 0x98)) - 0x4));
            if __overflow(sqrtf((fv29_1 + (*(float*)(x20) * *(float*)(x20)))), sqrtf((fv29_1 + (*(float*)(x20) * *(float*)(x20))))) {
                auto call_30_1 = sqrtf@plt(d1);
                s0 = (float)(call_30_1);
            }
            *(float*)((char*)(x19) + 0x90) = (s14 * (s12 / s0));
            *(float*)((char*)(x19) + 0x94) = (s15 * (s12 / s0));
            *(float*)((char*)(x19) + 0x98) = (s13 * (s12 / s0));
            goto loc_e7b1d4;
        }
        x20 = (int64_t)((x19 + 152));
        loc_e7b1d4:
        auto call_33_1 = cosf@plt(*(float*)((char*)(x19) + 0xd8));
        auto call_33_2 = sinf@plt(*(float*)((char*)(x19) + 0xd8), *(float*)((char*)(x19) + 0xd8));
        *(float*)((char*)(x19) + 0x90) = (call_33_1 * 223.6068f);
        *(float*)((char*)(x19) + 0x94) = (-(call_33_2 * 223.6068f));
        *(int32_t*)(x20) = 0;
        auto call_33_3 = sub_ce4d8c();
        auto call_33_4 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_33_5 = sub_aa1efc(call_33_3, call_33_4);
        *(float*)(&local_10) = s8;
        *(float*)(&local_14) = (s9 - s10);
        local_18 = 0;
        auto vcall_33_6 = x19->vfunc_43();
        sub_ac46dc(call_33_5, &local_10, (((int32_t)(vcall_33_6)) + 1));
        auto call_33_8 = operator_new@plt(48);
        local_20 = (int64_t)(call_33_8);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_33_8) + 0x1b) = *(__int128*)((char*)("POPANIM_EFFECTS_T_ROTORUTABAGA_MUZZLE_BURST") + 0x1b);
        *(__int128*)(call_33_8) = *(__int128*)("POPANIM_EFFECTS_T_ROTORUTABAGA_MUZZLE_BURST");
        *(__int128*)((char*)(call_33_8) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_T_ROTORUTABAGA_MUZZLE_BURST") + 0x10);
        *(uint8_t*)((char*)(call_33_8) + 0x2b) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ sp);
        x21 = (int64_t)(call_33_10);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_12325f8(x20, 1);
        sub_1232644(x20, (s11 + 2.3561945f));
        std::string sso_10 = "animation";
        sub_1232824(x20, &sso_10, 0);
        return x19;
        // 0xe7adb0..0xe7b544: 485 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 81 basic blocks (14 unwind)
    }

    // helper @ 0xe7c3c4 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e7c3c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0;
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x23 != x24) {
            do {
                x21 = (int64_t)(*(int64_t*)(x23));
                if (x21 == 0) goto loc_e7c480;
                auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_2_2 = x21->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    auto call_3_1 = sub_c56b90(x21, 10753, this->m_plant);
                    if (((call_3_1) & 1) != 0) goto loc_e7c468;
                }
                auto call_4_1 = GridItem_getRtClass_0x8051ec();
                auto vcall_4_2 = x21->vfunc_4(call_4_1);
                if (((vcall_4_2) & 1) == 0) goto loc_e7c480;
                auto vcall_5_1 = x21->vfunc_52();
                if (((vcall_5_1) & 1) != 0) goto loc_e7c480;
                loc_e7c468:
                x23 = (int64_t)((x23 + 8));
            } while (x24 != x23);
        }
        auto call_7_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_7_1);
        loc_e7c4b0:
        return x0;
        loc_e7c480:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_8_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_8_5);
        goto loc_e7c4b0;
        // 0xe7c3c4..0xe7c508: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1232644 (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1232644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xe8) = farg0;
        return sub_12321e8(arg0);
        // 0x1232644..0x123264c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x24578d8) ---
    //   [0] 0xe7a004  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe7a230  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1016b7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1016bf0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x7c9b50  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [18] 0xe7aa2c  own implementation (rendered above); introduced by PlantFramework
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
    //   [33] 0xe7b994  own implementation (rendered above); introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0xe7b544  own implementation (rendered above); introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe7a6ec  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe7a6f4  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe7b970  own implementation (rendered above); introduced by PlantFramework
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
    //   [86] 0xe7a9b0  own implementation (rendered above); introduced by PlantFramework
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
