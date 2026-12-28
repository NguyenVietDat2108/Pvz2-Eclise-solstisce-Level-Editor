// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomBoardGridMapPowerTilePlacer | VTable: 0x2491078 (23 virtual slots) | type_info 0x2491130 | sizeof: 0x58 (88 bytes)
// C++ name: DangerRoomBoardGridMapPowerTilePlacer
// Inheritance (RTTI primary bases): DangerRoomBoardGridMapPowerTilePlacer -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomBoardGridMapPowerTilePlacer : public DangerRoomLevelDesigner {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t GridMaps; // +0x28 (DangerRoomBoardGridMapPowerTilePlacer :: std::vector<RtWeakPtr<BoardGridMapProps>>, default=[])
    int64_t GridMaps_end; // +0x30 (DangerRoomBoardGridMapPowerTilePlacer::GridMaps.__end_ :: int64_t)
    int64_t CanPlaceOnGridTypes; // +0x40 (DangerRoomBoardGridMapPowerTilePlacer :: std::vector<DangerRoomBoardGridType>, default=[])
    int64_t CanPlaceOnGridTypes_end; // +0x48 (DangerRoomBoardGridMapPowerTilePlacer::CanPlaceOnGridTypes.__end_ :: int64_t)

    // vtable[0] @ 0x10bb39c (104 bytes, 26 instructions)
    // strings: ["DangerRoomBoardGridMapPowerTilePlacer"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a4b0) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomBoardGridMapPowerTilePlacer", call_1_2, &DangerRoomBoardGridMapPowerTilePlacer_construct_0x10bb404);
            DangerRoomBoardGridMapPowerTilePlacer_registerClass_0x10bb468();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4b0));
        }
        return x0;
        // 0x10bb39c..0x10bb404: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10bb548 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10bb548..0x10bb550: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10bc610 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomBoardGridMapPowerTilePlacer;
        x0 = (int64_t)(this->CanPlaceOnGridTypes);
        if (x0 != 0) {
            this->CanPlaceOnGridTypes_end = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->GridMaps);
        if (x21 != 0) {
            x20 = (int64_t)(this->GridMaps_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->GridMaps);
                goto loc_10bc678;
            }
            x0 = (int64_t)(x21);
            loc_10bc678:
            this->GridMaps_end = x21;
            operator_delete@plt(x0);
        }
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
                goto loc_10bc6d0;
            }
            x0 = (int64_t)(x20);
            loc_10bc6d0:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x10bc610..0x10bc6ec: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10bc6ec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DangerRoomBoardGridMapPowerTilePlacer_vfunc_2_0x10bc610(this);
        return operator_delete@plt(this);
        // 0x10bc6ec..0x10bc710: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x10bb884 (292 bytes, 73 instructions)
    // strings: ["PowerTileModule"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        std::string sso_8 = "PowerTileModule";
        auto call_0_1 = sub_5cc9b8(arg1, &local_20, &sso_8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)(x0) != 0) {
            loc_10bb8fc: // loop header
            return x0;
        }
        auto call_5_1 = operator_new@plt(56);
        local_18 = 0;
        local_8 = 0;
        *(int64_t*)(call_5_1) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x30) = local_18;
        *(__int128*)((char*)(call_5_1) + 0x20) = *(__int128*)(&local_8);
        *(int64_t*)((char*)(call_5_1) + 0x10) = local_20;
        *(int64_t*)(x20) = call_5_1;
        x8 = (int64_t)(call_5_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x9 != 0) {
            *(int64_t*)(arg1) = x9;
            x8 = (int64_t)(*(int64_t*)(x20));
        }
        auto call_7_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        x0 = (int64_t)(call_7_1);
        if (((local_8) & 1) != 0) goto loc_10bb8f4;
        goto loc_10bb8fc;
        // 0x10bb884..0x10bb9a8: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[15] @ 0x10bbc80 (1704 bytes, 426 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_64 = 0;
        auto call_0_1 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), ((uint64_t)((this->GridMaps_end - this->GridMaps)) >> 3));
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (this->GridMaps + (((int64_t)(int32_t)(((int32_t)(((int32_t)(call_0_1)))))) << 3)));
        auto call_0_4 = RtObjectIdMgr_GetInstance_0x14d925c(&local_58);
        x23 = (int64_t)(this);
        if (((call_0_4) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_58);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_58);
                auto call_10_2 = PowerTileSubsystem_getRtClass_0x110c458();
                auto call_10_3 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_10_2);
                auto call_10_4 = sub_873ddc(&this->CanPlaceOnGridTypes);
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_58);
                sub_10ee858(*(int64_t*)((char*)(arg1) + 0x18), 0x200, this, &local_50);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                local_38 = 0;
                local_40 = 0;
                local_48 = 0;
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                sub_10bc710(&local_38, &local_20);
                x0 = (int64_t)(local_20);
                x21 = (int64_t)(call_10_3);
                x22 = (int64_t)(((int32_t)(call_10_4)));
                if (x0 != 0) {
                    local_28 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                x8 = (int64_t)(local_40);
                if ((uint64_t)(x8) < (uint64_t)(local_48)) {
                    *(int64_t*)((char*)(x8) + 0x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    *(int64_t*)(x8) = 0;
                    *(__int128*)(x8) = *(__int128*)(&local_20);
                    *(int64_t*)((char*)(x8) + 0x10) = local_30;
                    local_20 = 0;
                    local_28 = 0;
                    local_30 = 0;
                    local_40 = (int64_t)((local_40 + 24));
                } else {
                    sub_10bc710(&local_38, &local_20);
                    x0 = (int64_t)(local_20);
                    if (x0 != 0) {
                        local_28 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                }
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                x8 = (int64_t)(local_40);
                if ((uint64_t)(x8) < (uint64_t)(local_48)) {
                    *(int64_t*)((char*)(x8) + 0x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    *(int64_t*)(x8) = 0;
                    *(__int128*)(x8) = *(__int128*)(&local_20);
                    *(int64_t*)((char*)(x8) + 0x10) = local_30;
                    local_20 = 0;
                    local_28 = 0;
                    local_30 = 0;
                    local_40 = (int64_t)((local_40 + 24));
                } else {
                    sub_10bc710(&local_38, &local_20);
                    x0 = (int64_t)(local_20);
                    if (x0 != 0) {
                        local_28 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                }
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                x8 = (int64_t)(local_40);
                if ((uint64_t)(x8) < (uint64_t)(local_48)) {
                    *(int64_t*)((char*)(x8) + 0x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    *(int64_t*)(x8) = 0;
                    *(__int128*)(x8) = *(__int128*)(&local_20);
                    *(int64_t*)((char*)(x8) + 0x10) = local_30;
                    local_20 = 0;
                    local_28 = 0;
                    local_30 = 0;
                    local_40 = (int64_t)((local_40 + 24));
                } else {
                    sub_10bc710(&local_38, &local_20);
                    x0 = (int64_t)(local_20);
                    if (x0 != 0) {
                        local_28 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                }
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                x8 = (int64_t)(local_40);
                if ((uint64_t)(x8) < (uint64_t)(local_48)) {
                    *(int64_t*)((char*)(x8) + 0x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    *(int64_t*)(x8) = 0;
                    *(__int128*)(x8) = *(__int128*)(&local_20);
                    *(int64_t*)((char*)(x8) + 0x10) = local_30;
                    local_20 = 0;
                    local_28 = 0;
                    local_30 = 0;
                    local_40 = (int64_t)((local_40 + 24));
                } else {
                    sub_10bc710(&local_38, &local_20);
                    x0 = (int64_t)(local_20);
                    if (x0 != 0) {
                        local_28 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                }
                x23 = 0;
                x27 = 24;
                do {
                    x24 = 0;
                    do {
                        auto call_30_1 = sub_a76358(x20, x23, x24);
                        x25 = (int64_t)(((int32_t)(call_30_1)));
                        if (((int32_t)(x25)) != 0) {
                            local_20 = (int64_t)(((int32_t)x24));
                            auto call_31_1 = sub_874878(*(int64_t*)((char*)(arg1) + 0x10), x23, x24, ((int32_t)x22));
                            if (((call_31_1) & 1) != 0) {
                                auto call_32_1 = sub_110efd8(x21, ((int32_t)((((int32_t)x25) - 1))), &local_20);
                                x25 = (int64_t)((((int32_t)x25) - 1));
                                if (((call_32_1) & 1) != 0) {
                                    auto v33_1 = *(int64_t*)(((local_38 + ((int64_t)(int32_t)(((int32_t)x25)) * (int64_t)(int32_t)(((int32_t)x27)))) + 0x8));
                                    auto v33_2 = *(int64_t*)((char*)(((local_38 + ((int64_t)(int32_t)(((int32_t)x25)) * (int64_t)(int32_t)(((int32_t)x27)))) + 0x8)) + 0x8);
                                    x8 = (int64_t)(((local_38 + ((int64_t)(int32_t)(((int32_t)x25)) * (int64_t)(int32_t)(((int32_t)x27)))) + 0x8));
                                    x9 = (int64_t)(local_38);
                                    x10 = (int64_t)(v33_1);
                                    if (x10 != v33_2) {
                                        *(int64_t*)(x10) = local_20;
                                        *(int64_t*)(x8) = (x10 + 0x8);
                                    } else {
                                        sub_70a7b4((x9 + (((int32_t)(x25)) * x27)), &local_20);
                                    }
                                }
                            }
                        }
                        bool cond_36 = ((uint64_t)(x24) < (uint64_t)(8));
                        x24 = (int64_t)((x24 + 1));
                    } while (cond_36);
                    bool cond_37 = ((uint64_t)(x23) < (uint64_t)(4));
                    x23 = (int64_t)((x23 + 1));
                } while (cond_37);
                x9 = 0;
                do {
                    local_10 = (int64_t)(x9);
                    auto v39_1 = ((int64_t)((*(int64_t*)((char*)((local_38 + (x9 * 24))) + 0x8) - *(int64_t*)((local_38 + (x9 * 24))))) >> 3);
                    x27 = (int64_t)(*(int64_t*)((char*)((local_38 + (x9 * 24))) + 0x8));
                    x28 = (int64_t)(*(int64_t*)((local_38 + (x9 * 24))));
                    if ((uint64_t)(v39_1) >= (uint64_t)(2)) {
                        if (x28 != x27) {
                            x25 = (int64_t)((((int32_t)(local_10)) + 48));
                            do {
                                sub_8742cc(*(int64_t*)((char*)(arg1) + 0x10), *(int32_t*)((char*)(x28) + 0x4), *(int32_t*)(x28), 0x200);
                                local_64 = (int64_t)(((int32_t)x25));
                                local_28 = 0;
                                local_30 = 0;
                                local_20 = 0;
                                auto call_42_2 = strlen@plt(&local_64);
                                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                                x21 = (int64_t)(*(int32_t*)(x28));
                                x22 = (int64_t)(*(int32_t*)((char*)(x28) + 0x4));
                                x23 = (int64_t)(call_42_2);
                                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_10bc224;
                                if ((uint64_t)(x23) < (uint64_t)(23)) {
                                    local_20 = (int64_t)(((int32_t)((x23 << 1))));
                                    if (x23 != 0) goto loc_10bc144;
                                    goto loc_10bc154;
                                }
                                auto call_46_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                                local_20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                                x22 = (int64_t)(x21);
                                x24 = (int64_t)(call_46_1);
                                x25 = (int64_t)(((int32_t)x25));
                                loc_10bc144:
                                memcpy@plt(x24, &local_64, x23);
                                loc_10bc154:
                                *(uint8_t*)((char*)(x24) + x23) = 0;
                                sub_874434(x20, x22, x21, 0x200, &local_20);
                                if (((local_20) & 1) != 0) {
                                    operator_delete@plt(local_30);
                                }
                                x28 = (int64_t)((x28 + 8));
                            } while (x27 != x28);
                        }
                    }
                    x9 = (int64_t)((local_10 + 1));
                } while ((uint64_t)(local_10) < (uint64_t)(4));
                if (arg1 != 0) {
                    x8 = (int64_t)(local_40);
                    if (x8 != arg1) {
                        x20 = (int64_t)(x8);
                        do {
                            x0 = (int64_t)(*(int64_t*)((x20 - 0x18)));
                            x20 = (int64_t)((x20 - 0x18));
                            if (x0 != 0) {
                                *(int64_t*)((char*)(x8) - 0x10) = x0;
                                operator_delete@plt(x0);
                            }
                            x8 = (int64_t)(x20);
                        } while (arg1 != x8);
                        x0 = (int64_t)(local_38);
                        goto loc_10bc1e0;
                    }
                    x0 = (int64_t)(arg1);
                    loc_10bc1e0:
                    operator_delete@plt(x0);
                }
            }
        }
        auto call_61_1 = RtWeakPtr_Reset_0x14d9154(&local_58);
        x0 = (int64_t)(call_61_1);
        return x0;
        loc_10bc224:
        throw_length_error_0x5ac64c(&local_20);
        // 0x10bbc80..0x10bc328: 426 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 24 stack-frame save/restore/adjust; 96 basic blocks (14 unwind)
    }

    // vtable[21] @ 0x10bc328 (292 bytes, 73 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0;
        auto call_0_1 = PowerTileSubsystem_getRtClass_0x110c458(this);
        auto call_0_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(56);
        auto v0_4 = &vtable_std_function_func_DangerRoomBoardGridMapPowerTilePlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_0_std_allocator_DangerRoomBoardGridMapPowerTilePlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_0_void_int_int;
        *(int64_t*)(call_0_3) = (v0_4 + 16);
        *(int64_t*)((char*)(call_0_3) + 0x8) = this;
        *(__int128*)((char*)(call_0_3) + 0x20) = *(__int128*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(call_0_3) + 0x30) = call_0_2;
        local_20 = (int64_t)(call_0_3);
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)(arg1);
        sub_8748e4(*(int64_t*)((char*)(arg1) + 0x10), 0x200, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_10bc3e8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_10bc3e4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_10bc3e4:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_10bc3e8:
        return x0;
        // 0x10bc328..0x10bc44c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[22] @ 0x10bb9a8 (504 bytes, 126 instructions)
    // strings: ["Invalid entry in GridMaps at index %d!"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)(this->GridMaps);
        x20 = (int64_t)(this);
        if (x0->GridMaps_end == x0->GridMaps) {
            loc_10bb9e4: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
            *(uint8_t*)(sret_x8) = 1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            loc_10bb9f4: // loop header
            return x0;
        }
        x21 = 0;
        x25 = 0;
        loc_10bba28: // loop header
        auto call_5_1 = RtObjectIdMgr_GetInstance_0x14d925c((x9 + x25));
        x23 = (int64_t)((x9 + x25));
        if (((call_5_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x23);
            x0 = (int64_t)(call_10_1);
            if (x22 != 0) {
                x9 = (int64_t)(this->GridMaps);
                x21 = (int64_t)((x21 + 1));
                x25 = (int64_t)((x25 + 8));
                if ((uint64_t)(((int64_t)((x9_end - x9)) >> 3)) > (uint64_t)(x21)) goto loc_10bba28;
                goto loc_10bb9e4;
            }
        }
        auto call_13_1 = sub_14d5764("Invalid entry in GridMaps at index %d!", ((int32_t)x21), /* sret_x8= */ sp);
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        x0 = (int64_t)(call_13_1);
        x20 = (int64_t)((sret_x8 + 0x8));
        if (((local_0) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = local_10;
            *(__int128*)(x20) = *(__int128*)(&local_0);
            goto loc_10bb9f4;
        }
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_10bbb38;
                goto loc_10bbb48;
            }
            auto call_19_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x10) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x18) = call_19_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_19_1);
            loc_10bbb38:
            auto call_20_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_20_1);
            loc_10bbb48:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            if (((local_0) & 1) == 0) goto loc_10bb9f4;
            auto call_22_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_22_1);
            goto loc_10bb9f4;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x10bb9a8..0x10bbba0: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x873ddc (152 bytes, 38 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_873ddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        double d0 = 0.0, d1 = 0.0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (x9 != x8) {
            x10 = (int64_t)((((uint64_t)(((x8 - 4) - x9)) >> 2) + 1));
            if ((uint64_t)(x10) > (uint64_t)(7)) goto loc_873e10;
            x0 = 0;
            goto loc_873e60;
        }
        return 0;
        loc_873e10:
        int64_t prev_x9_4 = x9;
        x9 = (int64_t)((x9 + ((x10 & 0x7ffffffffffffff8) << 2)));
        x11 = (int64_t)((x10 & 0x7ffffffffffffff8));
        x12 = (int64_t)((prev_x9_4 + 16));
        x13 = (int64_t)((x10 & 0x7ffffffffffffff8));
        d0 = (double)(0.0);
        d1 = (double)(0.0);
        do {
            d0 = (double)(simd_orr_16b(*(__int128*)((char*)(x12) - 0x10), d0)); // 0x873e34
            d1 = (double)(simd_orr_16b(*(__int128*)(x12), d1)); // 0x873e38
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 - 8));
        } while (x13 != 0);
        d0 = (double)(simd_orr_16b(d1, d0)); // 0x873e40
        d1 = (double)(simd_ext_16b(d0, d0, 8)); // 0x873e44
        d0 = (double)(simd_orr_16b(d0, d1)); // 0x873e48
        double prev_d0_6_1 = d0;
        d0 = (double)(simd_orr_16b(d0, simd_splat_f32x4(simd_lane_f32(d0, 1)))); // 0x873e50
        x0 = (int64_t)(std::bit_cast<uint32_t>(d0));
        if (x10 != x11) {
            loc_873e60: // loop header
            x0 = (int64_t)((((int32_t)(*(int32_t*)(x9))) | ((int32_t)x0)));
            x9 = (int64_t)((x9 + 0x4));
            if (x8 != x9) goto loc_873e60;
        }
        return x0;
        // 0x873ddc..0x873e74: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x8742cc (72 bytes, 18 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8742cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_a76358((arg0 + 8));
        return sub_a76388((arg0 + 8), arg1, arg2, (((int32_t)(call_0_1)) | ((int32_t)(((int32_t)(arg3))))));
        // 0x8742cc..0x874314: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x874434 (324 bytes, 81 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_874434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = *(int64_t*)(((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + (arg1 * 24)) + (arg2 * 24)) + 0x8));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + (arg1 * 24)));
        x24 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + (arg1 * 24)) + (arg2 * 24)));
        x25 = (int64_t)(((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x48)) + (arg1 * 24)) + (arg2 * 24)) + 0x8));
        x26 = (int64_t)(v0_1);
        if (x26 != 0) {
            x25 = (int64_t)(((x23 + (arg2 * 24)) + 8));
            loc_874490: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x26) + 0x20))) > ((int32_t)x21)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 != 0) goto loc_874488;
                goto loc_874508;
            }
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_8744c4;
            x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
            x25 = (int64_t)((x26 + 0x8));
            if (x8 == 0) goto loc_8744c4;
            x26 = (int64_t)(x8);
            goto loc_874490;
        }
        x26 = (int64_t)(x25);
        loc_8744c4:
        x22 = (int64_t)(*(int64_t*)(x25));
        if (x22 == 0) {
            loc_8744cc: // loop header
            auto call_11_1 = operator_new@plt(64);
            *(int32_t*)((char*)(call_11_1) + 0x20) = ((int32_t)x21);
            *(int64_t*)((char*)(call_11_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x28) = 0;
            *(int64_t*)(call_11_1) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x10) = x26;
            *(int64_t*)(x25) = call_11_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x24)));
            x22 = (int64_t)(call_11_1);
            if (x8 != 0) {
                *(int64_t*)(x24) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)((x23 + (x20 * 24))) + 0x8));
            *(int64_t*)((char*)((x23 + (x20 * 24))) + 0x10) = (*(int64_t*)((char*)((x23 + (x20 * 24))) + 0x10) + 1);
        }
        loc_874538:
        x0 = (int64_t)((x22 + 40));
        if (x0 != arg4) {
            auto v18_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto call_18_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), v18_1);
            x0 = (int64_t)(call_18_2);
        }
        return x0;
        loc_874488: // loop header
        x25 = (int64_t)(x26);
        x26 = (int64_t)(x8);
        goto loc_874490;
        loc_874508:
        x22 = (int64_t)(*(int64_t*)(x26));
        x25 = (int64_t)(x26);
        if (x22 == 0) {
            goto loc_8744cc;
        }
        goto loc_874538;
        // 0x874434..0x874578: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x874878 (56 bytes, 14 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_874878(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_a76358((arg0 + 8));
        auto v0_2 = (((int32_t)((((int32_t)(call_0_1)) == 0))) | ((int32_t)(((((int32_t)(call_0_1)) & (~((int32_t)(((int32_t)(arg3)))))) == 0))));
        return v0_2;
        // 0x874878..0x8748b0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8748e4 (512 bytes, 128 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8748e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_4 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((arg0 + 8));
        x22 = 0;
        do {
            auto call_1_1 = sub_a76358(x21, 0, x22);
            if ((((int32_t)x20) & (~((int32_t)(call_1_1)))) == 0) {
                local_0 = (int64_t)(((int32_t)x22));
                local_4 = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                if (x0 == 0) goto loc_874ab4;
                x0->vfunc_6(&local_4, sp);
            }
            bool cond_4 = ((uint64_t)(x22) < (uint64_t)(8));
            x22 = (int64_t)((x22 + 1));
        } while (cond_4);
        x22 = 0;
        x24 = 1;
        do {
            auto call_6_1 = sub_a76358(x21, 1, x22);
            if ((((int32_t)x20) & (~((int32_t)(call_6_1)))) == 0) {
                local_0 = (int64_t)(((int32_t)x22));
                local_4 = (int64_t)(((int32_t)x24));
                x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                if (x0 == 0) goto loc_874ab4;
                x0->vfunc_6(&local_4, sp);
            }
            bool cond_9 = ((uint64_t)(x22) < (uint64_t)(8));
            x22 = (int64_t)((x22 + 1));
        } while (cond_9);
        x22 = 0;
        x24 = 2;
        do {
            auto call_11_1 = sub_a76358(x21, 2, x22);
            if ((((int32_t)x20) & (~((int32_t)(call_11_1)))) == 0) {
                local_0 = (int64_t)(((int32_t)x22));
                local_4 = (int64_t)(((int32_t)x24));
                x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                if (x0 == 0) goto loc_874ab4;
                x0->vfunc_6(&local_4, sp);
            }
            bool cond_14 = ((uint64_t)(x22) < (uint64_t)(8));
            x22 = (int64_t)((x22 + 1));
        } while (cond_14);
        x22 = 0;
        x24 = 3;
        do {
            auto call_16_1 = sub_a76358(x21, 3, x22);
            if ((((int32_t)x20) & (~((int32_t)(call_16_1)))) == 0) {
                local_0 = (int64_t)(((int32_t)x22));
                local_4 = (int64_t)(((int32_t)x24));
                x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                if (x0 == 0) goto loc_874ab4;
                x0->vfunc_6(&local_4, sp);
            }
            bool cond_19 = ((uint64_t)(x22) < (uint64_t)(8));
            x22 = (int64_t)((x22 + 1));
        } while (cond_19);
        x22 = 0;
        x24 = 4;
        do {
            auto call_21_1 = sub_a76358(x21, 4, x22);
            x0 = (int64_t)(call_21_1);
            if ((((int32_t)x20) & (~((int32_t)(x0)))) == 0) {
                local_0 = (int64_t)(((int32_t)x22));
                local_4 = (int64_t)(((int32_t)x24));
                x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                if (x0 == 0) goto loc_874ab4;
                auto vcall_23_1 = x0->vfunc_6(&local_4, sp);
                x0 = (int64_t)(vcall_23_1);
            }
            bool cond_24 = ((uint64_t)(x22) < (uint64_t)(8));
            x22 = (int64_t)((x22 + 1));
        } while (cond_24);
        return x0;
        loc_874ab4:
        auto call_27_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_27_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_27_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x8748e4..0x874ae4: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0x926550 (212 bytes, 53 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_926550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_DangerRoomBoardGridType;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x926550..0x926624: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa76358 (48 bytes, 12 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a76358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        x0 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(arg0);
        if ((uint64_t)(x1) <= (uint64_t)(4)) {
            if ((uint64_t)(x2) <= (uint64_t)(8)) {
                x0 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x28)) + (x1 * 24))) + (x2 << 2)));
            }
        }
        return x0;
        // 0xa76358..0xa76388: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa76388 (40 bytes, 10 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a76388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if ((uint64_t)(x1) <= (uint64_t)(4)) {
            if ((uint64_t)(x2) <= (uint64_t)(8)) {
                *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x28)) + (x1 * 24))) + (x2 << 2)) = ((int32_t)x3);
            }
        }
        return x0;
        // 0xa76388..0xa763b0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x10763c4 (316 bytes, 79 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10763c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_BoardGridMapProps;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x10763c4..0x1076500: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x10bb334 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto DangerRoomBoardGridMapPowerTilePlacer_getRtClass_0x10bb334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a4b0) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomBoardGridMapPowerTilePlacer", call_1_2, &DangerRoomBoardGridMapPowerTilePlacer_construct_0x10bb404);
            DangerRoomBoardGridMapPowerTilePlacer_registerClass_0x10bb468();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4b0));
        }
        return x0;
        // 0x10bb334..0x10bb39c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10bb404 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto DangerRoomBoardGridMapPowerTilePlacer_construct_0x10bb404(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)(call_0_1) = &vtable_DangerRoomBoardGridMapPowerTilePlacer;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        return call_0_1;
        // 0x10bb404..0x10bb468: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10bb468 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto DangerRoomBoardGridMapPowerTilePlacer_registerClass_0x10bb468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("DangerRoomBoardGridMapPowerTilePlacer") + 0x1d);
                *(__int128*)(call_2_1) = *(__int128*)("DangerRoomBoardGridMapPowerTilePlacer");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("DangerRoomBoardGridMapPowerTilePlacer") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DangerRoomBoardGridMapPowerTilePlacer_buildSymbols_0x10bb550, 88, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10bb468..0x10bb548: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10bb550 (820 bytes, 205 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto DangerRoomBoardGridMapPowerTilePlacer_buildSymbols_0x10bb550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a4b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a4b0) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomBoardGridMapPowerTilePlacer", call_1_2, &DangerRoomBoardGridMapPowerTilePlacer_construct_0x10bb404);
            DangerRoomBoardGridMapPowerTilePlacer_registerClass_0x10bb468();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258a4b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a4b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a4b0) = call_3_1;
            auto call_3_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_3_1->vfunc_8("DangerRoomBoardGridMapPowerTilePlacer", call_3_2, &DangerRoomBoardGridMapPowerTilePlacer_construct_0x10bb404);
            DangerRoomBoardGridMapPowerTilePlacer_registerClass_0x10bb468();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258a4b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("DangerRoomLevelDesigner") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("DangerRoomLevelDesigner");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_30 = 0;
        local_20 = 16;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x19) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardGridMapProps>>") + 0x19);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<BoardGridMapProps>>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardGridMapProps>>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x29) = 0;
        auto call_6_3 = sub_10763c4(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 40, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "CanPlaceOnGridTypes";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_10_1);
        *(int32_t*)((char*)(call_10_1) + 0x20) = ((int32_t)(0x3e657079 /* 0.22406186f */));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<DangerRoomBoardGridType>");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("std::vector<DangerRoomBoardGridType>") + 0x10);
        *(uint8_t*)((char*)(call_10_1) + 0x24) = 0;
        auto call_10_2 = sub_926550(arg0, sp);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_20, 64, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x10bb550..0x10bb884: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x10bc710 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10bc710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0xaaaaaaaaaaaaaaa;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_10bc874;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_10bc794: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = 0;
            *(__int128*)((x0 + (x22 * 24))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            x8 = (int64_t)((x0 + (x22 * 24)));
            x9 = (int64_t)((x0 + (x21 * 24)));
            x10 = (int64_t)(((x0 + (x22 * 24)) + 24));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x11) {
                x11 = (int64_t)((x11 - x13));
                x12 = 0;
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x12)) - 0x18) = *(__int128*)((char*)((x13 + x12)) - 0x18);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 24));
                } while (x11 != x12);
                x8 = (int64_t)((x8 + x12));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_10bc81c;
            }
            x20 = (int64_t)(x11);
            loc_10bc81c:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x11 != x20) {
                x19 = (int64_t)(x11);
                do {
                    x0 = (int64_t)(*(int64_t*)((x19 - 0x18)));
                    x19 = (int64_t)((x19 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x11) - 0x10) = x0;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    x11 = (int64_t)(x19);
                } while (x20 != x11);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10bc874:
        x0 = 0;
        goto loc_10bc794;
        // 0x10bc710..0x10bc884: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x10ee858 (480 bytes, 120 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ee858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(arg1)));
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((sp + 8));
        x21 = (int64_t)(arg3);
        if (x2 != 0) {
            auto vcall_1_1 = x2->vfunc_0();
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_1_1) + 0x8));
        } else {
            x22 = (int64_t)("<UNKNOWN DESIGNER>");
        }
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        auto call_3_1 = strlen@plt(x22);
        x23 = (int64_t)(call_3_1);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((x20 + 1));
                if (x23 != 0) goto loc_10ee910;
                goto loc_10ee920;
            }
            auto call_7_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_10ee910:
            memcpy@plt(x24, x22, x23);
            loc_10ee920:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            RtWeakPtr_InitNull_0x14d90dc((sp + 32), /* sret_x8= */ sp);
            RtWeakPtr_CopyAssign_0x14d920c((sp + 32), arg3);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
            x22 = (int64_t)((sp + 32));
            if ((uint64_t)(x21) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x158))) {
                *(int32_t*)(x21) = ((int32_t)(local_0));
                *(int64_t*)((char*)(x21) + 0x18) = *(int64_t*)((char*)(x20) + 0x10);
                *(__int128*)((char*)(x21) + 0x8) = *(__int128*)(x20);
                *(int64_t*)(x20) = 0;
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                sub_14d90ec((x21 + 32), x22);
                *(int64_t*)((char*)(arg0) + 0x150) = (*(int64_t*)((char*)(arg0) + 0x150) + 40);
            } else {
                sub_10efeb8((arg0 + 328), sp);
            }
            auto call_12_1 = RtWeakPtr_Reset_0x14d9154(x22);
            x0 = (int64_t)(call_12_1);
            if (((local_8) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_13_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x10ee858..0x10eea38: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x10efeb8 (504 bytes, 126 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10efeb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x21 = (int64_t)(arg1);
        x23 = 0x666666666666666;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_10f002c;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x19 = (int64_t)(call_3_1);
            loc_10eff48: // loop header
            *(int32_t*)((x19 + (x24 * 40))) = ((int32_t)(*(int32_t*)(arg1)));
            *(int64_t*)((char*)((x19 + (x24 * 40))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(__int128*)((char*)((x19 + (x24 * 40))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            auto call_4_1 = sub_14d90ec(((x19 + (x24 * 40)) + 32), (arg1 + 32));
            x0 = (int64_t)(call_4_1);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)((x19 + (x24 * 40)));
            x24 = (int64_t)(((x19 + (x24 * 40)) + 40));
            x25 = 40;
            x26 = (int64_t)(*(int64_t*)(arg0));
            if (x21 != x26) {
                do {
                    auto call_5_1 = sub_6043c4((x22 - 40), (x21 - 40));
                    x0 = (int64_t)(call_5_1);
                    x21 = (int64_t)((x21 - 40));
                    x22 = (int64_t)((x22 - 40));
                } while (x26 != x21);
                x21 = (int64_t)(*(int64_t*)(arg0));
                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_10effb8;
            }
            x21 = (int64_t)(x26);
            loc_10effb8:
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x23 * x25));
            if (x26 != x21) {
                do {
                    auto call_9_1 = RtWeakPtr_Reset_0x14d9154((x26 - 8));
                    x0 = (int64_t)(call_9_1);
                    x19 = (int64_t)((x26 - 40));
                    if ((((int32_t)(*(uint8_t*)((char*)(x26) - 0x20))) & 1) != 0) {
                        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x26) - 0x10));
                        x0 = (int64_t)(call_10_1);
                    }
                    x26 = (int64_t)(x19);
                } while (x21 != x26);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10f002c:
        x19 = 0;
        goto loc_10eff48;
        // 0x10efeb8..0x10f00b0: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x110e9f4 (536 bytes, 134 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110e9f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x19 != x24) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
                if (((call_1_3) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (x22 != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        if (((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x120)))) {
                            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x124)))) {
                                auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                                RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, &local_8, /* sret_x8= */ &local_10);
                                auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                                x21 = (int64_t)(call_13_1);
                                if (((call_13_3) & 1) != 0) goto loc_110eb88;
                                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                                x0 = (int64_t)(call_14_2);
                                if (x0 == 0) goto loc_110eb88;
                                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                                x21 = (int64_t)(call_15_1);
                                goto loc_110eb8c;
                            }
                        }
                    }
                }
                x22 = 1;
                loc_110eb6c: // loop header
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)x22) & 1) == 0) goto loc_110eba0;
                x19 = (int64_t)((x19 + 8));
            } while (x24 != x19);
        }
        x21 = 0;
        loc_110eba0:
        return x21;
        loc_110eb88:
        x21 = 0;
        loc_110eb8c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x22 = 0;
        goto loc_110eb6c;
        // 0x110e9f4..0x110ec0c: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (5 unwind)
    }

    // helper @ 0x110efd8 (32 bytes, 8 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110efd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_110e9f4(arg0, arg2);
        return (call_0_1 == 0);
        // 0x110efd8..0x110eff8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x2491078) ---
    //   [0] 0x10bb39c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10bb548  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10bc610  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10bc6ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x10bb884  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x5b33e8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [15] 0x10bbc80  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [16] 0x5b33f0  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [17] 0x5b33f4  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [18] 0x5b33f8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [19] 0x5b33fc  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [20] 0x925de8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [21] 0x10bc328  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [22] 0x10bb9a8  own implementation (rendered above); introduced by DangerRoomLevelDesigner
};
