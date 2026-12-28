// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantTurkeypult | VTable: 0x247eaf8 (121 virtual slots) | type_info 0x247eec0 | sizeof: 0x10 (16 bytes)
// C++ name: PlantTurkeypult
// Inheritance (RTTI primary bases): PlantTurkeypult -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantTurkeypult : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xfc2f54 (104 bytes, 26 instructions)
    // strings: ["PlantTurkeypult"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587ef8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587ef8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantTurkeypult", call_1_2, &PlantTurkeypult_construct_0xfc2fbc);
            PlantTurkeypult_registerClass_0xfc300c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587ef8));
        }
        return x0;
        // 0xfc2f54..0xfc2fbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfc30d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfc30d0..0xfc30d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1024714 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1024714..0x1024738: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xfc3810 (1296 bytes, 324 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        this->vfunc_20(1, 0, /* sret_x8= */ &local_58) /* PlantFramework::vfunc_20 */;
        TurkeypultProps* props_0_2 = Get_TurkeypultProps_0xfc36b4(this);
        auto call_0_3 = sub_7c7d94(local_58, local_60);
        auto v0_4 = ((((int32_t)(*(int32_t*)((char*)(props_0_2) + 0x1fc))) < ((int32_t)(((uint64_t)((x8 - x21)) >> 3)))) ? ((int32_t)(*(int32_t*)((char*)(props_0_2) + 0x1fc))) : ((int32_t)(((uint64_t)((x8 - x21)) >> 3))));
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(v0_4);
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_2);
        if (((int32_t)(x8)) >= 1) {
            local_18 = (int64_t)((x20 + 480));
            local_10 = (int64_t)(((int32_t)(x8)));
            local_8 = (int64_t)((&local_20 | 1));
            x22 = 1;
            x27 = 0;
            x28 = 0;
            do {
                x21 = (int64_t)RtWeakPtr_Resolve((x21 + x27));
                local_40 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                local_48 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x20))));
                this->m_plant->m_currentPlantActionIdx = ((int32_t)x22);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_50);
                if (x21 != 0) {
                    auto call_11_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_11_2 = x21->vfunc_4(call_11_1);
                    if (((vcall_11_2) & 1) != 0) {
                        auto call_12_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_1, &local_50, /* sret_x8= */ &local_70);
                        auto call_12_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
                        x21 = (int64_t)(call_12_1);
                        if (((call_12_3) & 1) != 0) goto loc_fc3a88;
                        auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
                        auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_13_1)));
                        x0 = (int64_t)(call_13_2);
                        if (x0 == 0) goto loc_fc3a88;
                        auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                        x21 = (int64_t)(call_14_1);
                        goto loc_fc3a8c;
                    }
                }
                local_48 = 0x41c80000;
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                x22 = (int64_t)(call_15_2);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
                auto call_19_2 = sub_1276144(x21, x22, 1);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                x21 = (int64_t)(call_19_2);
                loc_fc3ab0:
                local_28 = 0;
                local_30 = 0;
                local_20 = 0;
                x9 = (int64_t)(local_18);
                if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                    local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                    *(__int128*)(&local_20) = *(__int128*)(x9);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1e8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_fc3c3c;
                    x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1f0));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x22 << 1))));
                        if (x22 != 0) goto loc_fc3b24;
                        goto loc_fc3b34;
                    }
                    auto call_28_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_28_1);
                    loc_fc3b24:
                    memcpy@plt(x24, x23, x22);
                    loc_fc3b34:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                x0 = (int64_t)((x21 + 376));
                x22 = (int64_t)(*(int32_t*)((char*)(x20) + 0x1f8));
                if (&local_20 != x0) {
                    sub_5afa28(x0, ((((local_20) & 1) == 0) ? local_8 : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                }
                *(int32_t*)((char*)(x21) + 0x190) = ((int32_t)x22);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                TurkeypultProps* props_35_1 = Get_TurkeypultProps_0xfc36b4(this);
                sub_ca2ae4(x21, &local_40, (props_35_1 + 576));
                RtWeakPtr_CopyAssign_0x14d920c((x21 + 304), &local_50);
                this->m_plant->m_currentPlantActionIdx = -1;
                auto call_35_4 = RtWeakPtr_Reset_0x14d9154(&local_50);
                x0 = (int64_t)(call_35_4);
                x22 = 1;
                x27 = (int64_t)((x27 + 8));
                x28 = (int64_t)((x28 + 1));
            } while (x28 < local_10);
        }
        if (x21 != 0) {
            if (this != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x21 != x19);
                x0 = (int64_t)(local_58);
                goto loc_fc3c04;
            }
            x0 = (int64_t)(x21);
            loc_fc3c04:
            auto call_41_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_41_1);
        }
        return x0;
        loc_fc3a88:
        x21 = 0;
        loc_fc3a8c:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        local_48 = 0x42480000;
        auto call_21_2 = sub_1276144(this->m_plant, x21, 1);
        x21 = (int64_t)(call_21_2);
        goto loc_fc3ab0;
        loc_fc3c3c:
        throw_length_error_0x5ac64c(&local_20);
        // 0xfc3810..0xfc3d20: 324 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 73 basic blocks (13 unwind)
    }

    // vtable[18] @ 0xfc3260 (1108 bytes, 277 instructions)
    // strings: ["Play_CabbagePult_Throw"]
    // floats: [2.1219957954e-314,32,600,0]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        if (((vcall_0_1) & 1) != 0) {
            this->vfunc_16() /* PlantTurkeypult::vfunc_16 */;
            x19 = 0;
        } else {
            TurkeypultProps* props_2_1 = Get_TurkeypultProps_0xfc36b4(this);
            auto call_2_2 = sub_1276144(this->m_plant, arg1, ((int32_t)x22));
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            x19 = (int64_t)(call_2_2);
            x21 = (int64_t)(props_2_1);
            if (((x21->TurkeyTypeToSpawn) & 1) == 0) {
                local_50 = (int64_t)(*(int64_t*)((char*)((x21 + 456)) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)((x21 + 456));
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1d0));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_fc3630;
                x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1d8));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_40 = (int64_t)(((int32_t)((x23 << 1))));
                    x25 = (int64_t)((&local_40 | 1));
                    if (x23 != 0) goto loc_fc335c;
                    goto loc_fc336c;
                }
                auto call_8_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_40 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_8_1);
                loc_fc335c:
                memcpy@plt(x25, x24, x23);
                loc_fc336c:
                *(uint8_t*)((char*)(x25) + x23) = 0;
            }
            x0 = (int64_t)((x19 + 376));
            x8 = (int64_t)(&local_40);
            x23 = (int64_t)(*(int32_t*)((char*)(x21) + 0x1f8));
            if (x8 != x0) {
                sub_5afa28(x0, ((((local_40) & 1) == 0) ? (x8 | 1) : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
            }
            *(int32_t*)((char*)(x19) + 0x190) = ((int32_t)x23);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto vcall_15_1 = this->vfunc_112(((int32_t)x22)) /* PlantFramework::vfunc_112 */;
            local_20 = (int64_t)(vcall_15_1);
            this->vfunc_74(((int32_t)x22), /* sret_x8= */ &local_8) /* PlantFramework::vfunc_74 */;
            this->vfunc_21(&local_8, ((int32_t)x22), &local_20, /* sret_x8= */ &local_38) /* PlantFramework::vfunc_21 */;
            *(double*)(&local_10) = 2.1219957954e-314;
            local_8 = (int64_t)(((int32_t)(this->m_plant->m_column)));
            this->vfunc_24(&local_8, ((int32_t)x22), /* sret_x8= */ &local_30) /* PlantFramework::vfunc_24 */;
            local_20 = 0;
            local_28 = 0;
            auto call_15_5 = sub_5d8abc(&local_38);
            if (((call_15_5) & 1) != 0) {
                auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, &local_38, /* sret_x8= */ &local_8);
                auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x22 = (int64_t)(call_16_1);
                if (((call_16_3) & 1) != 0) goto loc_fc34f4;
                auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_17_1)));
                x0 = (int64_t)(call_17_2);
                if (x0 == 0) goto loc_fc34f4;
                auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x22 = (int64_t)(call_18_1);
                goto loc_fc34f8;
            }
            auto call_19_1 = sub_5d8abc(&local_30);
            if (((call_19_1) & 1) != 0) {
                auto call_20_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_20_1, &local_30, /* sret_x8= */ &local_8);
                auto call_20_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x22 = (int64_t)(call_20_1);
                if (((call_20_3) & 1) != 0) goto loc_fc356c;
                auto call_21_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_21_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_21_1)));
                x0 = (int64_t)(call_21_2);
                if (x0 == 0) goto loc_fc356c;
                auto call_22_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x22 = (int64_t)(call_22_1);
                goto loc_fc3570;
            }
            *(float*)(&local_20) = (this->m_plant->m_position + 600.0f);
            local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x1c))));
            local_28 = 0;
            loc_fc3594:
            sub_ca2ae4(x19, &local_20, (x21 + 512));
            std::string sso_8 = "Play_CabbagePult_Throw";
            sub_10b0608(this->m_plant, &sso_8, 0.0f);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_38);
        }
        return x19;
        loc_fc34f4:
        x22 = 0;
        loc_fc34f8:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto vcall_24_2 = x22->vfunc_90(*(float*)((char*)(x21) + 0x228));
        *(float*)(&local_20) = vcall_24_2;
        *(float*)(&local_24) = s1;
        *(float*)(&local_28) = s2;
        s0 = (float)(vcall_24_2);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x238))) != 0) {
            nzcv = arm64_fcmp_nzcv(s0, this->m_plant->m_position); // 0xfc352c
            s1 = (float)(this->m_plant->m_position);
            if (s0 < s1) {
                *(float*)(&local_20) = (s1 + 32.0f);
            }
        }
        goto loc_fc3594;
        loc_fc356c:
        x22 = 0;
        loc_fc3570:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto vcall_29_2 = x22->vfunc_58(*(float*)((char*)(x21) + 0x228));
        *(float*)(&local_20) = vcall_29_2;
        *(float*)(&local_24) = s1;
        *(float*)(&local_28) = s2;
        goto loc_fc3594;
        loc_fc3630:
        throw_length_error_0x5ac64c(&local_40);
        // 0xfc3260..0xfc36b4: 277 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 51 basic blocks (7 unwind)
    }

    // vtable[40] @ 0x1024738 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1024738..0x1024740: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7c7d94 (280 bytes, 70 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c7d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x22 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                x23 = (int64_t)((((uint64_t)(x23) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x20 = (int64_t)(call_3_1);
                    if (x20 != 0) {
                        sub_14d90ec(&local_8, x19);
                        sub_14d91c8(x19, (x19 + (x20 << 3)));
                        sub_14d91c8((x19 + (x20 << 3)), &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x23 = (int64_t)((x23 - 1));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x7c7d94..0x7c7eac: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xca2ae4 (620 bytes, 155 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca2ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        float s1 = 0.0f;
        auto call_0_1 = sub_14ceebc(arg0, (*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)));
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = (fmaxf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f) - fminf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f));
        float fv0_12 = (fminf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f) + (fv0_11 * (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f)));
        auto call_0_13 = sub_14ceebc(fv0_12, (*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f));
        float fv0_14 = (fmaxf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f) - fminf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f));
        auto v0_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_16 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_13) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_17 = *(int64_t*)((char*)(call_0_13) + (((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1) - (((uint64_t)(v0_15) >> 1) * 624)) << 3));
        auto v0_18 = *(int64_t*)((char*)(call_0_13) + (((*(int64_t*)((char*)(call_0_13) + 0x1380) + 397) - (((uint64_t)(v0_16) >> 1) * 624)) << 3));
        auto v0_19 = ((v0_17 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_17)) & 1)))) & 0x9908b0df) ^ v0_18) ^ ((uint64_t)(v0_19) >> 1));
        *(int64_t*)((char*)(call_0_13) + 0x1380) = ((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1) - (((uint64_t)(v0_15) >> 1) * 624));
        auto v0_20 = (((uint64_t)(*(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_21 = (0x9d2c5680 & ((v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3))) << 7));
        auto v0_22 = (0xefc60000 & ((v0_21 ^ (v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)))) << 15));
        double fv0_23 = simd_pack_f32x2((*(float*)(arg1) - *(float*)((char*)(arg0) + 0x18)), (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg0) + 0x1c)));
        auto v0_24 = (v0_22 ^ (v0_21 ^ (v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)))));
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)), ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20))); // 0xca2cc8
        s1 = (float)(((((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)) < ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20))) ? ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)) : ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20)))); // 0xca2cd0
        float fv0_25 = (fminf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f) + (fv0_14 * (((float)((uint64_t)((v0_24 ^ ((uint64_t)(v0_24) >> 18))))) * 2.3283064e-10f)));
        float vl0_26_x = ((*(float*)(arg1) - *(float*)((char*)(arg0) + 0x18)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float vl0_27_y = ((*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg0) + 0x1c)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float fv0_28 = ((*(float*)((char*)(arg1) + 0x8) - *(float*)((char*)(arg0) + 0x20)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float fv0_29 = (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * (*(float*)((char*)(arg2) + 0x28) + fv0_25)) * -0.125f);
        *(float*)((char*)(arg0) + 0x90) = vl0_26_x;
        *(float*)((char*)(arg0) + 0x94) = vl0_27_y;
        float fv0_30 = ((*(float*)((char*)(arg2) + 0x28) + fv0_25) * ((-s1) / (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * 0.5f) + fv0_29)));
        *(int32_t*)((char*)(arg0) + 0x9c) = 0;
        *(int32_t*)((char*)(arg0) + 0xa0) = 0;
        *(float*)((char*)(arg0) + 0x98) = (fv0_28 - (fv0_30 * 0.5f));
        *(float*)((char*)(arg0) + 0xa4) = ((-s1) / (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * 0.5f) + fv0_29));
        return call_0_13;
        // 0xca2ae4..0xca2d50: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xfc2eec (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantTurkeypult_getRtClass_0xfc2eec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587ef8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587ef8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantTurkeypult", call_1_2, &PlantTurkeypult_construct_0xfc2fbc);
            PlantTurkeypult_registerClass_0xfc300c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587ef8));
        }
        return x0;
        // 0xfc2eec..0xfc2f54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfc2fbc (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto PlantTurkeypult_construct_0xfc2fbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantTurkeypult;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xfc2fbc..0xfc300c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xfc300c (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantTurkeypult_registerClass_0xfc300c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantTurkeypult";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantTurkeypult_buildSymbols_0xfc30d8, 16, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfc300c..0xfc30d0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfc30d8 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantTurkeypult_buildSymbols_0xfc30d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587ef8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587ef8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantTurkeypult", call_1_2, &PlantTurkeypult_construct_0xfc2fbc);
            PlantTurkeypult_registerClass_0xfc300c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587ef8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587ef8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587ef8) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantTurkeypult", call_3_2, &PlantTurkeypult_construct_0xfc2fbc);
            PlantTurkeypult_registerClass_0xfc300c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587ef8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xfc30d8..0xfc3260: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xfc36b4 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto Get_TurkeypultProps_0xfc36b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<TurkeypultProps>((void*)(x19));
        }
        return x19;
        // 0xfc36b4..0xfc3810: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x247eaf8) ---
    //   [0] 0xfc2f54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfc30d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1024714  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0xfc3810  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xfc3260  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x1024738  own implementation (rendered above); introduced by PlantFramework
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
