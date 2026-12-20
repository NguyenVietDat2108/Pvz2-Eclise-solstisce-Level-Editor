// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantSunflower | VTable: 0x2439920 (121 virtual slots) | type_info 0x2449ec0
// C++ name: PlantSunflower
// Inheritance (RTTI primary bases): PlantSunflower -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantSunflower : public PlantFramework {
public:
    // Member Fields (3 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t i32_10; // +0x10
    uint8_t u8_14; // +0x14

    // vtable[0] @ 0xe1f5d4 (104 bytes, 26 instructions)
    // strings: ["PlantSunflower"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25861e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25861e0) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantSunflower", call_1_2, g_data_0xe1f63c);
            sub_e1f728();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25861e0));
        }
        return x0;
        // 0xe1f5d4..0xe1f63c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe1f7ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe1f7ec..0xe1f7f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1014230 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantSunflower;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1014230..0x1014288: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xe1fa60 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantSunflower;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xe1fa60..0xe1fac0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[7] @ 0xe0a600 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_10 = 0;
        this->u8_14 = 1;
        return;
        // 0xe0a600..0xe0a610: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xe1fac0 (36 bytes, 9 instructions)
    // floats: [0.00003051758517358394]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_pack_f32x2((0.125f * *(float*)((char*)(this->m_plant) + 0x94)), (0.5f * *(float*)((char*)(this->m_plant) + 0x94)));
        *(float*)((char*)(this->m_plant) + 0x88) = (0.125f * *(float*)((char*)(this->m_plant) + 0x94));
        *(float*)((char*)(this->m_plant) + 0x8c) = (0.5f * *(float*)((char*)(this->m_plant) + 0x94));
        return sub_12714fc(this->m_plant, this->u8_14, fv0_1, 0.00003051758517358394 /* rodata 0x1bf7e68: f32x2={0.125f, 0.5f} */);
        // 0xe1fac0..0xe1fae4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xe1fcc8 (272 bytes, 68 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int32_t)(this->i32_10)) - 1));
        if ((((int32_t)(x0->i32_10)) - 1) >= 0) {
            this->i32_10 = ((int32_t)x8);
            x22 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x228));
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            ((auto(*)(...))(x22))(this, *(int64_t*)((char*)(x20) + 0x98));
            auto call_5_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_5_3);
        }
        return x0;
        // 0xe1fcc8..0xe1fdd8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[36] @ 0xe0b55c (300 bytes, 75 instructions)
    // strings: ["PlantAnimRig_Sunflower"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_14)) != 0) {
            this->u8_14 = 0;
        }
        x21 = (int64_t)(this->m_plant);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x9c))) == 4) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(x21) + 0xd0)); // 0xe0b5d0
            if (((TimeMgr*)(x20))->m_curTime > *(float*)((char*)(x21) + 0xd0)) {
                auto call_6_1 = sub_a43808();
                if (((call_6_1) & 1) != 0) {
                    PlantAnimRig* props_7_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    x20 = (int64_t)(props_7_1);
                    PlantAnimRig_Sunflower* cast_vcall_9_1 = rt_dynamic_cast<PlantAnimRig_Sunflower>((void*)(x20));
                    ((RtObject*)cast_vcall_9_1)->vfunc_68();
                }
                return sub_12714fc(this->m_plant, 0);
            }
        }
        return x0;
        // 0xe0b55c..0xe0b688: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xe1fdd8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe1fdd8..0xe1fde0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe0ba5c (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_41_0x7c8834(this);
        auto call_0_2 = sub_e1fde0(this);
        this->i32_10 = ((int32_t)((((int32_t)(this->i32_10)) + ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x1c4))))));
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 5;
        return call_0_2;
        // 0xe0ba5c..0xe0baa0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe1ff3c (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 4;
        return call_0_1;
        // 0xe1ff3c..0xe1ff68: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[69] @ 0xe1fae4 (484 bytes, 121 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0;
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_cb7fa0((x21 + 176), 1, /* sret_x8= */ sp);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        if (x21 != 0) {
            auto call_9_1 = sub_13bb40c();
            auto vcall_9_2 = x21->vfunc_4(call_9_1);
            x21 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_a431cc(&local_10, this->m_plant, x21, *(double*)((char*)(arg1) + 0x70), *(float*)((char*)(arg1) + 0x74));
        auto call_10_3 = sub_a4329c(&local_10);
        x0 = (int64_t)(call_10_3);
        return x0;
        // 0xe1fae4..0xe1fcc8: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x64e250 (464 bytes, 116 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64e250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_64e2c8;
            }
        }
        x21 = 0;
        loc_64e2c8:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0xe8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_64e2ec;
            goto loc_64e35c;
        }
        if (*(int64_t*)((char*)(x21) + 0xf0) != 0) {
            loc_64e2ec:
            x22 = (int64_t)(call_8_1);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_abb968(x21, (x22 + 232));
        }
        loc_64e35c:
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 128), arg1);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x8c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        sub_64e420(arg0);
        sub_64e628(arg0);
        sub_64e76c(arg0, 0);
        auto vcall_15_4 = arg0->vfunc_53();
        x0 = (int64_t)(vcall_15_4);
        return x0;
        // 0x64e250..0x64e420: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xa431cc (208 bytes, 52 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a431cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(int64_t*)((char*)(arg0) + 0x10) = arg2;
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(float*)((char*)(arg0) + 0x1c) = farg1;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_SunProducer;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa431c8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_0_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x22->vfunc_5(arg0, arg1);
                x0 = (int64_t)(vcall_1_1);
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xa431cc..0xa4329c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa4329c (1388 bytes, 347 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4329c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x40))));
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(v0_1);
        if (((int32_t)(x23)) >= 1) {
            x20 = 0xefc60000;
            x21 = 0xd20d20d20d20d21;
            x24 = 624;
            x25 = 0x2593760;
            x27 = 0x9d2c5680;
            s8 = (float)(0.0f);
            s9 = (float)(2.3283064e-10f);
            s10 = (float)(76.0f);
            s11 = (float)(80.0f);
            s12 = (float)(-40.0f);
            s13 = (float)(40.0f);
            s14 = (float)(170.0f);
            s15 = (float)(-160.0f);
            do {
                local_30 = 0;
                local_40 = 0;
                if (((int32_t)x23) >= 100) {
                    sub_5afa28(&local_30, "sun", 3);
                    loc_a433e0:
                    x22 = -50;
                    goto loc_a43408;
                }
                if (((int32_t)x23) < 75) goto loc_a4335c;
                sub_5afa28(&local_30, "sun_large", 9);
                x22 = -75;
                loc_a43408:
                auto call_12_1 = sub_aa3bc0(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), &local_30);
                local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c))));
                *(float*)(&local_20) = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18) + *(float*)((char*)(arg0) + 0x18));
                local_10 = 0;
                local_18 = 0;
                *(float*)(&local_28) = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20) - *(float*)((char*)(arg0) + 0x1c));
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44), 0.0f); // 0xa43458
                x25 = (int64_t)(call_12_1);
                if (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44) != 0.0f) {
                    auto call_13_1 = sub_14ceebc();
                    auto v13_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v13_3 = *(int64_t*)((char*)(call_13_1) + (((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1) - (((uint64_t)(v13_2) >> 1) * x24)) << 3));
                    auto v13_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_13_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v13_5 = *(int64_t*)((char*)(call_13_1) + (((*(int64_t*)((char*)(call_13_1) + 0x1380) + 397) - (((uint64_t)(v13_4) >> 1) * x24)) << 3));
                    auto v13_6 = ((v13_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v13_3)) & 1)))) & 0x9908b0df) ^ v13_5) ^ ((uint64_t)(v13_6) >> 1));
                    *(int64_t*)((char*)(call_13_1) + 0x1380) = ((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1) - (((uint64_t)(v13_2) >> 1) * x24));
                    auto v13_7 = (((uint64_t)(*(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v13_8 = (x27 & ((v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3))) << 7));
                    auto v13_9 = (x20 & ((v13_8 ^ (v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)))) << 15));
                    auto v13_10 = (v13_9 ^ (v13_8 ^ (v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)))));
                    float fv13_11 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44) + ((((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8) + s12));
                    float fv13_12 = ((-*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44)) - (((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8));
                    nzcv = arm64_fcmp_nzcv((((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8), s13); // 0xa4351c
                    s0 = (float)((((((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8) < s13) ? fv13_12 : fv13_11)); // 0xa43520
                } else {
                    auto call_14_1 = sub_14ceebc();
                    auto v14_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v14_3 = *(int64_t*)((char*)(call_14_1) + (((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1) - (((uint64_t)(v14_2) >> 1) * x24)) << 3));
                    auto v14_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v14_5 = *(int64_t*)((char*)(call_14_1) + (((*(int64_t*)((char*)(call_14_1) + 0x1380) + 397) - (((uint64_t)(v14_4) >> 1) * x24)) << 3));
                    auto v14_6 = ((v14_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v14_3)) & 1)))) & 0x9908b0df) ^ v14_5) ^ ((uint64_t)(v14_6) >> 1));
                    *(int64_t*)((char*)(call_14_1) + 0x1380) = ((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1) - (((uint64_t)(v14_2) >> 1) * x24));
                    auto v14_7 = (((uint64_t)(*(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v14_8 = (x27 & ((v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3))) << 7));
                    auto v14_9 = (x20 & ((v14_8 ^ (v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)))) << 15));
                    auto v14_10 = (v14_9 ^ (v14_8 ^ (v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)))));
                    s0 = (float)(((((((float)((uint64_t)((v14_10 ^ ((uint64_t)(v14_10) >> 18))))) * s9) * s11) + s8) + s12));
                }
                *(float*)(&local_10) = s0;
                local_14 = 0x40a00000;
                auto call_15_1 = sub_14ceebc();
                auto v15_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_15_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                auto v15_3 = *(int64_t*)((char*)(call_15_1) + (((*(int64_t*)((char*)(call_15_1) + 0x1380) + 1) - (((uint64_t)(v15_2) >> 1) * x24)) << 3));
                auto v15_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_15_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                auto v15_5 = *(int64_t*)((char*)(call_15_1) + (((*(int64_t*)((char*)(call_15_1) + 0x1380) + 397) - (((uint64_t)(v15_4) >> 1) * x24)) << 3));
                auto v15_6 = ((v15_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v15_3)) & 1)))) & 0x9908b0df) ^ v15_5) ^ ((uint64_t)(v15_6) >> 1));
                *(int64_t*)((char*)(call_15_1) + 0x1380) = ((*(int64_t*)((char*)(call_15_1) + 0x1380) + 1) - (((uint64_t)(v15_2) >> 1) * x24));
                auto v15_7 = (((uint64_t)(*(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v15_8 = (x27 & ((v15_7 ^ *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3))) << 7));
                auto v15_9 = (x20 & ((v15_8 ^ (v15_7 ^ *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)))) << 15));
                auto v15_10 = (v15_9 ^ (v15_8 ^ (v15_7 ^ *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)))));
                *(float*)(&local_18) = ((((((float)((uint64_t)((v15_10 ^ ((uint64_t)(v15_10) >> 18))))) * s9) * s14) + s8) + s14);
                if (((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + s15) / s10))))) >= 4) {
                    local_14 = 0;
                    *(float*)(&local_24) = (*(float*)(&local_24) + -10.0f);
                }
                x25->vfunc_13(&local_20);
                sub_65097c(x25, &local_10, sp, 1);
                sub_65043c(x25);
                auto vcall_17_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa431c4);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_17_4);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)((char*)(vcall_17_4) + 0x8));
                x26 = (int64_t)(*(int64_t*)(0x2513070));
                x27 = (int64_t)(*(int64_t*)(vcall_17_4));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_18_1 = x27->vfunc_5(x25);
                        x0 = (int64_t)(vcall_18_1);
                        x27 = (int64_t)((x27 + 48));
                    } while (x20 != x27);
                    x8 = (int64_t)(*(int32_t*)((char*)(x26) + 0x50));
                }
                *(int32_t*)((char*)(x26) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                x20 = 0xefc60000;
                x27 = 0x9d2c5680;
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_21_1 = sub_96c98c(x26);
                    x0 = (int64_t)(call_21_1);
                }
                x23 = (int64_t)((((int32_t)x22) + ((int32_t)x23)));
                if (((local_30) & 1) != 0) {
                    auto call_23_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_23_1);
                }
                x25 = 0x2593760;
            } while (((int32_t)x23) > 0);
        }
        return x0;
        loc_a4335c: // loop header
        if (((int32_t)x23) >= 50) {
            sub_5afa28(&local_30, "sun", 3);
        } else {
            if (((int32_t)x23) >= 25) {
                sub_5afa28(&local_30, "sun_medium", 10);
                x22 = 0xffffffe7;
                goto loc_a43408;
            }
            sub_5afa28(&local_30, "sun_small", 9);
            x22 = 0xfffffffb;
            goto loc_a43408;
        }
        goto loc_a433e0;
        // 0xa4329c..0xa43808: 347 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 35 basic blocks (4 unwind)
    }

    // helper @ 0xa43808 (68 bytes, 17 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xe0))) == 5) {
            auto call_1_1 = sub_ab5d20();
            return (((int32_t)((((int32_t)(call_1_1)) ^ 1))) & 1);
        }
        return (0 & 1);
        // 0xa43808..0xa4384c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xab5d20 (260 bytes, 65 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x309))) != 0) {
            x19 = 1;
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
            x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x73))) != 0));
        }
        return ((int32_t)x19);
        // 0xab5d20..0xab5e24: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xe1f30c (196 bytes, 49 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e1f30c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SunflowerProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe1f3d8, 456, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe1f30c..0xe1f3d0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe1f728 (196 bytes, 49 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e1f728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantSunflower";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe1f7f4, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe1f728..0xe1f7ec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe1fde0 (348 bytes, 87 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e1fde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<SunflowerProps>((void*)(x19));
        }
        return x19;
        // 0xe1fde0..0xe1ff3c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe20028 (192 bytes, 48 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e20028(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_Sunflower";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe200f0, 1064, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe20028..0xe200e8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12714fc (380 bytes, 95 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12714fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_14ceebc(arg0);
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
        float fv0_11 = (*(float*)((char*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))) + 0x4) - *(float*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))));
        float fv0_12 = (*(float*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))) + (fv0_11 * ((((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f) + 0.0f)));
        auto vcall_0_13 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_19(fv0_12, *(float*)((char*)(arg0) + 0xac), *(float*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))), fv0_11);
        x0 = (int64_t)(vcall_0_13);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((vcall_0_13 * (fv0_12 / *(float*)((char*)(arg0) + 0xac))));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0xd0) = (s8 + *(float*)((char*)(x20) + 0x24));
        return (s8 + *(float*)((char*)(x20) + 0x24));
        // 0x12714fc..0x1271678: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13bb40c (176 bytes, 44 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bb40c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937b8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937b8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25937b0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x7b0) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("PowerPropertySheet", call_2_2, g_data_0x13ba1dc);
                sub_13ba238();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7b0));
            }
            ((auto(*)(...))(x22))(x19, "PowerPropsSunProducer", x2, g_data_0x13bb4c0);
            sub_13bb520();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937b8));
        }
        return x0;
        // 0x13bb40c..0x13bb4bc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13bb520 (200 bytes, 50 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bb520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerPropsSunProducer";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13bb5f0, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13bb520..0x13bb5e8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2439920) ---
    //   [0] 0xe1f5d4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe1f7ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1014230  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xe1fa60  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe0a600  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0xe1fac0  own implementation (rendered above); introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xe1fcc8  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xe0b55c  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe1fdd8  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe0ba5c  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe1ff3c  own implementation (rendered above); introduced by PlantFramework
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
    //   [69] 0xe1fae4  own implementation (rendered above); introduced by PlantFramework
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
