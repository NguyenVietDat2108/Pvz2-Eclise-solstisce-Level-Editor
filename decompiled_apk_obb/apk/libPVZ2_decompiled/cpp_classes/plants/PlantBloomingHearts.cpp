// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantBloomingHearts | VTable: 0x2469d58 (121 virtual slots) | type_info 0x246a120 | sizeof: 0x30 (48 bytes)
// C++ name: PlantBloomingHearts
// Inheritance (RTTI primary bases): PlantBloomingHearts -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantBloomingHearts : public PlantFramework {
public:
    // Member Fields (4 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t m_targetedBoardEntities; // +0x10 (PlantBloomingHearts :: std::vector<RtWeakPtr<BoardEntity>>, default=[])
    int64_t m_targetedBoardEntities_end; // +0x18 (PlantBloomingHearts::m_targetedBoardEntities.__end_ :: int64_t)
    int32_t m_timesSpecialFired; // +0x28 (PlantBloomingHearts :: long)

    // vtable[0] @ 0xf1ab1c (104 bytes, 26 instructions)
    // strings: ["PlantBloomingHearts"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25873b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25873b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBloomingHearts", call_1_2, &PlantBloomingHearts_construct_0xf1ab84);
            PlantBloomingHearts_registerClass_0xf1abdc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25873b0));
        }
        return x0;
        // 0xf1ab1c..0xf1ab84: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf1aca4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf1aca4..0xf1acac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101e048 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantBloomingHearts;
        x21 = (int64_t)(this->m_targetedBoardEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_targetedBoardEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_targetedBoardEntities);
                goto loc_101e0a0;
            }
            x0 = (int64_t)(x21);
            loc_101e0a0:
            this->m_targetedBoardEntities_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x101e048..0x101e0bc: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101e0bc (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantBloomingHearts;
        x21 = (int64_t)(this->m_targetedBoardEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_targetedBoardEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_targetedBoardEntities);
                goto loc_101e114;
            }
            x0 = (int64_t)(x21);
            loc_101e114:
            this->m_targetedBoardEntities_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101e0bc..0x101e138: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xf1b808 (520 bytes, 130 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_4 = 0;
        auto vcall_0_1 = this->vfunc_20(1, 0, /* sret_x8= */ &local_28) /* PlantFramework::vfunc_20 */;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(this);
        if (x19 != x23) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                *(__int128*)(&local_0) = *(double*)((char*)(x21) + 0x18);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
                sub_f1b6b0(this, &local_18, &local_20, *(__int128*)(&local_0), *(float*)(&local_4), *(float*)((char*)(x21) + 0x20));
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_5_6 = RtWeakPtr_Reset_0x14d9154(&local_20);
                x0 = (int64_t)(call_5_6);
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        if (x19 != 0) {
            if (this != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_28);
                goto loc_f1b950;
            }
            x0 = (int64_t)(x19);
            loc_f1b950:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0xf1b808..0xf1ba10: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // vtable[18] @ 0xf1afe8 (860 bytes, 215 instructions)
    // strings: ["Play_Cabbagepult_Throw"]
    // floats: [2.1219957954e-314,600,0.1,0]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((vcall_0_1) & 1) != 0) {
            this->vfunc_16() /* PlantBloomingHearts::vfunc_16 */;
            x19 = 0;
        } else {
            sub_1276144(this->m_plant, arg1, ((int32_t)x21));
            auto vcall_2_2 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
            local_20 = (int64_t)(vcall_2_2);
            this->vfunc_74(0, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_74 */;
            this->vfunc_21(&local_8, 0, &local_20, /* sret_x8= */ &local_30) /* PlantFramework::vfunc_21 */;
            *(double*)(&local_10) = 2.1219957954e-314;
            local_8 = (int64_t)(((int32_t)(this->m_plant->m_column)));
            this->vfunc_24(&local_8, ((int32_t)x21), /* sret_x8= */ &local_20) /* PlantFramework::vfunc_24 */;
            x21 = (int64_t)(call_2_6);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            local_20 = 0;
            local_28 = 0;
            auto call_6_3 = sub_5d8abc(&local_30);
            if (((call_6_3) & 1) != 0) {
                auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, &local_30, /* sret_x8= */ &local_8);
                auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x21 = (int64_t)(call_7_1);
                if (((call_7_3) & 1) != 0) goto loc_f1b1c4;
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_f1b1c4;
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_9_1);
                goto loc_f1b1c8;
            }
            if (x21 != 0) {
                BloomingHeartsProps* props_11_1 = Get_BloomingHeartsProps_0xf1b344(this);
                auto vcall_11_2 = x21->vfunc_58(props_11_1->ProjectileTimeOfFlight);
                *(float*)(&local_20) = vcall_11_2;
                *(float*)(&local_24) = s1;
                *(float*)(&local_28) = s2;
            } else {
                *(float*)(&local_20) = (this->m_plant->m_position + 600.0f);
                local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x1c))));
                local_28 = 0;
            }
            loc_f1b22c:
            sub_f1b4a0(this, x19, &local_20, 0.1f, 0.1f);
            std::string sso_8 = "Play_Cabbagepult_Throw";
            sub_10b0608(this->m_plant, &sso_8, 0.0f);
            RtWeakPtr_Reset_0x14d9154(&local_30);
        }
        return x19;
        loc_f1b1c4:
        x21 = 0;
        loc_f1b1c8:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        BloomingHeartsProps* props_13_2 = Get_BloomingHeartsProps_0xf1b344(this);
        auto vcall_13_3 = x21->vfunc_90(props_13_2->ProjectileTimeOfFlight);
        *(float*)(&local_20) = vcall_13_3;
        *(float*)(&local_24) = s1;
        *(float*)(&local_28) = s2;
        nzcv = arm64_fcmp_nzcv(vcall_13_3, this->m_plant->m_position); // 0xf1b1fc
        s1 = (float)(this->m_plant->m_position);
        if (vcall_13_3 < s1) {
            *(float*)(&local_20) = s1;
        }
        goto loc_f1b22c;
        // 0xf1afe8..0xf1b344: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // vtable[40] @ 0xf1af90 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xf1af90..0xf1af98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xf1af98 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(this->m_targetedBoardEntities_end);
        x21 = (int64_t)(this->m_targetedBoardEntities);
        if (x20 != x21) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->m_targetedBoardEntities_end = x21;
        this->m_timesSpecialFired = 0;
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0xf1af98..0xf1afe8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf1aab4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantBloomingHearts_getRtClass_0xf1aab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25873b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25873b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBloomingHearts", call_1_2, &PlantBloomingHearts_construct_0xf1ab84);
            PlantBloomingHearts_registerClass_0xf1abdc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25873b0));
        }
        return x0;
        // 0xf1aab4..0xf1ab1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf1ab84 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto PlantBloomingHearts_construct_0xf1ab84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantBloomingHearts;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0xf1ab84..0xf1abdc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf1abdc (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantBloomingHearts_registerClass_0xf1abdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantBloomingHearts";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantBloomingHearts_buildSymbols_0xf1acac, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf1abdc..0xf1aca4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf1acac (740 bytes, 185 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantBloomingHearts_buildSymbols_0xf1acac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25873b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25873b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBloomingHearts", call_1_2, &PlantBloomingHearts_construct_0xf1ab84);
            PlantBloomingHearts_registerClass_0xf1abdc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25873b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25873b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25873b0) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantBloomingHearts", call_3_2, &PlantBloomingHearts_construct_0xf1ab84);
            PlantBloomingHearts_registerClass_0xf1abdc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25873b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        local_0 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("m_targetedBoardEntities") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("m_targetedBoardEntities");
        local_10 = 0;
        auto call_6_3 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_3);
        *(int32_t*)((char*)(call_6_3) + 0x20) = ((int32_t)(0x3e203e79 /* 0.15648831f */));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_6_3) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity> >");
        *(__int128*)((char*)(call_6_3) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity> >") + 0x10);
        *(uint8_t*)((char*)(call_6_3) + 0x24) = 0;
        auto call_6_4 = sub_d9db8c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 16, call_6_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_timesSpecialFired";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        auto vcall_10_2 = arg0->vfunc_13(arg1, &sso_20, 40, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        return x0;
        // 0xf1acac..0xf1af90: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xf1b344 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto Get_BloomingHeartsProps_0xf1b344(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<BloomingHeartsProps>((void*)(x19));
        }
        return x19;
        // 0xf1b344..0xf1b4a0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf1b4a0 (528 bytes, 132 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f1b4a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BloomingHeartsProps* props_0_1 = Get_BloomingHeartsProps_0xf1b344();
        auto call_0_2 = sub_14ceebc((props_0_1->ProjectileLobHeight * farg0));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_5 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397) - (((uint64_t)(v0_4) >> 1) * 624)) << 3));
        auto v0_7 = ((v0_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_5)) & 1)))) & 0x9908b0df) ^ v0_6) ^ ((uint64_t)(v0_7) >> 1));
        *(int64_t*)((char*)(call_0_2) + 0x1380) = ((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624));
        float fv0_8 = (fmaxf((props_0_1->ProjectileLobHeight * farg0), 0.0f) - fminf((props_0_1->ProjectileLobHeight * farg0), 0.0f));
        auto v0_9 = (((uint64_t)(*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_10 = (0x9d2c5680 & ((v0_9 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) << 7));
        auto v0_11 = (0xefc60000 & ((v0_10 ^ (v0_9 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))) << 15));
        auto v0_12 = (v0_11 ^ (v0_10 ^ (v0_9 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))));
        float fv0_13 = (fminf((props_0_1->ProjectileLobHeight * farg0), 0.0f) + (fv0_8 * (((float)((uint64_t)((v0_12 ^ ((uint64_t)(v0_12) >> 18))))) * 2.3283064e-10f)));
        auto call_0_14 = sub_14ceebc(fv0_13, (props_0_1->ProjectileTimeOfFlight * farg1));
        float fv0_15 = (fmaxf((props_0_1->ProjectileTimeOfFlight * farg1), 0.0f) - fminf((props_0_1->ProjectileTimeOfFlight * farg1), 0.0f));
        auto v0_16 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_14) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_17 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_14) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_18 = *(int64_t*)((char*)(call_0_14) + (((*(int64_t*)((char*)(call_0_14) + 0x1380) + 1) - (((uint64_t)(v0_16) >> 1) * 624)) << 3));
        auto v0_19 = *(int64_t*)((char*)(call_0_14) + (((*(int64_t*)((char*)(call_0_14) + 0x1380) + 397) - (((uint64_t)(v0_17) >> 1) * 624)) << 3));
        auto v0_20 = ((v0_18 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_18)) & 1)))) & 0x9908b0df) ^ v0_19) ^ ((uint64_t)(v0_20) >> 1));
        *(int64_t*)((char*)(call_0_14) + 0x1380) = ((*(int64_t*)((char*)(call_0_14) + 0x1380) + 1) - (((uint64_t)(v0_16) >> 1) * 624));
        auto v0_21 = (((uint64_t)(*(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_22 = (0x9d2c5680 & ((v0_21 ^ *(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3))) << 7));
        auto v0_23 = (0xefc60000 & ((v0_22 ^ (v0_21 ^ *(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3)))) << 15));
        auto v0_24 = (v0_23 ^ (v0_22 ^ (v0_21 ^ *(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3)))));
        float fv0_25 = (fminf((props_0_1->ProjectileTimeOfFlight * farg1), 0.0f) + (fv0_15 * (((float)((uint64_t)((v0_24 ^ ((uint64_t)(v0_24) >> 18))))) * 2.3283064e-10f)));
        return sub_ca2d50(arg1, arg2, (props_0_1->ProjectileLobHeight + fv0_13), (props_0_1->ProjectileTimeOfFlight + fv0_25));
        // 0xf1b4a0..0xf1b6b0: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf1b6b0 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f1b6b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0;
        *(float*)(&local_0) = farg0;
        *(float*)(&local_4) = farg1;
        *(float*)(&local_8) = farg2;
        this->m_plant->m_currentPlantActionIdx = 1;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(this->m_plant);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_2_1);
                goto loc_f1b740;
            }
        }
        x22 = 0;
        loc_f1b740:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x22 != 0) {
            auto call_5_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_5_2 = x22->vfunc_4(call_5_1);
            x1 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x22 : 0));
        } else {
            x1 = 0;
        }
        auto call_7_1 = sub_1276144(x21, x1, 1);
        *(int64_t*)((char*)(call_7_1) + 0xf8) = (*(int64_t*)((char*)(call_7_1) + 0xf8) | 0x1000);
        sub_f1b4a0(this, call_7_1, sp, 1.0f, 0.15f);
        auto call_7_3 = RtWeakPtr_CopyAssign_0x14d920c((call_7_1 + 304), arg2);
        this->m_plant->m_currentPlantActionIdx = -1;
        x0 = (int64_t)(call_7_3);
        return x0;
        // 0xf1b6b0..0xf1b808: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2469d58) ---
    //   [0] 0xf1ab1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf1aca4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101e048  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101e0bc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0xf1b808  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xf1afe8  own implementation (rendered above); introduced by PlantFramework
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
    //   [40] 0xf1af90  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xf1af98  own implementation (rendered above); introduced by PlantFramework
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
