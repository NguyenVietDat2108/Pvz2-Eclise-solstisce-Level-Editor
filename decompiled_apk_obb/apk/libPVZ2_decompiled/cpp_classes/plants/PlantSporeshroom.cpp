// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantSporeshroom | VTable: 0x243a9e8 (121 virtual slots) | type_info 0x244fee0 | sizeof: 0x30 (48 bytes)
// C++ name: PlantSporeshroom
// Inheritance (RTTI primary bases): PlantSporeshroom -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantSporeshroom : public PlantFramework {
public:
    // Member Fields (5 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t m_entitiesHitDuringPlantfood; // +0x10 (PlantSporeshroom :: std::vector<RtWeakPtr<BoardEntity>>, default=[])
    int64_t m_entitiesHitDuringPlantfood_end; // +0x18 (PlantSporeshroom::m_entitiesHitDuringPlantfood.__end_ :: int64_t)
    int64_t m_entitiesHitDuringPlantfood_cap; // +0x20 (PlantSporeshroom::m_entitiesHitDuringPlantfood.__end_cap_ :: int64_t)
    uint64_t m_nextPlantFoodTarget; // +0x28 (PlantSporeshroom :: RtWeakPtr<BoardEntity>)

    // vtable[0] @ 0xe406b0 (104 bytes, 26 instructions)
    // strings: ["PlantSporeshroom"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586440));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586440) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSporeshroom", call_1_2, &PlantSporeshroom_construct_0xe40718);
            PlantSporeshroom_registerClass_0xe407e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586440));
        }
        return x0;
        // 0xe406b0..0xe40718: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe408a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe408a0..0xe408a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1014ad4 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantSporeshroom;
        RtWeakPtr_Reset_0x14d9154(&this->m_nextPlantFoodTarget);
        x21 = (int64_t)(this->m_entitiesHitDuringPlantfood);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_entitiesHitDuringPlantfood_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_entitiesHitDuringPlantfood);
                goto loc_1014b34;
            }
            x0 = (int64_t)(x21);
            loc_1014b34:
            this->m_entitiesHitDuringPlantfood_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1014ad4..0x1014b50: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1014b50 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantSporeshroom;
        RtWeakPtr_Reset_0x14d9154(&this->m_nextPlantFoodTarget);
        x21 = (int64_t)(this->m_entitiesHitDuringPlantfood);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_entitiesHitDuringPlantfood_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_entitiesHitDuringPlantfood);
                goto loc_1014bb0;
            }
            x0 = (int64_t)(x21);
            loc_1014bb0:
            this->m_entitiesHitDuringPlantfood_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1014b50..0x1014bd4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xe41094 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_0_1) & 1) != 0) {
            return sub_e410d4(this);
        }
        return sub_e41344(this);
        // 0xe41094..0xe410d4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[38] @ 0xe41054 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_nextPlantFoodTarget);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return this->vfunc_42() /* PlantFramework::vfunc_42 */;
        // 0xe41054..0xe41094: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xe40cf4 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0;
        this->vfunc_20(1, 0, /* sret_x8= */ sp) /* PlantFramework::vfunc_20 */;
        if (x21 != 0) {
            if (x22 != x21) {
                x19 = (int64_t)(x22);
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x21 != x19);
                x0 = (int64_t)(local_0);
                goto loc_e40d60;
            }
            x0 = (int64_t)(x21);
            loc_e40d60:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x21 != x22));
        return x0;
        // 0xe40cf4..0xe40d98: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe40d98 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        x20 = (int64_t)(this->m_entitiesHitDuringPlantfood_end);
        x22 = (int64_t)(this->m_entitiesHitDuringPlantfood);
        if (x20 != x22) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x22 != x20);
        }
        this->m_entitiesHitDuringPlantfood_end = x22;
        sub_e40e40(this, /* sret_x8= */ sp);
        sub_14d91c8(&this->m_nextPlantFoodTarget, sp);
        auto call_2_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0xe40d98..0xe40e40: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xe41ee8 (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(0x256a130))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(0x256a130)) >> 1) : *(int64_t*)((char*)(0x256a130) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(arg1);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x11 = 0x256a130;
        x12 = (int64_t)(*(uint8_t*)(0x256a130));
        if (x2 == v0_2) {
            x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
            x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(x11) + 0x10) : (x11 + 1)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_e41f98;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) {
                        loc_e41f8c:
                        return x0;
                    }
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_e41f98;
            }
            if (x2 == 0) goto loc_e41f98;
            auto call_8_1 = memcmp@plt();
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_e41f98;
        }
        goto loc_e41f8c;
        loc_e41f98:
        PlantAnimRig* props_10_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        return props_10_1->vfunc_33();
        // 0xe41ee8..0xe41fb4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62867c (184 bytes, 46 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62867c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & (1ULL << 2)) == 0) {
            arg0->vfunc_20(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
            *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)(local_14));
            x8 = (int64_t)(local_c);
            x9 = (int64_t)(local_8);
            x10 = (int64_t)(local_10);
            x11 = (int64_t)(local_14);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
        }
        auto v3_1 = (((int32_t)((((int32_t)((((int32_t)x10) + ((int32_t)x9)))) + 25))) | ((int32_t)((((int32_t)x8) + ((int32_t)x11)))));
        x8 = (int64_t)((((int32_t)x8) < 601));
        x9 = (int64_t)((((int32_t)x9) < 826));
        x10 = (int64_t)((((int32_t)(v3_1)) >= 0));
        return (((int32_t)x8) & ((int32_t)((((int32_t)x9) & ((int32_t)x10)))));
        // 0x62867c..0x628734: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xca2ae4 (620 bytes, 155 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0xe40648 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantSporeshroom_getRtClass_0xe40648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586440));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586440) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSporeshroom", call_1_2, &PlantSporeshroom_construct_0xe40718);
            PlantSporeshroom_registerClass_0xe407e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586440));
        }
        return x0;
        // 0xe40648..0xe406b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe40718 (200 bytes, 50 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto PlantSporeshroom_construct_0xe40718(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantSporeshroom;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 40));
        return call_0_1;
        // 0xe40718..0xe407e0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0xe407e0 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantSporeshroom_registerClass_0xe407e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantSporeshroom";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantSporeshroom_buildSymbols_0xe408a8, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe407e0..0xe408a0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe408a8 (928 bytes, 232 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantSporeshroom_buildSymbols_0xe408a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586440));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x440) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSporeshroom", call_1_2, &PlantSporeshroom_construct_0xe40718);
            PlantSporeshroom_registerClass_0xe407e0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x440));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x440));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x440) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantSporeshroom", call_3_2, &PlantSporeshroom_construct_0xe40718);
            PlantSporeshroom_registerClass_0xe407e0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x440));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_50 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x1c) = 0;
        local_20 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xc) = *(__int128*)((char*)("m_entitiesHitDuringPlantfood") + 0xc);
        *(__int128*)(call_6_2) = *(__int128*)("m_entitiesHitDuringPlantfood");
        local_30 = 0;
        auto call_6_3 = operator_new@plt(48);
        local_30 = (int64_t)(call_6_3);
        *(uint8_t*)((char*)(call_6_3) + 0x22) = 62;
        *(uint16_t*)((char*)(call_6_3) + 0x20) = 15993;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_6_3) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity>>");
        *(__int128*)((char*)(call_6_3) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity>>") + 0x10);
        *(uint8_t*)((char*)(call_6_3) + 0x23) = 0;
        auto call_6_4 = sub_d9db8c(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 16, call_6_4);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std::string sso_20 = "m_nextPlantFoodTarget";
        std::string sso_8 = "RtWeakPtr<BoardEntity>";
        sub_161b388(&sso_8, /* sret_x8= */ &local_40);
        auto call_10_2 = sub_161b22c(arg0, &local_40);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto vcall_12_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 40, x21);
        x0 = (int64_t)(vcall_12_1);
        return x0;
        // 0xe408a8..0xe40c48: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // helper @ 0xe40e40 (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e40e40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->vfunc_20(0, 0, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_20 */;
        x19 = (int64_t)(sret_x8);
        if (x21 != x24) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x21);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, sret_x8);
                auto call_1_5 = sub_e41a88(this, &local_8);
                auto call_1_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_1_6);
                if ((((int32_t)(((int32_t)(call_1_5)))) & 1) != 0) goto loc_e40f54;
                RtWeakPtr_Reset_0x14d9154(sret_x8);
                x21 = (int64_t)((x21 + 8));
            } while (x24 != x21);
            if (x21 != x24) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                    RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x21);
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, sret_x8);
                    auto call_4_5 = sub_e41d58(this, sp);
                    auto call_4_6 = RtWeakPtr_Reset_0x14d9154(sp);
                    x0 = (int64_t)(call_4_6);
                    if ((((int32_t)(((int32_t)(call_4_5)))) & 1) != 0) goto loc_e40f54;
                    RtWeakPtr_Reset_0x14d9154(sret_x8);
                    x21 = (int64_t)((x21 + 8));
                } while (x24 != x21);
            }
        }
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        loc_e40f54:
        if (this != 0) {
            if (sret_x8 != this) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (this != x19);
                x0 = (int64_t)(local_10);
                goto loc_e40f88;
            }
            x0 = (int64_t)(this);
            loc_e40f88:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0xe40e40..0xe41054: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0xe410d4 (624 bytes, 156 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e410d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        SporeshroomProps* props_0_1 = Get_SporeshroomProps_0xe41700(this);
        auto call_0_2 = sub_5d8abc(&this->m_nextPlantFoodTarget);
        x20 = (int64_t)(&this->m_nextPlantFoodTarget);
        x21 = (int64_t)(props_0_1);
        if (((call_0_2) & 1) == 0) {
            sub_e40e40(this, /* sret_x8= */ sp);
            sub_14d91c8(x20, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        sub_e418ec(this);
        this->m_plant->m_currentPlantActionIdx = 1;
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        if (x22 != 0) {
            auto call_7_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_7_2 = x22->vfunc_4(call_7_1);
            x22 = (int64_t)(((((vcall_7_2) & 1) != 0) ? x22 : 0));
        }
        x23 = (int64_t)RtWeakPtr_Resolve(x20);
        x21 = (int64_t)((x21 + 560));
        if (x23 != 0) {
            auto call_13_1 = GridItem_getRtClass_0x8051ec();
            x23->vfunc_4(call_13_1);
        } else {
        }
        auto call_15_1 = sub_e41548(this, 1, x21, x22);
        *(int64_t*)((char*)(call_15_1) + 0xf8) = (*(int64_t*)((char*)(call_15_1) + 0xf8) | 0x10000001000);
        x21 = (int64_t)(call_15_1);
        x22 = (int64_t)(this->m_entitiesHitDuringPlantfood_end);
        if (x22 != this->m_entitiesHitDuringPlantfood_cap) {
            RtWeakPtr_InitNull_0x14d90dc(x22);
            RtWeakPtr_CopyAssign_0x14d920c(x22, x20);
            this->m_entitiesHitDuringPlantfood_end = (this->m_entitiesHitDuringPlantfood_end + 8);
        } else {
            sub_c18990(&this->m_entitiesHitDuringPlantfood, x20);
        }
        sub_e40e40(this, /* sret_x8= */ sp);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        this->m_plant->m_currentPlantActionIdx = -1;
        return x21;
        // 0xe410d4..0xe41344: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // helper @ 0xe41344 (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e41344(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
        local_10 = (int64_t)(vcall_0_1);
        this->vfunc_74(0, /* sret_x8= */ &local_18) /* PlantFramework::vfunc_74 */;
        this->vfunc_21(&local_18, 0, &local_10, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_21 */;
        *(double*)(&local_20) = 2.1219957954e-314;
        local_18 = (int64_t)(((int32_t)(this->m_plant->m_column)));
        this->vfunc_24(&local_18, 0, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_24 */;
        SporeshroomProps* props_0_5 = Get_SporeshroomProps_0xe41700(this);
        x20 = (int64_t)(props_0_5);
        x21 = (int64_t)(call_0_6);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
        auto call_8_2 = sub_e41548(this, 0, (x20 + 496), x21, x22);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(call_8_2);
        return x19;
        // 0xe41344..0xe41548: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (4 unwind)
    }

    // helper @ 0xe41548 (440 bytes, 110 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e41548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_1276144(*(int64_t*)((char*)(arg0) + 0x8), 0, ((int32_t)(((int32_t)(arg1)))));
        *(int64_t*)((char*)(call_0_1) + 0xf8) = (*(int64_t*)((char*)(call_0_1) + 0xf8) | 0x10000000000);
        local_18 = 0;
        local_20 = 0;
        x19 = (int64_t)(call_0_1);
        if (arg3 != 0) {
            auto vcall_1_1 = arg3->vfunc_90(*(float*)((char*)(arg2) + 0x28));
            s0 = (float)(vcall_1_1);
            if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x38))) != 0) {
                nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18)); // 0xe415d0
                s3 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
                if (s0 < s3) {
                    s0 = (float)((s3 + 32.0f));
                }
            }
            *(float*)(&local_18) = s0;
            *(float*)(&local_1c) = s1;
            *(float*)(&local_20) = s2;
            sub_ca2ae4(x19, &local_18, arg2);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg3 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            RtWeakPtr_CopyAssign_0x14d920c((x19 + 304), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            goto loc_e416a4;
        }
        if (arg4 != 0) {
            auto call_6_1 = sub_62867c(arg4);
            if (((call_6_1) & 1) != 0) {
                auto vcall_7_1 = arg4->vfunc_58(*(float*)((char*)(arg2) + 0x28));
                *(float*)(&local_18) = vcall_7_1;
                *(float*)(&local_1c) = s1;
                *(float*)(&local_20) = s2;
                goto loc_e41694;
            }
        }
        *(float*)(&local_18) = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18) + 600.0f);
        local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c))));
        local_20 = 0;
        loc_e41694:
        sub_ca2ae4(x19, &local_18, arg2);
        loc_e416a4:
        return x19;
        // 0xe41548..0xe41700: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0xe41700 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto Get_SporeshroomProps_0xe41700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<SporeshroomProps>((void*)(x19));
        }
        return x19;
        // 0xe41700..0xe4185c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe418ec (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e418ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 40), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)((arg0 + 40));
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_e41960;
            }
        }
        x20 = 0;
        loc_e41960:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            auto call_5_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x0 = (int64_t)(vcall_5_2);
            if (((x0) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                *(int32_t*)((char*)(x19) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x170))) | 0x2000000)));
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0xe418ec..0xe41a30: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0xe41a88 (720 bytes, 180 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e41a88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_e41b00;
            }
        }
        x21 = 0;
        loc_e41b00:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x21 != 0) {
            auto call_5_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto call_10_2 = sub_c4cdf4(x21);
                if (((call_10_2) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                    auto call_15_2 = sub_c3e258(x21);
                    if (((call_15_2) & 1) == 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x173))) & (1ULL << 1)) == 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                            if (x21 == 0) goto loc_e41ce4;
                            auto call_26_1 = ZombieZombossMech_getRtClass_0xadcdfc();
                            auto vcall_26_2 = x21->vfunc_4(call_26_1);
                            if (((vcall_26_2) & 1) == 0) goto loc_e41ce4;
                        }
                    }
                }
            }
        }
        x0 = 0;
        loc_e41cbc: // loop header
        return x0;
        loc_e41ce4:
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x23 != x21) {
            loc_e41cf0: // loop header
            auto call_31_1 = sub_5ab660(x21, arg1);
            if (((call_31_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x23 != x21) goto loc_e41cf0;
            }
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        }
        x0 = (int64_t)((x23 == x21));
        goto loc_e41cbc;
        // 0xe41a88..0xe41d58: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 45 basic blocks (8 unwind)
    }

    // helper @ 0xe41d58 (400 bytes, 100 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e41d58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_e41dd0;
            }
        }
        x21 = 0;
        loc_e41dd0:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x21 != 0) {
            auto call_5_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto vcall_10_2 = x21->vfunc_52();
                if (((vcall_10_2) & 1) != 0) {
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                    if (x23 != x21) {
                        loc_e41e6c: // loop header
                        auto call_12_1 = sub_5ab660(x21, arg1);
                        if (((call_12_1) & 1) == 0) {
                            x21 = (int64_t)((x21 + 8));
                            if (x23 != x21) goto loc_e41e6c;
                        }
                        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                    }
                    x0 = (int64_t)((x23 == x21));
                    goto loc_e41e9c;
                }
            }
        }
        x0 = 0;
        loc_e41e9c:
        return x0;
        // 0xe41d58..0xe41ee8: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x243a9e8) ---
    //   [0] 0xe406b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe408a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1014ad4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1014b50  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [18] 0xe41094  own implementation (rendered above); introduced by PlantFramework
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
    //   [38] 0xe41054  own implementation (rendered above); introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe40cf4  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe40d98  own implementation (rendered above); introduced by PlantFramework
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
    //   [96] 0xe41ee8  own implementation (rendered above); introduced by PlantFramework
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
