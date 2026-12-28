// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantfoodCursor | VTable: 0x241d3a0 (12 virtual slots) | type_info 0x241d400 | sizeof: 0x38 (56 bytes)
// C++ name: PlantfoodCursor
// Inheritance (RTTI primary bases): PlantfoodCursor -> BaseCursor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantfoodCursor : public BaseCursor {
public:
    // vtable[0] @ 0xc349e8 (100 bytes, 25 instructions)
    // strings: ["PlantfoodCursor"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25820d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25820d8) = call_1_1;
            auto call_1_2 = BaseCursor_getRtClass_0x7607ec();
            call_1_1->vfunc_8("PlantfoodCursor", call_1_2, &PlantfoodCursor_construct_0xc34a4c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25820d8));
        }
        return x0;
        // 0xc349e8..0xc34a4c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc34aa0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc34aa0..0xc34aa8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc355b0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BaseCursor_vfunc_2_0x760bcc(this);
        return operator_delete@plt(this);
        // 0xc355b0..0xc355d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xc34d74 (280 bytes, 70 instructions)
    // strings: ["Play_UI_Game_PlantFood_Disarm"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((int32_t)(x8)) == 4) {
            sub_760f6c(this);
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        }
        if (((int32_t)x8) == 3) {
            auto call_3_1 = sub_760e90(this);
            if (((call_3_1) & 1) == 0) goto loc_c34e50;
            sub_761074(this);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_5_1 = operator_new@plt(72);
                memset@plt(call_5_1, 0, 72);
                *(int64_t*)(call_5_1) = &vtable_AudioMgr;
                *(int64_t*)((call_5_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x20) + 0x180) = call_5_1;
                *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
                auto call_5_3 = operator_new@plt(16);
                *(int32_t*)(call_5_3) = 0;
                *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
                *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Game_PlantFood_Disarm", 0);
            goto loc_c34e60;
        }
        x0 = 0;
        loc_c34e64:
        return x0;
        loc_c34e50:
        sub_c34e8c(this);
        sub_760f6c(this);
        loc_c34e60:
        x0 = 1;
        goto loc_c34e64;
        // 0xc34d74..0xc34e8c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[9] @ 0xc34c10 (356 bytes, 89 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x25820b0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_c34c94;
            }
        }
        x20 = 0;
        loc_c34c94:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x20 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            x20 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_6_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), -18);
        auto call_6_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), -18);
        s0 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x48))); // 0xc34d00
        s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x4c))); // 0xc34d04
        auto call_6_4 = sub_15506a8(arg1, x20, ((int32_t)(((int32_t)(call_6_2)))), ((int32_t)(call_6_3)), ((int32_t)((*(float*)((char*)(arg1) + 0x18) * s0))), ((int32_t)((*(float*)((char*)(arg1) + 0x1c) * s1))), (*(float*)((char*)(arg1) + 0x18) * s0), (*(float*)((char*)(arg1) + 0x1c) * s1), *(float*)((char*)(arg1) + 0x18), *(float*)((char*)(arg1) + 0x1c));
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0xc34c10..0xc34d74: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bfdbc (560 bytes, 140 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bfdbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg0)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
            x22 = (int64_t)(call_1_1);
        }
        sub_11beef0(x22, 62, /* sret_x8= */ &local_18);
        loc_5bfe7c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto vcall_8_2 = x22->vfunc_19(((int32_t)x21), ((int32_t)x20));
            if (((vcall_8_2) & 1) != 0) {
                auto call_9_1 = sub_5bffec(x22);
                if ((uint64_t)(((int32_t)((((int32_t)(call_9_1)) & 255)))) <= (uint64_t)(((uint8_t)(((int32_t)x19))))) goto loc_5bff54;
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_5bfe7c;
        }
        x22 = 0;
        loc_5bff5c:
        sub_14ea1fc(&local_18);
        return x22;
        loc_5bff54:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_5bff5c;
        // 0x5bfdbc..0x5bffec: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x5bffec (208 bytes, 52 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bffec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xaa))) != 0) {
            x8 = (int64_t)((arg0 + 169));
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 80));
            x8 = (int64_t)((x19 + 210));
        }
        x0 = (int64_t)(*(uint8_t*)(x8));
        return x0;
        // 0x5bffec..0x5c00bc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5fe698 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe698..0x5fe69c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x71ba0c (76 bytes, 19 instructions, role=helper_d3, classCallers=18)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71ba0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) != 0) {
            x8 = 0;
            x9 = (int64_t)((x9 + 96));
            x10 = (int64_t)((((int64_t)(x10) >> 3) * 0xeeeeeeeeeeeeeeef));
            do {
                if (*(int64_t*)((char*)(x9) - 0x48) == x1) {
                    *(int32_t*)(x9) = ((int32_t)x2);
                    return x0;
                }
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 120));
            } while ((uint64_t)(x10) > (uint64_t)(x8));
        }
        return x0;
        // 0x71ba0c..0x71ba58: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x760e90 (76 bytes, 19 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_760e90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = 0;
        x8 = (int64_t)(arg0);
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x8))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x18))) + ((int32_t)(*(int32_t*)((char*)(x8) + 0x10))))))) {
            if (((int32_t)x10) >= ((int32_t)x9)) {
                x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x14));
                x10 = (int64_t)(*(int32_t*)((char*)(x8) + 0xc));
                if (((int32_t)(x10)) >= ((int32_t)(x9))) {
                    x0 = (int64_t)((((int32_t)x10) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x1c))) + ((int32_t)x9))))));
                }
            }
        }
        return x0;
        // 0x760e90..0x760edc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x760ee8 (132 bytes, 33 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_760ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0;
        auto call_0_1 = sub_6d0dc0(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg0) + 0x8));
        auto call_0_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg0) + 0xc));
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)(call_0_1))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(call_0_2));
        auto call_0_3 = sub_ab22d0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sret_x8);
        d0 = (double)(simd_add_2s(*(double*)(sret_x8), *(double*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44))); // 0x760f58
        *(double*)(sret_x8) = d0;
        return call_0_3;
        // 0x760ee8..0x760f6c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x761074 (164 bytes, 41 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x22))) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
            if (((int32_t)(x9)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)(x8)))))) {
                if (((int32_t)x9) >= ((int32_t)x8)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
                    if (((int32_t)(x9)) >= ((int32_t)(x8))) {
                        if (((int32_t)x9) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + ((int32_t)x8))))) goto loc_7610f0;
                    }
                }
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x21))) == 0) {
            sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            auto call_6_2 = sub_761118();
            x20 = 0x2593760;
            if (call_6_2 == 0) goto loc_761100;
        }
        loc_7610f0:
        return sub_760f6c(arg0);
        loc_761100:
        return sub_abc634(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8), arg0);
        // 0x761074..0x761118: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x761118 (188 bytes, 47 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_761188;
            }
        }
        x19 = 0;
        loc_761188:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x761118..0x7611d4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x800550 (16 bytes, 4 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_800550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x20) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))) + 0xc) = farg0;
        return;
        // 0x800550..0x800560: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x806ab4 (88 bytes, 22 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_806ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_800550((arg0 + 128), farg1);
        return sub_8070c0((arg0 + 128), arg0, ((int32_t)(((int32_t)(arg1)))), farg0, 0.0f);
        // 0x806ab4..0x806b0c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8070c0 (420 bytes, 105 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8070c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s10 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x8070f0
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x80710c
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x24 = (int64_t)(((int32_t)(x19)));
            s10 = (float)(3.4028235e+38f);
            if (farg0 != s10) {
                x22 = (int64_t)TimeMgr::GetInstance();
                s10 = (float)((((TimeMgr*)(x22))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x23 + (x24 << 4))) + 0x4), s10); // 0x807168
                if (*(float*)((char*)((x23 + (x24 << 4))) + 0x4) >= s10) {
                    loc_807244:
                    return x0;
                }
            }
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x26 = (int64_t)((x23 + (((int64_t)(int32_t)(((int32_t)x19))) << 4)));
            if (x22 == 0) {
                auto call_8_1 = operator_new@plt(104);
                memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(farg1, 0.0f); // 0x8071b4
            *(int32_t*)(x26) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
            *(float*)((char*)((x23 + (x24 << 4))) + 0x4) = s10;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24) = 1;
            if (farg1 != 0.0f) {
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x21 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_11_1);
                }
                *(float*)((char*)((x23 + (x24 << 4))) + 0x8) = (*(float*)((char*)(x21) + 0x24) + farg1);
            }
            return sub_80749c(arg1, ((int32_t)x19));
        }
        goto loc_807244;
        // 0x8070c0..0x807264: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x80749c (664 bytes, 166 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_80749c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(arg1)) == 2) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = 14;
            local_11 = 0x6465746e756168;
            auto vcall_1_1 = ((RtObject*)((arg0 + 0x30)))->vfunc_12(&local_10);
            x0 = (int64_t)(vcall_1_1);
            x20 = (int64_t)((arg0 + 0x30));
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            if (((local_10) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_2_1);
            }
            if (((int32_t)x21) == -1) {
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                local_10 = 14;
                local_11 = 0x6465746e756168;
                auto call_4_1 = sub_6622f0(x20, &local_10);
                x20 = (int64_t)(call_4_1);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                auto call_6_1 = operator_new@plt(48);
                local_20 = (int64_t)(call_6_1);
                *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
                *(__int128*)((char*)(call_6_1) + 0x19) = *(__int128*)((char*)("POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS") + 0x19);
                *(__int128*)(call_6_1) = *(__int128*)("POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS");
                *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS") + 0x10);
                *(uint8_t*)((char*)(call_6_1) + 0x29) = 0;
                sub_105cef0(&local_10, /* sret_x8= */ &local_8);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_6614f0(x20, x21);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                std::string sso_10 = "animation";
                sub_661c00(x20, &sso_10, 2);
                local_10 = 0;
                local_18 = 0x41f00000;
                x20->vfunc_3(arg0, &local_10, 1);
                auto call_14_2 = sub_661b1c(x20);
                auto vcall_14_3 = call_14_2->vfunc_22(0.5f, 0.5f);
                x0 = (int64_t)(vcall_14_3);
            }
        }
        return x0;
        // 0x80749c..0x807734: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x9b1788 (32 bytes, 8 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b1788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)((((int32_t)(arg0)) - 200))) < 0) ? ((int32_t)((((int32_t)(arg0)) - 137))) : ((int32_t)((((int32_t)(arg0)) - 200))));
        auto v0_2 = (((uint64_t)(((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 6)))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 6))) : (~0));
        return v0_2;
        // 0x9b1788..0x9b17a8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b17a8 (40 bytes, 10 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)(arg0)) - 160)))) * (int64_t)(int32_t)(0x6bca1af3))) >> 63);
        auto v0_2 = ((int64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)(arg0)) - 160)))) * (int64_t)(int32_t)(0x6bca1af3))) >> 37);
        auto v0_3 = (((uint64_t)(((int32_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1)))))) <= (uint64_t)(4)) ? ((int32_t)((((int32_t)(v0_2)) + ((int32_t)(v0_1))))) : (~0));
        return v0_3;
        // 0x9b17a8..0x9b17d0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa390c (176 bytes, 44 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa390c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))) > ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2e6)))) ? ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2e6))) : ((int32_t)((((int32_t)(arg1)) & (~((int32_t)(((int32_t)(arg1))) >> 31))))));
        *(uint8_t*)((char*)(arg0) + 0x140) = ((int32_t)(v0_1));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6b0);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(v0_1);
        x21 = (int64_t)(*(int64_t*)(vcall_0_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(((int32_t)x20));
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xaa390c..0xaa39bc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xab22d0 (64 bytes, 16 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab22d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        d1 = (double)(simd_scvtf_2s(*(double*)(arg1))); // 0xab22e4
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x44))); // 0xab22e8
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d1, 0) - *(float*)((arg0 + 1124))), (simd_lane_f32(d1, 1) - *(float*)((char*)((arg0 + 1124)) + 0x4)));
        double fv0_2 = simd_pack_f32x2((*(float*)((arg0 + 1124)) - simd_lane_f32(d0, 0)), (*(float*)((char*)((arg0 + 1124)) + 0x4) - simd_lane_f32(d0, 1)));
        float vl0_3_x = ((simd_lane_f32(d1, 0) - *(float*)((arg0 + 1124))) + simd_lane_f32(d0, 0));
        float vl0_4_y = ((simd_lane_f32(d1, 1) - *(float*)((char*)((arg0 + 1124)) + 0x4)) + simd_lane_f32(d0, 1));
        double fv0_5 = simd_pack_f32x2((vl0_3_x * *(float*)((char*)(arg0) + 0x460)), (vl0_4_y * *(float*)((char*)(arg0) + 0x460)));
        d0 = (double)(simd_frintp_2s(fv0_5)); // 0xab22fc
        float vl0_6_x = ((*(float*)((arg0 + 1124)) - simd_lane_f32(d0, 0)) + simd_lane_f32(d0, 0));
        float vl0_7_y = ((*(float*)((char*)((arg0 + 1124)) + 0x4) - simd_lane_f32(d0, 1)) + simd_lane_f32(d0, 1));
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl0_6_x, vl0_7_y))); // 0xab2304
        *(double*)(arg1) = d0;
        return;
        // 0xab22d0..0xab2310: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xabc634 (196 bytes, 49 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abc634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f8));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x3f8) - *(int64_t*)((char*)(arg0) + 0x3f0)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f0));
        if ((*(int64_t*)((char*)(x0) + 0x3f8) - *(int64_t*)((char*)(x0) + 0x3f0)) != 0) {
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 3));
            do {
                if (*(int64_t*)(x21) == arg1) goto loc_abc690;
                x9 = (int64_t)((x9 + 1));
                x21 = (int64_t)((x21 + 8));
            } while ((uint64_t)(x10) > (uint64_t)(x9));
        }
        return x0;
        loc_abc690:
        x22 = (int64_t)(((int64_t)((x8 - (x21 + 8))) >> 3));
        if ((x8 - (x21 + 8)) != 0) {
            memmove@plt(x21);
        }
        *(int64_t*)((char*)(arg0) + 0x3f8) = (x21 + (x22 << 3));
        if (*(int64_t*)((char*)(arg0) + 0x408) != 0) {
            sub_760f6c();
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x408) = 0;
            }
        }
        *(int64_t*)((char*)(arg0) + 0x408) = arg1;
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        return sub_71ba0c(*(int64_t*)((char*)(arg0) + 0x3e8), arg1, 7);
        // 0xabc634..0xabc6f8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc3497c (4 bytes, 1 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3497c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc3497c..0xc34980: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc34980 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c34980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc34980..0xc34984: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc34984 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto PlantfoodCursor_getRtClass_0xc34984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25820d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25820d8) = call_1_1;
            auto call_1_2 = BaseCursor_getRtClass_0x7607ec();
            call_1_1->vfunc_8("PlantfoodCursor", call_1_2, &PlantfoodCursor_construct_0xc34a4c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25820d8));
        }
        return x0;
        // 0xc34984..0xc349e8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc34a4c (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto PlantfoodCursor_construct_0xc34a4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantfoodCursor;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0xc34a4c..0xc34aa0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc34e8c (800 bytes, 200 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c34e8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_947870(*(int64_t*)(0x2593760), 16);
        x19 = (int64_t)(arg0);
        x21 = 0x2593760;
        if (((call_0_1) & 1) != 0) {
            sub_760ee8(arg0, /* sret_x8= */ sp);
            auto call_1_2 = sub_5bfdbc(local_0, local_4, 200);
            x20 = (int64_t)(call_1_2);
            if (x20 != 0) {
                auto call_2_1 = SeedPacket_getRtClass_0x1222808();
                auto vcall_2_2 = x20->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    auto vcall_3_1 = x20->vfunc_46();
                    if (((vcall_3_1) & 1) == 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x1c2))) & (1ULL << 2)) == 0) {
                            sub_1227fe0(x20);
                            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                                auto call_6_1 = operator_new@plt(64);
                                *(int64_t*)(call_6_1) = &vtable_CheatManager;
                                *(int64_t*)((call_6_1 + 0x10)) = 0;
                                *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                                *(int64_t*)((call_6_1 + 0x28)) = 0;
                                *(int64_t*)((char*)(x19) + 0xd0) = call_6_1;
                                *(int32_t*)((char*)(call_6_1) + 0x38) = 1;
                                *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                                *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                                *(int64_t*)((char*)(call_6_1) + 0x20) = (call_6_1 + 0x28);
                                *(uint8_t*)((char*)(call_6_1) + 0x3c) = 0;
                            }
                            sub_aa390c(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8)) + 0x140))) - 1));
                            auto vcall_7_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe698);
                            auto call_7_3 = sub_c355d4(*(int64_t*)(0x2513070), 0x5fe698, vcall_7_2, g_data_0x1c7dc30);
                            x0 = (int64_t)(call_7_3);
                            goto loc_c35158;
                        }
                    }
                }
            }
        }
        auto call_8_1 = sub_9b1788(*(int32_t*)((char*)(arg0) + 0x8));
        auto call_8_2 = sub_9b17a8(((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))));
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x20 = (int64_t)(((int32_t)(call_8_1)));
        x21 = (int64_t)(((int32_t)(call_8_2)));
        if (x8 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
        }
        local_0 = (int64_t)(((int32_t)x20));
        local_4 = (int64_t)(((int32_t)x21));
        auto call_10_1 = sub_9b9c18(x8, sp);
        x20 = (int64_t)(call_10_1);
        if (x20 != 0) {
            auto call_11_1 = sub_1338524(x20);
            if (((call_11_1) & 1) != 0) {
                auto call_12_1 = sub_c35488(x20);
                x0 = (int64_t)(call_12_1);
                if (((x0) & 1) != 0) goto loc_c35158;
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_14_1 = operator_new@plt(72);
                    memset@plt(call_14_1, 0, 72);
                    *(int64_t*)(call_14_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_14_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_14_1;
                    *(int64_t*)((char*)(call_14_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_14_1) + 0x10) = (call_14_1 + 0x18);
                    auto call_14_3 = operator_new@plt(16);
                    *(int32_t*)(call_14_3) = 0;
                    *(int64_t*)((char*)(call_14_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_14_1 + 56)), call_14_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_14_1 + 48)), call_14_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_14_1) + 0x28) = call_14_3;
                    *(int64_t*)((char*)(call_14_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                x1 = (int64_t)("Play_UI_Game_Nitro_Fail");
                goto loc_c3514c;
            }
        }
        auto call_16_1 = sub_c351ac(arg0);
        x0 = (int64_t)(call_16_1);
        if (((x0) & 1) == 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_18_1 = operator_new@plt(72);
                memset@plt(call_18_1, 0, 72);
                *(int64_t*)(call_18_1) = &vtable_AudioMgr;
                *(int64_t*)((call_18_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_18_1;
                *(int64_t*)((char*)(call_18_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_18_1) + 0x10) = (call_18_1 + 0x18);
                auto call_18_3 = operator_new@plt(16);
                *(int32_t*)(call_18_3) = 0;
                *(int64_t*)((char*)(call_18_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_18_1 + 56)), call_18_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_18_1 + 48)), call_18_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_18_1) + 0x28) = call_18_3;
                *(int64_t*)((char*)(call_18_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            x1 = (int64_t)("Play_UI_Game_PlantFood_Disarm");
            loc_c3514c:
            auto call_20_1 = sub_a38d18(x8, x1, 0);
            x0 = (int64_t)(call_20_1);
        }
        loc_c35158:
        return x0;
        // 0xc34e8c..0xc351ac: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0xc351ac (732 bytes, 183 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c351ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_9b1788(*(int32_t*)((char*)(arg0) + 0x8));
        auto call_0_2 = sub_9b17a8(((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))));
        auto call_0_3 = sub_80cf74(((int32_t)(((int32_t)(call_0_1)))), ((int32_t)(call_0_2)));
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(call_0_3);
        if (x0 != 0) {
            sub_ded33c(x20);
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc34980);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_1_2));
            x22 = 0x2513070;
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_1_2) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(x20);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
            }
            *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x19);
            }
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_7_1 = operator_new@plt(64);
                *(int64_t*)(call_7_1) = &vtable_CheatManager;
                *(int64_t*)((call_7_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x8) = (call_7_1 + 0x10);
                *(int64_t*)((call_7_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x19) + 0xd0) = call_7_1;
                *(int32_t*)((char*)(call_7_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_7_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x20) = (call_7_1 + 0x28);
                *(uint8_t*)((char*)(call_7_1) + 0x3c) = 0;
            }
            sub_aa390c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x140))) - 1));
            x20 = (int64_t)(call_8_4);
            x19 = (int64_t)RtWeakPtr_Resolve((x20 + 272));
            local_20 = 0;
            local_10 = 0;
            x8 = (int64_t)((x21 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c3543c;
                x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_10 | 1));
                    if (x20 != 0) goto loc_c353cc;
                    goto loc_c353dc;
                }
                auto call_18_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_18_1);
                loc_c353cc:
                memcpy@plt(x22, x21, x20);
                loc_c353dc:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            sub_6aa9dc(x19, 0x5fe698, &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            x0 = 1;
        }
        return x0;
        loc_c3543c:
        throw_length_error_0x5ac64c(&local_10);
        // 0xc351ac..0xc35488: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // helper @ 0xc35488 (296 bytes, 74 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            auto call_1_1 = sub_1337ef0(arg0);
            if (((call_1_1) & 1) != 0) {
                sub_1338060(arg0, 1);
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc3497c);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_2_2));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_2_2) + 0x8));
                if (x21 != x22) {
                    do {
                        x21->vfunc_5(arg0);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x20);
                }
                if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                    auto call_8_1 = operator_new@plt(64);
                    *(int64_t*)(call_8_1) = &vtable_CheatManager;
                    *(int64_t*)((call_8_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_8_1) + 0x8) = (call_8_1 + 0x10);
                    *(int64_t*)((call_8_1 + 0x28)) = 0;
                    *(int64_t*)((char*)(x19) + 0xd0) = call_8_1;
                    *(int32_t*)((char*)(call_8_1) + 0x38) = 1;
                    *(int64_t*)((char*)(call_8_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_8_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_8_1) + 0x20) = (call_8_1 + 0x28);
                    *(uint8_t*)((char*)(call_8_1) + 0x3c) = 0;
                }
                sub_aa390c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x140))) - 1));
                x0 = 1;
                goto loc_c355a0;
            }
            x0 = 0;
        }
        loc_c355a0:
        return x0;
        // 0xc35488..0xc355b0: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xc355d4 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c355d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(arg2));
        x26 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x20 != x26) {
            x27 = (int64_t)((sp | 1));
            do {
                local_0 = 0;
                local_10 = 0;
                auto call_2_1 = strlen@plt(arg3);
                x22 = (int64_t)(call_2_1);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_c35708;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)(x27);
                    if (x22 != 0) goto loc_c35680;
                    goto loc_c35690;
                }
                auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_6_1);
                loc_c35680:
                memcpy@plt(x23, arg3, x22);
                loc_c35690:
                *(uint8_t*)((char*)(x23) + x22) = 0;
                auto vcall_8_1 = x20->vfunc_5(sp);
                x0 = (int64_t)(vcall_8_1);
                if (((local_0) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_9_1);
                }
                x20 = (int64_t)((x20 + 48));
            } while (x26 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_c35708:
        throw_length_error_0x5ac64c(sp);
        // 0xc355d4..0xc35730: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xded33c (2136 bytes, 534 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ded33c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_11 = 0, local_15 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        *(__int128*)(&local_60) = *(__int128*)(&g_data_0x1bf7940) /* rodata 0x1bf7940: i32x4={0, -1, 0, 1} */;
        *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1bf7950) /* rodata 0x1bf7950: i32x4={1, 0, -1, 0} */;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        d9 = (double)(*(double*)((char*)(arg0) + 0x120));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 14;
        local_41 = 0x646170796c696c;
        auto call_2_1 = sub_5d08ec((x20 + 8), &local_40);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_8_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((call_8_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)(call_8_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_8_1) + 0x8) = (call_8_1 + 0x10);
            *(int32_t*)((char*)(call_8_1) + 0x3c) = -1;
            x20 = (int64_t)(call_8_1);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 14;
        local_41 = 0x646170796c696c;
        auto call_9_1 = sub_5badac((x20 + 8), &local_40);
        x21 = (int64_t)(call_9_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x20 = (int64_t)((arg0 + 328));
        x23 = 0;
        x25 = 1;
        x26 = (int64_t)((&local_60 | 8));
        d0 = (double)(simd_splat_imm(0xffffffff00000000));
        s8 = (float)(0.75f);
        loc_ded520:
        d0 = (double)(simd_add_2s(d0, d9)); // 0xded524
        *(double*)(&local_40) = d0;
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
        if (x21 == 0) {
            auto call_17_1 = operator_new@plt(8);
            sub_9b9a50(call_17_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_38);
        auto call_18_3 = sub_9ba7f4(x21, &local_40, &local_30, -1);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if ((((int32_t)(((int32_t)(call_18_3)))) & 1) != 0) {
            auto call_19_1 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_58);
            auto call_19_4 = sub_aa2550(call_19_1, &local_28, local_40, local_44);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            *(int64_t*)((char*)(call_19_4) + 0x160) = *(int64_t*)((char*)(x19) + 0x160);
            *(uint8_t*)((char*)(call_19_4) + 0x140) = ((int32_t)x25);
            *(int32_t*)((char*)(call_19_4) + 0x11c) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x11c)));
            *(int32_t*)((char*)(call_19_4) + 0x118) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x11c)));
            sub_806ab4(call_19_4, 1, d8, 0.0f);
            *(int32_t*)((char*)(call_19_4) + 0x118) = ((int32_t)(*(int32_t*)((char*)(call_19_4) + 0x11c)));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_19_4 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_20);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x150));
            if ((uint64_t)(x0) >= (uint64_t)(*(int64_t*)((char*)(x19) + 0x158))) goto loc_ded670;
            sub_14d90ec(x0, &local_8);
            *(int64_t*)((char*)(x19) + 0x150) = (*(int64_t*)((char*)(x19) + 0x150) + 8);
            goto loc_ded67c;
        }
        auto call_21_1 = sub_80cf74(local_40, local_44);
        x21 = (int64_t)(call_21_1);
        if (x21 != 0) {
            sub_806ab4(x21, 1, d8, 0.0f);
            *(int32_t*)((char*)(x21) + 0x118) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x11c)));
        }
        if ((uint64_t)(x23) <= (uint64_t)(2)) goto loc_ded518;
        loc_ded694:
        sub_806ab4(x19, 1, 0.75f, 0.0f);
        *(int32_t*)((char*)(x19) + 0x118) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x11c)));
        std::string sso_40 = "Play_FoodApply";
        sub_10b0608(x19, &sso_40, 0.0f);
        auto call_29_1 = sub_ce4d8c();
        auto call_29_2 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_29_1, call_29_2);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_29_4 = operator_new@plt(32);
        local_50 = (int64_t)(call_29_4);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_29_4) + 0xc) = *(__int128*)((char*)("POPANIM_EFFECTS_PLANTFOOD_FX") + 0xc);
        *(__int128*)(call_29_4) = *(__int128*)("POPANIM_EFFECTS_PLANTFOOD_FX");
        *(uint8_t*)((char*)(call_29_4) + 0x1c) = 0;
        sub_105cef0(&local_40, /* sret_x8= */ &local_20);
        x21 = (int64_t)(call_29_6);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_48 = 0;
        *(float*)(&local_40) = (*(float*)((char*)(x19) + 0x18) + -98.0f);
        *(float*)(&local_44) = ((*(float*)((char*)(x19) + 0x1c) - *(float*)((char*)(x19) + 0x20)) + -250.0f);
        sub_ac46dc(x20, &local_40, -1, (*(float*)((char*)(x19) + 0x18) + -98.0f), ((*(float*)((char*)(x19) + 0x1c) - *(float*)((char*)(x19) + 0x20)) + -250.0f), *(float*)((char*)(x19) + 0x20), -98.0f);
        auto vcall_35_2 = x19->vfunc_44();
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_35_2)) - 1)));
        x20->vfunc_14(1.5f);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 24;
        local_11 = 0x6e6f5f64;
        local_15 = 0;
        sub_1230928(&local_40, &local_8, 0);
        x19 = (int64_t)(*(int64_t*)("plantfood_on"));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std::string sso_8 = "plantfood";
        sub_1230b0c(&local_40, &sso_8, 0, 0.5f);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 24;
        local_11 = 0x6e6f5f64;
        local_15 = 0;
        sub_1230928(&local_40, &local_8, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_1232950(x20, &local_40);
        if (x19 != 0) {
            x8 = (int64_t)(local_48);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_40);
                goto loc_ded978;
            }
            x0 = (int64_t)(x19);
            loc_ded978:
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto call_50_2 = RtWeakPtr_Reset_0x14d9154(&local_58);
        x0 = (int64_t)(call_50_2);
        return x0;
        loc_ded518: // loop header
        int64_t prev_x23_15 = x23;
        x23 = (int64_t)((x23 + 1));
        d0 = (double)(*(double*)((char*)(x26) + (prev_x23_15 << 3)));
        goto loc_ded520;
        loc_ded670:
        sub_10329c4(x20, &local_8);
        loc_ded67c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if ((uint64_t)(x23) <= (uint64_t)(2)) goto loc_ded518;
        goto loc_ded694;
        // 0xded33c..0xdedb94: 534 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 106 basic blocks (23 unwind)
    }

    // helper @ 0x10329c4 (496 bytes, 124 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10329c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_1032b30;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_1032a70;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_1032a70:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_1032a7c: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_1032ad0;
            }
            x24 = (int64_t)(x23);
            loc_1032ad0:
            *(int64_t*)(arg0) = x21;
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
        loc_1032b30:
        x19 = 0;
        goto loc_1032a7c;
        // 0x10329c4..0x1032bb4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x1227fe0 (16 bytes, 4 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227fe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_26(2);
        // 0x1227fe0..0x1227ff0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1271678 (16 bytes, 4 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_41();
        // 0x1271678..0x1271688: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x127897c (152 bytes, 38 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127897c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0xd))) == 0) {
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x9c))) != 3) {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                        if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                            ((RtObject*)((arg0 + 400)))->vfunc_3();
                            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                        }
                        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x128))) == 0) goto loc_12789fc;
                        }
                    }
                }
            }
        }
        return 0;
        loc_12789fc:
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_40();
        // 0x127897c..0x1278a14: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1337ef0 (368 bytes, 92 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1337ef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x23) {
            x24 = 0;
            x25 = 0;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_127897c(x20);
                x21 = (int64_t)(call_6_3);
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_1271f48(x21);
                x19 = (int64_t)((x19 + 8));
                x24 = (int64_t)((((int32_t)x24) | ((int32_t)x20)));
                x25 = (int64_t)((((int32_t)x25) | ((int32_t)(call_10_2))));
            } while (x23 != x19);
            x8 = (int64_t)((((int32_t)x24) & ((int32_t)((((int32_t)x25) ^ 1)))));
            goto loc_133800c;
        }
        x8 = 0;
        loc_133800c:
        return (((int32_t)x8) & 1);
        // 0x1337ef0..0x1338060: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x1338060 (992 bytes, 248 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x20 = (int64_t)(((int32_t)(arg1)));
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)) {
            x21 = 0x2513070;
            x26 = 0x5fe698;
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_6_2 = sub_127897c(x22);
                x0 = (int64_t)(call_6_2);
                if (((x0) & 1) != 0) {
                    if ((((int32_t)x20) & 1) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x19);
                        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x68))) & 1) == 0) {
                            x23 = (int64_t)(call_13_1);
                            x21 = (int64_t)RtWeakPtr_Resolve(x19);
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x23 + 272));
                            auto call_17_4 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_4, &local_8, /* sret_x8= */ &local_30);
                            auto call_17_6 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                            int64_t prev_x20_17 = x20;
                            x20 = (int64_t)(x26);
                            x22 = (int64_t)(((int32_t)prev_x20_17));
                            x23 = (int64_t)(call_17_4);
                            if (((call_17_6) & 1) != 0) {
                                x24 = 0;
                                x26 = (int64_t)(x20);
                            } else {
                                auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                                auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_19_1)));
                                x0 = (int64_t)(call_19_2);
                                x26 = (int64_t)(x20);
                                if (x0 != 0) {
                                    auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                                    x24 = (int64_t)(call_20_1);
                                } else {
                                    x24 = 0;
                                }
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_30);
                            local_20 = 0;
                            local_10 = 0;
                            x8 = (int64_t)((x24 + 0x8));
                            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                                local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                                *(__int128*)(&local_10) = *(__int128*)(x8);
                            } else {
                                x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_13383c0;
                                x24 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
                                if ((uint64_t)(x23) < (uint64_t)(23)) {
                                    local_10 = (int64_t)(((int32_t)((x23 << 1))));
                                    if (x23 != 0) goto loc_13382d8;
                                    goto loc_13382e8;
                                }
                                auto call_28_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                                local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                                x25 = (int64_t)(call_28_1);
                                x26 = (int64_t)(x20);
                                loc_13382d8:
                                memcpy@plt(x25, x24, x23);
                                loc_13382e8:
                                *(uint8_t*)((char*)(x25) + x23) = 0;
                            }
                            sub_6aa9dc(x21, x26, &local_10);
                            x20 = (int64_t)(((int32_t)x22));
                            x21 = 0x2513070;
                            if (((local_10) & 1) != 0) {
                                operator_delete@plt(local_20);
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                        }
                    }
                    x22 = (int64_t)RtWeakPtr_Resolve(x19);
                    auto call_38_2 = sub_1271678(x22);
                    x0 = (int64_t)(call_38_2);
                }
                x19 = (int64_t)((x19 + 8));
            } while (x28 != x19);
        }
        return x0;
        loc_13383c0:
        throw_length_error_0x5ac64c(&local_10);
        // 0x1338060..0x1338440: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 60 basic blocks (10 unwind)
    }

    // helper @ 0x1338524 (224 bytes, 56 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x148))) == 0) goto loc_13385c0;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_13385c4:
        return x0;
        loc_13385c0:
        x0 = 1;
        goto loc_13385c4;
        // 0x1338524..0x1338604: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (12 slots of 0x241d3a0) ---
    //   [0] 0xc349e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc34aa0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x760bcc  inherited, implemented by BaseCursor; introduced by Sexy::RtObject
    //   [3] 0xc355b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xc34d74  own implementation (rendered above); introduced by BaseCursor
    //   [8] 0x761254  inherited, implemented by BaseCursor; introduced by BaseCursor
    //   [9] 0xc34c10  own implementation (rendered above); introduced by BaseCursor
    //   [10] 0x76125c  inherited, implemented by BaseCursor; introduced by BaseCursor
    //   [11] 0x761248  inherited, implemented by BaseCursor; introduced by BaseCursor
};
