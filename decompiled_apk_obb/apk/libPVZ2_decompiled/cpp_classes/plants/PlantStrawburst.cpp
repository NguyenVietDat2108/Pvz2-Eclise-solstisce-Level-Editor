// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStrawburst | VTable: 0x24668a8 (121 virtual slots) | type_info 0x2466c70
// C++ name: PlantStrawburst
// Inheritance (RTTI primary bases): PlantStrawburst -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStrawburst : public PlantFramework {
public:
    // Member Fields (4 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float f32_10; // +0x10
    int32_t i32_14; // +0x14
    uint8_t u8_19; // +0x19

    // vtable[0] @ 0xeffe30 (104 bytes, 26 instructions)
    // strings: ["PlantStrawburst"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587268));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587268) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantStrawburst", call_1_2, g_data_0xeffe98);
            sub_effef4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587268));
        }
        return x0;
        // 0xeffe30..0xeffe98: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xefffb8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xefffb8..0xefffc0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xf0031c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xf0031c..0xf00320: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xf00320 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xf00320..0xf00344: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf00648 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        sub_f006dc(this);
        x0 = (int64_t)(this->m_plant);
        x19 = (int64_t)(this);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != 1) {
            *(int32_t*)((char*)(x0) + 0x9c) = 1;
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(x0);
            props_1_1->vfunc_33();
            PlantAnimRig* props_1_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            sub_153bc90(&local_8, 1);
            auto call_1_5 = sub_9e06dc(props_1_3, &local_8);
            x0 = (int64_t)(call_1_5);
        }
        return x0;
        // 0xf00648..0xf006dc: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xf0124c (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        PlantFramework_vfunc_14_0x7c9588(this);
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xf012f4);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_float);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xf012f4);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_float);
        auto call_0_3 = sub_5c70e8(props_0_2, &local_38, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xf0124c..0xf012f4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xf013bc (952 bytes, 238 instructions)
    // floats: [1,3.1415927,20,0.5,0.6,0.4,255]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) - 1));
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->m_plant);
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0->m_plant) + 0x9c))) - 1)))) <= (uint64_t)(11)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf86c8) + (x8 << 2)) + g_data_0x1bf86c8)))))) { // jump table @ 0x1bf86c8
                case 0: goto loc_f01410;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: goto loc_f01718;
                case 9: goto loc_f01520;
                case 10: goto loc_f014ac;
                case 11: goto loc_f01540;
                default: goto loc_f01718;
            }
            loc_f01410:
            PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(x20);
            sub_153bc90(&local_8, 1);
            sub_9e06dc(props_2_1, &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == 5) {
                auto call_3_1 = sub_ab5e64();
                x0 = (int64_t)(call_3_1);
                if (((x0) & 1) == 0) {
                    x20 = (int64_t)TimeMgr::GetInstance();
                    nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_10); // 0xf01498
                    if (((TimeMgr*)(x20))->m_curTime > this->f32_10) {
                        auto call_7_1 = sub_f01810(this);
                        x0 = (int64_t)(call_7_1);
                    }
                }
            }
        }
        loc_f01718:
        return x0;
        loc_f014ac:
        x21 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, *(float*)((char*)(x20) + 0xcc)); // 0xf014ec
        if (((TimeMgr*)(x21))->m_curTime > *(float*)((char*)(x20) + 0xcc)) {
            PlantAnimRig* props_11_1 = Plant_GetAnimRig_0x783f8c(x20);
            sub_153bc90(&local_8, 1);
            sub_9e06dc(props_11_1, &local_8);
            loc_f01534:
            auto call_14_1 = sub_f007a8(this);
            x0 = (int64_t)(call_14_1);
            goto loc_f01718;
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 312));
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        int64_t prev_x20_22 = x20;
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)(prev_x20_22) + 0x98));
        s8 = (float)(*(float*)((char*)(this->m_plant) + 0xcc));
        if (x20 == 0) {
            auto call_23_1 = operator_new@plt(104);
            memset@plt(call_23_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_23_1;
            *(int64_t*)(call_23_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_23_1);
        }
        float fv24_1 = ((1.0f - ((s8 - ((TimeMgr*)(x20))->m_curTime) / ((TimeMgr*)(x21))->m_deltaTime)) * (1.0f - ((s8 - ((TimeMgr*)(x20))->m_curTime) / ((TimeMgr*)(x21))->m_deltaTime)));
        float fv24_2 = ((1.0f - ((s8 - ((TimeMgr*)(x20))->m_curTime) / ((TimeMgr*)(x21))->m_deltaTime)) * ((1.0f - ((s8 - ((TimeMgr*)(x20))->m_curTime) / ((TimeMgr*)(x21))->m_deltaTime)) * fv24_1));
        auto call_24_3 = cosf@plt(((((fv24_2 + fv24_2) * 3.1415927f) * 20.0f) + 3.1415927f), 20.0f, 3.1415927f);
        nzcv = arm64_fcmp_nzcv(((call_24_3 + 1.0f) * 0.5f), 0.0f); // 0xf016a8
        s0 = (float)(((call_24_3 + 1.0f) * 0.5f));
        s9 = (float)(1.0f);
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, s9); // 0xf016b0
            if (s0 >= s9) goto loc_f016f4;
            auto call_26_1 = sub_7ca638(1);
            x20 = (int64_t)(((int32_t)((((call_26_1 * 0.6f) + 0.4f) * 255.0f))));
            goto loc_f016f8;
        }
        x20 = 102;
        loc_f016f8:
        sub_153bb8c(&local_8);
        local_8 = (int64_t)(((int32_t)x20));
        Plant_GetAnimRig_0x783f8c(this->m_plant);
        loc_f01714:
        auto call_30_1 = sub_9e06dc();
        x0 = (int64_t)(call_30_1);
        goto loc_f01718;
        loc_f01520:
        Plant_GetAnimRig_0x783f8c(x20);
        auto call_12_2 = sub_9dc500();
        x0 = (int64_t)(call_12_2);
        if (((x0) & 1) == 0) {
            goto loc_f01534;
        }
        goto loc_f01718;
        loc_f01540:
        Plant_GetAnimRig_0x783f8c(x20);
        auto call_15_2 = sub_9dc500();
        x0 = (int64_t)(call_15_2);
        if (((x0) & 1) == 0) {
            sub_f006dc(this);
            x0 = (int64_t)(this->m_plant);
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != 1) {
                *(int32_t*)((char*)(x0) + 0x9c) = 1;
                PlantAnimRig* props_17_1 = Plant_GetAnimRig_0x783f8c(x0);
                props_17_1->vfunc_33();
                Plant_GetAnimRig_0x783f8c(this->m_plant);
                sub_153bc90(&local_8, 1);
                goto loc_f01714;
            }
        }
        goto loc_f01718;
        loc_f016f4:
        x20 = 255;
        goto loc_f016f8;
        // 0xf013bc..0xf01774: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xf033e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xf033e0..0xf033e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xf033e8 (588 bytes, 147 instructions)
    // strings: ["Play_Strawburst_PF_Fire","strawburst_plantfood","EffectObject_StrawburstPlantfood"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        auto call_0_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_0_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0xf) = *(int64_t*)((char*)("Play_Strawburst_PF_Fire") + 0xf);
        *(__int128*)(call_0_2) = *(__int128*)("Play_Strawburst_PF_Fire");
        *(uint8_t*)((char*)(call_0_2) + 0x17) = 0;
        sub_10b0608(this->m_plant, &local_10, 0.0f);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        std::string sso_10 = "strawburst_plantfood";
        auto call_2_1 = sub_aa2a78(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &sso_10, 0, 0);
        x20 = (int64_t)(call_2_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<EffectObject_StrawburstPlantfood>((void*)(x20));
        }
        auto call_8_1 = sub_abb938(412000, 2, 0);
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)(call_8_1));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        sub_f03634(x20, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_8_8 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_8_8);
        x8 = (int64_t)(this->m_plant);
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x9c))) != 5) {
            *(int32_t*)((char*)(x8) + 0x9c) = 5;
        }
        return x0;
        // 0xf033e8..0xf03634: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[42] @ 0xf03828 (292 bytes, 73 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        auto call_0_2 = sub_f01a50(this);
        sub_14d90e4(&local_10, 0);
        local_18 = 0;
        local_28 = 0;
        sub_f00cf4(this, ((int32_t)(((int32_t)(call_0_2)))), &local_10);
        x19 = (int64_t)(this);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(this->m_plant);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != 1) {
            *(int32_t*)((char*)(x0) + 0x9c) = 1;
            PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c(x0);
            props_3_1->vfunc_33();
            PlantAnimRig* props_3_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            sub_153bc90(sp, 1);
            auto call_3_5 = sub_9e06dc(props_3_3, sp);
            x0 = (int64_t)(call_3_5);
        }
        return x0;
        // 0xf03828..0xf0394c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[77] @ 0xf0394c (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0;
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c)))), (uint32_t)13U); // 0xf03964
        nzcv = (((nzcv & 4u) == 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c)))), (uint32_t)(1U)) : 0x4u; // 0xf03968
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((nzcv & 4u) != 0u) {
            if ((((int32_t)(*(uint8_t*)((char*)(x1) + 0x10))) & 1) != 0) goto loc_f03994;
            sub_f007a8(x0, 13);
            goto loc_f0399c;
        }
        return sub_7ca164(sret_x8);
        loc_f03994:
        sub_f0203c(x0, 1);
        loc_f0399c:
        *(int64_t*)(sret_x8) = 0;
        *(int32_t*)((char*)(sret_x8) + 0x8) = 0;
        return memset@plt((sret_x8 + 16), 0, 108);
        // 0xf0394c..0xf039bc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[81] @ 0xf039bc (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c)))), (uint32_t)13U); // 0xf039c4
        nzcv = (((nzcv & 4u) == 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c)))), (uint32_t)(1U)) : 0x4u; // 0xf039c8
        x0 = (int64_t)(this);
        if ((nzcv & 4u) != 0u) {
            return sub_f007a8(x0, 13);
        }
        return PlantFramework_vfunc_81_0x7c8e18();
        // 0xf039bc..0xf039dc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xf01fbc (128 bytes, 32 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 13) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(x1));
            if (v1_1 == 10) {
                auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
                if (((int32_t)(call_2_1)) == 0) goto loc_f02028;
            }
        }
        x0 = 0;
        loc_f0201c: // loop header
        return x0;
        loc_f02028:
        sub_f0203c(this, 0);
        x0 = 1;
        goto loc_f0201c;
        // 0xf01fbc..0xf0203c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xf039dc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1273244(this->m_plant, 0x800000000, 0);
        // 0xf039dc..0xf039ec: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[107] @ 0xf00344 (440 bytes, 110 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xf004fc);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_68);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (x20 != 0) {
            if (((int32_t)(this->u8_19)) != 0) {
                *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xf00544);
                local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
                RtWeakPtr_InitNull_0x14d90dc(&local_68);
                RtWeakPtr_CopyAssign_0x14d920c(&local_68, &this->m_plant->m_thisPtr);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_68);
                *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xf0059c);
                local_8 = (int64_t)((x22 + 16));
                sub_a9adb0(x20, &local_38, 2, sp, &local_8);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_2_7 = RtWeakPtr_Reset_0x14d9154(&local_68);
                x0 = (int64_t)(call_2_7);
            }
        }
        return x0;
        // 0xf00344..0xf004fc: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // vtable[108] @ 0xf005a4 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (x0 != 0) {
            if (((int32_t)(this->u8_19)) != 0) {
                auto call_2_1 = sub_ab20e8(x0, this);
                this->u8_19 = 0;
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0xf005a4..0xf00600: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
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

    // helper @ 0xa0eb5c (272 bytes, 68 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0eb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_a0ebe4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_a0ebe4:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a0ec50;
                        goto loc_a0ec54;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_a0ec54:
                    return x20;
                }
            }
        }
        loc_a0ec50:
        x20 = (int64_t)(arg0);
        goto loc_a0ec54;
        // 0xa0eb5c..0xa0ec6c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xaa2a78 (344 bytes, 86 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2574848));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2574848) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_EffectObjectType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_a0eb5c((x22 + 8), arg1);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto call_5_3 = sub_aa2bd0(call_5_2, &local_8, ((int32_t)x20), ((int32_t)x19), 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(call_5_3);
        return x19;
        // 0xaa2a78..0xaa2bd0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaa2bd0 (320 bytes, 80 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x23 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 74, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_12f94a8(call_7_2, &local_8, ((int32_t)x21), ((int32_t)x20), ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x23 = (int64_t)(call_7_2);
        return x23;
        // 0xaa2bd0..0xaa2d10: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xab5e64 (8 bytes, 2 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x30a);
        // 0xab5e64..0xab5e6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xeff944 (196 bytes, 49 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_eff944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "StrawburstProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xeffa10, 528, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xeff944..0xeffa08: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeffef4 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_effef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantStrawburst";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xefffc0, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xeffef4..0xefffb8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf006dc (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f006dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        sub_f00cf4(this, 0, sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_2_2 = sub_f00ea4(this, 0);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xf006dc..0xf007a8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xf007a8 (1356 bytes, 339 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f007a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        x0 = (int64_t)(this->m_plant);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) == ((int32_t)(x1))) {
            loc_f007e4: // loop header
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x9c) = ((int32_t)x1);
        x8 = (int64_t)((((int32_t)x1) - 1));
        if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(12)) goto loc_f007e4;
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8694) + (x8 << 2)) + g_data_0x1bf8694)))))) { // jump table @ 0x1bf8694
            case 0: goto loc_f00834;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: goto loc_f007e4;
            case 10: goto loc_f00954;
            case 11: goto loc_f0086c;
            case 12: goto loc_f00ab4;
            default: goto loc_f007e4;
        }
        loc_f00834:
        PlantAnimRig* props_5_1 = Plant_GetAnimRig_0x783f8c();
        props_5_1->vfunc_33();
        PlantAnimRig* props_5_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        sub_153bc90(&local_e8, 1);
        auto call_5_5 = sub_9e06dc(props_5_3, &local_e8);
        x0 = (int64_t)(call_5_5);
        goto loc_f007e4;
        loc_f0086c:
        PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c();
        x20 = (int64_t)(props_6_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Strawburst>((void*)(x20));
        }
        sub_14d90e4(&local_90, 0);
        local_98 = 0;
        local_a8 = 0;
        sub_f02728(x20, &local_90);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        PlantAnimRig* props_12_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_12_2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 14) goto loc_f007e4;
        *(double*)((x0 + 588)) = 7e-323;
        goto loc_f007e4;
        loc_f00954:
        PlantAnimRig* props_14_1 = Plant_GetAnimRig_0x783f8c();
        x20 = (int64_t)(props_14_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Strawburst>((void*)(x20));
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 30;
        local_f0 = 0;
        local_f8 = 0;
        local_28 = (int64_t)(*(int64_t*)((char*)("stage1_cooldown") + 0x7));
        std::string sso_20 = "stage1_cooldown";
        local_e8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_18_1 = sub_9dbedc(x20, &sso_20, 0, &local_e8);
        x21 = (int64_t)(((int32_t)(call_18_1)));
        if (((int32_t)x21) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x24c))) != 14) {
                *(double*)((x20 + 588)) = 7e-323;
            }
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto call_36_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_36_2);
        int64_t prev_x20_36 = x20;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x21 = (int64_t)(*(int64_t*)((char*)(prev_x20_36) + 0x98));
        if (x20 == 0) {
            auto call_37_1 = operator_new@plt(104);
            auto call_37_2 = memset@plt(call_37_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_37_1;
            *(int64_t*)(call_37_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_37_2);
            x20 = (int64_t)(call_37_1);
        }
        *(float*)((char*)(this->m_plant) + 0xcc) = (*(float*)((char*)(x20) + 0x24) + *(float*)((char*)(x21) + 0x28));
        goto loc_f007e4;
        loc_f00ab4:
        PlantAnimRig* props_26_1 = Plant_GetAnimRig_0x783f8c();
        x20 = (int64_t)(props_26_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Strawburst>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_10, &local_8);
        local_e8 = 0;
        local_f0 = 0;
        local_f8 = 0;
        local_e8 = 42;
        *(__int128*)((char*)(&local_e8) + 0x1) = *(__int128*)("onAnimStoppedCallback");
        *(int64_t*)((char*)(&local_e8) + 0xe) = *(int64_t*)((char*)("onAnimStoppedCallback") + 0xd);
        sub_6fdddc(&local_38, &local_10, &local_e8, /* sret_x8= */ &local_e8);
        sub_f02940(x20, &local_38);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (((local_e8) & 1) != 0) {
            operator_delete@plt(local_f8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_34_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_34_2);
        goto loc_f007e4;
        // 0xf007a8..0xf00cf4: 339 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 60 basic blocks (6 unwind)
    }

    // helper @ 0xf00cf4 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f00cf4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_8 = 0;
        auto call_0_1 = sub_f01a50(this);
        auto v0_2 = ((((int32_t)(call_0_1)) > ((int32_t)(((int32_t)(arg1))))) ? ((int32_t)(((int32_t)(arg1)))) : ((int32_t)(call_0_1)));
        this->i32_14 = ((int32_t)((((int32_t)(v0_2)) & (~((int32_t)(((int32_t)(v0_2))) >> 31)))));
        PlantAnimRig* props_0_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        sub_14d90fc(sp, arg2);
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((sp + 8));
        x8 = (int64_t)((arg2 + 0x8));
        x20 = (int64_t)(this->i32_14);
        x21 = (int64_t)(props_0_3);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_f00e74;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x22 != 0) goto loc_f00dd8;
                goto loc_f00de8;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_f00dd8:
            memcpy@plt(x24, x23, x22);
            loc_f00de8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(__int128*)(&local_34) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)(&local_28) = *(__int128*)((char*)(arg2) + 0x28);
        sub_f01be8(x21, ((int32_t)x20), sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_f00e74:
        throw_length_error_0x5ac64c();
        // 0xf00cf4..0xf00ea4: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xf00ea4 (880 bytes, 220 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f00ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        sub_cb7fa0((x21 + 176), 9, /* sret_x8= */ &local_18);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
        x23 = (int64_t)(((int32_t)(x20)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0x48) - *(int64_t*)((char*)(x21) + 0x40))) >> 2)) > (uint64_t)(x23)) {
            auto call_9_1 = sub_f01a50(arg0);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_9_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_9_3);
            if (((int32_t)(((int32_t)(call_9_1)))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x14)))) goto loc_f0109c;
            x20 = (int64_t)TimeMgr::GetInstance();
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x8) + 312));
            auto call_12_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_3, sp, /* sret_x8= */ &local_20);
            auto call_12_5 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            int64_t prev_x20_12 = x20;
            x20 = (int64_t)(call_12_3);
            s8 = (float)(*(float*)((char*)(prev_x20_12) + 0x24));
            if (((call_12_5) & 1) != 0) goto loc_f010a8;
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 == 0) goto loc_f010a8;
            auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x20 = (int64_t)(call_14_1);
            goto loc_f010ac;
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_15_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_15_2);
        loc_f0109c:
        *(int32_t*)((char*)(arg0) + 0x10) = 0x7f7fffff;
        loc_f0113c:
        return x0;
        loc_f010a8:
        x20 = 0;
        loc_f010ac:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_cb7fa0((x20 + 176), 9, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(float*)((char*)(arg0) + 0x10) = (s8 + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x40)) + (x23 << 2)));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_22_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_22_3);
        goto loc_f0113c;
        // 0xf00ea4..0xf01214: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 44 basic blocks (8 unwind)
    }

    // helper @ 0xf01810 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f01810(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_f018f4(this);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            sub_14d90e4(sp, 0);
            local_8 = 0;
            local_18 = 0;
            sub_f00cf4(this, ((int32_t)((((int32_t)(this->i32_14)) + 1))), sp);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_3_2 = sub_f00ea4(this, this->i32_14);
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0xf01810..0xf018f4: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf018f4 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f018f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<StrawburstProps>((void*)(x19));
        }
        return x19;
        // 0xf018f4..0xf01a50: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf01a50 (408 bytes, 102 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f01a50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_cb7fa0((x19 + 176), 9, /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        int64_t prev_x19_8 = x19;
        x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x48));
        x21 = (int64_t)(*(int64_t*)((char*)(prev_x19_8) + 0x40));
        auto v9_1 = (((int32_t)((((int32_t)(((uint64_t)((x19 - x21)) >> 2))) - 1))) & (~((int32_t)(((int32_t)((((int32_t)(((uint64_t)((x19 - x21)) >> 2))) - 1)))) >> 31)));
        return v9_1;
        // 0xf01a50..0xf01be8: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xf01be8 (980 bytes, 245 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f01be8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_7c = 0, local_a0 = 0, local_e8 = 0, local_f0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x424))) != ((uint8_t)(((int32_t)(x1))))) {
            *(uint8_t*)((char*)(arg0) + 0x424) = ((int32_t)x1);
            if ((((int32_t)x1) & 255) != 0) {
                sub_14d5764("stage%d_transform", (((int32_t)x1) & 255), /* sret_x8= */ &local_30);
                auto call_2_2 = sub_14d9170(arg2);
                if (call_2_2 == 0) goto loc_f01cc0;
                auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, arg2, /* sret_x8= */ &local_a0);
                auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(&local_a0);
                x21 = (int64_t)(call_3_1);
                if (((call_3_3) & 1) != 0) goto loc_f01cb0;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_a0);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_f01cb0;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_a0);
                x21 = (int64_t)(call_5_1);
                goto loc_f01cb4;
            }
            auto vcall_6_1 = arg0->vfunc_33();
            x0 = (int64_t)(vcall_6_1);
        }
        loc_f01ec8:
        return x0;
        loc_f01cb0:
        x21 = 0;
        loc_f01cb4:
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        if (x21 == 0) {
            loc_f01cc0:
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 8));
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "growthAnimComplete";
            sub_6fdddc(&local_a0, &local_28, &sso_8);
            sub_14d91c8(arg2, &local_a0);
            x21 = (int64_t)((arg2 + 0x8));
            x22 = (int64_t)(&local_a0);
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                *(uint16_t*)(x21) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x18)) = 0;
                *(int64_t*)((char*)(arg2) + 0x10) = 0;
            }
            sub_5c4644(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((x22 + 8)) + 0x10);
            *(__int128*)(x21) = *(__int128*)((x22 + 8));
            *(int64_t*)((char*)((x22 + 8)) + 0x8) = 0;
            *(int64_t*)((char*)((x22 + 8)) + 0x10) = 0;
            *(int64_t*)((x22 + 8)) = 0;
            *(__int128*)((char*)(arg2) + 0x34) = *(__int128*)((char*)(&local_a0) + 0x34);
            *(__int128*)((char*)(arg2) + 0x28) = *(__int128*)((char*)(&local_a0) + 0x28);
            *(int64_t*)((char*)(arg2) + 0x48) = local_e8;
            *(uint8_t*)((char*)(arg2) + 0x50) = ((int32_t)(local_f0));
            RtWeakPtr_Reset_0x14d9154(&local_a0);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
        }
        sub_14d90fc(&local_48, arg2);
        local_60 = 0;
        local_50 = 0;
        x0 = (int64_t)(((char*)(&local_48) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f01ef8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f01e48;
                goto loc_f01e58;
            }
            auto call_21_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_21_1);
            loc_f01e48:
            memcpy@plt(x23, x22, x21);
            loc_f01e58:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_7c) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)(&local_70) = *(__int128*)((char*)(arg2) + 0x28);
        sub_9dbdb8(arg0, &local_30, 0, &local_48);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_26_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_26_1);
        if (((local_30) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_27_1);
        }
        goto loc_f01ec8;
        loc_f01ef8:
        throw_length_error_0x5ac64c();
        // 0xf01be8..0xf01fbc: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 52 basic blocks (7 unwind)
    }

    // helper @ 0xf0203c (1516 bytes, 379 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f0203c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_3);
        x22 = (int64_t)(this->i32_14);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_cb7fa0((x21 + 176), 9, /* sret_x8= */ &local_50);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &this->m_plant->m_propertySheet);
        auto call_8_6 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_6, &local_38, /* sret_x8= */ &local_8);
        auto call_8_8 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        int64_t prev_x21_8 = x21;
        x21 = (int64_t)(call_8_6);
        x23 = (int64_t)(*(int64_t*)((char*)(prev_x21_8) + 0x40));
        x24 = (int64_t)(*(int64_t*)((char*)(prev_x21_8) + 0x48));
        if (((call_8_8) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_10_1);
                goto loc_f021cc;
            }
        }
        x21 = 0;
        loc_f021cc:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, ((*(int64_t*)((char*)(x21) + 0x98) + ((((int64_t)((x24 - x23)) >> 2) + x22) * 120)) + 8));
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, ((*(int64_t*)((char*)(x21) + 0x98) + (this->i32_14 * 120)) + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_40);
        auto call_16_7 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_20, this->m_plant, *(float*)((char*)(this->m_plant) + 0x18), *(float*)((char*)(this->m_plant) + 0x1c), 0.0f);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        call_16_7->vfunc_36();
        x20 = (int64_t)(call_16_7);
        x22 = 0x2593760;
        if ((((int32_t)x19) & 1) != 0) {
            auto call_17_1 = sub_1230edc();
            sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8), call_17_1);
            int64_t prev_x20_17 = x20;
            x20 = (int64_t)(call_17_3);
            x26 = (int64_t)(*(int32_t*)((char*)(prev_x20_17) + 0x20));
            x19 = (int64_t)RtWeakPtr_Resolve(&local_30);
            auto call_21_2 = sub_9d8dac();
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto call_21_3 = strlen@plt(*(int64_t*)((char*)(call_21_2) + 0x8));
            x21 = (int64_t)(call_21_3);
            x22 = (int64_t)(*(int64_t*)((char*)(call_21_2) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f024f4;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x21 != 0) goto loc_f023ec;
                goto loc_f023fc;
            }
            auto call_25_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_25_1);
            loc_f023ec:
            memcpy@plt(x23, x22, x21);
            loc_f023fc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            sub_1231f5c(x19, (x20 + 416), &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_12325f8(x19, 1);
            local_10 = (int64_t)(((int32_t)x26));
            sub_ac46dc(x19, &local_8, -1);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
            sub_1232824(x19, *(int64_t*)((char*)(x20) + 0x1b8), 0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_34_2 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_34_2);
        return x0;
        loc_f024f4:
        throw_length_error_0x5ac64c(&local_8);
        // 0xf0203c..0xf02628: 379 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 76 basic blocks (18 unwind)
    }

    // helper @ 0xf02728 (536 bytes, 134 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f02728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "stage1_spawn";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f028f0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f0280c;
                goto loc_f0281c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f0280c:
            memcpy@plt(x23, x22, x21);
            loc_f0281c:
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
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
            x0 = 1;
            goto loc_f028c0;
        }
        x0 = 0;
        loc_f028c0:
        return x0;
        loc_f028f0:
        throw_length_error_0x5ac64c();
        // 0xf02728..0xf02940: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xf02940 (528 bytes, 132 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f02940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        sub_14d5764("stage%d_explode", (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x424))) + 1), /* sret_x8= */ &local_8);
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f02b00;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f02a10;
                goto loc_f02a20;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f02a10:
            memcpy@plt(x23, x22, x21);
            loc_f02a20:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
            x19 = 1;
            if (((local_8) & 1) != 0) {
                loc_f02ab4: // loop header
                operator_delete@plt(local_18);
            }
            loc_f02abc: // loop header
            return ((int32_t)x19);
        }
        x19 = 0;
        if (((local_8) & 1) != 0) goto loc_f02ab4;
        goto loc_f02abc;
        loc_f02b00:
        throw_length_error_0x5ac64c();
        // 0xf02940..0xf02b50: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xf03634 (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f03634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_f036a8;
            }
        }
        x21 = 0;
        loc_f036a8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x24)));
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        x0 = (int64_t)(call_8_1);
        if (x20 != 0) {
            auto call_9_1 = sub_126b964();
            auto vcall_9_2 = x20->vfunc_4(call_9_1);
            x0 = (int64_t)(vcall_9_2);
            if (((x0) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve((x20 + 272));
                x0 = (int64_t)((arg0 + 296));
                if (x0 != (x20 + 120)) {
                    sub_644574(x0, *(int64_t*)((char*)(x20) + 0x78), *(int64_t*)((char*)(x20) + 0x80));
                }
                auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_16_1);
            }
        }
        return x0;
        // 0xf03634..0xf03828: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // helper @ 0xf03f70 (216 bytes, 54 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f03f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("EffectObject_StrawburstPlantfood");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectObject_StrawburstPlantfood") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf04050, 320, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf03f70..0xf04048: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf05124 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f05124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_Strawburst") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_Strawburst");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf0520c, 1088, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf05124..0xf05204: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1231f5c (652 bytes, 163 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1231f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_105cef0(arg1, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 176));
        x21 = (int64_t)((arg0 + 176));
        if (((call_4_2) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x23 != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_8aeb28(x23);
                sub_14d90e4(&local_10, 0);
                sub_14d91c8(x21, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
            }
        }
        auto call_15_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        auto call_15_2 = sub_9da144(x22, call_15_1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_15_2 + 8));
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_12321e8(arg0);
        auto call_15_10 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_15_10);
        return x0;
        // 0x1231f5c..0x12321e8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (10 unwind)
    }

    // helper @ 0x12f8fe8 (104 bytes, 26 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f8fe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590b60));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590b60) = call_1_1;
            auto call_1_2 = sub_1230edc();
            call_1_1->vfunc_8("EffectObject", call_1_2, g_data_0x12f90b8);
            sub_12f9120();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590b60));
        }
        return x0;
        // 0x12f8fe8..0x12f9050: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12f9120 (204 bytes, 51 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f9120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EffectObject";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12f91f4, 288, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12f9120..0x12f91ec: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12f94a8 (720 bytes, 180 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f94a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0;
        int64_t local_20 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 280));
        Plant_GetAnimRig_0x66f0e4(arg0, /* sret_x8= */ &local_20);
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x78))) != 0) {
            sub_12325f8(arg0, 1);
        }
        arg0->vfunc_22(*(float*)((char*)(x24) + 0x7c), *(float*)((char*)(x24) + 0x80));
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x8c))) != -1) {
            sub_ce4d8c();
            auto call_7_2 = sub_abb938(*(int32_t*)((char*)(x24) + 0x8c), ((int32_t)x19), 1);
            x25 = (int64_t)(((int32_t)(call_7_2)));
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) == 0) goto loc_12f95e0;
            loc_12f95ac: // loop header
            sub_9b151c(((int32_t)x20), ((int32_t)x19), 1, 1, /* sret_x8= */ &local_8);
            d0 = (double)(simd_splat_imm(1));
            goto loc_12f9608;
        }
        x25 = -1;
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) != 0) goto loc_12f95ac;
        loc_12f95e0:
        d0 = (double)(simd_add_2s(simd_insert_u32(simd_splat_gpr(232), 1, ((int32_t)((((int32_t)x19) * 76)))), simd_insert_u32(simd_splat_gpr(222), 0, ((int32_t)((((int32_t)x20) << 6)))))); // 0x12f9604
        loc_12f9608:
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f960c
        double fv11_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) - *(float*)((char*)(x24) + 0x40)), (simd_lane_f32(d0, 1) - *(float*)((char*)(x24) + 0x44)));
        d0 = (double)(simd_fcvtzs_2s(fv11_1)); // 0x12f961c
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f9620
        *(double*)(&local_8) = d0;
        sub_ac46dc(arg0, &local_8, ((int32_t)x25), d0, *(double*)((char*)(x24) + 0x40));
        std::string sso_8 = "PopAnimRig";
        sub_1231f5c(arg0, (x24 + 40), &sso_8);
        arg0->vfunc_25(((int32_t)x23));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        arg0->vfunc_24(sp, ((int32_t)x20), ((int32_t)x19));
        auto call_13_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_13_5);
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x84))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x24) + 0x88))) == 0) goto loc_12f96ec;
        }
        auto call_15_1 = sub_ce4d8c();
        auto call_15_2 = sub_abb580(call_15_1, *(int32_t*)((char*)(x24) + 0x84), *(int32_t*)((char*)(x24) + 0x88), 0.0f);
        x0 = (int64_t)(call_15_2);
        loc_12f96ec:
        return x0;
        // 0x12f94a8..0x12f9778: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x24668a8) ---
    //   [0] 0xeffe30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xefffb8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xf0031c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xf00320  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf00648  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0xf0124c  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xf013bc  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf033e0  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xf033e8  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xf03828  own implementation (rendered above); introduced by PlantFramework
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
    //   [77] 0xf0394c  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0xf039bc  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xf01fbc  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xf039dc  own implementation (rendered above); introduced by PlantFramework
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
    //   [107] 0xf00344  own implementation (rendered above); introduced by PlantFramework
    //   [108] 0xf005a4  own implementation (rendered above); introduced by PlantFramework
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
