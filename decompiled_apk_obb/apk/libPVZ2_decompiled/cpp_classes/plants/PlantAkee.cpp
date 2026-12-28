// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAkee | VTable: 0x2457e48 (121 virtual slots) | type_info 0x2458210 | sizeof: 0x10 (16 bytes)
// C++ name: PlantAkee
// Inheritance (RTTI primary bases): PlantAkee -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAkee : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xe7f368 (104 bytes, 26 instructions)
    // strings: ["PlantAkee"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25867c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867c8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantAkee", call_1_2, &PlantAkee_construct_0xe7f3d0);
            PlantAkee_registerClass_0xe7f420();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25867c8));
        }
        return x0;
        // 0xe7f368..0xe7f3d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe7f4e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe7f4e4..0xe7f4ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1016e4c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1016e4c..0x1016e70: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xe81378 (372 bytes, 93 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0;
        x23 = -1;
        do {
            sub_e81010(this, ((int32_t)((((int32_t)x23) + 1))), /* sret_x8= */ &local_18);
            auto call_1_2 = sub_5d8abc(&local_18);
            x20 = (int64_t)((((int32_t)x23) + 1));
            if (((call_1_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                *(__int128*)(&local_0) = *(double*)((char*)(x21) + 0x18);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
                sub_e814ec(this, &local_10, &local_18, ((int32_t)x20), *(__int128*)(&local_0), *(float*)(&local_4), *(float*)((char*)(x21) + 0x20));
                RtWeakPtr_Reset_0x14d9154(&local_10);
            }
            auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_7_1);
            x23 = (int64_t)((((int32_t)x23) + 1));
        } while ((uint64_t)(((int32_t)(x23))) < (uint64_t)(4));
        return x0;
        // 0xe81378..0xe814ec: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // vtable[18] @ 0xe80920 (768 bytes, 192 instructions)
    // floats: [2.1219957954e-314,32,600,0.1]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((vcall_0_1) & 1) != 0) {
            this->vfunc_16() /* PlantAkee::vfunc_16 */;
            x20 = 0;
        } else {
            sub_1276144(this->m_plant, arg1, ((int32_t)x21));
            auto vcall_2_2 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
            local_20 = (int64_t)(vcall_2_2);
            this->vfunc_74(0, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_74 */;
            this->vfunc_21(&local_10, 0, &local_20, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_21 */;
            *(double*)(&local_18) = 2.1219957954e-314;
            local_10 = (int64_t)(((int32_t)(this->m_plant->m_column)));
            local_14 = (int64_t)(((int32_t)(this->m_plant->m_row)));
            this->vfunc_24(&local_10, ((int32_t)x21), /* sret_x8= */ &local_20) /* PlantFramework::vfunc_24 */;
            x21 = (int64_t)(call_2_6);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            local_10 = 0;
            local_18 = 0;
            auto call_6_3 = sub_5d8abc(&local_8);
            if (((call_6_3) & 1) != 0) {
                auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, &local_8, /* sret_x8= */ &local_20);
                auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x21 = (int64_t)(call_7_1);
                if (((call_7_3) & 1) != 0) goto loc_e80afc;
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_e80afc;
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_9_1);
                goto loc_e80b00;
            }
            if (x21 != 0) {
                AkeeProps* props_11_1 = Get_AkeeProps_0xe80c20(this);
                auto vcall_11_2 = x21->vfunc_58(props_11_1->ProjectileTimeOfFlight);
                *(float*)(&local_10) = vcall_11_2;
                *(float*)(&local_14) = s1;
                *(float*)(&local_18) = s2;
            } else {
                *(float*)(&local_10) = (this->m_plant->m_position + 600.0f);
                local_14 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x1c))));
                local_18 = 0;
            }
            loc_e80b70:
            sub_e80d7c(this, x20, &local_10, 0.1f, 0.1f);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        return x20;
        loc_e80afc:
        x21 = 0;
        loc_e80b00:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        AkeeProps* props_13_2 = Get_AkeeProps_0xe80c20(this);
        auto vcall_13_3 = x21->vfunc_90(props_13_2->ProjectileTimeOfFlight);
        *(float*)(&local_10) = vcall_13_3;
        *(float*)(&local_14) = s1;
        *(float*)(&local_18) = s2;
        nzcv = arm64_fcmp_nzcv(vcall_13_3, this->m_plant->m_position); // 0xe80b34
        s1 = (float)(this->m_plant->m_position);
        if (vcall_13_3 < s1) {
            *(float*)(&local_10) = (s1 + 32.0f);
        }
        goto loc_e80b70;
        // 0xe80920..0xe80c20: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
    }

    // vtable[40] @ 0xe80918 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe80918..0xe80920: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b17d0 (40 bytes, 10 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        return v0_1;
        // 0x9b17d0..0x9b17f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe7f300 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAkee_getRtClass_0xe7f300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25867c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867c8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantAkee", call_1_2, &PlantAkee_construct_0xe7f3d0);
            PlantAkee_registerClass_0xe7f420();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25867c8));
        }
        return x0;
        // 0xe7f300..0xe7f368: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe7f3d0 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto PlantAkee_construct_0xe7f3d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantAkee;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xe7f3d0..0xe7f420: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe7f420 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAkee_registerClass_0xe7f420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAkee";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantAkee_buildSymbols_0xe7f4ec, 16, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe7f420..0xe7f4e4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe7f4ec (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantAkee_buildSymbols_0xe7f4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25867c8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867c8) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantAkee", call_1_2, &PlantAkee_construct_0xe7f3d0);
            PlantAkee_registerClass_0xe7f420();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25867c8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25867c8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867c8) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantAkee", call_3_2, &PlantAkee_construct_0xe7f3d0);
            PlantAkee_registerClass_0xe7f420();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25867c8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xe7f4ec..0xe7f674: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xe80c20 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto Get_AkeeProps_0xe80c20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<AkeeProps>((void*)(x19));
        }
        return x19;
        // 0xe80c20..0xe80d7c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe80d7c (660 bytes, 165 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e80d7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_4 = 0;
        AkeeProps* props_0_1 = Get_AkeeProps_0xe80c20(this);
        AkeeProps* props_0_2 = Get_AkeeProps_0xe80c20(this);
        auto call_0_3 = sub_14ceebc((props_0_2->ProjectileLobHeight * farg0));
        auto v0_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_3) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_3) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_6 = *(int64_t*)((char*)(call_0_3) + (((*(int64_t*)((char*)(call_0_3) + 0x1380) + 1) - (((uint64_t)(v0_4) >> 1) * 624)) << 3));
        auto v0_7 = *(int64_t*)((char*)(call_0_3) + (((*(int64_t*)((char*)(call_0_3) + 0x1380) + 397) - (((uint64_t)(v0_5) >> 1) * 624)) << 3));
        auto v0_8 = ((v0_6 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_6)) & 1)))) & 0x9908b0df) ^ v0_7) ^ ((uint64_t)(v0_8) >> 1));
        *(int64_t*)((char*)(call_0_3) + 0x1380) = ((*(int64_t*)((char*)(call_0_3) + 0x1380) + 1) - (((uint64_t)(v0_4) >> 1) * 624));
        auto v0_9 = (((uint64_t)(*(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_10 = (0x9d2c5680 & ((v0_9 ^ *(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3))) << 7));
        auto v0_11 = (0xefc60000 & ((v0_10 ^ (v0_9 ^ *(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3)))) << 15));
        auto v0_12 = (v0_11 ^ (v0_10 ^ (v0_9 ^ *(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3)))));
        float fv0_13 = (fmaxf((props_0_2->ProjectileLobHeight * farg0), 0.0f) - fminf((props_0_2->ProjectileLobHeight * farg0), 0.0f));
        float fv0_14 = (fminf((props_0_2->ProjectileLobHeight * farg0), 0.0f) + (fv0_13 * (((float)((uint64_t)((v0_12 ^ ((uint64_t)(v0_12) >> 18))))) * 2.3283064e-10f)));
        AkeeProps* props_0_15 = Get_AkeeProps_0xe80c20(this, fv0_14, (((float)((uint64_t)((v0_12 ^ ((uint64_t)(v0_12) >> 18))))) * 2.3283064e-10f));
        AkeeProps* props_0_16 = Get_AkeeProps_0xe80c20(this);
        auto call_0_17 = sub_14ceebc((props_0_16->ProjectileTimeOfFlight * farg1));
        float fv0_18 = (fmaxf((props_0_16->ProjectileTimeOfFlight * farg1), 0.0f) - fminf((props_0_16->ProjectileTimeOfFlight * farg1), 0.0f));
        auto v0_19 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_20 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_17) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_21 = *(int64_t*)((char*)(call_0_17) + (((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1) - (((uint64_t)(v0_19) >> 1) * 624)) << 3));
        auto v0_22 = *(int64_t*)((char*)(call_0_17) + (((*(int64_t*)((char*)(call_0_17) + 0x1380) + 397) - (((uint64_t)(v0_20) >> 1) * 624)) << 3));
        auto v0_23 = ((v0_21 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_21)) & 1)))) & 0x9908b0df) ^ v0_22) ^ ((uint64_t)(v0_23) >> 1));
        *(int64_t*)((char*)(call_0_17) + 0x1380) = ((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1) - (((uint64_t)(v0_19) >> 1) * 624));
        auto v0_24 = (((uint64_t)(*(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_25 = (0x9d2c5680 & ((v0_24 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3))) << 7));
        auto v0_26 = (0xefc60000 & ((v0_25 ^ (v0_24 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)))) << 15));
        auto v0_27 = (v0_26 ^ (v0_25 ^ (v0_24 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)))));
        float fv0_28 = (fminf((props_0_16->ProjectileTimeOfFlight * farg1), 0.0f) + (fv0_18 * (((float)((uint64_t)((v0_27 ^ ((uint64_t)(v0_27) >> 18))))) * 2.3283064e-10f)));
        sub_10b035c(this->m_plant, fv0_28, (((float)((uint64_t)((v0_27 ^ ((uint64_t)(v0_27) >> 18))))) * 2.3283064e-10f), /* sret_x8= */ sp);
        *(float*)((char*)(arg1) + 0x174) = (props_0_1->ProjectileLobHeight + fv0_14);
        *(float*)((char*)(arg1) + 0x178) = (props_0_15->ProjectileTimeOfFlight + fv0_28);
        *(int32_t*)((char*)(arg1) + 0x184) = ((int32_t)(local_4));
        AkeeProps* props_0_30 = Get_AkeeProps_0xe80c20(this);
        *(int32_t*)((char*)(arg1) + 0x188) = ((int32_t)(props_0_30->NormalProjectileBounceCount));
        auto call_0_31 = sub_ca2d50(arg1, arg2, (props_0_1->ProjectileLobHeight + fv0_14), (props_0_15->ProjectileTimeOfFlight + fv0_28));
        x0 = (int64_t)(call_0_31);
        return x0;
        // 0xe80d7c..0xe81010: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 21 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe81010 (292 bytes, 73 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e81010(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = sub_e81134(this, 2, ((int32_t)(((int32_t)(arg1)))));
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_1);
        if (x22 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 8));
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        } else {
            auto call_2_1 = sub_e81134(this, 4, ((int32_t)x20));
            x20 = (int64_t)(call_2_1);
            if (x20 == 0) goto loc_e810f0;
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        loc_e810c8: // loop header
        return x0;
        loc_e810f0:
        auto call_7_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_7_1);
        goto loc_e810c8;
        // 0xe81010..0xe81134: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (4 unwind)
    }

    // helper @ 0xe81134 (580 bytes, 145 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e81134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_28 = 0;
        *(double*)(&local_30) = 2.1219957954e-314;
        local_10 = 0;
        sub_86f180(&local_10, arg1, &local_28);
        if (x20 != x25) {
            x21 = 0;
            s8 = (float)(1000000.0f);
            do {
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0x24));
                x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x24));
                x22 = (int64_t)(*(int64_t*)(x20));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_e811c0;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                        loc_e811c0:
                        auto call_6_1 = sub_9b17d0(*(float*)((char*)(x22) + 0x18));
                        if (((int32_t)(call_6_1)) <= 8) {
                            auto call_7_1 = Zombie_getRtClass_0xc36fe4();
                            auto vcall_7_2 = x22->vfunc_4(call_7_1);
                            if (((vcall_7_2) & 1) != 0) {
                                auto call_8_1 = sub_c56a54(x22, 9);
                                if (((call_8_1) & 1) != 0) goto loc_e812b8;
                                RtWeakPtr_InitNull_0x14d90dc(sp);
                                RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x8) + 272));
                                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
                                auto vcall_9_5 = x22->vfunc_93(&local_8);
                                RtWeakPtr_Reset_0x14d9154(&local_8);
                                RtWeakPtr_Reset_0x14d9154(sp);
                                if ((((int32_t)(((int32_t)(vcall_9_5)))) & 1) == 0) goto loc_e812b8;
                            }
                            auto call_10_1 = GridItem_getRtClass_0x8051ec();
                            auto vcall_10_2 = x22->vfunc_4(call_10_1);
                            if (((vcall_10_2) & 1) != 0) {
                                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x24));
                                if (((x8) & 1) != 0) {
                                    auto vcall_12_1 = x22->vfunc_53();
                                    if (((vcall_12_1) & 1) != 0) goto loc_e812a8;
                                    x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x24));
                                }
                                if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_e812b8;
                                auto vcall_15_1 = x22->vfunc_52();
                                if (((vcall_15_1) & 1) == 0) goto loc_e812b8;
                            }
                            loc_e812a8:
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x18), s8); // 0xe812ac
                            float prev_s8_16_1 = s8;
                            s8 = (float)(((*(float*)((char*)(x22) + 0x18) < s8) ? *(float*)((char*)(x22) + 0x18) : s8)); // 0xe812b0
                            x21 = (int64_t)(((*(float*)((char*)(x22) + 0x18) < prev_s8_16_1) ? x22 : x21));
                        }
                    }
                }
                loc_e812b8:
                x20 = (int64_t)((x20 + 8));
            } while (x25 != x20);
            if (x20 != 0) goto loc_e812d8;
            goto loc_e812e4;
        }
        x21 = 0;
        if (x20 != 0) {
            loc_e812d8:
            operator_delete@plt(x20);
        }
        loc_e812e4:
        return x21;
        // 0xe81134..0xe81378: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 37 basic blocks (5 unwind)
    }

    // helper @ 0xe814ec (872 bytes, 218 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e814ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0;
        *(float*)(&local_0) = farg0;
        *(float*)(&local_4) = farg1;
        *(float*)(&local_8) = farg2;
        this->m_plant->m_currentPlantActionIdx = 1;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(this->m_plant);
        x23 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x23 = (int64_t)(call_2_1);
                goto loc_e81594;
            }
        }
        x23 = 0;
        loc_e81594:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x23 != 0) {
            auto call_5_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_5_2 = x23->vfunc_4(call_5_1);
            x1 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x23 : 0));
        } else {
            x1 = 0;
        }
        auto call_7_1 = sub_1276144(x22, x1, 1);
        *(int64_t*)((char*)(call_7_1) + 0xf8) = (*(int64_t*)((char*)(call_7_1) + 0xf8) | 0x1000);
        AkeeProps* props_7_2 = Get_AkeeProps_0xe80c20(this);
        AkeeProps* props_7_3 = Get_AkeeProps_0xe80c20(this);
        auto call_7_4 = sub_14ceebc(props_7_3->ProjectileLobHeight);
        auto v7_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_7_4) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v7_6 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_7_4) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v7_7 = *(int64_t*)((char*)(call_7_4) + (((*(int64_t*)((char*)(call_7_4) + 0x1380) + 1) - (((uint64_t)(v7_5) >> 1) * 624)) << 3));
        auto v7_8 = *(int64_t*)((char*)(call_7_4) + (((*(int64_t*)((char*)(call_7_4) + 0x1380) + 397) - (((uint64_t)(v7_6) >> 1) * 624)) << 3));
        auto v7_9 = ((v7_7 & 0x7ffffffe) | (*(int64_t*)((char*)(call_7_4) + (*(int64_t*)((char*)(call_7_4) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_7_4) + (*(int64_t*)((char*)(call_7_4) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v7_7)) & 1)))) & 0x9908b0df) ^ v7_8) ^ ((uint64_t)(v7_9) >> 1));
        *(int64_t*)((char*)(call_7_4) + 0x1380) = ((*(int64_t*)((char*)(call_7_4) + 0x1380) + 1) - (((uint64_t)(v7_5) >> 1) * 624));
        auto v7_10 = (((uint64_t)(*(int64_t*)((char*)(call_7_4) + (*(int64_t*)((char*)(call_7_4) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v7_11 = (0x9d2c5680 & ((v7_10 ^ *(int64_t*)((char*)(call_7_4) + (*(int64_t*)((char*)(call_7_4) + 0x1380) << 3))) << 7));
        auto v7_12 = (0xefc60000 & ((v7_11 ^ (v7_10 ^ *(int64_t*)((char*)(call_7_4) + (*(int64_t*)((char*)(call_7_4) + 0x1380) << 3)))) << 15));
        auto v7_13 = (v7_12 ^ (v7_11 ^ (v7_10 ^ *(int64_t*)((char*)(call_7_4) + (*(int64_t*)((char*)(call_7_4) + 0x1380) << 3)))));
        float fv7_14 = ((fmaxf(props_7_3->ProjectileLobHeight, 0.0f) - fminf(props_7_3->ProjectileLobHeight, 0.0f)) * (((float)((uint64_t)((v7_13 ^ ((uint64_t)(v7_13) >> 18))))) * 2.3283064e-10f));
        AkeeProps* props_7_15 = Get_AkeeProps_0xe80c20(this, (fminf(props_7_3->ProjectileLobHeight, 0.0f) + fv7_14), (((float)((uint64_t)((v7_13 ^ ((uint64_t)(v7_13) >> 18))))) * 2.3283064e-10f));
        AkeeProps* props_7_16 = Get_AkeeProps_0xe80c20(this);
        auto call_7_17 = sub_14ceebc((props_7_16->ProjectileTimeOfFlight * 0.15f), 0.15f);
        float fv7_18 = (fmaxf((props_7_16->ProjectileTimeOfFlight * 0.15f), 0.0f) - fminf((props_7_16->ProjectileTimeOfFlight * 0.15f), 0.0f));
        auto v7_19 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_7_17) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v7_20 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_7_17) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v7_21 = *(int64_t*)((char*)(call_7_17) + (((*(int64_t*)((char*)(call_7_17) + 0x1380) + 1) - (((uint64_t)(v7_19) >> 1) * 624)) << 3));
        auto v7_22 = *(int64_t*)((char*)(call_7_17) + (((*(int64_t*)((char*)(call_7_17) + 0x1380) + 397) - (((uint64_t)(v7_20) >> 1) * 624)) << 3));
        auto v7_23 = ((v7_21 & 0x7ffffffe) | (*(int64_t*)((char*)(call_7_17) + (*(int64_t*)((char*)(call_7_17) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_7_17) + (*(int64_t*)((char*)(call_7_17) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v7_21)) & 1)))) & 0x9908b0df) ^ v7_22) ^ ((uint64_t)(v7_23) >> 1));
        *(int64_t*)((char*)(call_7_17) + 0x1380) = ((*(int64_t*)((char*)(call_7_17) + 0x1380) + 1) - (((uint64_t)(v7_19) >> 1) * 624));
        *(float*)((char*)(call_7_1) + 0x174) = (props_7_2->ProjectileLobHeight + (fminf(props_7_3->ProjectileLobHeight, 0.0f) + fv7_14));
        auto v7_24 = (((uint64_t)(*(int64_t*)((char*)(call_7_17) + (*(int64_t*)((char*)(call_7_17) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v7_25 = (0x9d2c5680 & ((v7_24 ^ *(int64_t*)((char*)(call_7_17) + (*(int64_t*)((char*)(call_7_17) + 0x1380) << 3))) << 7));
        auto v7_26 = (0xefc60000 & ((v7_25 ^ (v7_24 ^ *(int64_t*)((char*)(call_7_17) + (*(int64_t*)((char*)(call_7_17) + 0x1380) << 3)))) << 15));
        auto v7_27 = (v7_26 ^ (v7_25 ^ (v7_24 ^ *(int64_t*)((char*)(call_7_17) + (*(int64_t*)((char*)(call_7_17) + 0x1380) << 3)))));
        float fv7_28 = (fminf((props_7_16->ProjectileTimeOfFlight * 0.15f), 0.0f) + (fv7_18 * (((float)((uint64_t)((v7_27 ^ ((uint64_t)(v7_27) >> 18))))) * 2.3283064e-10f)));
        *(float*)((char*)(call_7_1) + 0x178) = (props_7_15->ProjectileTimeOfFlight + fv7_28);
        *(int32_t*)((char*)(call_7_1) + 0x184) = ((int32_t)x21);
        AkeeProps* props_7_29 = Get_AkeeProps_0xe80c20(this, fv7_28, (((float)((uint64_t)((v7_27 ^ ((uint64_t)(v7_27) >> 18))))) * 2.3283064e-10f));
        *(int32_t*)((char*)(call_7_1) + 0x188) = ((int32_t)(props_7_29->PFProjectileBounceCount));
        sub_ca2d50(call_7_1, sp, (props_7_2->ProjectileLobHeight + (fminf(props_7_3->ProjectileLobHeight, 0.0f) + fv7_14)), (props_7_15->ProjectileTimeOfFlight + fv7_28));
        auto call_7_31 = RtWeakPtr_CopyAssign_0x14d920c((call_7_1 + 304), arg2);
        this->m_plant->m_currentPlantActionIdx = -1;
        x0 = (int64_t)(call_7_31);
        return x0;
        // 0xe814ec..0xe81854: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 21 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2457e48) ---
    //   [0] 0xe7f368  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe7f4e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1016e4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0xe81378  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xe80920  own implementation (rendered above); introduced by PlantFramework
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
    //   [40] 0xe80918  own implementation (rendered above); introduced by PlantFramework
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
