// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantSpikeweed | VTable: 0x245c3f8 (125 virtual slots) | type_info 0x245c7e0
// C++ name: PlantSpikeweed
// Inheritance (RTTI primary bases): PlantSpikeweed -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantSpikeweed : public PlantFramework {
public:
    // Member Fields (7 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0xeadfd8 (104 bytes, 26 instructions)
    // strings: ["PlantSpikeweed"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586db0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586db0) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantSpikeweed", call_1_2, g_data_0xeae040);
            sub_eae0a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586db0));
        }
        return x0;
        // 0xeadfd8..0xeae040: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xeae164 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xeae164..0xeae16c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1019888 (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantSpikeweed;
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_38);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_30);
                goto loc_10198e0;
            }
            x0 = (int64_t)(x21);
            loc_10198e0:
            this->ptr_38 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_10);
                goto loc_101991c;
            }
            x0 = (int64_t)(x21);
            loc_101991c:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1019888..0x1019938: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1019938 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantSpikeweed;
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_38);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_30);
                goto loc_1019990;
            }
            x0 = (int64_t)(x21);
            loc_1019990:
            this->ptr_38 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_10);
                goto loc_10199cc;
            }
            x0 = (int64_t)(x21);
            loc_10199cc:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1019938..0x10199f0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xeae514 (1040 bytes, 260 instructions)
    // strings: ["\\W^","pirate_barrel","\\W^","birthday_barrel","\\W^","hero_barrel","\\W^","bighead_barrel"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_20 = 0;
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 1;
        this->u8_28 = 0;
        auto call_0_1 = sub_5d8abc(g_data_0x2586db8);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x19 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x620) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x19 = (int64_t)(call_2_1);
            }
            std::string sso_8 = "pirate_barrel";
            auto call_3_1 = sub_5e5924((x19 + 8), &sso_8);
            x20 = (int64_t)(call_3_1);
            if ((x19 + 16) != x20) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
            }
            sub_14d91c8(g_data_0x2586db8, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0x620));
            if (x19 == 0) {
                auto call_9_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                *(int64_t*)((call_9_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x620) = call_9_1;
                *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_9_1) + 0x38) = 0;
                *(int64_t*)(call_9_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
                *(int32_t*)((char*)(call_9_1) + 0x3c) = -1;
                x19 = (int64_t)(call_9_1);
            }
            sso_8 = "birthday_barrel";
            auto call_10_1 = sub_5e5924((x19 + 8), &sso_8);
            x20 = (int64_t)(call_10_1);
            if ((x19 + 16) != x20) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
            }
            sub_14d91c8(g_data_0x2586dc0, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0x620));
            if (x19 == 0) {
                auto call_16_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_16_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                *(int64_t*)((call_16_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x620) = call_16_1;
                *(int64_t*)((char*)(call_16_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_16_1) + 0x38) = 0;
                *(int64_t*)(call_16_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_16_1) + 0x8) = (call_16_1 + 0x10);
                *(int32_t*)((char*)(call_16_1) + 0x3c) = -1;
                x19 = (int64_t)(call_16_1);
            }
            sso_8 = "hero_barrel";
            auto call_17_1 = sub_5e5924((x19 + 8), &sso_8);
            x20 = (int64_t)(call_17_1);
            if ((x19 + 16) != x20) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
            }
            sub_14d91c8(g_data_0x2586dc8, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0x620));
            if (x19 == 0) {
                auto call_23_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_23_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_23_1) + 0x20) = 0;
                *(int64_t*)((call_23_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x620) = call_23_1;
                *(int64_t*)((char*)(call_23_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_23_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_23_1) + 0x38) = 0;
                *(int64_t*)(call_23_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_23_1) + 0x8) = (call_23_1 + 0x10);
                *(int32_t*)((char*)(call_23_1) + 0x3c) = -1;
                x19 = (int64_t)(call_23_1);
            }
            sso_8 = "bighead_barrel";
            auto call_24_1 = sub_5e5924((x19 + 8), &sso_8);
            x20 = (int64_t)(call_24_1);
            if ((x19 + 16) != x20) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
            }
            sub_14d91c8(g_data_0x2586dd0, &local_20);
            auto call_27_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_27_2);
        }
        return x0;
        // 0xeae514..0xeae924: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 46 basic blocks (9 unwind)
    }

    // vtable[10] @ 0xeae924 (400 bytes, 100 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        if (((int32_t)(this->u8_28)) != 0) {
            x21 = 135;
            x24 = 0;
            x25 = 0xffffffffffffffff;
            x26 = 76;
            x27 = 0x25a4618;
            do {
                auto call_2_1 = sub_5d8abc((this->ptr_10 + x24));
                if (((call_2_1) & 1) != 0) {
                    auto call_3_1 = sub_6d0dc0(*(int64_t*)(x27), ((int32_t)x21));
                    auto call_3_2 = sub_6d0dc0(*(int64_t*)(x27), (((int32_t)((((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8))) * ((int32_t)x26)))) + 104));
                    *(__int128*)(&local_0) = simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_3_1))))), 1, ((int32_t)(call_3_2)));
                    d1 = (double)(simd_scvtf_2s(simd_insert_u32(std::bit_cast<float>(((int32_t)(((int32_t)(call_3_1))))), 1, ((int32_t)(call_3_2))))); // 0xeae9c0
                    double fv3_3 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1)));
                    *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0));
                    *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1));
                    auto call_3_4 = RtObjectIdMgr_GetInstance_0x14ead90(fv3_3, d1);
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_4, (this->ptr_10 + x24), /* sret_x8= */ &local_10);
                    auto call_3_6 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x22 = (int64_t)(call_3_4);
                    if (((call_3_6) & 1) == 0) {
                        auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                        auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_4_1)));
                        x0 = (int64_t)(call_4_2);
                        if (x0 != 0) {
                            auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                            x22 = (int64_t)(call_5_1);
                            goto loc_eaea1c;
                        }
                    }
                    x22 = 0;
                    loc_eaea1c:
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    sub_9dcc7c(x22, arg1);
                    d1 = (double)(simd_neg_2s(*(__int128*)(&local_0))); // 0xeaea38
                    d1 = (double)(simd_scvtf_2s(d1)); // 0xeaea3c
                    double fv7_3 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1)));
                    *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d1, 0));
                    *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d1, 1));
                }
                x21 = (int64_t)((((int32_t)x21) + 64));
                x24 = (int64_t)((x24 + 8));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(x25) < (uint64_t)(8));
        }
        auto call_9_1 = sub_1274fc8(this->m_plant, arg1);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xeae924..0xeaeab4: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[12] @ 0xeaeab4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_28)) != 0) {
            return sub_abb938(406999, *(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0xb8), 10);
        }
        return PlantFramework_vfunc_12_0x7c94b4();
        // 0xeaeab4..0xeaead8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[30] @ 0xeaecd8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_123() /* PlantSpikeweed::vfunc_123 */;
        // 0xeaecd8..0xeaece4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xeaf2e0 (3884 bytes, 971 instructions)
    // strings: [" ;\\"," ;\\"]
    // floats: [0.6,0.75]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_1c = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_78 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0, local_c8 = 0;
        auto call_0_1 = sub_12718f0(this->m_plant);
        x0 = (int64_t)(call_0_1);
        x28 = (int64_t)(__tp_idr_el0());
        if (((x0) & 1) == 0) {
            local_2c = 0;
            local_1c = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) | 1))));
            x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
            x26 = (int64_t)(&vtable_TimeMgr);
            x28 = (int64_t)(g_data_0x1bf8368);
            do {
                int64_t prev_x8_8 = x8;
                x8 = (int64_t)((((int32_t)x8) - 1));
                x25 = (int64_t)(((int32_t)prev_x8_8));
                if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(12)) {
                    return ((auto(*)(...))((*(int32_t*)((char*)(x28) + (x8 << 2)) + x28)))(x0);
                }
                loc_eaf6f0:
                x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
            } while (((int32_t)x25) != ((int32_t)(x8)));
            x8 = (int64_t)((((int32_t)x25) | 1));
            x9 = (int64_t)(local_1c);
            if (((int32_t)(x9)) != 11) {
                if (((int32_t)x8) == 11) {
                    auto vcall_45_1 = this->vfunc_122() /* PlantSpikeweed::vfunc_122 */;
                    x0 = (int64_t)(vcall_45_1);
                    if (((int32_t)(this->u8_28)) != 0) goto loc_eaf764;
                    goto loc_eaffa0;
                }
            }
            if (((int32_t)x8) != 11) {
                if (((int32_t)x9) == 11) {
                    auto vcall_49_1 = this->vfunc_123() /* PlantSpikeweed::vfunc_123 */;
                    x0 = (int64_t)(vcall_49_1);
                }
            }
            if (((int32_t)(this->u8_28)) != 0) {
                loc_eaf764:
                x22 = 0;
                x23 = 0xffffffffffffffff;
                x25 = (int64_t)((x26 + 16));
                do {
                    auto call_52_1 = sub_5d8abc((this->ptr_10 + x22));
                    if (((call_52_1) & 1) != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve((this->ptr_10 + x22));
                        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                        if (x21 == 0) {
                            auto call_58_1 = operator_new@plt(104);
                            memset@plt(call_58_1, 0, 104);
                            *(int64_t*)((char*)(x24) + 0x10) = call_58_1;
                            *(int64_t*)(call_58_1) = x25;
                            x21 = (int64_t)(call_58_1);
                        }
                        sub_9dcc10(x20, *(float*)((char*)(x21) + 0x24), *(float*)((char*)(x21) + 0x28));
                    }
                    x22 = (int64_t)((x22 + 8));
                    x23 = (int64_t)((x23 + 1));
                } while ((uint64_t)(x23) < (uint64_t)(8));
                auto vcall_61_1 = this->vfunc_58(0) /* PlantFramework::vfunc_58 */;
                auto call_61_2 = sub_eaef48(this);
                s8 = (float)(simd_scvtf(*(float*)((char*)(call_61_2) + 0x1c4))); // 0xeaf858
                x20 = (int64_t)(vcall_61_1);
                x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                x27 = (int64_t)(((((local_2c) & 1) != 0) ? 0x1000 : 36992));
                if (x21 == 0) {
                    auto call_62_1 = operator_new@plt(104);
                    memset@plt(call_62_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_62_1;
                    *(int64_t*)(call_62_1) = (x26 + 16);
                    x21 = (int64_t)(call_62_1);
                }
                x20 = (int64_t)((x20 | x27));
                x21 = (int64_t)(((int32_t)((*(float*)((char*)(x21) + 0x28) * s8))));
                x22 = (int64_t)((this + 0x30));
                x23 = (int64_t)(*(int64_t*)((this + 0x30)));
                x25 = (int64_t)(*(int64_t*)((char*)((this + 0x30)) + 0x8));
                if (*(int64_t*)(x22) != *(int64_t*)((char*)(x22) + 0x8)) {
                    do {
                        RtWeakPtr_InitNull_0x14d90dc(&local_c8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_c8, x23);
                        auto call_64_3 = sub_5d8abc(&local_c8);
                        if (((call_64_3) & 1) != 0) {
                            x24 = (int64_t)RtWeakPtr_Resolve(&local_c8);
                            auto call_69_2 = sub_c4d588(x24);
                            if (((call_69_2) & 1) != 0) {
                                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_c8);
                                auto call_70_3 = sub_eb020c(this, &local_38, ((int32_t)x21), x20);
                                RtWeakPtr_Reset_0x14d9154(&local_38);
                                if ((((int32_t)(((int32_t)(call_70_3)))) & 1) == 0) {
                                    x24 = (int64_t)RtWeakPtr_Resolve(&local_c8);
                                    sub_c4bbb4(x24, 0);
                                    x24 = (int64_t)RtWeakPtr_Resolve(&local_c8);
                                    sub_c420d0(x24, 2);
                                }
                            }
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_c8);
                        x23 = (int64_t)((x23 + 8));
                    } while (x25 != x23);
                }
                x23 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
                if (x23 == 0) {
                    auto call_82_1 = operator_new@plt(176);
                    *(int32_t*)((char*)(call_82_1) + 0x8) = 100;
                    *(int64_t*)((char*)(x24) + 0xd8) = call_82_1;
                    *(int64_t*)((char*)(call_82_1) + 0x88) = 0;
                    *(int64_t*)(call_82_1) = &vtable_PVZDB;
                    *(int64_t*)((char*)(call_82_1) + 0x10) = &vtable_Sexy_Event0;
                    *(int64_t*)((call_82_1 + 0x80)) = 0;
                    memset@plt((call_82_1 + 24), 0, 96);
                    *(int64_t*)((char*)(call_82_1) + 0x78) = (call_82_1 + 0x80);
                    *(int64_t*)((call_82_1 + 0x98)) = 0;
                    *(int64_t*)((char*)(call_82_1) + 0xa0) = 0;
                    *(uint16_t*)((char*)(call_82_1) + 0xac) = 0;
                    *(int64_t*)((char*)(call_82_1) + 0x90) = (call_82_1 + 0x98);
                    *(int32_t*)((char*)(call_82_1) + 0xa8) = 141;
                    x23 = (int64_t)(call_82_1);
                }
                sub_11beef0(x23, 67, /* sret_x8= */ &local_48);
                loc_eafad0: // loop header
                auto call_84_1 = sub_14ea3cc(&local_48);
                if (((call_84_1) & 1) != 0) {
                    RtObjectIdMgr_GetInstance_0x14ea364(&local_48, /* sret_x8= */ &local_c8);
                    RtWeakPtr_InitNull_0x14d90dc(&local_40);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_c8);
                    RtWeakPtr_Reset_0x14d9154(&local_c8);
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_40);
                    auto call_89_2 = sub_c4d588(x23);
                    if (((call_89_2) & 1) == 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_30);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_40);
                        auto call_90_3 = sub_eb020c(this, &local_30, ((int32_t)x21), x20);
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                        if ((((int32_t)(((int32_t)(call_90_3)))) & 1) != 0) {
                            x23 = (int64_t)RtWeakPtr_Resolve(&local_40);
                            sub_c4bbb4(x23, 1);
                            x23 = (int64_t)(this->ptr_38);
                            if (x23 != this->ptr_40) {
                                RtWeakPtr_InitNull_0x14d90dc(x23);
                                RtWeakPtr_CopyAssign_0x14d920c(x23, &local_40);
                                this->ptr_38 = (this->ptr_38 + 8);
                            } else {
                                sub_dec4ec(x22, &local_40);
                            }
                        }
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_40);
                    sub_14ea3b0(&local_48);
                    goto loc_eafad0;
                }
                sub_14ea1fc(&local_48);
                x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd8));
                x23 = (int64_t)(&local_48);
                if (x22 == 0) {
                    auto call_100_1 = operator_new@plt(176);
                    *(int64_t*)((char*)(x24) + 0xd8) = call_100_1;
                    *(int32_t*)((char*)(call_100_1) + 0x8) = 100;
                    *(int64_t*)((char*)(call_100_1) + 0x88) = 0;
                    *(int64_t*)(call_100_1) = &vtable_PVZDB;
                    *(int64_t*)((char*)(call_100_1) + 0x10) = &vtable_Sexy_Event0;
                    *(int64_t*)((call_100_1 + 0x80)) = 0;
                    memset@plt((call_100_1 + 24), 0, 96);
                    *(int64_t*)((char*)(call_100_1) + 0x78) = (call_100_1 + 0x80);
                    *(int64_t*)((call_100_1 + 0x98)) = 0;
                    *(int64_t*)((char*)(call_100_1) + 0xa0) = 0;
                    *(uint16_t*)((char*)(call_100_1) + 0xac) = 0;
                    *(int64_t*)((char*)(call_100_1) + 0x90) = (call_100_1 + 0x98);
                    *(int32_t*)((char*)(call_100_1) + 0xa8) = 141;
                    x22 = (int64_t)(call_100_1);
                }
                sub_11beef0(x22, 73, /* sret_x8= */ &local_c8);
                int64_t prev_x21_101 = x21;
                x21 = (int64_t)((x23 + 24));
                s8 = (float)(((float)((int32_t)prev_x21_101)));
                loc_eafcf4: // loop header
                auto call_102_1 = sub_14ea3cc(&local_c8);
                if (((call_102_1) & 1) != 0) {
                    RtObjectIdMgr_GetInstance_0x14ea364(&local_c8, /* sret_x8= */ &local_48);
                    RtWeakPtr_InitNull_0x14d90dc(&local_40);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_48);
                    RtWeakPtr_Reset_0x14d9154(&local_48);
                    auto call_103_5 = sub_5d8abc(&local_40);
                    if (((call_103_5) & 1) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_40);
                        if (((int32_t)(*(int32_t*)((char*)(x22) + 0x124))) == ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8)))) {
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_40);
                            x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x24));
                            x9 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x24));
                            if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                                if ((((int32_t)x8) & 1) != 0) goto loc_eafe14;
                            }
                            if ((((int32_t)x9) & 1) != 0) {
                                if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                                    loc_eafe14:
                                    x22 = (int64_t)RtWeakPtr_Resolve(&local_40);
                                    auto vcall_121_2 = x22->vfunc_51();
                                    if (((vcall_121_2) & 1) != 0) {
                                        x22 = (int64_t)RtWeakPtr_Resolve(&local_40);
                                        local_48 = (int64_t)(this->m_plant);
                                        *(float*)(&local_50) = s8;
                                        memset@plt(x21, 0, 100);
                                        x22->vfunc_35(&local_48);
                                        if (x22 != 0) {
                                            x8 = (int64_t)(local_b0);
                                            if (x8 != x22) {
                                                x23 = (int64_t)(x8);
                                                do {
                                                    x23 = (int64_t)((x23 - 0x18));
                                                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) goto loc_eaff34;
                                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                                    loc_eaff34:
                                                    x8 = (int64_t)(x23);
                                                } while (x22 != x8);
                                                x0 = (int64_t)(local_a8);
                                                goto loc_eaff4c;
                                            }
                                            x0 = (int64_t)(x22);
                                            loc_eaff4c:
                                            operator_delete@plt(x0);
                                        }
                                        x0 = (int64_t)(local_90);
                                        if (x0 != 0) {
                                            operator_delete@plt(x0);
                                        }
                                        x0 = (int64_t)(local_78);
                                        if (x0 != 0) {
                                            operator_delete@plt(x0);
                                        }
                                        x0 = (int64_t)(local_60);
                                        if (x0 != 0) {
                                            operator_delete@plt(x0);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_40);
                    sub_14ea3b0(&local_c8);
                    goto loc_eafcf4;
                }
                auto call_142_1 = sub_14ea1fc(&local_c8);
                x0 = (int64_t)(call_142_1);
            }
        }
        loc_eaffa0:
        return x0;
        // 0xeaf2e0..0xeb020c: 971 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 208 basic blocks (39 unwind)
    }

    // vtable[40] @ 0xeb0c08 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xeb0c08..0xeb0c10: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xeb0c10 (956 bytes, 239 instructions)
    // strings: [" ;\\"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 70, /* sret_x8= */ &local_18);
        loc_eb0ccc: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0xb8))) == ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8)))) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 272));
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (this->m_plant + 272));
                auto call_13_6 = sub_5ab660(sp, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_13_6)))) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_eb0fcc(*(int64_t*)((char*)(x20) + 0x80), 0);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_eb0ccc;
        }
        sub_14ea1fc(&local_18);
        auto call_20_2 = sub_eb0fcc(this, 1);
        x0 = (int64_t)(call_20_2);
        if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) != 12) {
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_23_1 = sub_eaef48(this);
            *(float*)((char*)(this->m_plant) + 0xcc) = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(call_23_1) + 0x1cc));
            *(int32_t*)((char*)(this->m_plant) + 0x9c) = 12;
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0xeb0c10..0xeb0fcc: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (11 unwind)
    }

    // vtable[42] @ 0xeb1360 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        sub_eb0fcc(this, 0);
        x0 = (int64_t)(this->m_plant);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != 1) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c();
            auto vcall_1_2 = props_1_1->vfunc_33();
            *(int32_t*)((char*)(this->m_plant) + 0x9c) = 1;
            x0 = (int64_t)(vcall_1_2);
        }
        return x0;
        // 0xeb1360..0xeb13b8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xeb0bd4 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        return ((((vcall_0_1) & 1) != 0) ? 5 : (0 + 1));
        // 0xeb0bd4..0xeb0bfc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0xeb0bfc (12 bytes, 3 instructions)
    // floats: [20,0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xeb0bfc..0xeb0c08: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x10199f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10199f0..0x10199f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[121] @ 0xeb13b8 (360 bytes, 90 instructions)
    // strings: ["POPANIM_EFFECTS_SPIKEWEED_PLANTFOOD_SPIKES"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x1a) = *(__int128*)((char*)("POPANIM_EFFECTS_SPIKEWEED_PLANTFOOD_SPIKES") + 0x1a);
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_SPIKEWEED_PLANTFOOD_SPIKES");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_SPIKEWEED_PLANTFOOD_SPIKES") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x2a) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_4_2 = sub_139e4ec();
        auto call_4_3 = sub_9da144(x19, call_4_2);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x19 = (int64_t)(call_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_139e614(x19);
        sub_9de0d4(x19);
        return x19;
        // 0xeb13b8..0xeb1520: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[122] @ 0xeaead8 (168 bytes, 42 instructions)
    // strings: ["Play_PVZ_SpikeWeed_LP"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_122(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "Play_PVZ_SpikeWeed_LP";
        auto call_0_1 = sub_10b0608(this->m_plant, sp, 0.0f);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xeaead8..0xeaeb80: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[123] @ 0xeaeb80 (164 bytes, 41 instructions)
    // strings: ["Stop_SpikeWeed_LP"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "Stop_SpikeWeed_LP";
        auto call_0_1 = sub_10b0608(this->m_plant, sp, 0.0f);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xeaeb80..0xeaec24: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[124] @ 0xeaec24 (180 bytes, 45 instructions)
    // strings: ["Play_Plant_SpikeWeed_Nitro_End"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xe) = *(__int128*)((char*)("Play_Plant_SpikeWeed_Nitro_End") + 0xe);
        *(__int128*)(call_0_1) = *(__int128*)("Play_Plant_SpikeWeed_Nitro_End");
        *(uint8_t*)((char*)(call_0_1) + 0x1e) = 0;
        auto call_0_2 = sub_10b0608(this->m_plant, sp, 0.0f);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xeaec24..0xeaecd8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x61754c (176 bytes, 44 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_61754c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ae38));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ae38) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ade0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xde0) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("PlantPropertySheet", call_2_2, g_data_0x60fda0);
                sub_60fde0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xde0));
            }
            ((auto(*)(...))(x22))(x19, "SpikeweedProps", x2, g_data_0x617600);
            sub_617670();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ae38));
        }
        return x0;
        // 0x61754c..0x6175fc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x617670 (196 bytes, 49 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_617670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SpikeweedProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x61773c, 0x1e0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x617670..0x617734: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9e06cc (16 bytes, 4 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_153bb9c(sret_x8, (*(int64_t*)((char*)(arg0) + 0x20) + 160));
        // 0x9e06cc..0x9e06dc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4677c (92 bytes, 23 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4677c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_c4643c(arg0, arg1, &local_4, sp);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_0), 1.0f); // 0xc467b4
        x0 = (int64_t)((*(float*)(&local_0) < 1.0f));
        return x0;
        // 0xc4677c..0xc467d8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdec4ec (520 bytes, 130 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dec4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_dec660;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_dec598;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_dec598:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_dec5a4: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_dec600;
            }
            x24 = (int64_t)(x23);
            loc_dec600:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_dec660:
        x19 = 0;
        goto loc_dec5a4;
        // 0xdec4ec..0xdec6f4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xeae0a0 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_eae0a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantSpikeweed";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xeae16c, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xeae0a0..0xeae164: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeaece4 (612 bytes, 153 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_eaece4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        x0 = (int64_t)(this->m_plant);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != ((int32_t)(x20))) {
            x8 = (int64_t)((((int32_t)x20) - 1));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(12)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8334) + (x8 << 2)) + g_data_0x1bf8334)))))) { // jump table @ 0x1bf8334
                    case 0: goto loc_eaed44;
                    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: goto loc_eaeee4;
                    case 9: goto loc_eaedd4;
                    case 10: goto loc_eaed58;
                    case 11: goto loc_eaee28;
                    case 12: goto loc_eaee80;
                    default: goto loc_eaeee4;
                }
                loc_eaed44:
                PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c();
                auto vcall_3_2 = props_3_1->vfunc_33();
                x0 = (int64_t)(vcall_3_2);
            }
            loc_eaeee4:
            *(int32_t*)((char*)(this->m_plant) + 0x9c) = ((int32_t)x20);
        }
        return x0;
        loc_eaed58:
        this->vfunc_58(0) /* PlantFramework::vfunc_58 */;
        x22 = (int64_t)(call_4_4);
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        x0 = (int64_t)(this->m_plant);
        x1 = 0;
        x2 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x22) + 0x98)) + 0x2c))));
        x21 = (int64_t)((x21 | 0x8000));
        loc_eaeedc:
        auto call_17_1 = sub_1272014(x0, x1, x2, x21);
        x0 = (int64_t)(call_17_1);
        goto loc_eaeee4;
        loc_eaedd4:
        sub_12723ec();
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_9_1 = sub_eaef48(this);
        x0 = (int64_t)(call_9_1);
        s0 = (float)(*(float*)((char*)(*(int64_t*)((char*)(call_9_1) + 0x98)) + 0x28));
        s8 = (float)(((TimeMgr*)(x21))->m_curTime);
        loc_eaee70:
        *(float*)((char*)(this->m_plant) + 0xcc) = (s8 + s0);
        goto loc_eaeee4;
        loc_eaee28:
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_12_1 = sub_eaef48(this);
        x0 = (int64_t)(call_12_1);
        s0 = (float)(*(float*)((char*)(call_12_1) + 0x1cc));
        s8 = (float)(((TimeMgr*)(x21))->m_curTime);
        goto loc_eaee70;
        loc_eaee80:
        auto vcall_14_1 = this->vfunc_58(0) /* PlantFramework::vfunc_58 */;
        auto call_14_2 = sub_eaef48(this);
        x0 = (int64_t)(this->m_plant);
        x1 = 0;
        x2 = (int64_t)(*(int32_t*)((char*)(call_14_2) + 0x1d0));
        x21 = (int64_t)((vcall_14_1 | 0x1000));
        goto loc_eaeedc;
        // 0xeaece4..0xeaef48: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xeaef48 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_eaef48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = sub_61754c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xeaef48..0xeaf05c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xeaf05c (644 bytes, 161 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_eaf05c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(arg1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 160));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x19 + 160));
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        auto v12_2 = (((((int32_t)(*(uint8_t*)((x19 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x8))) >> 1) : *(int64_t*)((char*)((x19 + 0x8)) + 0x8));
        x8 = (int64_t)((x19 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x19 + 0x8)));
        if (v12_2 == 5) {
            auto call_13_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x18) : (x8 + 1)), "piano", 5);
            if (((int32_t)(call_13_1)) == 0) goto loc_eaf224;
        }
        auto call_14_1 = sub_5ab660(&local_8, g_data_0x2586db8);
        if (((call_14_1) & 1) == 0) {
            auto call_15_1 = sub_5ab660(&local_8, g_data_0x2586dc0);
            if (((call_15_1) & 1) == 0) {
                auto call_16_1 = sub_5ab660(&local_8, g_data_0x2586dc8);
                if (((call_16_1) & 1) == 0) goto loc_eaf260;
            }
        }
        loc_eaf224:
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = 0;
        loc_eaf230: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return (((int32_t)x19) & 1);
        loc_eaf260:
        auto call_20_1 = sub_5ab660(&local_8, g_data_0x2586dd0);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_20_1)))) ^ 1));
        goto loc_eaf230;
        // 0xeaf05c..0xeaf2e0: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0xeb020c (2504 bytes, 626 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_eb020c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_28);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
        x19 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                x23 = (int64_t)(call_2_1);
                goto loc_eb029c;
            }
        }
        x23 = 0;
        loc_eb029c:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = sub_c56b90(x23, 40964, this->m_plant);
        if (((call_4_2) & 1) == 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(arg1);
            std::string sso_28 = "SpikeweedPull Absolute";
            auto call_9_2 = sub_c4677c(x23, this->m_plant, &sso_28);
            x23 = (int64_t)(((int32_t)(call_9_2)));
            if ((((int32_t)x23) & 1) == 0) goto loc_eb0394;
        }
        loc_eb0358: // loop header
        x0 = 0;
        loc_eb035c: // loop header
        return x0;
        loc_eb0394:
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        *(float*)(&local_18) = *(float*)((char*)(x23) + 0x18);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0x18), 200.0f); // 0xeb0400
        x0 = 0;
        s0 = (float)(*(float*)((char*)(x23) + 0x18));
        if (s0 <= 200.0f) goto loc_eb035c;
        nzcv = arm64_fcmp_nzcv(s0, 776.0f); // 0xeb0414
        if (s0 > 776.0f) goto loc_eb035c;
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x23 + 160));
        auto call_25_4 = sub_5ab660(&local_10, g_data_0x2586db8);
        if (((call_25_4) & 1) != 0) {
            x23 = 1;
        } else {
            x23 = (int64_t)RtWeakPtr_Resolve(arg1);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x23 + 160));
            auto call_31_4 = sub_5ab660(g_data_0x2586dc0, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x23 = (int64_t)(((int32_t)(call_31_4)));
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x24 = (int64_t)RtWeakPtr_Resolve(arg1);
        if ((((int32_t)x23) & 1) != 0) {
            auto call_37_1 = sub_c3e204(x24);
            if (((call_37_1) & 1) != 0) goto loc_eb0358;
            auto call_38_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_38_1, arg1, /* sret_x8= */ &local_28);
            auto call_38_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
            x20 = (int64_t)(call_38_1);
            if (((call_38_3) & 1) != 0) goto loc_eb0750;
            auto call_39_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_39_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_39_1)));
            x0 = (int64_t)(call_39_2);
            if (x0 == 0) goto loc_eb0750;
            auto call_40_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
            x20 = (int64_t)(call_40_1);
            goto loc_eb0754;
        }
        if (x24 != 0) {
            auto call_42_1 = sub_adcdfc();
            auto vcall_42_2 = x24->vfunc_4(call_42_1);
            if (((vcall_42_2) & 1) != 0) goto loc_eb0358;
        }
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x23 != 0) {
            auto call_48_1 = sub_b6eac8();
            auto vcall_48_2 = x23->vfunc_4(call_48_1);
            if (((vcall_48_2) & 1) != 0) goto loc_eb0358;
        }
        s8 = (float)(*(float*)((char*)(this->m_plant) + 0x18));
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586e00), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_eb0688: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)(&local_18), (s8 + 28.0f)); // 0xeb06a8
            s12 = (float)(((*(float*)(&local_18) > (s8 + 28.0f)) ? -1.0f : 1.0f)); // 0xeb06b0
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            float prev_s8_50 = s8;
            s8 = (float)(-1.0f);
            s9 = (float)((prev_s8_50 + 28.0f));
            s10 = (float)(*(float*)(&local_18));
            s11 = (float)((*(float*)(&g_data_0x2586df8) * s12));
            if (x23 == 0) {
                auto call_51_1 = operator_new@plt(104);
                memset@plt(call_51_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_51_1;
                *(int64_t*)(call_51_1) = &vtable_TimeMgr;
                x23 = (int64_t)(call_51_1);
            }
            nzcv = arm64_fcmp_nzcv(s10, s9); // 0xeb06ec
            nzcv = arm64_fcmp_nzcv(s12, 0.0f); // 0xeb06f4
            nzcv = arm64_fcmp_nzcv((s10 + (s11 * *(float*)((char*)(x23) + 0x28))), s9); // 0xeb0704
            auto v52_1 = (((int32_t)((((int32_t)((s12 > 0.0f))) & ((int32_t)(((s10 + (s11 * *(float*)((char*)(x23) + 0x28))) > s9)))))) | ((int32_t)((((int32_t)((s10 > s9))) & ((int32_t)(((s10 + (s11 * *(float*)((char*)(x23) + 0x28))) < s9)))))));
            s0 = (float)(((((int32_t)(v52_1)) != 0) ? s9 : (s10 + (s11 * *(float*)((char*)(x23) + 0x28))))); // 0xeb0720
            nzcv = arm64_fcmp_nzcv(s0, s9); // 0xeb0724
            *(float*)(&local_18) = s0;
            if (s0 != s9) {
                auto call_53_1 = sinf@plt((s0 + s0));
                s8 = (float)((((call_53_1 + s8) * 0.5f) * 10.0f));
            } else {
                auto call_56_1 = sub_14ceebc();
                auto v56_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_56_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v56_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_56_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v56_4 = *(int64_t*)((char*)(call_56_1) + (((*(int64_t*)((char*)(call_56_1) + 0x1380) + 1) - (((uint64_t)(v56_2) >> 1) * 624)) << 3));
                auto v56_5 = *(int64_t*)((char*)(call_56_1) + (((*(int64_t*)((char*)(call_56_1) + 0x1380) + 397) - (((uint64_t)(v56_3) >> 1) * 624)) << 3));
                auto v56_6 = ((v56_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v56_4)) & 1)))) & 0x9908b0df) ^ v56_5) ^ ((uint64_t)(v56_6) >> 1));
                *(int64_t*)((char*)(call_56_1) + 0x1380) = ((*(int64_t*)((char*)(call_56_1) + 0x1380) + 1) - (((uint64_t)(v56_2) >> 1) * 624));
                auto v56_7 = (((uint64_t)(*(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v56_8 = (0x9d2c5680 & ((v56_7 ^ *(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3))) << 7));
                auto v56_9 = (0xefc60000 & ((v56_8 ^ (v56_7 ^ *(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3)))) << 15));
                auto v56_10 = (v56_9 ^ (v56_8 ^ (v56_7 ^ *(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3)))));
                float fv56_11 = (-(((((float)((uint64_t)((v56_10 ^ ((uint64_t)(v56_10) >> 18))))) * 2.3283064e-10f) * 10.0f) + 0.0f));
                s8 = (float)(fv56_11);
            }
            x23 = (int64_t)RtWeakPtr_Resolve(arg1);
            x23->vfunc_13(&local_18);
            x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            s8 = (float)((s8 - *(float*)(&local_20)));
            if (x23 == 0) {
                auto call_62_1 = operator_new@plt(104);
                memset@plt(call_62_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_62_1;
                *(int64_t*)(call_62_1) = &vtable_TimeMgr;
                x23 = (int64_t)(call_62_1);
            }
            nzcv = arm64_fcmp_nzcv(((s8 * *(float*)((char*)(x23) + 0x28)) * 10.0f), 0.0f); // 0xeb0900
            s1 = (float)(((((s8 * *(float*)((char*)(x23) + 0x28)) * 10.0f) >= 0.0f) ? 0.0f : ((s8 * *(float*)((char*)(x23) + 0x28)) * 10.0f))); // 0xeb0904
            nzcv = arm64_fcmp_nzcv(((s8 * *(float*)((char*)(x23) + 0x28)) * 10.0f), -10.0f); // 0xeb0908
            s0 = (float)(((((s8 * *(float*)((char*)(x23) + 0x28)) * 10.0f) > -10.0f) ? s1 : -10.0f)); // 0xeb090c
            *(float*)(&local_20) = s0;
            auto call_63_1 = RtObjectIdMgr_GetInstance_0x14ead90(s0, s1, 0.0f, -10.0f);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_63_1, arg1, /* sret_x8= */ &local_28);
            auto call_63_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
            x23 = (int64_t)(call_63_1);
            if (((call_63_3) & 1) == 0) {
                auto call_64_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
                auto call_64_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_64_1)));
                x0 = (int64_t)(call_64_2);
                if (x0 != 0) {
                    auto call_65_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                    x22 = (int64_t)(call_65_1);
                    goto loc_eb0960;
                }
            }
            x22 = 0;
            loc_eb0960:
            RtWeakPtr_Reset_0x14d9154(&local_28);
            local_28 = (int64_t)(this->m_plant);
            *(float*)(&local_30) = ((float)((int32_t)x21));
            memset@plt(((char*)(&local_28) + 24), 0, 100);
            x22->vfunc_35(&local_28);
            x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x118));
            if (x19 != 0) {
                x8 = (int64_t)(local_90);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_88);
                    goto loc_eb09e4;
                }
                x0 = (int64_t)(x19);
                loc_eb09e4:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_70);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_40);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = 1;
            goto loc_eb035c;
        }
        auto call_83_1 = __cxa_guard_acquire@plt(g_data_0x2586e00);
        if (((int32_t)(call_83_1)) == 0) goto loc_eb0688;
        auto call_84_1 = sub_eaef48(this);
        *(float*)(&g_data_0x2586df8) = (*(float*)((char*)(call_84_1) + 0x1c8) * 64.0f);
        __cxa_guard_release@plt(g_data_0x2586e00, (*(float*)((char*)(call_84_1) + 0x1c8) * 64.0f), 64.0f);
        goto loc_eb0688;
        loc_eb0750:
        x20 = 0;
        loc_eb0754:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        sub_c3e730(x20, this->m_plant);
        goto loc_eb0358;
        // 0xeb020c..0xeb0bd4: 626 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 129 basic blocks (21 unwind)
    }

    // helper @ 0xeb0fcc (916 bytes, 229 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_eb0fcc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d2 = 0.0, d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((arg1) & 1) != 0) {
            auto call_1_1 = sub_eaef48(this);
            x8 = (int64_t)(*(int64_t*)((char*)((this + 0x10)) + 0x8));
            x9 = (int64_t)((*(int64_t*)((char*)((this + 0x10)) + 0x8) - *(int64_t*)((this + 0x10))));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)((this + 0x10)) + 0x8) - *(int64_t*)((this + 0x10)))) >> 3));
            x20 = (int64_t)((this + 0x10));
            x21 = (int64_t)(*(int64_t*)((this + 0x10)));
            s9 = (float)(*(float*)((char*)(call_1_1) + 0x1d4));
            s10 = (float)(*(float*)((char*)(call_1_1) + 0x1d8));
            if ((uint64_t)(((int64_t)((x8 - *(int64_t*)(x20))) >> 3)) > (uint64_t)(8)) goto loc_eb10fc;
            sub_1039360(x20, (9 - x10));
            x8 = (int64_t)(this->ptr_18);
            goto loc_eb1130;
        }
        if (((int32_t)(this->u8_28)) != 0) {
            x8 = (int64_t)(this->ptr_10);
            if (this->ptr_18 != x8) {
                x21 = 0;
                x23 = 0;
                do {
                    auto call_6_1 = sub_5d8abc((x8 + x21));
                    if (((call_6_1) & 1) != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve((this->ptr_10 + x21));
                        sub_8aeb28(x20);
                    }
                    x8 = (int64_t)(this->ptr_10);
                    x21 = (int64_t)((x21 + 8));
                    x23 = (int64_t)((x23 + 1));
                } while ((uint64_t)(((int64_t)((this->ptr_18 - x8)) >> 3)) > (uint64_t)(x23));
            }
            auto call_13_1 = sub_eb1520(this);
            x0 = (int64_t)(call_13_1);
        }
        loc_eb12e4:
        return x0;
        loc_eb10fc:
        if (x9 != 72) {
            x23 = (int64_t)((x21 + 72));
            if (x23 != x8) {
                x24 = (int64_t)((x8 - 72));
                do {
                    RtWeakPtr_Reset_0x14d9154((x24 + 64));
                    x24 = (int64_t)((x24 - 8));
                } while (x21 != x24);
            }
            this->ptr_18 = x23;
            x8 = (int64_t)(x23);
        }
        loc_eb1130:
        if (x8 != *(int64_t*)(x20)) {
            x23 = 0;
            x24 = 0;
            x25 = 0x200;
            x26 = 0x25a4618;
            s8 = (float)(195.0f);
            s11 = (float)(0.0f);
            do {
                x8 = (int64_t)(this->m_plant);
                if (x24 != *(int32_t*)((char*)(x8) + 0xbc)) {
                    auto call_22_1 = sub_ce4d8c();
                    x8 = (int64_t)(*(int32_t*)((char*)((call_22_1 + (*(int32_t*)((char*)(x8) + 0xb8) << 2))) + x25));
                    if (((int32_t)(x8)) != 0) {
                        if (((int32_t)x8) != 3) {
                            auto vcall_24_1 = this->vfunc_121() /* PlantSpikeweed::vfunc_121 */;
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (vcall_24_1 + 8));
                            sub_14d90fc(&local_10, &local_8);
                            sub_14d91c8((*(int64_t*)(x20) + x23), &local_10);
                            RtWeakPtr_Reset_0x14d9154(&local_10);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                            sub_14cd32c(&local_10);
                            sub_14cd340(&local_10);
                            *(float*)(&local_18) = (s9 + *(float*)(&local_18));
                            *(float*)(&local_24) = (s10 + *(float*)(&local_24));
                            s0 = (float)((s10 + *(float*)(&local_24)));
                            s1 = (float)((s9 + *(float*)(&local_18)));
                            if (x24 > *(int32_t*)((char*)(this->m_plant) + 0xbc)) {
                                *(float*)(&local_24) = s0;
                                d2 = (double)(simd_fneg_2s(*(double*)(&local_10))); // 0xeb1224
                                *(double*)(&local_10) = d2;
                                *(float*)(&local_18) = (-s1);
                                auto call_25_1 = sub_6d0dd4(*(int64_t*)(x26), d8);
                                *(float*)(&local_18) = (call_25_1 + *(float*)(&local_18));
                                *(float*)(&local_24) = (*(float*)(&local_24) + s11);
                            }
                            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x20) + x23));
                            sub_9dcc44(x21, &local_10);
                        }
                    }
                }
                x23 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 1));
                x25 = (int64_t)((x25 + 20));
            } while ((uint64_t)(((int64_t)((this->ptr_18 - this->ptr_10)) >> 3)) > (uint64_t)(x24));
        }
        this->u8_28 = 1;
        auto call_32_1 = sub_eb16ec(this);
        x0 = (int64_t)(call_32_1);
        goto loc_eb12e4;
        // 0xeb0fcc..0xeb1360: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 44 basic blocks (4 unwind)
    }

    // helper @ 0xeb1520 (384 bytes, 96 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eb1520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x21) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = x21;
        *(uint8_t*)((char*)(arg0) + 0x28) = 0;
        auto vcall_2_1 = arg0->vfunc_124();
        x0 = (int64_t)(vcall_2_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x20 != x23) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
                auto call_3_3 = sub_5d8abc(&local_8);
                if (((call_3_3) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_c4bbb4(x21, 0);
                }
                auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_9_1);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x21 != x20) {
                do {
                    auto call_11_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_11_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x38) = x20;
        return x0;
        // 0xeb1520..0xeb16a0: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xeb16ec (1272 bytes, 318 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eb16ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 67, /* sret_x8= */ &local_28);
        x20 = (int64_t)(g_data_0x2586db8);
        x21 = (int64_t)(g_data_0x2586dc0);
        s8 = (float)(200.0f);
        s9 = (float)(776.0f);
        loc_eb17c8: // loop header
        auto call_3_1 = sub_14ea3cc(&local_28);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
            auto call_8_2 = sub_c56b90(x22, 40965, *(int64_t*)((char*)(arg0) + 0x8));
            if (((call_8_2) & 1) != 0) {
                loc_eb1868: // loop header
                RtWeakPtr_Reset_0x14d9154(&local_18);
                sub_14ea3b0(&local_28);
                goto loc_eb17c8;
            }
            x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x18), s8); // 0xeb18d8
            s0 = (float)(*(float*)((char*)(x22) + 0x18));
            if (s0 <= s8) goto loc_eb1868;
            nzcv = arm64_fcmp_nzcv(s0, s9); // 0xeb18e0
            if (s0 > s9) goto loc_eb1868;
            x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x22 + 160));
            auto call_20_4 = sub_5ab660(&local_10, x20);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if ((((int32_t)(((int32_t)(call_20_4)))) & 1) != 0) goto loc_eb1868;
            x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 160));
            auto call_25_4 = sub_5ab660(&local_8, x21);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if ((((int32_t)(((int32_t)(call_25_4)))) & 1) != 0) goto loc_eb1868;
            x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x8) + 312));
            x23 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_c40cc0(x22, 2, *(int64_t*)((char*)(arg0) + 0x8), *(float*)((char*)(x23) + 0x54), 0.0f);
            RtWeakPtr_Reset_0x14d9154(sp);
            goto loc_eb1868;
        }
        auto call_35_1 = sub_14ea1fc(&local_28);
        x0 = (int64_t)(call_35_1);
        return x0;
        // 0xeb16ec..0xeb1be4: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 66 basic blocks (18 unwind)
    }

    // helper @ 0x1039360 (536 bytes, 134 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1039360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - x0)) >> 3)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)(((int64_t)((x0 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)(x9) >> 61) != 0) goto loc_1039504;
            x8 = (int64_t)((x8 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_1039448;
            x23 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 2)));
            if (x23 == 0) goto loc_10394b4;
            if (((uint64_t)(x23) >> 61) == 0) goto loc_103944c;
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
            loc_1039448:
            x23 = 0x1fffffffffffffff;
            loc_103944c:
            auto call_9_1 = operator_new@plt((x23 << 3));
            x21 = (int64_t)(call_9_1);
            loc_1039458: // loop header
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
                goto loc_10394c0;
            }
            x21 = (int64_t)(x22);
            loc_10394c0:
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
        loc_10394b4:
        x21 = 0;
        goto loc_1039458;
        loc_1039504:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1039360..0x1039578: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x1272014 (588 bytes, 147 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1272014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_88 = 0, local_90 = 0;
        *(float*)(&local_30) = ((float)((int32_t)(((int32_t)(arg2)))));
        memset@plt(((char*)(&local_28) + 24), 0, 100);
        local_10 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_75(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_86f340(&local_10, 2, sp, *(int32_t*)((char*)(arg0) + 0xb8), ((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x20 != x24) {
            x23 = 0;
            do {
                auto call_2_1 = sub_c56b90(*(int64_t*)(x20), 40964, arg0);
                x21 = (int64_t)(*(int64_t*)(x20));
                if (((call_2_1) & 1) == 0) {
                    x21->vfunc_35(&local_28);
                    x23 = 1;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
            if (x20 != 0) goto loc_12720fc;
            goto loc_1272108;
        }
        x23 = 0;
        if (x20 != 0) {
            loc_12720fc:
            operator_delete@plt(x20);
        }
        loc_1272108:
        if (arg0 != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_88);
                goto loc_1272148;
            }
            x0 = (int64_t)(arg0);
            loc_1272148:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        return (((int32_t)x23) & 1);
        // 0x1272014..0x1272260: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 45 basic blocks (1 unwind)
    }

    // helper @ 0x12723ec (304 bytes, 76 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12723ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 280), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x19 = (int64_t)(call_2_1);
                goto loc_127245c;
            }
        }
        x19 = 0;
        loc_127245c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_14d90e4(&local_10, 0);
        local_18 = 0;
        local_28 = 0;
        x19->vfunc_34(&local_10);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x12723ec..0x127251c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x1274fc8 (2828 bytes, 707 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_84 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & (1ULL << 2)) == 0) {
            sub_154e9ac(arg1);
            arg0->vfunc_30(arg1);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) != 0) {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(*(float*)((char*)(arg0) + 0x154));
                s9 = (float)(*(float*)((char*)(arg0) + 0x158));
                s10 = (float)(*(float*)((char*)(arg0) + 0x14c));
                s11 = (float)(*(float*)((char*)(arg0) + 0x150));
                if (x21 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_3_1);
                }
                float fv4_1 = ((*(float*)((char*)(x21) + 0x24) - *(float*)((char*)(arg0) + 0x168)) / (*(float*)((char*)(arg0) + 0x16c) - *(float*)((char*)(arg0) + 0x168)));
                auto call_4_2 = sinf@plt((fv4_1 * 3.1415927f), (*(float*)((char*)(x21) + 0x24) - *(float*)((char*)(arg0) + 0x168)), (*(float*)((char*)(arg0) + 0x16c) - *(float*)((char*)(arg0) + 0x168)), *(float*)((char*)(arg0) + 0x168));
                *(float*)((char*)(arg0) + 0x160) = (-(floorf((s8 - s10)) * (1.0f - fv4_1)));
                *(float*)((char*)(arg0) + 0x164) = ((-(floorf((s9 - s11)) * (1.0f - fv4_1))) - (call_4_2 * *(float*)((char*)(arg0) + 0x15c)));
                float prev_s8_4_3 = s8;
                s8 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) == 2) ? (fv4_1 * 12.566371f) : 0.0f)); // 0x127510c
                auto call_4_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg0) + 0x154) - (floorf((prev_s8_4_3 - s10)) * (1.0f - fv4_1))), (fv4_1 * 12.566371f), (1.0f - fv4_1), 0.0f);
                *(float*)((char*)(arg1) + 0x10) = ((*(float*)((char*)(arg1) + 0x20) + call_4_4) + *(float*)((char*)(arg1) + 0x10));
                auto call_4_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg0) + 0x158) + *(float*)((char*)(arg0) + 0x164)), *(float*)((char*)(arg0) + 0x164));
                s0 = (float)(call_4_5);
                s9 = (float)(*(float*)((char*)(arg1) + 0x24));
                goto loc_12751a4;
            }
            auto call_5_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x18));
            float fv5_2 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_5_1 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv5_2);
            auto call_5_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x1c), *(float*)((char*)(arg1) + 0x20), *(float*)((char*)(arg1) + 0x18), *(float*)((char*)(arg1) + 0x10));
            s0 = (float)(floorf(((call_5_3 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
            s8 = (float)(0.0f);
            s9 = (float)(*(float*)((char*)(arg1) + 0x24));
            loc_12751a4:
            *(float*)((char*)(arg1) + 0x14) = ((s9 + s0) + *(float*)((char*)(arg1) + 0x14));
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90(((s9 + s0) + *(float*)((char*)(arg1) + 0x14)), *(float*)((char*)(arg1) + 0x14));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, (arg0 + 288), /* sret_x8= */ &local_70);
            auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
            x21 = (int64_t)((arg0 + 288));
            x22 = (int64_t)(call_6_1);
            if (((call_6_3) & 1) == 0) {
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 != 0) {
                    auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                    x22 = (int64_t)(call_8_1);
                    goto loc_1275208;
                }
            }
            x22 = 0;
            loc_1275208:
            RtWeakPtr_Reset_0x14d9154(&local_70);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x24c))) != 0) {
                auto call_11_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), -68.0f);
                auto call_11_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), -160.0f);
                sub_14cd32c(&local_70);
                sub_14cd340(&local_70);
                double fv11_5 = simd_pack_f32x2((*(float*)(&local_70) * (*(float*)((char*)(arg1) + 0x18) * 1.5f)), (*(float*)(&local_74) * (*(float*)((char*)(arg1) + 0x18) * 1.5f)));
                *(float*)(&local_70) = (*(float*)(&local_70) * (*(float*)((char*)(arg1) + 0x18) * 1.5f));
                *(float*)(&local_74) = (*(float*)(&local_74) * (*(float*)((char*)(arg1) + 0x18) * 1.5f));
                double fv11_6 = simd_pack_f32x2((*(float*)(&local_7c) * (*(float*)((char*)(arg1) + 0x1c) * 1.5f)), (*(float*)(&local_80) * (*(float*)((char*)(arg1) + 0x1c) * 1.5f)));
                *(float*)(&local_7c) = (*(float*)(&local_7c) * (*(float*)((char*)(arg1) + 0x1c) * 1.5f));
                *(float*)(&local_80) = (*(float*)(&local_80) * (*(float*)((char*)(arg1) + 0x1c) * 1.5f));
                float fv11_7 = (((call_11_1 * *(float*)((char*)(arg1) + 0x18)) * 1.5f) + ((*(float*)((char*)(arg1) + 0x18) * 1.5f) * *(float*)(&local_78)));
                *(float*)(&local_78) = fv11_7;
                float fv11_8 = (((call_11_2 * *(float*)((char*)(arg1) + 0x1c)) * 1.5f) + ((*(float*)((char*)(arg1) + 0x1c) * 1.5f) * *(float*)(&local_84)));
                *(float*)(&local_84) = fv11_8;
                auto call_11_9 = RtObjectIdMgr_GetInstance_0x14ead90(fv11_8, ((call_11_2 * *(float*)((char*)(arg1) + 0x1c)) * 1.5f), ((*(float*)((char*)(arg1) + 0x1c) * 1.5f) * *(float*)(&local_84)), *(float*)(&local_84));
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_9, x21, /* sret_x8= */ &local_58);
                auto call_11_11 = RtWeakPtr_IsNull_0x14d926c(&local_58);
                x22 = (int64_t)(call_11_9);
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if (((call_11_11) & 1) == 0) {
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_58);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 != 0) {
                        auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_58);
                        x21 = (int64_t)(call_13_1);
                        goto loc_127530c;
                    }
                }
                x21 = 0;
                loc_127530c:
                RtWeakPtr_Reset_0x14d9154(&local_58);
                sub_9dd6b0(x21, arg1, &local_70);
                *(int64_t*)((char*)(arg1) + 0x10) = x23;
            }
            x22 = (int64_t)((arg0 + 280));
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 280));
            if (x21 != 0) {
                sub_9e06cc(x21, /* sret_x8= */ &local_58);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xe0), 3.4028235e+38f); // 0x12753a0
                s9 = (float)(3.4028235e+38f);
                s10 = (float)(*(float*)((char*)(arg0) + 0xe0));
                if (s10 < s9) {
                    x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    s11 = (float)(*(float*)((char*)(arg0) + 0xdc));
                    if (x23 == 0) {
                        auto call_23_1 = operator_new@plt(104);
                        memset@plt(call_23_1, 0, 104);
                        *(int64_t*)((char*)(x25) + 0x10) = call_23_1;
                        *(int64_t*)(call_23_1) = &vtable_TimeMgr;
                        x23 = (int64_t)(call_23_1);
                    }
                    nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - (s10 - s11)) / s11), 0.0f); // 0x12753fc
                    bool cond_24 = (((*(float*)((char*)(x23) + 0x24) - (s10 - s11)) / s11) <= 0.0f);
                    s0 = (float)(((*(float*)((char*)(x23) + 0x24) - (s10 - s11)) / s11));
                    s10 = (float)(0.0f);
                    if (!cond_24) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x1275408
                        s10 = (float)(1.0f);
                        if (s0 < s10) {
                            auto call_26_1 = sub_7ca638(2);
                            s10 = (float)((call_26_1 + 0.0f));
                        }
                    }
                    sub_153bb9c(&local_70, &local_58);
                    local_7c = (int64_t)(((int32_t)(((int32_t)((s10 * 255.0f))))));
                    sub_9e06dc(x21, &local_70, (s10 * 255.0f));
                }
                auto vcall_28_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_13();
                auto call_28_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (vcall_28_1 - *(float*)((char*)(arg0) + 0x20)), *(float*)((char*)(arg0) + 0x20));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + (call_28_2 * *(float*)((char*)(arg1) + 0x1c)));
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xe8), s9); // 0x127548c
                x25 = 0x25a4618;
                s10 = (float)(*(float*)((char*)(arg0) + 0xe8));
                if (s10 < s9) {
                    x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    s9 = (float)(*(float*)((char*)(arg0) + 0xe4));
                    if (x23 == 0) {
                        auto call_30_1 = operator_new@plt(104);
                        memset@plt(call_30_1, 0, 104);
                        *(int64_t*)((char*)(x26) + 0x10) = call_30_1;
                        *(int64_t*)(call_30_1) = &vtable_TimeMgr;
                        x23 = (int64_t)(call_30_1);
                    }
                    nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - (s10 - s9)) / s9), 0.0f); // 0x12754e4
                    bool cond_31 = (((*(float*)((char*)(x23) + 0x24) - (s10 - s9)) / s9) <= 0.0f);
                    s0 = (float)(((*(float*)((char*)(x23) + 0x24) - (s10 - s9)) / s9));
                    s9 = (float)(0.0f);
                    if (!cond_31) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x12754f4
                        s9 = (float)(1.0f);
                        if (s0 < s9) {
                            auto call_33_1 = sub_7ca638(2);
                            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                            s9 = (float)((call_33_1 + 0.0f));
                        }
                    }
                    if (x23 == 0) {
                        auto call_35_1 = operator_new@plt(104);
                        memset@plt(call_35_1, 0, 104);
                        *(int64_t*)((char*)(x26) + 0x10) = call_35_1;
                        *(int64_t*)(call_35_1) = &vtable_TimeMgr;
                        x23 = (int64_t)(call_35_1);
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0x24), *(float*)((char*)(arg0) + 0xe8)); // 0x127554c
                    if (*(float*)((char*)(x23) + 0x24) < *(float*)((char*)(arg0) + 0xe8)) goto loc_1275564;
                    *(int32_t*)((char*)(arg0) + 0xe8) = 0x7f7fffff;
                    goto loc_1275564;
                }
                s9 = (float)(1.0f);
                loc_1275564:
                sub_14cd32c(&local_70);
                sub_14cd340(&local_70);
                nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x127557c
                s10 = (float)(*(float*)((char*)(arg0) + 0x98));
                s11 = (float)(*(float*)((char*)(arg1) + 0x18));
                if (s8 != 0.0f) {
                    local_48 = 0;
                    local_50 = 0;
                    x23 = (int64_t)RtWeakPtr_Resolve(x22);
                    x22->vfunc_16(&local_48);
                    s1 = (float)(simd_scvtf(*(float*)(&local_50))); // 0x1275604
                    s0 = (float)(simd_scvtf(*(float*)(&local_48))); // 0x1275608
                    float prev_s1_44_3 = s1;
                    s1 = (float)(simd_scvtf(*(float*)(&local_54))); // 0x1275618
                    *(float*)(&local_78) = (*(float*)(&local_78) - ((prev_s1_44_3 * 0.5f) + s0));
                    float prev_s0_44_4 = s0;
                    s0 = (float)(simd_scvtf(*(float*)(&local_4c))); // 0x127562c
                    *(float*)(&local_84) = (*(float*)(&local_84) - ((s1 * 0.5f) + s0));
                    sub_6b03c8(&local_70, d8, (s1 * 0.5f), 0.5f, *(float*)(&local_84));
                    *(float*)(&local_78) = (((prev_s1_44_3 * 0.5f) + prev_s0_44_4) + *(float*)(&local_78));
                    *(float*)(&local_84) = (((s1 * 0.5f) + s0) + *(float*)(&local_84));
                }
                *(__int128*)(&local_10) = (s9 * (s10 * s11));
                s2 = (float)((s9 * (s10 * s11)));
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc2))) != 0) {
                    double fv46_1 = simd_f32x4((*(float*)(&local_70) * (-s2)), (*(float*)(&local_74) * (-s2)), (*(float*)(&local_78) * (-s2)), (*(float*)(&local_7c) * s2));
                    *(__int128*)(&local_70) = fv46_1;
                    *(__int128*)(&local_0) = (-s2);
                    *(float*)(&local_80) = (s2 * *(float*)(&local_80));
                    *(float*)(&local_84) = (s2 * *(float*)(&local_84));
                    RtWeakPtr_InitNull_0x14d90dc(&local_30, (s2 * *(float*)(&local_84)), simd_insert_f32(simd_insert_f32(simd_pack_f32x2((-s2), (-s2)), 2, (-s2)), 3, s2));
                    RtWeakPtr_CopyAssign_0x14d920c(&local_30, (arg0 + 312));
                    x22 = (int64_t)(call_46_4);
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    auto call_50_2 = sub_6d0dd4(*(int64_t*)(x25), (*(float*)((char*)(x22) + 0xe0) * *(__int128*)(&local_0)), *(__int128*)(&local_0));
                    d8 = (double)(call_50_2);
                    x20 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_54_2 = sub_6d0dd4(*(int64_t*)(x25), (*(__int128*)(&local_10) * *(float*)((char*)(x20) + 0xe4)), *(__int128*)(&local_10));
                    *(float*)(&local_78) = (*(float*)(&local_78) - s8);
                    *(float*)(&local_84) = (*(float*)(&local_84) - call_54_2);
                    RtWeakPtr_Reset_0x14d9154(&local_28, (*(float*)(&local_84) - call_54_2), *(float*)(&local_84));
                    goto loc_1275930;
                }
                *(float*)(&local_70) = (*(float*)(&local_70) * s2);
                *(float*)(&local_74) = (*(float*)(&local_74) * s2);
                *(float*)(&local_78) = (*(float*)(&local_78) * s2);
                *(float*)(&local_7c) = (*(float*)(&local_7c) * s2);
                *(float*)(&local_80) = (*(float*)(&local_80) * s2);
                *(float*)(&local_84) = (*(float*)(&local_84) * s2);
                x22 = (int64_t)(call_55_3);
                x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
                auto call_59_2 = sub_6d0dd4(*(int64_t*)(x25), (*(__int128*)(&local_10) * *(float*)((char*)(x22) + 0xe0)), *(__int128*)(&local_10));
                d8 = (double)(call_59_2);
                x20 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_63_2 = sub_6d0dd4(*(int64_t*)(x25), (*(__int128*)(&local_10) * *(float*)((char*)(x20) + 0xe4)), *(__int128*)(&local_10));
                *(float*)(&local_78) = (*(float*)(&local_78) - s8);
                *(float*)(&local_84) = (*(float*)(&local_84) - call_63_2);
                RtWeakPtr_Reset_0x14d9154(&local_38, (*(float*)(&local_84) - call_63_2), *(float*)(&local_84));
                loc_1275930:
                RtWeakPtr_Reset_0x14d9154();
                sub_9dd6b0(x21, arg1, &local_70);
                sub_9e06dc(x21, &local_58);
            }
            auto call_65_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_65_1);
        }
        return x0;
        // 0x1274fc8..0x1275ad4: 707 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 117 basic blocks (29 unwind)
    }

    // helper @ 0x139e4ec (100 bytes, 25 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139e4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2592d90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2592d90) = call_1_1;
            auto call_1_2 = sub_9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_SpikeweedSpikes", call_1_2, g_data_0x139e5b4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2592d90));
        }
        return x0;
        // 0x139e4ec..0x139e550: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x139e614 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_139e614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 12;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_1 = sub_9dbedc(arg0, sp, 0, &local_18);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        // 0x139e614..0x139e6d8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x14e9910 (356 bytes, 89 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e9910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_14 = 0, local_8 = 0;
        auto v0_1 = (((int32_t)(((int64_t)((*(int64_t*)((char*)((arg0 + 0x18)) + 0x8) - *(int64_t*)((arg0 + 0x18)))) >> 3))) + ((int32_t)(arg1)));
        local_14 = (int64_t)(((int32_t)(((int64_t)((*(int64_t*)((char*)((arg0 + 0x18)) + 0x8) - *(int64_t*)((arg0 + 0x18)))) >> 3))));
        x8 = (int64_t)(*(int64_t*)((arg0 + 0x18)));
        x9 = (int64_t)(v0_1);
        x20 = (int64_t)((arg0 + 0x18));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x18)) + 0x8));
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)((arg0 + 0x18)) + 0x8) - *(int64_t*)((arg0 + 0x18)))) >> 3));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3)) < (uint64_t)(x9)) {
            sub_5c29b4(arg0, (x9 - x24));
        } else {
            if ((nzcv & 6u) == 2u) {
                x25 = (int64_t)((x8 + (x9 << 3)));
                if (x25 != x22) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x25 != x22);
                }
                *(int64_t*)((char*)(arg0) + 0x20) = x25;
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int32_t*)(x8) = ((int32_t)x24);
            *(int64_t*)((char*)(arg0) + 0x8) = (x8 + 0x4);
        } else {
            sub_14f7458(arg0, &local_14);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x58));
        x22 = (int64_t)((arg2 + 80));
        if (x21 != x22) {
            x24 = 0;
            x25 = 0xaaaaaaab;
            do {
                sub_14d9108(&local_8, *(int32_t*)(arg2), (((int32_t)(((uint64_t)((x21 - *(int64_t*)((char*)(arg2) + 0x8))) >> 4))) * ((int32_t)x25)), *(int32_t*)((char*)(x21) + 0x18));
                sub_14d91c8((*(int64_t*)(arg0) + (((uint32_t)(((int32_t)((((int32_t)x24) + ((int32_t)(local_14))))))) << 3)), &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (x21 != x22);
        }
        x0 = (int64_t)(local_14);
        return x0;
        // 0x14e9910..0x14e9a74: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1546fd0 (1508 bytes, 377 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1546fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_84 = 0;
        local_24 = (int64_t)(((int32_t)(arg5)));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0xa))) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) >= 6) {
                local_8 = (int64_t)(x9);
                local_80 = 0x3f800000;
                *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
                auto call_2_1 = sub_153bb8c(&local_38, *(float*)((char*)(arg2) + 0xc));
                auto v2_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg2) + 0xc)))))) * (int64_t)(int32_t)(56)));
                local_18 = (int64_t)(*(int64_t*)((char*)(v2_2) + 0x8));
                x0 = (int64_t)(call_2_1);
                x28 = (int64_t)(*(int64_t*)(v2_2));
                if (x28 != *(int64_t*)((char*)(v2_2) + 0x8)) {
                    local_10 = (int64_t)((arg1 + 56));
                    x19 = 0x80808081;
                    x26 = 36;
                    s8 = (float)(0.5f);
                    do {
                        auto v5_1 = *(uint8_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70) + (*(int32_t*)(x28) * x26))) + 0x6);
                        x2 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70) + (*(int32_t*)(x28) * x26)));
                        x25 = (int64_t)(*(int32_t*)(x28));
                        x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg2) + 0x18)) + 0x70));
                        if (((int32_t)(v5_1)) != 0) {
                            double fv6_1 = *(double*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30);
                            double fv6_2 = *(double*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c);
                            float fv6_3 = *(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x38);
                            float fv6_4 = *(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x44);
                            float vl6_5_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30) * *(float*)((char*)(arg0) + 0x7c));
                            float vl6_6_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x34) * *(float*)((char*)(arg0) + 0x7c));
                            float vl6_7_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c) * *(float*)((char*)(arg0) + 0x80));
                            float vl6_8_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x40) * *(float*)((char*)(arg0) + 0x80));
                            float vl6_9_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x30) * *(float*)((char*)(arg0) + 0x88));
                            float vl6_10_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x34) * *(float*)((char*)(arg0) + 0x88));
                            float vl6_11_x = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x3c) * *(float*)((char*)(arg0) + 0x8c));
                            float vl6_12_y = (*(float*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x40) * *(float*)((char*)(arg0) + 0x8c));
                            float fv6_13 = (*(float*)((char*)(arg0) + 0x84) + ((*(float*)((char*)(arg0) + 0x7c) * fv6_3) + (*(float*)((char*)(arg0) + 0x80) * fv6_4)));
                            float fv6_14 = (*(float*)((char*)(arg0) + 0x90) + ((*(float*)((char*)(arg0) + 0x88) * fv6_3) + (*(float*)((char*)(arg0) + 0x8c) * fv6_4)));
                            *(float*)(&local_70) = (vl6_5_x + vl6_7_x);
                            *(float*)(&local_74) = (vl6_6_y + vl6_8_y);
                            *(float*)(&local_78) = fv6_13;
                            *(float*)(&local_7c) = (vl6_9_x + vl6_11_x);
                            *(float*)(&local_80) = (vl6_10_y + vl6_12_y);
                            *(float*)(&local_84) = fv6_14;
                            auto v6_15 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x20);
                            auto v6_16 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(v6_15)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_17 = (((int32_t)(((uint64_t)(v6_16) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(v6_15))))));
                            local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_17))) >> 7))) + ((uint32_t)(((int32_t)(v6_17))) >> 31)))));
                            auto v6_18 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x24);
                            auto v6_19 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(v6_18)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_20 = (((int32_t)(((uint64_t)(v6_19) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(v6_18))))));
                            local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_20))) >> 7))) + ((uint32_t)(((int32_t)(v6_20))) >> 31)))));
                            auto v6_21 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x28);
                            auto v6_22 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(v6_21)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_23 = (((int32_t)(((uint64_t)(v6_22) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(v6_21))))));
                            local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_23))) >> 7))) + ((uint32_t)(((int32_t)(v6_23))) >> 31)))));
                            auto v6_24 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8)) + 0x2c);
                            auto v6_25 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)(v6_24)))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v6_26 = (((int32_t)(((uint64_t)(v6_25) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)(v6_24))))));
                            local_44 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v6_26))) >> 7))) + ((uint32_t)(((int32_t)(v6_26))) >> 31)))));
                            auto v6_27 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x7))) != 0))) | ((int32_t)(local_24)));
                            auto call_6_28 = sub_1546fd0(arg0, arg1, *(int64_t*)((char*)((*(int64_t*)((char*)(arg2) + 0x48) + (*(int32_t*)(x2) << 6))) + 0x8), &local_70, &local_38, (((int32_t)(v6_27)) & 1), fv6_13, simd_pack_f32x2((vl6_9_x + vl6_11_x), (vl6_10_y + vl6_12_y)), fv6_14, ((*(float*)((char*)(arg0) + 0x88) * fv6_3) + (*(float*)((char*)(arg0) + 0x8c) * fv6_4)));
                            x0 = (int64_t)(call_6_28);
                        } else {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x70), 0.0f); // 0x15472f8
                            if (*(float*)((char*)(arg0) + 0x70) != 0.0f) {
                                if (*(int64_t*)((char*)(arg0) + 0x60) == arg2) goto loc_154709c;
                            }
                            float fv9_1 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0x14)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x20)));
                            float fv9_2 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0xc)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x18)));
                            float fv9_3 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0x14)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x20)));
                            float fv9_4 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0xc)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x18)));
                            float fv9_5 = ((*(float*)(arg3) * *(float*)((char*)((x27 + (x25 * x26))) + 0x10)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)((char*)((x27 + (x25 * x26))) + 0x1c)));
                            float fv9_6 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)((char*)((x27 + (x25 * x26))) + 0x10)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)((char*)((x27 + (x25 * x26))) + 0x1c)));
                            *(float*)(&local_70) = fv9_4;
                            *(float*)(&local_74) = fv9_5;
                            *(float*)(&local_78) = (*(float*)((char*)(arg3) + 0x8) + fv9_1);
                            *(float*)(&local_7c) = fv9_2;
                            *(float*)(&local_80) = fv9_6;
                            *(float*)(&local_84) = (fv9_3 + *(float*)((char*)(arg3) + 0x14));
                            auto v9_7 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x8))))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v9_8 = (((int32_t)(((uint64_t)(v9_7) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x8)))))));
                            local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_8))) >> 7))) + ((uint32_t)(((int32_t)(v9_8))) >> 31)))));
                            auto v9_9 = (((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x9))));
                            auto v9_10 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v9_9))) * (int64_t)(int32_t)(((int32_t)x19)))) >> 32))) + ((int32_t)(v9_9)));
                            local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_10))) >> 7))) + ((uint32_t)(((int32_t)(v9_10))) >> 31)))));
                            auto v9_11 = (((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0xa))));
                            auto v9_12 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v9_11))) * (int64_t)(int32_t)(((int32_t)x19)))) >> 32))) + ((int32_t)(v9_11)));
                            local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v9_12))) >> 7))) + ((uint32_t)(((int32_t)(v9_12))) >> 31)))));
                            x8 = (int64_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0xb));
                            s0 = (float)((*(float*)((char*)(arg3) + 0x8) + fv9_1));
                            s1 = (float)(fv9_5);
                            s2 = (float)((fv9_3 + *(float*)((char*)(arg3) + 0x14)));
                            s3 = (float)(fv9_6);
                            s4 = (float)(fv9_4);
                            s5 = (float)(fv9_2);
                            loc_15473f4:
                            auto v10_1 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)x8))))) * (int64_t)(int32_t)(((int32_t)x19)));
                            auto v10_2 = (((int32_t)(((uint64_t)(v10_1) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) * ((int32_t)x8)))));
                            local_44 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v10_2))) >> 7))) + ((uint32_t)(((int32_t)(v10_2))) >> 31)))));
                            auto v10_3 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x38) + (*(int16_t*)((char*)((x27 + (x25 * x26))) + 0x4) * 80));
                            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                            *(__int128*)(local_10) = *(__int128*)(&local_38);
                            x8 = (int64_t)(*(int16_t*)((char*)((x27 + (x25 * x26))) + 0x4));
                            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x38));
                            x10 = (int64_t)(v10_3);
                            x11 = 1;
                            s9 = (float)(((s5 * *(float*)((char*)(v10_3) + 0x38)) + (s3 * *(float*)((char*)(v10_3) + 0x44))));
                            s10 = (float)(((s5 * *(float*)((char*)(v10_3) + 0x34)) + (s3 * *(float*)((char*)(v10_3) + 0x40))));
                            s11 = (float)(((s4 * *(float*)((char*)(v10_3) + 0x38)) + (s1 * *(float*)((char*)(v10_3) + 0x44))));
                            s12 = (float)(((s4 * *(float*)((char*)(v10_3) + 0x34)) + (s1 * *(float*)((char*)(v10_3) + 0x40))));
                            s13 = (float)((s0 + ((s4 * *(float*)((char*)(v10_3) + 0x3c)) + (s1 * *(float*)((char*)(v10_3) + 0x48)))));
                            s14 = (float)((((s5 * *(float*)((char*)(v10_3) + 0x3c)) + (s3 * *(float*)((char*)(v10_3) + 0x48))) + s2));
                            if (((local_24) & 1) == 0) {
                                if (((int32_t)(*(uint8_t*)((char*)((x27 + (x25 * x26))) + 0x7))) != 0) {
                                    x11 = 1;
                                } else {
                                    x11 = (int64_t)(*(int32_t*)((char*)((x9 + (x8 * 80))) + 0x30));
                                }
                            }
                            *(int32_t*)((char*)(arg1) + 0x50) = ((int32_t)x11);
                            sub_152365c(*(int64_t*)(x10), 0, /* sret_x8= */ &local_28);
                            s0 = (float)(simd_scvtf(*(float*)(&local_30))); // 0x15474ec
                            s1 = (float)(simd_scvtf(*(float*)(&local_34))); // 0x15474f0
                            sub_14cd32c(&local_48, ((s10 * (s0 * s8)) + (s9 * (s1 * s8))), (s9 * (s1 * s8)), ((s12 * (s0 * s8)) + (s11 * (s1 * s8))), (s11 * (s1 * s8)));
                            *(float*)(&local_48) = s12;
                            *(float*)(&local_4c) = s11;
                            *(float*)(&local_50) = (s13 + ((s12 * (s0 * s8)) + (s11 * (s1 * s8))));
                            *(float*)(&local_54) = s10;
                            *(float*)(&local_58) = s9;
                            *(float*)(&local_5c) = (s14 + ((s10 * (s0 * s8)) + (s9 * (s1 * s8))));
                            auto call_14_3 = sub_155103c(arg1, *(int64_t*)(x10), &local_48, &local_28, 0.0f, 0.0f);
                            x0 = (int64_t)(call_14_3);
                        }
                        x28 = (int64_t)((x28 + 4));
                    } while (local_18 != x28);
                }
                *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                *(int32_t*)((char*)(arg1) + 0x50) = 0;
                x9 = (int64_t)(local_8);
            }
        }
        return x0;
        loc_154709c: // loop header
        sub_1545b70(arg0, arg2, x2, &local_70, &local_38);
        float fv4_2 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_80)));
        float fv4_3 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_84)));
        float fv4_4 = ((*(float*)((char*)(arg3) + 0xc) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x10) * *(float*)(&local_7c)));
        float fv4_5 = (*(float*)((char*)(arg3) + 0x8) + ((*(float*)(arg3) * *(float*)(&local_78)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_84))));
        *(float*)(&local_70) = ((*(float*)(arg3) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_7c)));
        *(float*)(&local_74) = ((*(float*)(arg3) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_80)));
        *(float*)(&local_78) = fv4_5;
        *(float*)(&local_7c) = fv4_4;
        *(float*)(&local_80) = fv4_2;
        *(float*)(&local_84) = (fv4_3 + *(float*)((char*)(arg3) + 0x14));
        auto v4_6 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(local_38)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_7 = (((int32_t)(((uint64_t)(v4_6) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)(arg4))) * ((int32_t)(local_38))))));
        local_38 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_7))) >> 7))) + ((uint32_t)(((int32_t)(v4_7))) >> 31)))));
        auto v4_8 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(local_3c)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_9 = (((int32_t)(((uint64_t)(v4_8) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x4))) * ((int32_t)(local_3c))))));
        local_3c = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_9))) >> 7))) + ((uint32_t)(((int32_t)(v4_9))) >> 31)))));
        auto v4_10 = ((int64_t)(int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(local_40)))))) * (int64_t)(int32_t)(((int32_t)x19)));
        auto v4_11 = (((int32_t)(((uint64_t)(v4_10) >> 32))) + ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) * ((int32_t)(local_40))))));
        local_40 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(((int32_t)(v4_11))) >> 7))) + ((uint32_t)(((int32_t)(v4_11))) >> 31)))));
        x8 = (int64_t)(local_44);
        s0 = (float)(fv4_5);
        s1 = (float)(((*(float*)(arg3) * *(float*)(&local_74)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_80))));
        s2 = (float)((fv4_3 + *(float*)((char*)(arg3) + 0x14)));
        s3 = (float)(fv4_2);
        s4 = (float)(((*(float*)(arg3) * *(float*)(&local_70)) + (*(float*)((char*)(arg3) + 0x4) * *(float*)(&local_7c))));
        s5 = (float)(fv4_4);
        goto loc_15473f4;
        // 0x1546fd0..0x15475b4: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 4 hint/nop, 23 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (125 slots of 0x245c3f8) ---
    //   [0] 0xeadfd8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xeae164  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1019888  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1019938  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xeae514  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0xeae924  own implementation (rendered above); introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0xeaeab4  own implementation (rendered above); introduced by PlantFramework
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
    //   [30] 0xeaecd8  own implementation (rendered above); introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xeaf2e0  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xeb0c08  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xeb0c10  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xeb1360  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0xeb0bd4  own implementation (rendered above); introduced by PlantFramework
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
    //   [72] 0xeb0bfc  own implementation (rendered above); introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x10199f0  own implementation (rendered above); introduced by PlantFramework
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
    //   [121] 0xeb13b8  own implementation (rendered above); introduced by PlantSpikeweed
    //   [122] 0xeaead8  own implementation (rendered above); introduced by PlantSpikeweed
    //   [123] 0xeaeb80  own implementation (rendered above); introduced by PlantSpikeweed
    //   [124] 0xeaec24  own implementation (rendered above); introduced by PlantSpikeweed
};
