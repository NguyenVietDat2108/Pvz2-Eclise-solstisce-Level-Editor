// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PirateStage | VTable: 0x24a5fd8 (28 virtual slots) | type_info 0x24a60c0
// C++ name: PirateStage
// Inheritance (RTTI primary bases): PirateStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root StageModule)
#pragma once
#include "../../arm64_intrinsics.h"

class PirateStage : public StageModule {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0
    int32_t i32_d8; // +0xd8
    float f32_dc; // +0xdc
    float f32_e0; // +0xe0
    int32_t i32_f0; // +0xf0
    float f32_f4; // +0xf4
    float f32_f8; // +0xf8
    uint8_t u8_fc; // +0xfc

    // vtable[0] @ 0x11db6a8 (104 bytes, 26 instructions)
    // strings: ["PirateStage"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d5d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d5d8) = call_1_1;
            auto call_1_2 = sub_8201fc();
            call_1_1->vfunc_8("PirateStage", call_1_2, g_data_0x11db710);
            sub_11db750();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d5d8));
        }
        return x0;
        // 0x11db6a8..0x11db710: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11db8fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11db8fc..0x11db904: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11e11d8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PirateStage;
        RtWeakPtr_Reset_0x14d9154((this + 232));
        RtWeakPtr_Reset_0x14d9154((this + 208));
        RtWeakPtr_Reset_0x14d9154((this + 200));
        RtWeakPtr_Reset_0x14d9154((this + 192));
        x0 = (int64_t)(this->ptr_a8);
        if (x0 != 0) {
            this->ptr_b0 = x0;
            operator_delete@plt(x0);
        }
        return StageModule_vfunc_2_0x681974(this);
        // 0x11e11d8..0x11e1238: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11e1238 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PirateStage;
        RtWeakPtr_Reset_0x14d9154((this + 232));
        RtWeakPtr_Reset_0x14d9154((this + 208));
        RtWeakPtr_Reset_0x14d9154((this + 200));
        RtWeakPtr_Reset_0x14d9154((this + 192));
        x0 = (int64_t)(this->ptr_a8);
        if (x0 != 0) {
            this->ptr_b0 = x0;
            operator_delete@plt(x0);
        }
        StageModule_vfunc_2_0x681974(this);
        return operator_delete@plt(this);
        // 0x11e1238..0x11e12a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x11dc24c (628 bytes, 157 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        StageModule_vfunc_7_0x820f30(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x11dc4c0);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xa8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xa8) != *(int64_t*)((char*)(x0) + 0xb0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0xa8) = (*(int64_t*)((char*)(x0) + 0xa8) + 48);
        } else {
            sub_5c433c((x0 + 160), &local_68);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x11dccc4);
        local_38 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1e8));
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_38);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x11dd4dc);
        local_8 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x1c8));
        if (*(int64_t*)((char*)(x0) + 0x1c8) != *(int64_t*)((char*)(x0) + 0x1d0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x1c8) = (*(int64_t*)((char*)(x0) + 0x1c8) + 48);
        } else {
            sub_5c433c((x0 + 448), &local_8);
        }
        local_98 = (int64_t)(&vtable_Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int);
        *(__int128*)(&local_a0) = simd_insert_u64(0.0, 0, g_data_0x11dd768);
        auto call_9_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6d4, &local_98);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x11dc24c..0x11dc4c0: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x11dc1ac (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        StageModule_vfunc_17_0x820dd8(this);
        x0 = (int64_t)(*(int64_t*)((this + 0xa8)));
        x8 = (int64_t)((this + 0xa8));
        x9 = (int64_t)(*(int64_t*)((char*)((this + 0xa8)) + 0x8));
        x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)((this + 0xa8)) + 0x8) - *(int64_t*)((this + 0xa8)))) >> 2));
        x11 = (int64_t)((*(int64_t*)((char*)((this + 0xa8)) + 0x8) - *(int64_t*)((this + 0xa8))));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x8) + 0x8) - x0)) >> 2)) <= (uint64_t)(4)) {
            sub_5d0004(x8, (5 - x10));
            x0 = (int64_t)(this->ptr_a8);
            x9 = (int64_t)(this->ptr_b0);
            if (x9 != x0) goto loc_11dc214;
            goto loc_11dc230;
        }
        if (x11 != 20) {
            this->ptr_b0 = (x0 + 20);
            x9 = (int64_t)((x0 + 20));
        }
        if (x9 != x0) {
            loc_11dc214:
            auto v6_1 = ((((uint64_t)(((int64_t)((x9 - x0)) >> 2)) > (uint64_t)(1)) ? ((int64_t)((x9 - x0)) >> 2) : (0 + 1)) << 2);
            auto call_6_2 = memset@plt(x0, 0, v6_1);
            x0 = (int64_t)(call_6_2);
        }
        loc_11dc230:
        this->i32_d8 = 0x7f7fffff;
        this->i32_f0 = 0x7f7fffff;
        this->u8_fc = 0;
        return x0;
        // 0x11dc1ac..0x11dc24c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x11ddcb0 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(x2)) > 4) {
            return 0;
        }
        auto v2_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0xa8)) + (((int64_t)(int32_t)(((int32_t)x2))) << 2)))) == 1);
        return (((int32_t)(v2_1)) | ((int32_t)((((int32_t)x1) < 5))));
        // 0x11ddcb0..0x11ddce0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x11ddce0 (1316 bytes, 329 instructions)
    // strings: ["swashbuckler","pelican","seagull","swashbuckler","cannon"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg2, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int32_t*)((char*)(this->ptr_a8) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 2)));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_11ddd5c;
            }
        }
        x20 = 0;
        loc_11ddd5c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((int32_t)x21) == 1) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
            x8 = (int64_t)((x20 + 0x8));
            x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
            if (v5_1 == 12) {
                auto call_6_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "swashbuckler", 12);
                x0 = (int64_t)(call_6_1);
                if (((int32_t)(x0)) == 0) goto loc_11ddf84;
            }
            x20 = (int64_t)RtWeakPtr_Resolve(arg2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x22b))) != 0) {
            loc_11dde7c: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_8);
            loc_11ddf80:
            x0 = 1;
            loc_11ddf84:
                loc_11de18c:
                return x0;
            }
            loc_11ddf94: // loop header
        }
        x20 = (int64_t)RtWeakPtr_Resolve(arg2);
        x8 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        x9 = (int64_t)((x20 + 0x8));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x23 = (int64_t)((x9 + 1));
            if (x8 >= 12) goto loc_11de01c;
            goto loc_11de080;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        if (x8 >= 12) {
            loc_11de01c:
            x0 = (int64_t)(x23);
            x20 = (int64_t)("swashbuckler");
            x24 = (int64_t)((x23 + x8));
            loc_11de02c: // loop header
            if ((x8 - 11) != 0) {
                auto call_39_1 = memchr@plt(x0, 115);
                x21 = (int64_t)(call_39_1);
                if (x21 != 0) {
                    auto call_40_1 = memcmp@plt(x21, x20, 12);
                    if (((int32_t)(call_40_1)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x24 - (x21 + 1)));
                        if ((x24 - x0) >= 12) goto loc_11de02c;
                        goto loc_11de080;
                    }
                    if (x21 != x24) {
                        if ((x21 - x23) != -1) goto loc_11dde7c;
                    }
                }
            }
        }
        loc_11de080:
        x20 = (int64_t)RtWeakPtr_Resolve(arg2);
        x8 = (int64_t)(*(uint8_t*)((x19 + 0x8)));
        x9 = (int64_t)((x19 + 0x8));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x21 = (int64_t)((x9 + 1));
            if (x8 >= 6) goto loc_11de104;
            goto loc_11de164;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        if (x8 >= 6) {
            loc_11de104:
            x0 = (int64_t)(x21);
            x19 = (int64_t)("cannon");
            x23 = (int64_t)((x21 + x8));
            loc_11de114: // loop header
            if ((x8 - 5) != 0) {
                auto call_55_1 = memchr@plt(x0, 99);
                x20 = (int64_t)(call_55_1);
                if (x20 != 0) {
                    auto call_56_1 = memcmp@plt(x20, x19, 6);
                    if (((int32_t)(call_56_1)) != 0) {
                        x0 = (int64_t)((x20 + 1));
                        x8 = (int64_t)((x23 - (x20 + 1)));
                        if ((x23 - x0) >= 6) goto loc_11de114;
                        goto loc_11de164;
                    }
                    if (x20 != x23) {
                        x8 = (int64_t)((x20 - x21));
                        goto loc_11de168;
                    }
                }
            }
        }
        loc_11de164:
        x8 = 0xffffffffffffffff;
        loc_11de168:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)((x8 != -1));
        x0 = (int64_t)(((int32_t)x19));
        goto loc_11de18c;
        loc_11dde88:
        x20 = 0;
        loc_11dde8c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v17_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        if (v17_2 == 7) {
            auto call_18_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "pelican", 7);
            x0 = (int64_t)(call_18_1);
            if (((int32_t)(x0)) == 0) goto loc_11ddf84;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(arg2);
        auto v23_2 = (((((int32_t)(*(uint8_t*)((x19 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x19 + 0x8))) >> 1) : *(int64_t*)((char*)((x19 + 0x8)) + 0x8));
        x8 = (int64_t)((x19 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x19 + 0x8)));
        if (v23_2 == 7) {
            auto call_24_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x18) : (x8 + 1)), "seagull", 7);
            x0 = (int64_t)((((int32_t)(call_24_1)) != 0));
            goto loc_11ddf94;
        }
        goto loc_11ddf80;
        // 0x11ddce0..0x11de204: 329 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 82 basic blocks (13 unwind)
    }

    // vtable[26] @ 0x11de204 (1564 bytes, 391 instructions)
    // floats: [490,220,580,300,0,0,0,0]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_24 = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0;
        StageModule_vfunc_26_0x823e78(this);
        sub_14cd32c(&local_60);
        sub_14cd340(&local_60);
        double fv0_4 = simd_pack_f32x2((*(float*)(&local_60) * *(float*)((char*)(arg1) + 0x18)), (*(float*)(&local_64) * *(float*)((char*)(arg1) + 0x18)));
        *(float*)(&local_60) = (*(float*)(&local_60) * *(float*)((char*)(arg1) + 0x18));
        *(float*)(&local_64) = (*(float*)(&local_64) * *(float*)((char*)(arg1) + 0x18));
        double fv0_5 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) * *(float*)(&local_68)), (*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_6c)));
        *(float*)(&local_68) = (*(float*)((char*)(arg1) + 0x18) * *(float*)(&local_68));
        *(float*)(&local_6c) = (*(float*)((char*)(arg1) + 0x1c) * *(float*)(&local_6c));
        double fv0_6 = simd_pack_f32x2((*(float*)(&local_70) * *(float*)((char*)(arg1) + 0x1c)), (*(float*)(&local_74) * *(float*)((char*)(arg1) + 0x1c)));
        *(float*)(&local_70) = (*(float*)(&local_70) * *(float*)((char*)(arg1) + 0x1c));
        *(float*)(&local_74) = (*(float*)(&local_74) * *(float*)((char*)(arg1) + 0x1c));
        sub_154e9ac(arg1, fv0_6, *(double*)(&local_70));
        auto call_0_8 = sub_6d0dd4(*(int64_t*)(0x25a4618), 490.0f);
        *(double*)(&local_0) = call_0_8;
        auto call_0_9 = sub_6d0dd4(*(int64_t*)(0x25a4618), 220.0f);
        double fv0_10 = simd_pack_f32x2((*(float*)(&local_0) - *(float*)((char*)(arg1) + 0x20)), (call_0_9 - *(float*)((char*)(arg1) + 0x24)));
        float vl0_11_x = ((*(float*)(&local_0) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18));
        float vl0_12_y = ((call_0_9 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c));
        d0 = (double)(simd_frintm_2s(simd_pack_f32x2(vl0_11_x, vl0_12_y))); // 0x11de2bc
        double fv0_13 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x20) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x24) + simd_lane_f32(d0, 1)));
        float vl0_14_x = (*(float*)((char*)(arg1) + 0x10) + (*(float*)((char*)(arg1) + 0x20) + simd_lane_f32(d0, 0)));
        float vl0_15_y = (*(float*)((char*)(arg1) + 0x14) + (*(float*)((char*)(arg1) + 0x24) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = vl0_14_x;
        *(float*)((char*)(arg1) + 0x14) = vl0_15_y;
        auto call_0_16 = RtObjectIdMgr_GetInstance_0x14ead90(simd_pack_f32x2(vl0_14_x, vl0_15_y), *(double*)((char*)(arg1) + 0x20), *(double*)((char*)(arg1) + 0x18), *(double*)((char*)(arg1) + 0x10));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_16, (this + 192), /* sret_x8= */ &local_38);
        auto call_0_18 = RtWeakPtr_IsNull_0x14d926c(&local_38);
        x21 = (int64_t)(call_0_16);
        x23 = 0x25a4618;
        if (((call_0_18) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_2_1);
                goto loc_11de31c;
            }
        }
        x21 = 0;
        loc_11de31c:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_9dd6b0(x21, arg1, &local_60);
        sub_154eb48(arg1);
        sub_154e9ac(arg1);
        auto call_4_5 = sub_6d0dd4(*(int64_t*)(x23), 580.0f);
        *(double*)(&local_0) = call_4_5;
        auto call_4_6 = sub_6d0dd4(*(int64_t*)(x23), 300.0f);
        double fv4_7 = simd_pack_f32x2((*(float*)(&local_0) - *(float*)((char*)(arg1) + 0x20)), (call_4_6 - *(float*)((char*)(arg1) + 0x24)));
        float vl4_8_x = ((*(float*)(&local_0) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18));
        float vl4_9_y = ((call_4_6 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c));
        d0 = (double)(simd_frintm_2s(simd_pack_f32x2(vl4_8_x, vl4_9_y))); // 0x11de380
        double fv4_10 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x20) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x24) + simd_lane_f32(d0, 1)));
        float vl4_11_x = (*(float*)((char*)(arg1) + 0x10) + (*(float*)((char*)(arg1) + 0x20) + simd_lane_f32(d0, 0)));
        float vl4_12_y = (*(float*)((char*)(arg1) + 0x14) + (*(float*)((char*)(arg1) + 0x24) + simd_lane_f32(d0, 1)));
        *(float*)((char*)(arg1) + 0x10) = vl4_11_x;
        *(float*)((char*)(arg1) + 0x14) = vl4_12_y;
        auto call_4_13 = RtObjectIdMgr_GetInstance_0x14ead90(simd_pack_f32x2(vl4_11_x, vl4_12_y), *(double*)((char*)(arg1) + 0x20), *(double*)((char*)(arg1) + 0x18), *(double*)((char*)(arg1) + 0x10));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_13, (this + 200), /* sret_x8= */ &local_38);
        auto call_4_15 = RtWeakPtr_IsNull_0x14d926c(&local_38);
        x21 = (int64_t)(call_4_13);
        if (((call_4_15) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_6_1);
                goto loc_11de3e0;
            }
        }
        x21 = 0;
        loc_11de3e0:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_9dd6b0(x21, arg1, &local_60);
        sub_154eb48(arg1);
        sub_154e9ac(arg1);
        auto call_8_5 = sub_6d0dd4(*(int64_t*)(x23), this->f32_dc);
        float fv8_6 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_8_5 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv8_6);
        auto call_8_7 = sub_6d0dd4(*(int64_t*)(x23), this->f32_e0, *(float*)((char*)(arg1) + 0x20), *(float*)((char*)(arg1) + 0x18), *(float*)((char*)(arg1) + 0x10));
        float fv8_8 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_8_7 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + fv8_8);
        auto call_8_9 = RtObjectIdMgr_GetInstance_0x14ead90((*(float*)((char*)(arg1) + 0x14) + fv8_8), *(float*)((char*)(arg1) + 0x14), *(float*)((char*)(arg1) + 0x1c));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_9, (this + 208), /* sret_x8= */ &local_38);
        auto call_8_11 = RtWeakPtr_IsNull_0x14d926c(&local_38);
        x21 = (int64_t)(call_8_9);
        if (((call_8_11) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_10_1);
                goto loc_11de4bc;
            }
        }
        x21 = 0;
        loc_11de4bc:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_9dd6b0(x21, arg1, &local_60);
        sub_154eb48(arg1);
        sub_154e9ac(arg1);
        auto call_12_5 = sub_6d0dd4(*(int64_t*)(x23), this->f32_f4);
        float fv12_6 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_12_5 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv12_6);
        auto call_12_7 = sub_6d0dd4(*(int64_t*)(x23), this->f32_f8, *(float*)((char*)(arg1) + 0x20), *(float*)((char*)(arg1) + 0x18), *(float*)((char*)(arg1) + 0x10));
        float fv12_8 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_12_7 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + fv12_8);
        auto call_12_9 = RtObjectIdMgr_GetInstance_0x14ead90((*(float*)((char*)(arg1) + 0x14) + fv12_8), *(float*)((char*)(arg1) + 0x14), *(float*)((char*)(arg1) + 0x1c));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_9, (this + 232), /* sret_x8= */ &local_38);
        auto call_12_11 = RtWeakPtr_IsNull_0x14d926c(&local_38);
        x21 = (int64_t)(call_12_9);
        if (((call_12_11) & 1) == 0) {
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 != 0) {
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_14_1);
                goto loc_11de598;
            }
        }
        x21 = 0;
        loc_11de598:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_9dd6b0(x21, arg1, &local_60);
        auto call_16_3 = sub_154eb48(arg1);
        x0 = (int64_t)(call_16_3);
        if (((int32_t)(this->u8_fc)) != 0) {
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258d600), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_11de6f4;
            loc_11de5d0: // loop header
            sub_14cd32c(&local_38);
            sub_14cd340(&local_38);
            auto call_18_3 = sub_6d0dd4(*(int64_t*)(x23), *(float*)(&g_data_0x258d628));
            auto call_18_4 = sub_6d0dd4(*(int64_t*)(x23), *(float*)(&g_data_0x258d62c), *(float*)(&g_data_0x258d62c));
            *(float*)(&local_40) = (call_18_3 + *(float*)(&local_40));
            *(float*)(&local_4c) = (call_18_4 + *(float*)(&local_4c));
            auto call_18_5 = sub_6d31f0(g_data_0x258d580, (call_18_4 + *(float*)(&local_4c)), *(float*)(&local_4c));
            sub_1550f70(arg1, call_18_5, &local_38, 0.0f, 0.0f);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258d608), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_11de72c;
            loc_11de654: // loop header
            sub_14cd32c(&local_10);
            sub_14cd340(&local_10);
            auto call_19_3 = sub_6d0dd4(*(int64_t*)(x23), *(float*)(&g_data_0x258d630));
            auto call_19_4 = sub_6d0dd4(*(int64_t*)(x23), *(float*)(&g_data_0x258d634), *(float*)(&g_data_0x258d634));
            *(float*)(&local_18) = (call_19_3 + *(float*)(&local_18));
            *(float*)(&local_24) = (call_19_4 + *(float*)(&local_24));
            auto call_19_5 = sub_6d31f0(g_data_0x258d5a8, (call_19_4 + *(float*)(&local_24)), *(float*)(&local_24));
            auto call_19_6 = sub_1550f70(arg1, call_19_5, &local_10, 0.0f, 0.0f);
            x0 = (int64_t)(call_19_6);
        }
        return x0;
        loc_11de6f4:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x258d600);
        if (((int32_t)(call_22_1)) == 0) goto loc_11de5d0;
        *(int32_t*)(&g_data_0x258d628) = 0x44020000;
        *(int32_t*)(&g_data_0x258d62c) = 0x43af0000;
        __cxa_guard_release@plt(g_data_0x258d600);
        goto loc_11de5d0;
        loc_11de72c:
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x258d608);
        if (((int32_t)(call_24_1)) == 0) goto loc_11de654;
        *(int32_t*)(&g_data_0x258d630) = ((int32_t)(0x44408000 /* 770.0f */));
        *(int32_t*)(&g_data_0x258d634) = 0x43af0000;
        __cxa_guard_release@plt(g_data_0x258d608);
        goto loc_11de654;
        // 0x11de204..0x11de820: 391 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (11 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5d0004 (388 bytes, 97 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d0004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 2)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 2));
            if (((uint64_t)(x9) >> 62) != 0) goto loc_5d016c;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5d00dc;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 1)));
            if (x25 == 0) goto loc_5d0164;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_5d00e0;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 2));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 2));
        x0 = (int64_t)(call_6_1);
        loc_5d014c:
        return x0;
        loc_5d00dc:
        x25 = 0x3fffffffffffffff;
        loc_5d00e0:
        auto call_8_1 = operator_new@plt((x25 << 2));
        x23 = (int64_t)(call_8_1);
        loc_5d00ec: // loop header
        auto call_9_1 = memset@plt((x23 + (x24 << 2)), 0, (arg1 << 2));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((x23 + (x24 << 2)) + (arg1 << 2)));
        x25 = (int64_t)((x23 + (x25 << 2)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_5d014c;
        loc_5d0164:
        x23 = 0;
        goto loc_5d00ec;
        loc_5d016c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5d0004..0x5d0188: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x6d31f0 (264 bytes, 66 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d31f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_GetInstance_0x681fec(arg0, /* sret_x8= */ &local_8);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &local_8, /* sret_x8= */ &local_10);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_0_1);
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_2_1);
                goto loc_6d3270;
            }
        }
        x19 = 0;
        loc_6d3270:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6d31f0..0x6d32f8: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x11db750 (200 bytes, 50 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11db750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PirateStage";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x11db904, 0x100, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11db750..0x11db818: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1550f70 (204 bytes, 51 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1550f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_18(arg1, arg2, (arg0 + 40), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x54))) == 0) ? g_data_0x2599f90 : (arg0 + 56)), *(int32_t*)((char*)(arg0) + 0x50), (*(float*)((char*)(arg0) + 0x10) + farg0), (*(float*)((char*)(arg0) + 0x14) + farg1));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x1550f70..0x155103c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (28 slots of 0x24a5fd8) ---
    //   [0] 0x11db6a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11db8fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11e11d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11e1238  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x11dc24c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x822284  inherited, implemented by StageModule; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x11dc1ac  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x823a30  inherited, implemented by StageModule; introduced by StageModule
    //   [20] 0x8229b0  inherited, implemented by StageModule; introduced by StageModule
    //   [21] 0x823a68  inherited, implemented by StageModule; introduced by StageModule
    //   [22] 0x8226b0  inherited, implemented by StageModule; introduced by StageModule
    //   [23] 0x11ddcb0  own implementation (rendered above); introduced by StageModule
    //   [24] 0x11ddce0  own implementation (rendered above); introduced by StageModule
    //   [25] 0x681a50  inherited, implemented by StageModule; introduced by StageModule
    //   [26] 0x11de204  own implementation (rendered above); introduced by StageModule
    //   [27] 0x821ca4  inherited, implemented by StageModule; introduced by StageModule
};
