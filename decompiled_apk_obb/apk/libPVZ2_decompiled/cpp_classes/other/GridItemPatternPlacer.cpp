// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemPatternPlacer | VTable: 0x24c2c38 (23 virtual slots) | type_info 0x24c2cf0 | sizeof: 0x100 (256 bytes)
// C++ name: GridItemPatternPlacer
// Inheritance (RTTI primary bases): GridItemPatternPlacer -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemPatternPlacer : public DangerRoomLevelDesigner {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t NumberOfTiles; // +0x28 (GridItemPatternPlacer :: BoundedRandomRegion, default={"LowerBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}},"UpperBound":{"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}}})
    int64_t GridItemSpawnerPatterns; // +0xd0 (GridItemPatternPlacer :: std::vector<RtWeakPtr<LevelModuleProperties>>, default=[])
    int64_t GridItemSpawnerPatterns_end; // +0xd8 (GridItemPatternPlacer::GridItemSpawnerPatterns.__end_ :: int64_t)
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0

    // vtable[0] @ 0x1319be0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemPatternPlacer_getRtClass_0x1319b30(this);
        // 0x1319be0..0x1319be4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1319d9c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1319d9c..0x1319da4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x131b130 (228 bytes, 57 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GridItemPatternPlacer;
        x0 = (int64_t)(this->ptr_e8);
        if (x0 != 0) {
            this->ptr_f0 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->GridItemSpawnerPatterns);
        if (x21 != 0) {
            x20 = (int64_t)(this->GridItemSpawnerPatterns_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->GridItemSpawnerPatterns);
                goto loc_131b198;
            }
            x0 = (int64_t)(x21);
            loc_131b198:
            this->GridItemSpawnerPatterns_end = x21;
            operator_delete@plt(x0);
        }
        BoundedRandomRegion_vfunc_2_0x122c994(&this->NumberOfTiles);
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_131b1f8;
            }
            x0 = (int64_t)(x20);
            loc_131b1f8:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x131b130..0x131b214: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x131b214 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemPatternPlacer_vfunc_2_0x131b130(this);
        return operator_delete@plt(this);
        // 0x131b214..0x131b238: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x131a03c (912 bytes, 228 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->GridItemSpawnerPatterns);
        x20 = (int64_t)(arg1);
        x25 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(this->GridItemSpawnerPatterns_end);
        if (x0->GridItemSpawnerPatterns != x0->GridItemSpawnerPatterns_end) {
            local_10 = (int64_t)(&vtable_ObjectTypeDirectory_GridItemType);
            x27 = (int64_t)((&local_20 | 1));
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                if (x21 != 0) {
                    auto call_7_1 = InitialGridItemProperties_getRtClass_0x758728();
                    auto vcall_7_2 = x21->vfunc_4(call_7_1);
                    if (((vcall_7_2) & 1) != 0) {
                        x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x88));
                        x28 = (int64_t)(*(int64_t*)((char*)(x21) + 0x80));
                        if (x28 != x23) {
                            do {
                                local_30 = 0;
                                local_20 = 0;
                                if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                                    local_30 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                                    *(__int128*)(&local_20) = *(__int128*)(x28);
                                } else {
                                    x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_131a344;
                                    x1 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                                        local_20 = (int64_t)(((int32_t)((x21 << 1))));
                                        x23 = (int64_t)(x27);
                                        if (x21 != 0) goto loc_131a1d4;
                                        goto loc_131a1e0;
                                    }
                                    auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                                    local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                                    x19 = (int64_t)(x1);
                                    x23 = (int64_t)(call_16_1);
                                    loc_131a1d4:
                                    memcpy@plt(x23, x1, x21);
                                    loc_131a1e0:
                                    *(uint8_t*)((char*)(x23) + x21) = 0;
                                }
                                x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x198));
                                if (x21 == 0) {
                                    auto call_20_1 = operator_new@plt(64);
                                    *(int64_t*)((char*)(call_20_1) + 0x18) = 0;
                                    *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
                                    *(int64_t*)((char*)(x24) + 0x198) = call_20_1;
                                    *(int64_t*)(call_20_1) = local_10;
                                    *(int64_t*)((call_20_1 + 0x10)) = 0;
                                    *(int64_t*)((char*)(call_20_1) + 0x8) = (call_20_1 + 0x10);
                                    *(int64_t*)((char*)(call_20_1) + 0x28) = 0;
                                    *(int64_t*)((char*)(call_20_1) + 0x30) = 0;
                                    *(uint8_t*)((char*)(call_20_1) + 0x38) = 0;
                                    *(int32_t*)((char*)(call_20_1) + 0x3c) = -1;
                                    x21 = (int64_t)(call_20_1);
                                }
                                auto call_21_1 = sub_5d08ec((x21 + 8), &local_20);
                                x22 = (int64_t)(call_21_1);
                                if ((x21 + 16) != x22) {
                                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
                                } else {
                                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                                }
                                auto call_24_1 = sub_5d8abc(&local_18);
                                if (((call_24_1) & 1) != 0) {
                                    x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                                    sub_13f6710(x21, x20);
                                }
                                RtWeakPtr_Reset_0x14d9154(&local_18);
                                if (((local_20) & 1) != 0) {
                                    operator_delete@plt(local_30);
                                }
                                x28 = (int64_t)((x28 + 32));
                            } while (x23 != x28);
                        }
                    }
                }
                auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
                x0 = (int64_t)(call_33_1);
                x19 = (int64_t)((x19 + 8));
            } while (x19 != x26);
        }
        return x0;
        loc_131a344:
        throw_length_error_0x5ac64c(&local_20);
        // 0x131a03c..0x131a3cc: 228 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 52 basic blocks (6 unwind)
    }

    // vtable[21] @ 0x131a8e8 (720 bytes, 180 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_4 = 0;
        auto call_0_1 = sub_13f4154(&this->NumberOfTiles, *(int32_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(this);
        x22 = (int64_t)(((int32_t)(call_0_1)));
        x23 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(((int32_t)(x0)))) >= 1) {
            auto call_1_1 = sub_131abb8(this, x1, *(int64_t*)((char*)(arg1) + 0x8));
            local_38 = 0;
            local_30 = 0;
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x88));
            x20 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x80));
            x21 = (int64_t)(call_1_1);
            if (*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x80)) {
                local_4 = (int64_t)(((int32_t)x22));
                x8 = 0;
                x22 = 0;
                x27 = 1;
                x28 = 0;
                loc_131a984:
                x1 = (int64_t)((x20 + x28));
                if (x22 != x8) {
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = 0;
                    if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_131a9c0;
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                    *(__int128*)(x22) = *(__int128*)(x1);
                    goto loc_131aa24;
                }
                auto call_7_1 = sub_131c420(&local_30);
                x0 = (int64_t)(call_7_1);
                loc_131aa3c:
                x8 = (int64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0x88) - *(int64_t*)((char*)(x21) + 0x80))) >> 5));
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x80));
                if ((uint64_t)(x8) > (uint64_t)(x27)) goto loc_131a978;
                x22 = (int64_t)(local_4);
                if (((int32_t)(x22)) <= 0) goto loc_131aab8;
            }
            x20 = (int64_t)((((int32_t)x22) + 1));
            x21 = 0x2593760;
            loc_131aa6c: // loop header
            if (x22 != x8) {
                sub_131acb8(&local_30, *(int64_t*)((char*)(x19) + 0x8), /* sret_x8= */ &local_10);
                auto call_20_2 = sub_aa230c(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), &local_10, local_28, local_2c);
                x0 = (int64_t)(call_20_2);
                x8 = (int64_t)(local_10);
                if (((x8) & 1) != 0) {
                    auto call_21_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_21_1);
                }
                x20 = (int64_t)((((int32_t)x20) - 1));
                if (((int32_t)(x20)) > 1) goto loc_131aa6c;
                loc_131aab8:
            }
            if (x22 != 0) {
                x8 = (int64_t)(local_38);
                if (x8 != x22) {
                    x19 = (int64_t)(x8);
                    do {
                        x19 = (int64_t)((x19 - 0x20));
                        if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                        }
                        x8 = (int64_t)(x19);
                    } while (x22 != x8);
                    x0 = (int64_t)(local_30);
                    goto loc_131aaf8;
                }
                x0 = (int64_t)(x22);
                loc_131aaf8:
                auto call_32_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_32_1);
            }
        }
        return x0;
        loc_131a978: // loop header
        x27 = (int64_t)((x27 + 1));
        x28 = (int64_t)((x28 + 32));
        goto loc_131a984;
        loc_131a9c0:
        x8 = (int64_t)((x20 + x28));
        x23 = (int64_t)(*(int64_t*)((char*)((x20 + x28)) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 1));
                if (x23 != 0) goto loc_131aa10;
                goto loc_131aa20;
            }
            auto call_12_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_12_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_12_1);
            loc_131aa10:
            auto call_13_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_13_1);
            loc_131aa20:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            loc_131aa24:
            *(int64_t*)((char*)(x22) + 0x18) = *(int64_t*)((char*)((x20 + x28)) + 0x18);
            local_38 = (int64_t)((local_38 + 32));
            goto loc_131aa3c;
        }
        throw_length_error_0x5ac64c(x22);
        // 0x131a8e8..0x131abb8: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 52 basic blocks (2 unwind)
    }

    // vtable[22] @ 0x131a3cc (1308 bytes, 327 instructions)
    // strings: ["GridItemSpawnerPatterns has an entry at index %d that is not of type InitialGridItemProperties! It is a %s","GridItemSpawnerPatterns has an invalid entry at index %d!","GridItemSpawnerPatterns, index %d, has an invalid GridItemType: %s"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this);
        x22 = (int64_t)(this->GridItemSpawnerPatterns);
        if (x0->GridItemSpawnerPatterns_end == x0->GridItemSpawnerPatterns) {
            loc_131a40c: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
            *(uint8_t*)(sret_x8) = 1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            loc_131a41c: // loop header
            return x0;
        }
        local_8 = (int64_t)(&vtable_ObjectTypeDirectory_GridItemType);
        x20 = 0;
        loc_131a460: // loop header
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x22 + (x20 << 3)));
        auto call_5_3 = sub_5d8abc(&local_28);
        if (((call_5_3) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
            if (x22 != 0) {
                auto call_11_1 = InitialGridItemProperties_getRtClass_0x758728();
                auto vcall_11_2 = x22->vfunc_4(call_11_1);
                if (((vcall_11_2) & 1) != 0) {
                    x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x80));
                    if (*(int64_t*)((char*)(x22) + 0x88) == x25) {
                        loc_131a504: // loop header
                        auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
                        x0 = (int64_t)(call_13_1);
                        x20 = (int64_t)((x20 + 1));
                        x22 = (int64_t)(this->GridItemSpawnerPatterns);
                        if ((uint64_t)(((int64_t)((x22_end - x22)) >> 3)) > (uint64_t)(x20)) goto loc_131a460;
                        goto loc_131a40c;
                    }
                    x27 = 0;
                    x28 = 0;
                    loc_131a530: // loop header
                    x23 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
                    if (x23 == 0) {
                        auto call_17_1 = operator_new@plt(64);
                        *(int64_t*)(&g_data_0x256a198) = call_17_1;
                        *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
                        *(int64_t*)(call_17_1) = local_8;
                        *(int64_t*)((call_17_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
                        *(int64_t*)((char*)(call_17_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_17_1) + 0x38) = 0;
                        *(int32_t*)((char*)(call_17_1) + 0x3c) = -1;
                        x23 = (int64_t)(call_17_1);
                    }
                    auto call_18_1 = sub_5d08ec((x23 + 8), (x25 + x28));
                    x24 = (int64_t)(call_18_1);
                    if ((x23 + 16) != x24) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_30);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x24 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc(&local_30);
                    }
                    auto call_21_1 = sub_5d8abc(&local_30);
                    if (((call_21_1) & 1) != 0) {
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                        x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x80));
                        x27 = (int64_t)((x27 + 1));
                        x28 = (int64_t)((x28 + 32));
                        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x22) + 0x88) - x25)) >> 5)) > (uint64_t)(x27)) goto loc_131a530;
                        goto loc_131a504;
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) + x28))) & 1) != 0) goto loc_131a704;
                    goto loc_131a70c;
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
            auto vcall_30_2 = x21->vfunc_0();
            sub_14d5764("GridItemSpawnerPatterns has an entry at index %d that is not of type InitialGridItemProperties! It is a %s", ((int32_t)x20), *(int64_t*)((char*)(vcall_30_2) + 0x8), /* sret_x8= */ &local_10);
            *(uint8_t*)(sret_x8) = 0;
            *(int64_t*)((sret_x8 + 0x8)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
            x20 = (int64_t)((sret_x8 + 0x8));
            if (((local_10) & 1) == 0) goto loc_131a6f0;
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_131a848;
            if ((uint64_t)(x21) < (uint64_t)(23)) goto loc_131a78c;
            auto call_33_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            x20 = (int64_t)(call_33_1);
            x23 = (int64_t)(((x21 + 16) & 0xfffffffffffffff0));
            goto loc_131a800;
        }
        sub_14d5764("GridItemSpawnerPatterns has an invalid entry at index %d!", ((int32_t)x20), /* sret_x8= */ &local_10);
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        x20 = (int64_t)((sret_x8 + 0x8));
        if (((local_10) & 1) == 0) {
            loc_131a6f0:
            *(int64_t*)((char*)(x20) + 0x10) = local_20;
            *(__int128*)(x20) = *(__int128*)(&local_10);
        } else {
            if ((uint64_t)(this) >= (uint64_t)(-16)) goto loc_131a850;
            if ((uint64_t)(this) < (uint64_t)(23)) {
                loc_131a78c:
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_131a80c;
                goto loc_131a81c;
            }
            auto call_52_1 = operator_new@plt((&this->ScaledProps & 0xfffffffffffffff0), /* sret_x8= */ &this->ScaledProps);
            x20 = (int64_t)(call_52_1);
            x23 = (int64_t)((&this->ScaledProps & 0xfffffffffffffff0));
            loc_131a800:
            *(int64_t*)((char*)(sret_x8) + 0x10) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x18) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x23 | 1);
            loc_131a80c:
            memcpy@plt(x20, x22, x21);
            loc_131a81c:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        loc_131a830:
        auto call_57_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_57_1);
        goto loc_131a41c;
        loc_131a704:
        loc_131a70c:
        sub_14d5764("GridItemSpawnerPatterns, index %d, has an invalid GridItemType: %s", ((int32_t)x20), /* sret_x8= */ &local_10);
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        x20 = (int64_t)((sret_x8 + 0x8));
        if (((local_10) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = local_20;
            *(__int128*)(x20) = *(__int128*)(&local_10);
        } else {
            if ((uint64_t)(this) >= (uint64_t)(-16)) goto loc_131a840;
            if ((uint64_t)(this) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((this << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (this != 0) goto loc_131a7bc;
                goto loc_131a7cc;
            }
            auto call_47_1 = operator_new@plt((&this->ScaledProps & 0xfffffffffffffff0), /* sret_x8= */ &this->ScaledProps);
            *(int64_t*)((char*)(sret_x8) + 0x10) = this;
            *(int64_t*)((char*)(sret_x8) + 0x18) = call_47_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = ((&this->ScaledProps & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_47_1);
            loc_131a7bc:
            memcpy@plt(x20, x22, this);
            loc_131a7cc:
            *(uint8_t*)((char*)(x20) + this) = 0;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        goto loc_131a830;
        loc_131a840:
        throw_length_error_0x5ac64c(x20);
        loc_131a848:
        throw_length_error_0x5ac64c(x20);
        loc_131a850:
        throw_length_error_0x5ac64c(x20);
        // 0x131a3cc..0x131a8e8: 327 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 81 basic blocks (12 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x78a2e8 (316 bytes, 79 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_78a2e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_LevelModuleProperties;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x78a2e8..0x78a424: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x9a4d5c (460 bytes, 115 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a4d5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x20 = (int64_t)(call_3_2);
            x21 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x22 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) == -1) {
                std_ios_base_getloc@plt(x21, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
            }
            auto vcall_5_1 = x20->vfunc_8(x22, x21, ((double)(farg0)));
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_9a4e90: // loop header
        return arg0;
        // 0x9a4d5c..0x9a4f28: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x122c894 (256 bytes, 64 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122c894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_BoundedRandomRegion;
        local_0 = 0;
        sub_122ca8c((arg0 + 0x8), sp, &local_4, 0x2593cb8, 0x2593cd8);
        local_0 = 0;
        auto call_0_3 = sub_122ca8c((arg0 + 88), sp, &local_4, 0x2593cb8, 0x2593cd8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x122c894..0x122c994: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x122ca8c (448 bytes, 112 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122ca8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_BoundedLine;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x10)) - 0x4) = ((int32_t)(*(int32_t*)(arg2)));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 0x10));
        x22 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg3);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_122cc10;
            x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_122cb50;
                goto loc_122cb60;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_122cb50:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_122cb60:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) - 0x8) = *(int64_t*)((char*)(arg3) + 0x18);
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg4);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_122cc18;
            x24 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_122cbdc;
                goto loc_122cbec;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_122cbdc:
            auto call_16_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_122cbec:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg4) + 0x18);
        return x0;
        loc_122cc10:
        throw_length_error_0x5ac64c(arg0);
        loc_122cc18:
        throw_length_error_0x5ac64c(x22);
        // 0x122ca8c..0x122cc4c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x1319b30 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto GridItemPatternPlacer_getRtClass_0x1319b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591058));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591058) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2591038));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x38) = call_2_1;
                auto call_2_2 = PropertySheetBase_getRtClass_0xd1faf8();
                call_2_1->vfunc_8("DangerRoomLevelDesigner", call_2_2, &DangerRoomLevelDesigner_construct_0x1315f68);
                DangerRoomLevelDesigner_registerClass_0x1315fc0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x38));
            }
            ((auto(*)(...))(x22))(x19, "GridItemPatternPlacer", x2, &GridItemPatternPlacer_construct_0x1319be4);
            GridItemPatternPlacer_registerClass_0x1319cd4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591058));
        }
        return x0;
        // 0x1319b30..0x1319be0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1319be4 (240 bytes, 60 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto GridItemPatternPlacer_construct_0x1319be4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x100);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        *(int64_t*)(call_0_1) = &vtable_GridItemPatternPlacer;
        sub_122c894((call_0_1 + 40));
        *(__int128*)((char*)(call_0_1) + 0xe0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xf0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xd0) = 0.0;
        return call_0_1;
        // 0x1319be4..0x1319cd4: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0x1319cd4 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto GridItemPatternPlacer_registerClass_0x1319cd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemPatternPlacer";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemPatternPlacer_buildSymbols_0x1319da4, 0x100, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1319cd4..0x1319d9c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1319da4 (664 bytes, 166 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto GridItemPatternPlacer_buildSymbols_0x1319da4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = GridItemPatternPlacer_getRtClass_0x1319b30(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = GridItemPatternPlacer_getRtClass_0x1319b30();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(32);
        local_40 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_4) + 0xf) = *(int64_t*)((char*)("DangerRoomLevelDesigner") + 0xf);
        *(__int128*)(call_0_4) = *(__int128*)("DangerRoomLevelDesigner");
        *(uint8_t*)((char*)(call_0_4) + 0x17) = 0;
        auto vcall_0_5 = arg0->vfunc_11(&local_30);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        std::string sso_30 = "NumberOfTiles";
        std::string sso_10 = "BoundedRandomRegion";
        auto call_2_2 = sub_161b22c(arg0, &sso_10);
        arg0->vfunc_13(arg1, &sso_30, 40, call_2_2);
        auto call_6_1 = operator_new@plt(32);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        local_40 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
        local_10 = 0;
        local_18 = 0;
        *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("GridItemSpawnerPatterns") + 0xf);
        *(__int128*)(call_6_1) = *(__int128*)("GridItemSpawnerPatterns");
        local_20 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_20 = (int64_t)(call_6_2);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1be1210: i32x4={49, 0, 46, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x1e) = *(__int128*)((char*)("std::vector<RtWeakPtr<LevelModuleProperties> >") + 0x1e);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<LevelModuleProperties> >");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<LevelModuleProperties> >") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x2e) = 0;
        auto call_6_3 = sub_78a2e8(arg0, &local_10);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &local_30, 208, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_10) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x1319da4..0x131a03c: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x131abb8 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_131abb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_1557fc0(arg2, ((uint64_t)((this->GridItemSpawnerPatterns_end - this->GridItemSpawnerPatterns)) >> 3));
        x19 = (int64_t)RtWeakPtr_Resolve((this->GridItemSpawnerPatterns + (((int64_t)(int32_t)(((int32_t)(((int32_t)(call_0_1)))))) << 3)));
        if (x19 != 0) {
            auto call_5_1 = InitialGridItemProperties_getRtClass_0x758728();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x0 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        return x0;
        // 0x131abb8..0x131acb8: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x131acb8 (416 bytes, 104 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_131acb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        auto call_0_1 = sub_1557f98(arg1, ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((*(int64_t*)(arg0) + (call_0_1 << 5)));
        x20 = (int64_t)(sret_x8);
        x21 = (int64_t)(call_0_1);
        x26 = (int64_t)(*(int64_t*)(arg0));
        if ((((int32_t)(*(uint8_t*)((x26 + (x0 << 5))))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            x8 = (int64_t)(x26);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_131ae4c;
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((sret_x8 + 0x1));
                if (x22 != 0) goto loc_131ad70;
                goto loc_131ad80;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x22;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_131ad70:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_131ad80:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            x8 = (int64_t)(*(int64_t*)(arg0));
        }
        *(int64_t*)((char*)(sret_x8) + 0x18) = *(int64_t*)((char*)((x26 + (x21 << 5))) + 0x18);
        int64_t prev_x8_9 = x8;
        x8 = (int64_t)(((x8 + (x21 << 5)) + 32));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)((prev_x8_9 + (x21 << 5)));
        if (x8 != x9) {
            x20 = (int64_t)(x21);
            x22 = (int64_t)((x9 - 32));
            do {
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    *(uint16_t*)(x20) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                }
                auto call_14_1 = sub_5c4644(x20, 0);
                *(int64_t*)((char*)(x20) + 0x20) = 0;
                *(int64_t*)((char*)(x20) + 0x28) = 0;
                *(int64_t*)((char*)(x20) + 0x30) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x30);
                *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x20) + 0x38);
                *(__int128*)(x20) = *(__int128*)((char*)(x20) + 0x20);
                x0 = (int64_t)(call_14_1);
                int64_t prev_x20_14 = x20;
                x20 = (int64_t)((x20 + 32));
                x21 = (int64_t)((prev_x20_14 + 32));
            } while (x22 != x20);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x21) {
                loc_131ae30:
                *(int64_t*)((char*)(arg0) + 0x8) = x21;
                return x0;
            }
        }
        x20 = (int64_t)(x8);
        do {
            x20 = (int64_t)((x20 - 0x20));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                x0 = (int64_t)(call_18_1);
            }
            x8 = (int64_t)(x20);
        } while (x21 != x8);
        goto loc_131ae30;
        loc_131ae4c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x131acb8..0x131ae58: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x131c420 (612 bytes, 153 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_131c420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x28 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x28 == 0) goto loc_131c640;
                if (((uint64_t)(x28) >> 59) == 0) goto loc_131c4d0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x28 = 0x7ffffffffffffff;
            loc_131c4d0:
            auto call_6_1 = operator_new@plt((x28 << 5));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            loc_131c4dc: // loop header
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = 0;
            *(int64_t*)((x21 + (x27 << 5))) = 0;
            x23 = (int64_t)((x21 + (x27 << 5)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_131c650;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_131c554;
                    goto loc_131c564;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x8) = x20;
                *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x10) = call_13_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_13_1);
                loc_131c554:
                auto call_14_1 = memcpy@plt(x25, x24, x20);
                x0 = (int64_t)(call_14_1);
                loc_131c564:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)((char*)((x21 + (x27 << 5))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            x8 = (int64_t)((x21 + (x28 << 5)));
            x9 = (int64_t)((x23 + 32));
            x11 = (int64_t)((x21 + (x27 << 5)));
            if (x24 != x20) {
                x10 = (int64_t)(((x27 - 1) - ((uint64_t)(((x24 - 32) - x20)) >> 5)));
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)(x24) - 0x10);
                    *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)(x24) - 0x20);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x20) = 0;
                    *(int64_t*)(x11) = *(int64_t*)((char*)(x24) - 0x8);
                    x11 = (int64_t)((x11 - 0x20));
                    x24 = (int64_t)((x24 - 32));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x21 + (x10 << 5)));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                x19 = (int64_t)(x24);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(call_23_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_131c640:
        x21 = 0;
        goto loc_131c4dc;
        loc_131c650:
        throw_length_error_0x5ac64c(x23);
        // 0x131c420..0x131c684: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0x1351f3c (616 bytes, 154 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1351f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_c0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        local_c0 = (int64_t)(v0_2);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, v0_1);
        std_ios_base_init@plt(((char*)(&local_40) + 128), ((char*)(&local_40) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_40 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_c0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_50) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_40) + 32));
        local_28 = 0;
        *(__int128*)(&local_88) = 0.0;
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_58 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)((char*)(&local_40) + 0x68) = 0.0;
        *(__int128*)((char*)(&local_40) + 0x58) = 0.0;
        local_38 = 0;
        sub_637210(((char*)(&local_40) + 24), &local_28);
        x19 = (int64_t)(((char*)(&local_40) + 128));
        x21 = (int64_t)(((char*)(&local_40) + 32));
        x23 = (int64_t)(((char*)(&local_40) + 24));
        x24 = (int64_t)(vtable_for_std_basic_streambuf_char);
        x26 = (int64_t)(vtable_for_std_basic_stringstream_char);
        x27 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sub_9a4d5c(((char*)(&local_40) + 16), *(float*)(arg1), /* sret_x8= */ &local_40);
        sub_637518(x23, /* sret_x8= */ &local_10);
        sub_13f2dc8(arg0, &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_40 = (int64_t)((x26 + 24));
        local_c0 = (int64_t)((x26 + 104));
        local_50 = (int64_t)((x26 + 64));
        local_58 = (int64_t)((x27 + 16));
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        local_58 = (int64_t)((x24 + 16));
        std_locale_locale_dtor@plt(x21);
        auto call_6_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x1351f3c..0x13521a4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x13f2dc8 (752 bytes, 188 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f2dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_90 = 0;
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x21 = (int64_t)(*(uint8_t*)(arg1));
        if (((x21) & 1) == 0) {
            x0 = (int64_t)((arg1 + 1));
            x22 = (int64_t)(((uint64_t)(x21) >> 1));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        if ((((uint64_t)(x22) > (uint64_t)(8)) ? 8 : x22) != 0) {
            auto call_6_1 = memcmp@plt(x0, "Infinity");
            x0 = (int64_t)(call_6_1);
            if (((int32_t)(((uint64_t)(x22) > (uint64_t)(8)))) == ((int32_t)(((uint64_t)(x22) > (uint64_t)(7))))) goto loc_13f2e98;
            if (((int32_t)x0) != 0) goto loc_13f2e98;
            loc_13f2e74: // loop header
            x8 = 1;
            x9 = 0x3f800000;
            goto loc_13f2eec;
        }
        if (((int32_t)(((uint64_t)(x22) > (uint64_t)(8)))) != ((int32_t)(((uint64_t)(x22) > (uint64_t)(7))))) goto loc_13f2e74;
        loc_13f2e98:
        if ((((int32_t)x21) & 1) == 0) {
            x0 = (int64_t)((arg1 + 1));
            x21 = (int64_t)(((uint64_t)(x21) >> 1));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        if ((((uint64_t)(x21) > (uint64_t)(9)) ? 9 : x21) != 0) {
            auto call_14_1 = memcmp@plt(x0, "-Infinity");
            x0 = (int64_t)(call_14_1);
            if (((int32_t)(((uint64_t)(x21) > (uint64_t)(9)))) == ((int32_t)(((uint64_t)(x21) > (uint64_t)(8))))) goto loc_13f2f10;
            if (((int32_t)x0) != 0) goto loc_13f2f10;
            loc_13f2ee4: // loop header
            x8 = 1;
            x9 = 0xbf800000;
            loc_13f2eec:
            *(uint8_t*)((char*)(arg0) + 0x18) = ((int32_t)x8);
            *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)x9);
            goto loc_13f3028;
        }
        if (((int32_t)(((uint64_t)(x21) > (uint64_t)(9)))) != ((int32_t)(((uint64_t)(x21) > (uint64_t)(8))))) goto loc_13f2ee4;
        loc_13f2f10:
        auto v19_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        auto v19_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        local_90 = (int64_t)(v19_1);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, v19_2);
        std_ios_base_init@plt(((char*)(&local_10) + 128), ((char*)(&local_10) + 24));
        double fv19_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_10 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_90 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_20) = fv19_4;
        std_locale_locale_ctor@plt(((char*)(&local_10) + 32));
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_48) = 0.0;
        *(__int128*)(&local_38) = 0.0;
        local_28 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        sub_637210(((char*)(&local_10) + 24), arg1);
        *(uint8_t*)((char*)(arg0) + 0x18) = 0;
        sub_13f30b8(&local_10, (arg0 + 28));
        local_10 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_90 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        local_20 = (int64_t)((vtable_for_std_basic_stringstream_char + 64));
        local_28 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        x21 = (int64_t)(((char*)(&local_10) + 128));
        x22 = (int64_t)(((char*)(&local_10) + 32));
        x25 = (int64_t)(vtable_for_std_basic_streambuf_char);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_28 = (int64_t)((x25 + 16));
        std_locale_locale_dtor@plt(x22);
        auto call_21_2 = std_ios_base_ios_base_dtor@plt(x21);
        x0 = (int64_t)(call_21_2);
        loc_13f3028:
        return x0;
        // 0x13f2dc8..0x13f30b8: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x13f30b8 (304 bytes, 76 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f30b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_10 = 0, local_c = 0;
        sub_1051d9c(&local_10, arg0, 0);
        if (((int32_t)(local_10)) != 0) {
            local_c = 0;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_2 = std_locale_use_facet@plt(sp, std_num_get_char_std_istreambuf_iterator_char_std_char_traits_char_id);
            call_1_2->vfunc_10(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28), 0, (arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), &local_c, arg1);
            std_locale_locale_dtor@plt(sp);
            auto v1_5 = (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | ((int32_t)(local_c)));
            std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), v1_5);
        }
        loc_13f316c: // loop header
        return arg0;
        // 0x13f30b8..0x13f31e8: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x13f32a0 (592 bytes, 148 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f32a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x9 = (int64_t)(*(uint8_t*)((arg1 + 0x18)));
        x24 = (int64_t)((arg1 + 0x18));
        x25 = (int64_t)((arg0 + 0x18));
        if (((int32_t)(*(uint8_t*)((x0 + 0x18)))) != 0) {
            x8 = (int64_t)((((int32_t)x9) == 0));
            s0 = (float)(*(float*)((char*)(x0) + 0x1c));
            if x8 goto loc_13f330c;
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13f32e0
            if (s0 >= 0.0f) goto loc_13f330c;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0x1c), 0.0f); // 0x13f32ec
            if (*(float*)((char*)(x1) + 0x1c) <= 0.0f) goto loc_13f3320;
            goto loc_13f3374;
        }
        if (((int32_t)x9) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0x1c), 0.0f); // 0x13f3300
            if (*(float*)((char*)(x1) + 0x1c) > 0.0f) goto loc_13f3374;
            goto loc_13f33c4;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x1c), *(float*)((char*)(x1) + 0x1c)); // 0x13f336c
        if (*(float*)((char*)(x0) + 0x1c) < *(float*)((char*)(x1) + 0x1c)) {
            loc_13f3374:
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                *(__int128*)(sret_x8) = *(__int128*)(x1);
                goto loc_13f34c8;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13f34e8;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_13f3444;
            loc_13f33b0: // loop header
            *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
            x22 = (int64_t)((sret_x8 + 0x1));
            if (x20 != 0) goto loc_13f3464;
            goto loc_13f3474;
        }
        loc_13f33c4:
        x24 = (int64_t)((x2 + 0x18));
        if (((int32_t)(*(uint8_t*)(x24))) != 0) {
            loc_13f33d0:
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x2) + 0x1c), 0.0f); // 0x13f33d4
            if (*(float*)((char*)(x2) + 0x1c) < 0.0f) goto loc_13f3340;
            loc_13f33dc: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
                *(__int128*)(sret_x8) = *(__int128*)(x0);
                goto loc_13f34c4;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13f34e8;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_13f3490;
            *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
            x22 = (int64_t)((sret_x8 + 0x1));
            if (x20 != 0) goto loc_13f34b0;
            goto loc_13f34c0;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x1c), *(float*)((char*)(x2) + 0x1c)); // 0x13f3484
        if (*(float*)((char*)(x0) + 0x1c) <= *(float*)((char*)(x2) + 0x1c)) goto loc_13f33dc;
        goto loc_13f3340;
        loc_13f330c:
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13f330c
        if (((int32_t)((((int32_t)((s0 < 0.0f))) & ((int32_t)x8)))) != 1) {
            loc_13f3320:
            x8 = (int64_t)(*(uint8_t*)((x2 + 0x18)));
            x24 = (int64_t)((x2 + 0x18));
            if (((int32_t)(x8)) != 0) {
                nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13f332c
                if (s0 > 0.0f) goto loc_13f33d0;
            }
            if (((int32_t)x8) != 0) goto loc_13f33dc;
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13f3338
            if (s0 <= 0.0f) goto loc_13f33dc;
            loc_13f3340: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) goto loc_13f342c;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x2);
            goto loc_13f34c8;
        }
        goto loc_13f3374;
        loc_13f342c:
        x20 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_13f33b0;
            loc_13f3444:
            auto call_32_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_32_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_32_1);
            loc_13f3464:
            auto call_33_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_33_1);
            loc_13f3474:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_13f34c8:
            *(int64_t*)((char*)(sret_x8) + 0x18) = *(int64_t*)(x24);
            return x0;
        }
        loc_13f34e8:
        throw_length_error_0x5ac64c(sret_x8);
        loc_13f3490:
        auto call_37_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_37_1;
        *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x22 = (int64_t)(call_37_1);
        loc_13f34b0:
        auto call_38_1 = memcpy@plt(x22, x21, x20);
        x0 = (int64_t)(call_38_1);
        loc_13f34c0:
        *(uint8_t*)((char*)(x22) + x20) = 0;
        loc_13f34c4:
        x24 = (int64_t)(arg0);
        goto loc_13f34c8;
        // 0x13f32a0..0x13f34f0: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x13f34f0 (192 bytes, 48 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f34f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_4 = 0, local_44 = 0, local_8 = 0;
        *(float*)(&local_4) = ((*(float*)((char*)(arg0) + 0xc) * farg0) + *(float*)((char*)(arg0) + 0x8));
        sub_1351f3c(&local_8, &local_4, ((*(float*)((char*)(arg0) + 0xc) * farg0) + *(float*)((char*)(arg0) + 0x8)), *(float*)((char*)(arg0) + 0xc), *(float*)((char*)(arg0) + 0x8));
        auto call_0_2 = sub_13f32a0(&local_8, (arg0 + 16), (arg0 + 48), /* sret_x8= */ &local_28);
        x0 = (int64_t)(call_0_2);
        s8 = (float)(*(float*)(&local_44));
        if (((local_28) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        return d8;
        // 0x13f34f0..0x13f35b0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13f4154 (108 bytes, 27 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f4154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_13f34f0((arg0 + 8), ((float)((int32_t)(((int32_t)(arg1))))));
        auto call_0_2 = sub_13f34f0((arg0 + 88), ((float)((int32_t)(((int32_t)(arg1))))));
        auto call_0_3 = sub_15580a8(arg2, ((float)((int32_t)(((int32_t)(((int32_t)ceilf(call_0_1))))))), ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)floorf(call_0_2)))) + 1)))))));
        return ((int32_t)floorf(call_0_3));
        // 0x13f4154..0x13f41c0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1557f98 (40 bytes, 10 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557f98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        return (call_0_1 - (((uint64_t)(call_0_1) / (uint64_t)(arg1)) * arg1));
        // 0x1557f98..0x1557fc0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15580a8 (68 bytes, 17 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15580a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        float fv0_2 = (((float)(((((double)((uint64_t)(call_0_1))) / 2147483647.0) * ((double)((farg1 - farg0)))))) + farg0);
        return call_0_1;
        // 0x15580a8..0x15580ec: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x24c2c38) ---
    //   [0] 0x1319be0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1319d9c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x131b130  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x131b214  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x131a03c  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x5b33e8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [15] 0x5b33ec  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [16] 0x5b33f0  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [17] 0x5b33f4  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [18] 0x5b33f8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [19] 0x5b33fc  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [20] 0x925de8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [21] 0x131a8e8  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [22] 0x131a3cc  own implementation (rendered above); introduced by DangerRoomLevelDesigner
};
