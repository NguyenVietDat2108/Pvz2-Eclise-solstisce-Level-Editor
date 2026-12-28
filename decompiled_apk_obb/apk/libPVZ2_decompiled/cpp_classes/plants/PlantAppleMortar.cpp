// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAppleMortar | VTable: 0x246b958 (121 virtual slots) | type_info 0x246bd20 | sizeof: 0x10 (16 bytes)
// C++ name: PlantAppleMortar
// Inheritance (RTTI primary bases): PlantAppleMortar -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAppleMortar : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xf302d8 (104 bytes, 26 instructions)
    // strings: ["PlantAppleMortar"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587468));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587468) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantAppleMortar", call_1_2, &PlantAppleMortar_construct_0xf30340);
            PlantAppleMortar_registerClass_0xf30390();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587468));
        }
        return x0;
        // 0xf302d8..0xf30340: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf30450 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf30450..0xf30458: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101e928 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101e928..0x101e94c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xf31524 (680 bytes, 170 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_4 = 0;
        auto vcall_0_1 = this->vfunc_20(1, 0, /* sret_x8= */ &local_28) /* PlantFramework::vfunc_20 */;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(this);
        if (x19 != x23) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                if (x21 != 0) {
                    auto call_6_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_6_2 = x21->vfunc_4(call_6_1);
                    if (((vcall_6_2) & 1) != 0) {
                        auto vcall_7_1 = ((RtObject*)(*(int64_t*)((char*)(this->m_plant) + 0x80)))->vfunc_110(x21);
                        if (((vcall_7_1) & 1) == 0) goto loc_f316b8;
                    }
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                *(__int128*)(&local_0) = *(double*)((char*)(x21) + 0x18);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
                sub_f31324(this, &local_18, &local_20, *(__int128*)(&local_0), *(float*)(&local_4), *(float*)((char*)(x21) + 0x20));
                RtWeakPtr_Reset_0x14d9154(&local_18);
                loc_f316b8:
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
                x0 = (int64_t)(call_13_1);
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
                goto loc_f31700;
            }
            x0 = (int64_t)(x19);
            loc_f31700:
            auto call_20_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        // 0xf31524..0xf317cc: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 42 basic blocks (7 unwind)
    }

    // vtable[18] @ 0xf30ab4 (1252 bytes, 313 instructions)
    // strings: ["Play_Pepperpult_Throw"]
    // floats: [0.1,32,0]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((vcall_0_1) & 1) != 0) {
            this->vfunc_16() /* PlantAppleMortar::vfunc_16 */;
            x22 = 0;
            loc_f30b14: // loop header
            return x22;
        }
        x22 = 0;
        x25 = (int64_t)(((int32_t)x20));
        x26 = 0xfffffffe;
        x28 = 0;
        s8 = (float)(0.1f);
        s9 = (float)(32.0f);
        do {
            sub_f30740(this, (((int32_t)x26) + 1), ((int32_t)x20), /* sret_x8= */ &local_28);
            auto call_5_2 = sub_5d8abc(&local_28);
            if (((call_5_2) & 1) != 0) {
                local_8 = 0;
                local_10 = 0;
                x23 = (int64_t)RtWeakPtr_Resolve(&local_28);
                if (x23 != 0) {
                    auto call_11_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_11_2 = x23->vfunc_4(call_11_1);
                    if (((vcall_11_2) & 1) != 0) {
                        auto call_12_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_1, &local_28, /* sret_x8= */ &local_30);
                        auto call_12_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                        x22 = (int64_t)(call_12_1);
                        if (((call_12_3) & 1) != 0) goto loc_f30d1c;
                        auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                        auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_13_1)));
                        x0 = (int64_t)(call_13_2);
                        if (x0 == 0) goto loc_f30d1c;
                        auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                        x22 = (int64_t)(call_14_1);
                        goto loc_f30d20;
                    }
                }
                x23 = (int64_t)RtWeakPtr_Resolve(&local_28);
                if (x23 != 0) {
                    auto call_20_1 = GridItem_getRtClass_0x8051ec();
                    auto vcall_20_2 = x23->vfunc_4(call_20_1);
                    if (((vcall_20_2) & 1) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
                        auto call_28_2 = GridItem_getRtClass_0x8051ec();
                        auto vcall_28_3 = x22->vfunc_4(call_28_2);
                        AppleMortarProps* props_28_4 = Get_AppleMortarProps_0xf30f98(this);
                        auto vcall_28_5 = ((RtObject*)(((((vcall_28_3) & 1) != 0) ? x22 : 0)))->vfunc_58(props_28_4->ProjectileTimeOfFlight);
                        *(float*)(&local_8) = vcall_28_5;
                        *(float*)(&local_c) = s1;
                        *(float*)(&local_10) = s2;
                        x0 = (int64_t)(this->m_plant);
                        loc_f30ddc:
                        sub_1276144(x0, arg1, ((int32_t)x20));
                        x23 = (int64_t)(call_29_4);
                        x22 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
                        *(int32_t*)((char*)(x22) + 0x174) = ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x23) + 0x98) + (x25 * 120))) + 0x44)));
                        sub_f310f4(this, x22, &local_8, d8, d8);
                        x28 = (int64_t)(x22);
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            x26 = (int64_t)((((int32_t)x26) + 1));
        } while (((int32_t)(x26)) < 1);
        if (x28 == 0) goto loc_f30b14;
        std::string sso_8 = "Play_Pepperpult_Throw";
        sub_10b0608(this->m_plant, &sso_8, 0.0f);
        if (((local_8) & 1) == 0) goto loc_f30b14;
        operator_delete@plt(local_18);
        goto loc_f30b14;
        loc_f30d1c:
        x22 = 0;
        loc_f30d20:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_25_2 = Zombie_getRtClass_0xc36fe4();
        auto vcall_25_3 = x22->vfunc_4(call_25_2);
        AppleMortarProps* props_25_4 = Get_AppleMortarProps_0xf30f98(this);
        auto vcall_25_5 = ((RtObject*)(((((vcall_25_3) & 1) != 0) ? x22 : 0)))->vfunc_90(props_25_4->ProjectileTimeOfFlight);
        *(float*)(&sso_8) = vcall_25_5;
        *(float*)(&local_c) = s1;
        *(float*)(&local_10) = s2;
        nzcv = arm64_fcmp_nzcv(vcall_25_5, this->m_plant->m_position); // 0xf30d74
        x0 = (int64_t)(this->m_plant);
        s1 = (float)(this->m_plant->m_position);
        if (vcall_25_5 < x0->m_position) {
            *(float*)(&sso_8) = (s1 + s9);
        }
        goto loc_f30ddc;
        // 0xf30ab4..0xf30f98: 313 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 60 basic blocks (14 unwind)
    }

    // vtable[33] @ 0xf305e8 (344 bytes, 86 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        sub_f30740(this, 0, ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_8);
        sub_14d91c8(&local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_5 = sub_5d8abc(&local_10);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_5) & 1) == 0) {
            sub_f30740(this, -1, ((int32_t)x20), /* sret_x8= */ &local_8);
            sub_14d91c8(&local_10, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_1_4 = sub_5d8abc(&local_10);
            sub_f30740(this, 1, ((int32_t)x20), /* sret_x8= */ &local_8);
            sub_14d91c8(&local_10, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_1_8 = sub_5d8abc(&local_10);
            if ((((int32_t)((((int32_t)(((int32_t)(call_1_4)))) | ((int32_t)(call_1_8))))) & 1) == 0) goto loc_f306d0;
        }
        this->vfunc_59() /* PlantFramework::vfunc_59 */;
        x19 = 1;
        loc_f306d4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        return ((int32_t)x19);
        loc_f306d0:
        x19 = 0;
        goto loc_f306d4;
        // 0xf305e8..0xf30740: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (4 unwind)
    }

    // vtable[40] @ 0xf305e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xf305e0..0xf305e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[75] @ 0xf30a78 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = PlantFramework_vfunc_75_0x7c9038();
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(((int32_t)(arg1)))) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0xc) = 228;
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))) - 76)));
        }
        return x0;
        // 0xf30a78..0xf30ab4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf30270 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantAppleMortar_getRtClass_0xf30270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587468));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587468) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantAppleMortar", call_1_2, &PlantAppleMortar_construct_0xf30340);
            PlantAppleMortar_registerClass_0xf30390();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587468));
        }
        return x0;
        // 0xf30270..0xf302d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf30340 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto PlantAppleMortar_construct_0xf30340(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantAppleMortar;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xf30340..0xf30390: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf30390 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantAppleMortar_registerClass_0xf30390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAppleMortar";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantAppleMortar_buildSymbols_0xf30458, 16, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf30390..0xf30450: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf30458 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantAppleMortar_buildSymbols_0xf30458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587468));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587468) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantAppleMortar", call_1_2, &PlantAppleMortar_construct_0xf30340);
            PlantAppleMortar_registerClass_0xf30390();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587468));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587468));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587468) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantAppleMortar", call_3_2, &PlantAppleMortar_construct_0xf30340);
            PlantAppleMortar_registerClass_0xf30390();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587468));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xf30458..0xf305e0: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xf30740 (824 bytes, 206 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f30740(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        auto vcall_0_2 = this->vfunc_112(((int32_t)(((int32_t)(arg2))))) /* PlantFramework::vfunc_112 */;
        local_20 = (int64_t)(vcall_0_2);
        this->vfunc_74(((int32_t)(((int32_t)(arg2)))), /* sret_x8= */ &local_10) /* PlantFramework::vfunc_74 */;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(this);
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x22)) != 0) {
            x8 = (int64_t)((((int32_t)(local_14)) + ((int32_t)x22)));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(5)) {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                goto loc_f3099c;
            }
            local_14 = (int64_t)(((int32_t)x8));
        }
        this->vfunc_21(&local_10, ((int32_t)x20), &local_20, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_21 */;
        this->vfunc_24(&local_10, ((int32_t)x20), /* sret_x8= */ sp) /* PlantFramework::vfunc_24 */;
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_3 = sub_5d8abc(&local_8);
        if (((call_8_3) & 1) != 0) {
            auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, &local_8, /* sret_x8= */ &local_30);
            auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x20 = (int64_t)(call_9_1);
            if (((call_9_3) & 1) != 0) goto loc_f3091c;
            auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_10_1)));
            x0 = (int64_t)(call_10_2);
            if (x0 == 0) goto loc_f3091c;
            auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x20 = (int64_t)(call_11_1);
            goto loc_f30920;
        }
        if (x20 != 0) {
            auto call_13_1 = BoardEntity_getRtClass_0x624138();
            auto vcall_13_2 = x20->vfunc_4(call_13_1);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, ((((((int32_t)(((int32_t)(vcall_13_2)))) & 1) != 0) ? x20 : 0) + 8));
            sub_14d90fc(&local_30, sp);
            sub_14d91c8(&local_28, &local_30);
            loc_f30978:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        sub_14d90ec(sret_x8, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_f3099c:
        auto call_20_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_20_1);
        return x0;
        loc_f3091c:
        x20 = 0;
        loc_f30920:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (x20 != 0) {
            auto call_16_1 = BoardEntity_getRtClass_0x624138();
            auto vcall_16_2 = x20->vfunc_4(call_16_1);
            x20 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
        sub_14d90fc(&local_30, sp);
        sub_14d91c8(&local_28, &local_30);
        goto loc_f30978;
        // 0xf30740..0xf30a78: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (12 unwind)
    }

    // helper @ 0xf30f98 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto Get_AppleMortarProps_0xf30f98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<AppleMortarProps>((void*)(x19));
        }
        return x19;
        // 0xf30f98..0xf310f4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf310f4 (560 bytes, 140 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f310f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AppleMortarProps* props_0_1 = Get_AppleMortarProps_0xf30f98(arg0);
        AppleMortarProps* props_0_2 = Get_AppleMortarProps_0xf30f98(arg0);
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
        AppleMortarProps* props_0_15 = Get_AppleMortarProps_0xf30f98(arg0, fv0_14, (((float)((uint64_t)((v0_12 ^ ((uint64_t)(v0_12) >> 18))))) * 2.3283064e-10f));
        AppleMortarProps* props_0_16 = Get_AppleMortarProps_0xf30f98(arg0);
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
        return sub_ca2d50(arg1, arg2, (props_0_1->ProjectileLobHeight + fv0_14), (props_0_15->ProjectileTimeOfFlight + fv0_28));
        // 0xf310f4..0xf31324: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf31324 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f31324(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0;
        *(float*)(&local_10) = farg0;
        *(float*)(&local_14) = farg1;
        *(float*)(&local_18) = farg2;
        this->m_plant->m_currentPlantActionIdx = 1;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x21 = (int64_t)(this->m_plant);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_2_1);
                goto loc_f313b4;
            }
        }
        x22 = 0;
        loc_f313b4:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x22 != 0) {
            auto call_5_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_5_2 = x22->vfunc_4(call_5_1);
            x1 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x22 : 0));
        } else {
            x1 = 0;
        }
        sub_1276144(x21, x1, 1);
        x22 = (int64_t)(call_7_4);
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        *(int32_t*)((char*)(x21) + 0x174) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x98)) + 0xbc)));
        *(int64_t*)((char*)(x21) + 0xf8) = (*(int64_t*)((char*)(x21) + 0xf8) | 0x1000);
        sub_f310f4(this, x21, &local_10, 1.0f, 0.15f);
        auto call_11_4 = RtWeakPtr_CopyAssign_0x14d920c((x21 + 304), arg2);
        this->m_plant->m_currentPlantActionIdx = -1;
        x0 = (int64_t)(call_11_4);
        return x0;
        // 0xf31324..0xf31524: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x246b958) ---
    //   [0] 0xf302d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf30450  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x101e928  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0xf31524  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xf30ab4  own implementation (rendered above); introduced by PlantFramework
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
    //   [33] 0xf305e8  own implementation (rendered above); introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf305e0  own implementation (rendered above); introduced by PlantFramework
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
    //   [75] 0xf30a78  own implementation (rendered above); introduced by PlantFramework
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
