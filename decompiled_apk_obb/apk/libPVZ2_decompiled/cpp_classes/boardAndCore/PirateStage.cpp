// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PirateStage | VTable: 0x24a5fd8 (28 virtual slots) | type_info 0x24a60c0 | sizeof: 0x100 (256 bytes)
// C++ name: PirateStage
// Inheritance (RTTI primary bases): PirateStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root StageModule)
#pragma once
#include "../../arm64_intrinsics.h"

class PirateStage : public StageModule {
public:
    // Member Fields (26 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    bool m_sendAlternateHugeWaveEvent; // +0x18 (StageModule :: bool)
    void* m_musicTriggerOverride; // +0x20 (StageModule :: std::string, default="")
    bool m_shouldStopMusic; // +0x50 (StageModule :: bool)
    bool m_shouldStartMusic; // +0x51 (StageModule :: bool)
    bool m_startMusicOnLastStandStart; // +0x52 (StageModule :: bool)
    int32_t m_musicState; // +0x54 (StageModule :: long)
    bool m_suppressMusicStateChangeEvents; // +0x58 (StageModule :: bool)
    int32_t m_lastWaveIntroMusic; // +0x5c (StageModule :: long, default=-1)
    uint64_t m_backImage; // +0x60 (StageModule :: RtWeakPtr<RtObject>)
    uint64_t m_backImageRight; // +0x68 (StageModule :: RtWeakPtr<RtObject>)
    uint64_t m_backImageLeft; // +0x70 (StageModule :: RtWeakPtr<RtObject>)
    int64_t m_planks; // +0xa8 (PirateStage :: std::vector<long>, default=[])
    int64_t m_planks_end; // +0xb0 (PirateStage::m_planks.__end_ :: int64_t)
    uint64_t m_foamRightAnim; // +0xc0 (PirateStage :: RtWeakPtr<RtObject>)
    uint64_t m_foamLeftAnim; // +0xc8 (PirateStage :: RtWeakPtr<RtObject>)
    uint64_t m_breakerRightAnim; // +0xd0 (PirateStage :: RtWeakPtr<RtObject>)
    float m_nextRightBreaker; // +0xd8 (PirateStage :: float)
    float m_currRightBreakerPos; // +0xdc (PirateStage :: SexyVector2, default={"x":0,"y":0})
    float m_currRightBreakerPos_mY; // +0xe0 (PirateStage::m_currRightBreakerPos.mY :: float)
    uint64_t m_breakerLeftAnim; // +0xe8 (PirateStage :: RtWeakPtr<RtObject>)
    float m_nextLeftBreaker; // +0xf0 (PirateStage :: float)
    float m_currLeftBreakerPos; // +0xf4 (PirateStage :: SexyVector2, default={"x":0,"y":0})
    float m_currLeftBreakerPos_mY; // +0xf8 (PirateStage::m_currLeftBreakerPos.mY :: float)
    bool m_showingGuides; // +0xfc (PirateStage :: bool)

    // vtable[0] @ 0x11db6a8 (104 bytes, 26 instructions)
    // strings: ["PirateStage"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d5d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d5d8) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("PirateStage", call_1_2, &PirateStage_construct_0x11db710);
            PirateStage_registerClass_0x11db750();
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
        RtWeakPtr_Reset_0x14d9154(&this->m_breakerLeftAnim);
        RtWeakPtr_Reset_0x14d9154(&this->m_breakerRightAnim);
        RtWeakPtr_Reset_0x14d9154(&this->m_foamLeftAnim);
        RtWeakPtr_Reset_0x14d9154(&this->m_foamRightAnim);
        x0 = (int64_t)(this->m_planks);
        if (x0 != 0) {
            this->m_planks_end = x0;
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
        RtWeakPtr_Reset_0x14d9154(&this->m_breakerLeftAnim);
        RtWeakPtr_Reset_0x14d9154(&this->m_breakerRightAnim);
        RtWeakPtr_Reset_0x14d9154(&this->m_foamLeftAnim);
        RtWeakPtr_Reset_0x14d9154(&this->m_foamRightAnim);
        x0 = (int64_t)(this->m_planks);
        if (x0 != 0) {
            this->m_planks_end = x0;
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
            x0 = (int64_t)(this->m_planks);
            x9 = (int64_t)(this->m_planks_end);
            if (x0_end != x0) goto loc_11dc214;
            goto loc_11dc230;
        }
        if (x11 != 20) {
            this->m_planks_end = (x0 + 20);
            x9 = (int64_t)((x0 + 20));
        }
        if (x9 != x0) {
            loc_11dc214:
            auto v6_1 = ((((uint64_t)(((int64_t)((x9 - x0)) >> 2)) > (uint64_t)(1)) ? ((int64_t)((x9 - x0)) >> 2) : (0 + 1)) << 2);
            auto call_6_2 = memset@plt(x0, 0, v6_1);
            x0 = (int64_t)(call_6_2);
        }
        loc_11dc230:
        this->m_nextRightBreaker = std::bit_cast<float>((int32_t)(0x7f7fffff));
        this->m_nextLeftBreaker = std::bit_cast<float>((int32_t)(0x7f7fffff));
        this->m_showingGuides = 0;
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
        x21 = (int64_t)(*(int32_t*)((char*)(this->m_planks) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 2)));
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
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_16, &this->m_foamRightAnim, /* sret_x8= */ &local_38);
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
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_13, &this->m_foamLeftAnim, /* sret_x8= */ &local_38);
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
        auto call_8_5 = sub_6d0dd4(*(int64_t*)(x23), this->m_currRightBreakerPos);
        float fv8_6 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_8_5 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv8_6);
        auto call_8_7 = sub_6d0dd4(*(int64_t*)(x23), this->m_currRightBreakerPos_mY, *(float*)((char*)(arg1) + 0x20), *(float*)((char*)(arg1) + 0x18), *(float*)((char*)(arg1) + 0x10));
        float fv8_8 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_8_7 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + fv8_8);
        auto call_8_9 = RtObjectIdMgr_GetInstance_0x14ead90((*(float*)((char*)(arg1) + 0x14) + fv8_8), *(float*)((char*)(arg1) + 0x14), *(float*)((char*)(arg1) + 0x1c));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_9, &this->m_breakerRightAnim, /* sret_x8= */ &local_38);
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
        auto call_12_5 = sub_6d0dd4(*(int64_t*)(x23), this->m_currLeftBreakerPos);
        float fv12_6 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_12_5 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
        *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv12_6);
        auto call_12_7 = sub_6d0dd4(*(int64_t*)(x23), this->m_currLeftBreakerPos_mY, *(float*)((char*)(arg1) + 0x20), *(float*)((char*)(arg1) + 0x18), *(float*)((char*)(arg1) + 0x10));
        float fv12_8 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_12_7 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
        *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + fv12_8);
        auto call_12_9 = RtObjectIdMgr_GetInstance_0x14ead90((*(float*)((char*)(arg1) + 0x14) + fv12_8), *(float*)((char*)(arg1) + 0x14), *(float*)((char*)(arg1) + 0x1c));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_9, &this->m_breakerLeftAnim, /* sret_x8= */ &local_38);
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
        if (((int32_t)(this->m_showingGuides)) != 0) {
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
    // helper @ 0x6d31f0 (264 bytes, 66 instructions, role=helper_d1, classCallers=17)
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

    // helper @ 0x9b1570 (48 bytes, 12 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b1570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg0))) << 6))) + 200)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) * 76))) + 160)));
        return;
        // 0x9b1570..0x9b15a0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa1f10 (460 bytes, 115 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5d08ec((x22 + 8), arg1);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
            x0 = (int64_t)(call_3_2);
        } else {
            auto call_4_1 = RtWeakPtr_InitNull_0x14d90dc();
            x0 = (int64_t)(call_4_1);
        }
        local_8 = 0;
        local_10 = 0;
        sub_aa20dc(x0, ((int32_t)x20), ((int32_t)x19), &local_8);
        x8 = (int64_t)(local_8);
        x9 = (int64_t)(local_10);
        if (x9 != x8) {
            x21 = 0;
            do {
                x19 = (int64_t)(*(int64_t*)((char*)(x8) + (x21 << 3)));
                if (x19 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (x19 + 272));
                    auto call_8_3 = sub_5ab660(sp, &local_20);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if ((((int32_t)(((int32_t)(call_8_3)))) & 1) != 0) goto loc_aa2080;
                    x8 = (int64_t)(local_8);
                    x9 = (int64_t)(local_10);
                }
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x21));
        }
        x19 = 0;
        if (x8 != 0) {
            loc_aa2040: // loop header
            local_10 = (int64_t)(x8);
            operator_delete@plt(x8);
        }
        loc_aa204c: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_20);
        return x19;
        loc_aa2080:
        x8 = (int64_t)(local_8);
        if (x8 != 0) goto loc_aa2040;
        goto loc_aa204c;
        // 0xaa1f10..0xaa20dc: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xaadf10 (252 bytes, 63 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aadf10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_8ae4cc(arg1, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_0_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x19 = (int64_t)(call_0_1);
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x170))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x168) = (*(int64_t*)((char*)(arg0) + 0x168) + 8);
        } else {
            sub_abf50c((arg0 + 352), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xaadf10..0xaae00c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xabf50c (496 bytes, 124 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abf50c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_abf678;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_abf5b8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_abf5b8:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_abf5c4: // loop header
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
                goto loc_abf618;
            }
            x24 = (int64_t)(x23);
            loc_abf618:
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
        loc_abf678:
        x19 = 0;
        goto loc_abf5c4;
        // 0xabf50c..0xabf6fc: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x11db640 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto PirateStage_getRtClass_0x11db640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d5d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d5d8) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("PirateStage", call_1_2, &PirateStage_construct_0x11db710);
            PirateStage_registerClass_0x11db750();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d5d8));
        }
        return x0;
        // 0x11db640..0x11db6a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11db710 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto PirateStage_construct_0x11db710(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x100);
        sub_11db818();
        return call_0_1;
        // 0x11db710..0x11db750: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x11db750 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto PirateStage_registerClass_0x11db750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PirateStage";
                auto vcall_2_1 = x0->vfunc_5(sp, &PirateStage_buildSymbols_0x11db904, 0x100, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11db750..0x11db818: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11db818 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11db818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_820c10(arg0);
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)(arg0) = &vtable_PirateStage;
        *(int64_t*)((arg0 + 0xa8)) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 192));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 200));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 208));
        *(int32_t*)((char*)(arg0) + 0xdc) = 0;
        *(int32_t*)((char*)(arg0) + 0xe0) = 0;
        auto call_0_5 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 232));
        *(int32_t*)((char*)(arg0) + 0xf4) = 0;
        *(int32_t*)((char*)(arg0) + 0xf8) = 0;
        return call_0_5;
        // 0x11db818..0x11db8fc: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (4 unwind)
    }

    // helper @ 0x11db904 (2216 bytes, 554 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto PirateStage_buildSymbols_0x11db904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258d5d8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x5d8) = call_1_1;
            auto call_1_2 = StageModule_getRtClass_0x8201fc();
            call_1_1->vfunc_8("PirateStage", call_1_2, &PirateStage_construct_0x11db710);
            PirateStage_registerClass_0x11db750();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x5d8) = call_3_1;
            auto call_3_2 = StageModule_getRtClass_0x8201fc();
            call_3_1->vfunc_8("PirateStage", call_3_2, &PirateStage_construct_0x11db710);
            PirateStage_registerClass_0x11db750();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "StageModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_40 = 0;
        local_48 = 0;
        local_28 = 0;
        local_30 = 0;
        local_28 = 36;
        local_40 = 16;
        local_50 = 0;
        std::string sso_28 = "std::vector<int32>";
        auto call_6_2 = sub_5cfcd0(arg0, &sso_28);
        arg0->vfunc_13(arg1, &local_40, 168, call_6_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_20 = 0;
        local_28 = 0;
        local_28 = 30;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_21 = 0x3e7463;
        sso_28 = "m_foamRightAnim";
        std::string sso_10 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_10_2 = sub_161b22c(arg0, &local_40);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 192, x21);
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_28 = 28;
        local_38 = 0;
        local_20 = 0;
        local_21 = 0x3e7463;
        sso_28 = "m_foamLeftAnim";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_16_2 = sub_161b22c(arg0, &local_40);
        auto vcall_16_3 = arg0->vfunc_10(3, call_16_2, 0);
        x21 = (int64_t)(vcall_16_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 200, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_28 = "m_breakerRightAnim";
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_20 = 0;
        local_21 = 0x3e7463;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_22_2 = sub_161b22c(arg0, &local_40);
        auto vcall_22_3 = arg0->vfunc_10(3, call_22_2, 0);
        x21 = (int64_t)(vcall_22_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 208, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_40 = "m_nextRightBreaker";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 216, vcall_28_1);
        sso_40 = "m_currRightBreakerPos";
        local_28 = 0;
        local_30 = 0;
        local_28 = 22;
        local_38 = 0;
        local_31 = 0x32726f;
        auto call_30_1 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &sso_40, 220, call_30_1);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sso_28 = "m_breakerLeftAnim";
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_20 = 0;
        local_21 = 0x3e7463;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_34_2 = sub_161b22c(arg0, &local_40);
        auto vcall_34_3 = arg0->vfunc_10(3, call_34_2, 0);
        x21 = (int64_t)(vcall_34_3);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x24))(arg0, arg1, &sso_28, 232, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_40 = "m_nextLeftBreaker";
        auto vcall_40_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 240, vcall_40_1);
        local_50 = 0;
        local_28 = 0;
        local_30 = 0;
        local_28 = 22;
        local_40 = 0;
        local_48 = 0;
        local_40 = 40;
        local_38 = 0;
        sso_40 = "m_currLeftBreakerPos";
        local_31 = 0x32726f;
        auto call_42_1 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &sso_40, 244, call_42_1);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sso_40 = "m_showingGuides";
        auto vcall_46_1 = arg0->vfunc_7(3, 1);
        auto vcall_46_2 = arg0->vfunc_13(arg1, &sso_40, 252, vcall_46_1);
        x0 = (int64_t)(vcall_46_2);
        return x0;
        // 0x11db904..0x11dc1ac: 554 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 78 basic blocks (10 unwind)
    }

    // helper @ 0x11dc4c0 (2052 bytes, 513 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11dc4c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_98 = 0;
        sub_5f5ebc(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_0_2);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_20) = *(__int128*)((char*)("POPANIM_EFFECTS_WATER_FOAM") + 0xa);
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("POPANIM_EFFECTS_WATER_FOAM") + 0xa);
        *(__int128*)(&local_0) = *(__int128*)("POPANIM_EFFECTS_WATER_FOAM");
        *(__int128*)(call_0_2) = *(__int128*)("POPANIM_EFFECTS_WATER_FOAM");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        sub_105cef0(&local_30, /* sret_x8= */ &local_50);
        x21 = (int64_t)(call_0_4);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
        auto call_4_2 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_4_3 = sub_9da144(x21, call_4_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (call_4_3 + 8));
        sub_14d90fc(&local_60, &local_58);
        sub_14d91c8((arg0 + 200), &local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x21 = (int64_t)((arg0 + 200));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        local_30 = 0;
        local_38 = 0;
        local_30 = 30;
        local_38 = (int64_t)(*(int64_t*)((char*)("water_foam_left") + 0x7));
        local_40 = 0;
        std::string sso_30 = "water_foam_left";
        local_98 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x21, &sso_30, 0, &local_98);
        x24 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_12_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_12_1);
        *(uint8_t*)((char*)(call_12_1) + 0x1a) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_12_1) + 0xa) = *(__int128*)(&local_20);
        *(__int128*)(call_12_1) = *(__int128*)(&local_0);
        sub_105cef0(&local_30, /* sret_x8= */ &local_50);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_50);
        auto call_16_2 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_16_3 = sub_9da144(x21, call_16_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (call_16_3 + 8));
        sub_14d90fc(&local_60, &local_58);
        sub_14d91c8((arg0 + 192), &local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x21 = (int64_t)((arg0 + 192));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sso_30 = "water_foam_right";
        local_68 = (int64_t)((x24 + 16));
        sub_9dbedc(x21, &sso_30, 0, &local_68);
        auto call_24_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_24_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_20) = *(__int128*)((char*)("POPANIM_EFFECTS_WATER_BREAKER") + 0xd);
        *(__int128*)((char*)(call_24_1) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_WATER_BREAKER") + 0xd);
        *(__int128*)(&local_0) = *(__int128*)("POPANIM_EFFECTS_WATER_BREAKER");
        *(__int128*)(call_24_1) = *(__int128*)("POPANIM_EFFECTS_WATER_BREAKER");
        *(uint8_t*)((char*)(call_24_1) + 0x1d) = 0;
        sub_105cef0(&local_30, /* sret_x8= */ &local_50);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_50);
        auto call_28_2 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_28_3 = sub_9da144(x21, call_28_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (call_28_3 + 8));
        sub_14d90fc(&local_60, &local_58);
        sub_14d91c8((arg0 + 208), &local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0xd8) = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x260));
        auto call_32_1 = operator_new@plt(32, (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x260)), *(float*)((char*)(x20) + 0x260));
        local_40 = (int64_t)(call_32_1);
        *(uint8_t*)((char*)(call_32_1) + 0x1d) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_32_1) + 0xd) = *(__int128*)(&local_20);
        *(__int128*)(call_32_1) = *(__int128*)(&local_0);
        sub_105cef0(&local_30, /* sret_x8= */ &local_50);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_50);
        auto call_36_2 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_36_3 = sub_9da144(x21, call_36_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (call_36_3 + 8));
        sub_14d90fc(&local_60, &local_58);
        sub_14d91c8((arg0 + 232), &local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (x21 == 0) {
            auto call_39_1 = operator_new@plt(104);
            memset@plt(call_39_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_39_1;
            *(int64_t*)(call_39_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_39_1);
        }
        *(float*)((char*)(arg0) + 0xf0) = (((TimeMgr*)(x21))->m_curTime + (*(float*)((char*)(x20) + 0x260) * 0.618034f));
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_41_1 = operator_new@plt(72);
            memset@plt(call_41_1, 0, 72);
            *(int64_t*)(call_41_1) = &vtable_AudioMgr;
            *(int64_t*)((call_41_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_41_1;
            *(int64_t*)((char*)(call_41_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_41_1) + 0x10) = (call_41_1 + 0x18);
            auto call_41_3 = operator_new@plt(16);
            *(int32_t*)(call_41_3) = 0;
            *(int64_t*)((char*)(call_41_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_41_1 + 56)), call_41_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_41_1 + 48)), call_41_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_41_1) + 0x28) = call_41_3;
            *(int64_t*)((char*)(call_41_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_Bow_Wash_BG", 0);
        auto call_42_2 = sub_11dd8d8(arg0);
        x0 = (int64_t)(call_42_2);
        return x0;
        // 0x11dc4c0..0x11dccc4: 513 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 87 basic blocks (27 unwind)
    }

    // helper @ 0x11dccc4 (2072 bytes, 518 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11dccc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 200), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_11dcd3c;
            }
        }
        x20 = 0;
        loc_11dcd3c:
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)TimeMgr::GetInstance();
        sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 192));
        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x21 == 0) {
            auto call_11_1 = operator_new@plt(104);
            memset@plt(call_11_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_11_1;
            *(int64_t*)(call_11_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_11_1);
        }
        sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        x22 = (int64_t)((arg0 + 232));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 232));
        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x21 == 0) {
            auto call_17_1 = operator_new@plt(104);
            memset@plt(call_17_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_17_1;
            *(int64_t*)(call_17_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_17_1);
        }
        sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        x21 = (int64_t)((arg0 + 208));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 208));
        x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x23 == 0) {
            auto call_23_1 = operator_new@plt(104);
            memset@plt(call_23_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_23_1;
            *(int64_t*)(call_23_1) = &vtable_TimeMgr;
            x23 = (int64_t)(call_23_1);
        }
        sub_9dcc10(x20, *(float*)((char*)(x23) + 0x24), *(float*)((char*)(x23) + 0x28));
        auto call_24_2 = sub_5f5ebc(arg0);
        x0 = (int64_t)(call_24_2);
        x20 = (int64_t)(call_24_2);
        x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        if (x23 == 0) {
            auto call_25_1 = operator_new@plt(104);
            auto call_25_2 = memset@plt(call_25_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_25_1;
            *(int64_t*)(call_25_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_25_2);
            x23 = (int64_t)(call_25_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0x24), *(float*)((char*)(arg0) + 0xf0)); // 0x11dcf94
        if (*(float*)((char*)(x23) + 0x24) > *(float*)((char*)(arg0) + 0xf0)) {
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            local_0 = 0;
            local_8 = 0;
            local_0 = 36;
            local_10 = 0;
            local_11 = 29798;
            std::string sso_0 = "water_breaker_left";
            local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9dbce4(x22, sp, 0, &local_48);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258d5e8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_11dd418;
            loc_11dd06c: // loop header
            *(int64_t*)((char*)(arg0) + 0xf4) = *(int64_t*)(&g_data_0x258d5e0);
            auto call_34_1 = sub_14ceebc();
            auto v34_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_34_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v34_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_34_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v34_4 = *(int64_t*)((char*)(call_34_1) + (((*(int64_t*)((char*)(call_34_1) + 0x1380) + 1) - (((uint64_t)(v34_2) >> 1) * 624)) << 3));
            auto v34_5 = *(int64_t*)((char*)(call_34_1) + (((*(int64_t*)((char*)(call_34_1) + 0x1380) + 397) - (((uint64_t)(v34_3) >> 1) * 624)) << 3));
            auto v34_6 = ((v34_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_34_1) + (*(int64_t*)((char*)(call_34_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_34_1) + (*(int64_t*)((char*)(call_34_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v34_4)) & 1)))) & 0x9908b0df) ^ v34_5) ^ ((uint64_t)(v34_6) >> 1));
            auto v34_7 = (((uint64_t)(*(int64_t*)((char*)(call_34_1) + (*(int64_t*)((char*)(call_34_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v34_8 = (0x9d2c5680 & ((v34_7 ^ *(int64_t*)((char*)(call_34_1) + (*(int64_t*)((char*)(call_34_1) + 0x1380) << 3))) << 7));
            auto v34_9 = (0xefc60000 & ((v34_8 ^ (v34_7 ^ *(int64_t*)((char*)(call_34_1) + (*(int64_t*)((char*)(call_34_1) + 0x1380) << 3)))) << 15));
            auto v34_10 = (v34_9 ^ (v34_8 ^ (v34_7 ^ *(int64_t*)((char*)(call_34_1) + (*(int64_t*)((char*)(call_34_1) + 0x1380) << 3)))));
            *(int64_t*)((char*)(call_34_1) + 0x1380) = ((*(int64_t*)((char*)(call_34_1) + 0x1380) + 1) - (((uint64_t)(v34_2) >> 1) * 624));
            float fv34_11 = (*(float*)((char*)(arg0) + 0xf8) + (((((float)((uint64_t)((v34_10 ^ ((uint64_t)(v34_10) >> 18))))) * 2.3283064e-10f) * 550.0f) + 0.0f));
            *(float*)((char*)(arg0) + 0xf8) = fv34_11;
            x0 = (int64_t)(call_34_1);
            x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if (x23 == 0) {
                auto call_35_1 = operator_new@plt(104);
                auto call_35_2 = memset@plt(call_35_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_35_1;
                *(int64_t*)(call_35_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_35_2);
                x23 = (int64_t)(call_35_1);
            }
            *(float*)((char*)(arg0) + 0xf0) = (*(float*)((char*)(x23) + 0x24) + *(float*)((char*)(x20) + 0x260));
        }
        if (x23 == 0) {
            auto call_38_1 = operator_new@plt(104);
            auto call_38_2 = memset@plt(call_38_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_38_1;
            *(int64_t*)(call_38_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_38_2);
            x23 = (int64_t)(call_38_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0x24), *(float*)((char*)(arg0) + 0xd8)); // 0x11dd1dc
        if (*(float*)((char*)(x23) + 0x24) > *(float*)((char*)(arg0) + 0xd8)) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            local_0 = 0;
            local_8 = 0;
            local_0 = 38;
            local_10 = 0;
            local_11 = 0x746867;
            sso_0 = "water_breaker_right";
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9dbce4(x21, sp, 0, &local_18);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258d5f8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_11dd448;
            loc_11dd2b4: // loop header
            *(int64_t*)((char*)(arg0) + 0xdc) = *(int64_t*)(&g_data_0x258d5f0);
            auto call_47_1 = sub_14ceebc();
            auto v47_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_47_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v47_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_47_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v47_4 = *(int64_t*)((char*)(call_47_1) + (((*(int64_t*)((char*)(call_47_1) + 0x1380) + 1) - (((uint64_t)(v47_2) >> 1) * 624)) << 3));
            auto v47_5 = *(int64_t*)((char*)(call_47_1) + (((*(int64_t*)((char*)(call_47_1) + 0x1380) + 397) - (((uint64_t)(v47_3) >> 1) * 624)) << 3));
            auto v47_6 = ((v47_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_47_1) + (*(int64_t*)((char*)(call_47_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_47_1) + (*(int64_t*)((char*)(call_47_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v47_4)) & 1)))) & 0x9908b0df) ^ v47_5) ^ ((uint64_t)(v47_6) >> 1));
            auto v47_7 = (((uint64_t)(*(int64_t*)((char*)(call_47_1) + (*(int64_t*)((char*)(call_47_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v47_8 = (0x9d2c5680 & ((v47_7 ^ *(int64_t*)((char*)(call_47_1) + (*(int64_t*)((char*)(call_47_1) + 0x1380) << 3))) << 7));
            auto v47_9 = (0xefc60000 & ((v47_8 ^ (v47_7 ^ *(int64_t*)((char*)(call_47_1) + (*(int64_t*)((char*)(call_47_1) + 0x1380) << 3)))) << 15));
            auto v47_10 = (v47_9 ^ (v47_8 ^ (v47_7 ^ *(int64_t*)((char*)(call_47_1) + (*(int64_t*)((char*)(call_47_1) + 0x1380) << 3)))));
            *(int64_t*)((char*)(call_47_1) + 0x1380) = ((*(int64_t*)((char*)(call_47_1) + 0x1380) + 1) - (((uint64_t)(v47_2) >> 1) * 624));
            float fv47_11 = (*(float*)((char*)(arg0) + 0xe0) + (((((float)((uint64_t)((v47_10 ^ ((uint64_t)(v47_10) >> 18))))) * 2.3283064e-10f) * 600.0f) + 0.0f));
            *(float*)((char*)(arg0) + 0xe0) = fv47_11;
            x0 = (int64_t)(call_47_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if (x21 == 0) {
                auto call_48_1 = operator_new@plt(104);
                auto call_48_2 = memset@plt(call_48_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_48_1;
                *(int64_t*)(call_48_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_48_2);
                x21 = (int64_t)(call_48_1);
            }
            *(float*)((char*)(arg0) + 0xd8) = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x260));
        }
        return x0;
        loc_11dd418:
        auto call_52_1 = __cxa_guard_acquire@plt(g_data_0x258d5e8);
        if (((int32_t)(call_52_1)) == 0) goto loc_11dd06c;
        *(float*)(&g_data_0x258d5e0) = 565.0f;
        *(float*)(&g_data_0x258d5e4) = 100.0f;
        __cxa_guard_release@plt(g_data_0x258d5e8);
        goto loc_11dd06c;
        loc_11dd448:
        auto call_54_1 = __cxa_guard_acquire@plt(g_data_0x258d5f8);
        if (((int32_t)(call_54_1)) == 0) goto loc_11dd2b4;
        *(float*)(&g_data_0x258d5f0) = 490.0f;
        *(float*)(&g_data_0x258d5f4) = 100.0f;
        __cxa_guard_release@plt(g_data_0x258d5f8);
        goto loc_11dd2b4;
        // 0x11dccc4..0x11dd4dc: 518 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 13 stack-frame save/restore/adjust; 71 basic blocks (11 unwind)
    }

    // helper @ 0x11dd4dc (652 bytes, 163 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11dd4dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        sub_a38d18(x8, "Stop_Bow_Wash_BG", 0);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 200));
        sub_8aeb28(x20);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 192));
        sub_8aeb28(x20);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 232));
        sub_8aeb28(x20);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 208));
        auto call_18_2 = sub_8aeb28(x19);
        x0 = (int64_t)(call_18_2);
        return x0;
        // 0x11dd4dc..0x11dd768: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // helper @ 0x11dd768 (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11dd768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0xa8)) + (*(int32_t*)((char*)(arg1) + 0x4) << 2)))) == 0) {
            if (((int32_t)(*(int32_t*)(arg1))) >= 5) {
                x8 = 17;
                goto loc_11dd858;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 16));
        auto call_7_2 = sub_1363ee8((x22 + 616), (arg2 + 8));
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_3);
        if ((((int32_t)(((int32_t)(call_7_2)))) & 1) != 0) {
            if (((int32_t)(*(int32_t*)(arg1))) >= 5) {
                x8 = 23;
                loc_11dd858:
                local_10 = (int64_t)(((int32_t)x8));
                x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                    *(int32_t*)(x9) = ((int32_t)x8);
                    *(int64_t*)((char*)(arg3) + 0x8) = (x9 + 0x4);
                } else {
                    auto call_12_1 = sub_80e174(arg3, &local_10);
                    x0 = (int64_t)(call_12_1);
                }
            }
        }
        return x0;
        // 0x11dd768..0x11dd8d8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x11dd8d8 (808 bytes, 202 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11dd8d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d8 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_16 = 0, local_18 = 0, local_20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x27 = 0x2593760;
        if (*(int64_t*)(&g_data_0x258d610) == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x25) + 0x610) = call_1_1;
            auto call_1_2 = BoardRegion_getRtClass_0x1464b0c();
            call_1_1->vfunc_8("BoardRegionDeepWater", call_1_2, &BoardRegionDeepWater_construct_0x11de8f0);
            BoardRegionDeepWater_registerClass_0x11de960();
        }
        auto call_2_1 = sub_aadf10(x20);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1c20ad0) /* rodata 0x1c20ad0: i32x4={5, -2, 4, 2} */;
        sub_1465314(call_2_1, &local_10);
        *(float*)((char*)(call_2_1) + 0x24) = 40.0f;
        *(float*)((char*)(call_2_1) + 0x28) = 101.0f;
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8));
        d8 = (double)(simd_pack_f32x2(40.0f, 101.0f)); /* rodata 0x1c20af8 */
        if (*(int64_t*)((char*)(x25) + 0x610) == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x25) + 0x610) = call_3_1;
            auto call_3_2 = BoardRegion_getRtClass_0x1464b0c();
            call_3_1->vfunc_8("BoardRegionDeepWater", call_3_2, &BoardRegionDeepWater_construct_0x11de8f0);
            BoardRegionDeepWater_registerClass_0x11de960();
        }
        auto call_4_1 = sub_aadf10(x20);
        *(double*)(&local_18) = 4.243991584e-314;
        local_10 = 5;
        local_14 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8)) + 0xdc))));
        sub_1465314(call_4_1, &local_10);
        *(double*)((char*)(call_4_1) + 0x24) = d8;
        x20 = 0;
        x21 = (int64_t)((&local_10 | 1));
        x22 = 10;
        x24 = 107;
        x26 = 5;
        x28 = 0x6e616c70;
        do {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_10 = (int64_t)(((int32_t)x22));
            *(uint8_t*)((char*)(x21) + 0x4) = ((int32_t)x24);
            *(int32_t*)(x21) = ((int32_t)x28);
            local_16 = 0;
            auto call_5_1 = sub_aa1f10(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8), &local_10, 5, ((int32_t)x20));
            x0 = (int64_t)(call_5_1);
            x23 = (int64_t)(call_5_1);
            if (((local_10) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_6_1);
            }
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xa8)) + (x20 << 2)))) == 1) {
                if (x23 == 0) {
                    local_10 = 0;
                    local_18 = 0;
                    local_20 = 0;
                    local_10 = (int64_t)(((int32_t)x22));
                    *(uint8_t*)((char*)(x21) + 0x4) = ((int32_t)x24);
                    *(int32_t*)(x21) = ((int32_t)x28);
                    local_16 = 0;
                    auto call_9_1 = sub_aa230c(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8), &local_10, 5, ((int32_t)x20));
                    x0 = (int64_t)(call_9_1);
                    if (((local_10) & 1) != 0) {
                        auto call_10_1 = operator_delete@plt(local_20);
                        x0 = (int64_t)(call_10_1);
                    }
                }
                x8 = 1;
                goto loc_11ddb60;
            }
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8));
            if (*(int64_t*)((char*)(x25) + 0x610) == 0) {
                auto call_13_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x25) + 0x610) = call_13_1;
                auto call_13_2 = BoardRegion_getRtClass_0x1464b0c();
                call_13_1->vfunc_8("BoardRegionDeepWater", call_13_2, &BoardRegionDeepWater_construct_0x11de8f0);
                BoardRegionDeepWater_registerClass_0x11de960();
                x22 = 10;
                x26 = 5;
            }
            auto call_14_1 = sub_aadf10(x24);
            local_10 = (int64_t)(((int32_t)x26));
            local_14 = (int64_t)(((int32_t)x20));
            auto call_14_2 = sub_1465314(call_14_1, &local_10);
            *(double*)((char*)(call_14_1) + 0x24) = d8;
            x0 = (int64_t)(call_14_2);
            x8 = 3;
            x24 = 107;
            loc_11ddb60:
            *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8) + (x20 << 2))) + 0x264) = ((int32_t)x8);
            *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8) + (x20 << 2))) + 0x278) = ((int32_t)x8);
            *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8) + (x20 << 2))) + 0x28c) = ((int32_t)x8);
            *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8) + (x20 << 2))) + 0x2a0) = ((int32_t)x8);
            x9 = (int64_t)((x20 << 2));
            if (x23 != 0) {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xa8)) + x9))) == 0) {
                    auto call_17_1 = sub_8aeb28(x23);
                    x0 = (int64_t)(call_17_1);
                }
            }
            bool cond_18 = ((uint64_t)(x20) < (uint64_t)(4));
            x20 = (int64_t)((x20 + 1));
        } while (cond_18);
        return x0;
        // 0x11dd8d8..0x11ddc00: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x11e12c8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e12c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x11e12c8..0x11e12e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11e12e4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e12e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x5));
        }
        return ((auto(*)(...))(x5))(x0);
        // 0x11e12e4..0x11e1300: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1363ee8 (232 bytes, 58 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1363ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x23 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) {
                            loc_1363fa4:
                            auto v12_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x23 == x22))) : ((int32_t)((x23 != x22))));
                            return v12_1;
                        }
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1363f98;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1363fa4;
                    }
                    if (x20 == 0) goto loc_1363fa4;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_1363fa4;
                }
                loc_1363f98:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        goto loc_1363fa4;
        // 0x1363ee8..0x1363fd0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1464b04 (4 bytes, 1 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1464b04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1464b04..0x1464b08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1465314 (240 bytes, 60 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1465314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)(arg1));
        sub_9b1570(&local_8, sp, /* sret_x8= */ &local_10);
        d0 = (double)(simd_scvtf_4s(*(__int128*)(&local_10))); // 0x146536c
        *(__int128*)((char*)(arg0) + 0x14) = d0;
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1464b04);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x1465314..0x1465404: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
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
