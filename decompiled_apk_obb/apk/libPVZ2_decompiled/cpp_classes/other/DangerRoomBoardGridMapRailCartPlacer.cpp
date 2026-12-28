// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomBoardGridMapRailCartPlacer | VTable: 0x24915e8 (23 virtual slots) | type_info 0x24916a0 | sizeof: 0x70 (112 bytes)
// C++ name: DangerRoomBoardGridMapRailCartPlacer
// Inheritance (RTTI primary bases): DangerRoomBoardGridMapRailCartPlacer -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomBoardGridMapRailCartPlacer : public DangerRoomLevelDesigner {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    void* RailcartType; // +0x28 (DangerRoomBoardGridMapRailCartPlacer :: std::string, default="")
    uint64_t RailcartType_size; // +0x30 (DangerRoomBoardGridMapRailCartPlacer::RailcartType.__size_ :: uint64_t)
    char* RailcartType_data; // +0x38 (DangerRoomBoardGridMapRailCartPlacer::RailcartType.__data_ :: char*)
    int64_t GridMaps; // +0x40 (DangerRoomBoardGridMapRailCartPlacer :: std::vector<RtWeakPtr<BoardGridMapProps>>, default=[])
    int64_t GridMaps_end; // +0x48 (DangerRoomBoardGridMapRailCartPlacer::GridMaps.__end_ :: int64_t)
    int64_t CanPlaceOnGridTypes; // +0x58 (DangerRoomBoardGridMapRailCartPlacer :: std::vector<DangerRoomBoardGridType>, default=[])
    int64_t CanPlaceOnGridTypes_end; // +0x60 (DangerRoomBoardGridMapRailCartPlacer::CanPlaceOnGridTypes.__end_ :: int64_t)

    // vtable[0] @ 0x10c1cc0 (104 bytes, 26 instructions)
    // strings: ["DangerRoomBoardGridMapRailCartPlacer"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a508));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a508) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomBoardGridMapRailCartPlacer", call_1_2, &DangerRoomBoardGridMapRailCartPlacer_construct_0x10c1d28);
            DangerRoomBoardGridMapRailCartPlacer_registerClass_0x10c1d90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a508));
        }
        return x0;
        // 0x10c1cc0..0x10c1d28: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10c1e74 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10c1e74..0x10c1e7c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10c3030 (236 bytes, 59 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomBoardGridMapRailCartPlacer;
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
                goto loc_10c3098;
            }
            x0 = (int64_t)(x21);
            loc_10c3098:
            this->GridMaps_end = x21;
            operator_delete@plt(x0);
        }
        if (((this->RailcartType) & 1) != 0) {
            operator_delete@plt(this->RailcartType_data);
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
                goto loc_10c3100;
            }
            x0 = (int64_t)(x20);
            loc_10c3100:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x10c3030..0x10c311c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10c311c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DangerRoomBoardGridMapRailCartPlacer_vfunc_2_0x10c3030(this);
        return operator_delete@plt(this);
        // 0x10c311c..0x10c3140: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x10c2240 (428 bytes, 107 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_8 = 0;
        sub_10c23ec(/* sret_x8= */ &local_8);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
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
        auto call_2_1 = sub_5d08ec((x20 + 8), &local_8);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sp);
        }
        auto call_5_1 = sub_5d8abc(sp);
        if (((call_5_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_13f6710(x20, arg1);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x10c2240..0x10c23ec: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // vtable[15] @ 0x10c2940 (808 bytes, 202 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        sub_873ddc(&this->CanPlaceOnGridTypes);
        auto call_0_2 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), ((uint64_t)((this->GridMaps_end - this->GridMaps)) >> 3));
        x21 = (int64_t)(call_0_5);
        x22 = (int64_t)(this);
        x20 = (int64_t)RtWeakPtr_Resolve((this->GridMaps + (((int64_t)(int32_t)(((int32_t)(((int32_t)(call_0_2)))))) << 3)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
        sub_10ee858(*(int64_t*)((char*)(arg1) + 0x18), 8, this, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x22 = 0;
        do {
            x23 = 0;
            x24 = -1;
            x25 = -1;
            x27 = -1;
            do {
                auto call_6_1 = sub_a76358(x21, x23, x22);
                x0 = (int64_t)(call_6_1);
                if (((int32_t)(x0)) != 0) {
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x24)), (uint32_t)0U); // 0x10c2a64
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x0)), (uint32_t)2U); // 0x10c2a70
                    x24 = (int64_t)((((((nzcv >> 3) & 1u) == (nzcv & 1u))) ? ((int32_t)x24) : ((int32_t)x23)));
                    x25 = (int64_t)((((nzcv & 4u) != 0u) ? ((int32_t)x23) : ((int32_t)x25)));
                    x27 = (int64_t)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)x23) : (((int32_t)x27) + 1)));
                } else {
                    if ((((int32_t)x24) & (1ULL << 31)) == 0) {
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x25)), (uint32_t)(((int32_t)x27))); // 0x10c2a80
                        nzcv = ((((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u))))) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x25)), (uint32_t)(((int32_t)x24))) : 0x8u; // 0x10c2a84
                        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x24)), (uint32_t)(((int32_t)x27))); // 0x10c2a8c
                        x28 = (int64_t)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)x24) : ((int32_t)x25)));
                        if (((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) {
                            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                            loc_10c2a98: // loop header
                            sub_8742cc(x0, ((int32_t)(x28)), x22, 8);
                            goto loc_10c2b14;
                        }
                        x0 = 1;
                        int64_t prev_x24_12 = x24;
                        x24 = (int64_t)(((int32_t)(x24)));
                        x25 = (int64_t)(((int32_t)(prev_x24_12)));
                        x27 = (int64_t)(((int32_t)(x27)));
                        do {
                            if ((((int32_t)x0) & 1) != 0) {
                                auto call_14_1 = sub_874878(*(int64_t*)((char*)(arg1) + 0x10), x25, x22, ((int32_t)x20));
                                x0 = (int64_t)(call_14_1);
                            } else {
                                x0 = 0;
                            }
                            nzcv = arm64_sub_nzcv64((uint64_t)(x25), (uint64_t)(x27)); // 0x10c2adc
                            x25 = (int64_t)((x25 + 1));
                        } while ((((nzcv >> 3) & 1u) != (nzcv & 1u)));
                        if ((((int32_t)x0) & 1) != 0) {
                            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                            do {
                                sub_8742cc(x0, x24, x22, 16);
                                nzcv = arm64_sub_nzcv64((uint64_t)(x24), (uint64_t)(x27)); // 0x10c2b04
                                x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                                x24 = (int64_t)((x24 + 1));
                            } while ((((nzcv >> 3) & 1u) != (nzcv & 1u)));
                            goto loc_10c2a98;
                        }
                        loc_10c2b14:
                        x24 = -1;
                        x25 = -1;
                        x27 = -1;
                    }
                }
                nzcv = arm64_sub_nzcv64((uint64_t)(x23), (uint64_t)4U); // 0x10c2b20
                x23 = (int64_t)((x23 + 1));
            } while ((nzcv & 2u) == 0u);
            if ((((int32_t)x24) & (1ULL << 31)) == 0) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x25)), (uint32_t)(((int32_t)x27))); // 0x10c2b30
                nzcv = ((((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u))))) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x25)), (uint32_t)(((int32_t)x24))) : 0x8u; // 0x10c2b34
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x24)), (uint32_t)(((int32_t)x27))); // 0x10c2b3c
                x25 = (int64_t)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)x24) : ((int32_t)x25)));
                if (((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) {
                    x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    loc_10c2b48: // loop header
                    sub_8742cc(x0, ((int32_t)(x25)), x22, 8);
                    goto loc_10c2bc4;
                }
                x0 = 1;
                x23 = (int64_t)(((int32_t)(x24)));
                x24 = (int64_t)(((int32_t)(x24)));
                x27 = (int64_t)(((int32_t)(x27)));
                do {
                    if ((((int32_t)x0) & 1) != 0) {
                        auto call_29_1 = sub_874878(*(int64_t*)((char*)(arg1) + 0x10), x24, x22, ((int32_t)x20));
                        x0 = (int64_t)(call_29_1);
                    } else {
                        x0 = 0;
                    }
                    nzcv = arm64_sub_nzcv64((uint64_t)(x24), (uint64_t)(x27)); // 0x10c2b8c
                    x24 = (int64_t)((x24 + 1));
                } while ((((nzcv >> 3) & 1u) != (nzcv & 1u)));
                if ((((int32_t)x0) & 1) != 0) {
                    x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    do {
                        sub_8742cc(x0, x23, x22, 16);
                        nzcv = arm64_sub_nzcv64((uint64_t)(x23), (uint64_t)(x27)); // 0x10c2bb4
                        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                        x23 = (int64_t)((x23 + 1));
                    } while ((((nzcv >> 3) & 1u) != (nzcv & 1u)));
                    goto loc_10c2b48;
                }
            }
            loc_10c2bc4:
            nzcv = arm64_sub_nzcv64((uint64_t)(x22), (uint64_t)8U); // 0x10c2bc4
            x22 = (int64_t)((x22 + 1));
        } while ((nzcv & 2u) == 0u);
        auto call_37_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_37_1);
        return x0;
        // 0x10c2940..0x10c2c68: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 53 basic blocks (10 unwind)
    }

    // vtable[21] @ 0x10c2d84 (416 bytes, 104 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        auto call_0_2 = RailcartSubSystem_getRtClass_0x1085750();
        auto call_0_3 = sub_aab864(call_0_1, call_0_2);
        sub_10c23ec(this, /* sret_x8= */ &local_8);
        sub_1085578(call_0_3, &local_8);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(call_0_3);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto v2_1 = &vtable_std_function_func_DangerRoomBoardGridMapRailCartPlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_0_std_allocator_DangerRoomBoardGridMapRailCartPlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_0_void_int_int;
        local_50 = (int64_t)((v2_1 + 16));
        sub_8748e4(*(int64_t*)((char*)(arg1) + 0x10), 16, &local_50);
        x0 = (int64_t)(local_70);
        if (&local_50 != x0) {
            if (x0 == 0) goto loc_10c2e40;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_10c2e3c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_10c2e3c:
        ((auto(*)(...))(x8))(x0);
        loc_10c2e40:
        auto v7_1 = &vtable_std_function_func_DangerRoomBoardGridMapRailCartPlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_1_std_allocator_DangerRoomBoardGridMapRailCartPlacer_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_1_void_int_int;
        local_20 = (int64_t)((v7_1 + 16));
        sub_8748e4(*(int64_t*)((char*)(arg1) + 0x10), 8, &local_20);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_10c2e90;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_10c2e8c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_10c2e8c:
        auto vcall_11_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_11_1);
        loc_10c2e90:
        return x0;
        // 0x10c2d84..0x10c2f24: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[22] @ 0x10c2610 (816 bytes, 204 instructions)
    // strings: ["Invalid entry in GridMaps array at index %d!","Invalid railcart type %s!"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)(*(uint8_t*)((this + 0x28)));
        x20 = (int64_t)(this);
        x21 = (int64_t)((this + 0x28));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x28)))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_10c265c;
            goto loc_10c26f0;
        }
        if (this->RailcartType_size != 0) {
            loc_10c265c:
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
            if (x22 == 0) {
                auto call_5_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                *(int64_t*)((call_5_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x198) = call_5_1;
                *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
                *(int64_t*)(call_5_1) = &vtable_ObjectTypeDirectory_GridItemType;
                *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
                *(int32_t*)((char*)(call_5_1) + 0x3c) = -1;
                x22 = (int64_t)(call_5_1);
            }
            auto call_6_1 = sub_5d08ec((x22 + 8), this);
            x23 = (int64_t)(call_6_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            auto call_9_1 = sub_5d8abc(&local_20);
            if (((call_9_1) & 1) == 0) goto loc_10c2740;
            auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_10_1);
        }
        loc_10c26f0:
        x8 = (int64_t)(this->GridMaps);
        if (x8_end != x8) {
            x21 = 0;
            x22 = 0;
            do {
                auto call_13_1 = sub_5d8abc((x8 + x22));
                x0 = (int64_t)(call_13_1);
                if (((x0) & 1) == 0) goto loc_10c2750;
                x8 = (int64_t)(this->GridMaps);
                x21 = (int64_t)((x21 + 1));
                x22 = (int64_t)((x22 + 8));
            } while ((uint64_t)(((int64_t)((x8_end - x8)) >> 3)) > (uint64_t)(x21));
        }
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(uint8_t*)(sret_x8) = 1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_10c286c: // loop header
        return x0;
        loc_10c2740:
        if (((this->vtable) & 1) == 0) {
        } else {
        }
        sub_14d5764("Invalid railcart type %s!", /* sret_x8= */ &local_8);
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        x20 = (int64_t)((sret_x8 + 0x8));
        if (((local_8) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = local_18;
            *(__int128*)(x20) = *(__int128*)(&local_8);
        } else {
            if ((uint64_t)(this) >= (uint64_t)(-16)) goto loc_10c28e0;
            if ((uint64_t)(this) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((this << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (this != 0) goto loc_10c2840;
                goto loc_10c2850;
            }
            auto call_31_1 = operator_new@plt((&this->ScaledProps & 0xfffffffffffffff0), /* sret_x8= */ &this->ScaledProps);
            *(int64_t*)((char*)(sret_x8) + 0x10) = this;
            *(int64_t*)((char*)(sret_x8) + 0x18) = call_31_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = ((&this->ScaledProps & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_31_1);
            loc_10c2840:
            memcpy@plt(x20, x22, this);
            loc_10c2850:
            *(uint8_t*)((char*)(x20) + this) = 0;
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        auto call_35_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_35_1);
        goto loc_10c286c;
        loc_10c2750:
        auto call_18_1 = sub_14d5764("Invalid entry in GridMaps array at index %d!", ((int32_t)x21), /* sret_x8= */ &local_8);
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        x0 = (int64_t)(call_18_1);
        x20 = (int64_t)((sret_x8 + 0x8));
        if (((local_8) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = local_18;
            *(__int128*)(x20) = *(__int128*)(&local_8);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10c28e8;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_10c2894;
            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
            x20 = (int64_t)((x20 + 0x1));
            if (x21 != 0) goto loc_10c28b4;
            goto loc_10c28c4;
        }
        goto loc_10c286c;
        loc_10c2894:
        auto call_38_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(sret_x8) + 0x10) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x18) = call_38_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
        x20 = (int64_t)(call_38_1);
        loc_10c28b4:
        auto call_39_1 = memcpy@plt(x20, x22, x21);
        x0 = (int64_t)(call_39_1);
        loc_10c28c4:
        *(uint8_t*)((char*)(x20) + x21) = 0;
        if (((local_8) & 1) == 0) goto loc_10c286c;
        auto call_41_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_41_1);
        goto loc_10c286c;
        loc_10c28e0:
        throw_length_error_0x5ac64c(x20);
        loc_10c28e8:
        throw_length_error_0x5ac64c(x20);
        // 0x10c2610..0x10c2940: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 52 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x822eec (436 bytes, 109 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822eec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((call_0_1 + 416));
        if ((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x1a0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_823064;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_822f90;
                goto loc_822fa0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_822f90:
            memcpy@plt(x22, x21, x20);
            loc_822fa0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x20 == 0) {
            auto call_10_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((call_10_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x198) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_10_1) + 0x38) = 0;
            *(int64_t*)(call_10_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
            *(int32_t*)((char*)(call_10_1) + 0x3c) = -1;
            x20 = (int64_t)(call_10_1);
        }
        auto call_11_1 = sub_5d08ec((x20 + 8), sp);
        x21 = (int64_t)(call_11_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_12_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 56));
            x0 = (int64_t)(call_12_2);
        } else {
            auto call_13_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_823064:
        throw_length_error_0x5ac64c(sp);
        // 0x822eec..0x8230a0: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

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

    // helper @ 0x1085578 (276 bytes, 69 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1085578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5d08ec((x21 + 8), arg1);
        x20 = (int64_t)(sp);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        sub_14d91c8((arg0 + 16), x20);
        auto call_5_2 = RtWeakPtr_Reset_0x14d9154(x20);
        *(uint8_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(call_5_2);
        return x0;
        // 0x1085578..0x108568c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x10c1c58 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto DangerRoomBoardGridMapRailCartPlacer_getRtClass_0x10c1c58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a508));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a508) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomBoardGridMapRailCartPlacer", call_1_2, &DangerRoomBoardGridMapRailCartPlacer_construct_0x10c1d28);
            DangerRoomBoardGridMapRailCartPlacer_registerClass_0x10c1d90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a508));
        }
        return x0;
        // 0x10c1c58..0x10c1cc0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10c1d28 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto DangerRoomBoardGridMapRailCartPlacer_construct_0x10c1d28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_DangerRoomBoardGridMapRailCartPlacer;
        memset@plt((call_0_1 + 40), 0, 72);
        return call_0_1;
        // 0x10c1d28..0x10c1d90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10c1d90 (228 bytes, 57 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto DangerRoomBoardGridMapRailCartPlacer_registerClass_0x10c1d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int32_t*)((char*)(call_2_1) + 0x20) = 0x72656361;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("DangerRoomBoardGridMapRailCartPlacer");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("DangerRoomBoardGridMapRailCartPlacer") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DangerRoomBoardGridMapRailCartPlacer_buildSymbols_0x10c1e7c, 112, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10c1d90..0x10c1e74: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10c1e7c (964 bytes, 241 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto DangerRoomBoardGridMapRailCartPlacer_buildSymbols_0x10c1e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a508));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x508) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomBoardGridMapRailCartPlacer", call_1_2, &DangerRoomBoardGridMapRailCartPlacer_construct_0x10c1d28);
            DangerRoomBoardGridMapRailCartPlacer_registerClass_0x10c1d90();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x508));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x508));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x508) = call_3_1;
            auto call_3_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_3_1->vfunc_8("DangerRoomBoardGridMapRailCartPlacer", call_3_2, &DangerRoomBoardGridMapRailCartPlacer_construct_0x10c1d28);
            DangerRoomBoardGridMapRailCartPlacer_registerClass_0x10c1d90();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x508));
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
        std::string sso_20 = "RailcartType";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_6_3);
        local_20 = 0;
        local_30 = 0;
        local_20 = 16;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_8_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_8_1) + 0x19) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardGridMapProps>>") + 0x19);
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<RtWeakPtr<BoardGridMapProps>>");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardGridMapProps>>") + 0x10);
        *(uint8_t*)((char*)(call_8_1) + 0x29) = 0;
        auto call_8_2 = sub_10763c4(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 64, call_8_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "CanPlaceOnGridTypes";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_12_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_12_1);
        *(int32_t*)((char*)(call_12_1) + 0x20) = ((int32_t)(0x3e657079 /* 0.22406186f */));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<DangerRoomBoardGridType>");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("std::vector<DangerRoomBoardGridType>") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x24) = 0;
        auto call_12_2 = sub_926550(arg0, sp);
        auto vcall_12_3 = arg0->vfunc_13(arg1, &sso_20, 88, call_12_2);
        x0 = (int64_t)(vcall_12_3);
        if (((local_0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x10c1e7c..0x10c2240: 241 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x10c23ec (548 bytes, 137 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto sub_10c23ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)((this + 0x28));
        x10 = (int64_t)(*(uint8_t*)((this + 0x28)));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x28)))) & 1) == 0) {
            if (((uint64_t)(x10) >> 1) == 0) goto loc_10c2450;
            loc_10c2428: // loop header
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if ((((int32_t)x10) & 1) != 0) goto loc_10c24ac;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x9);
            goto loc_10c25a4;
        }
        if (*(int64_t*)((char*)(x0) + 0x30) != 0) goto loc_10c2428;
        loc_10c2450:
        sub_ce4d8c();
        sub_aa317c();
        sub_822eec(/* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x21 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_10c25d8;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_10c2588;
                goto loc_10c2598;
            }
            auto call_22_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_22_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_22_1);
            loc_10c2588:
            memcpy@plt(x19, x21, x20);
            loc_10c2598:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_25_1);
        loc_10c25a4:
        return x0;
        loc_10c24ac:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_10c2550;
                goto loc_10c2560;
            }
            auto call_19_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_19_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_19_1);
            loc_10c2550:
            auto call_20_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_20_1);
            loc_10c2560:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_10c25a4;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_10c25d8:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x10c23ec..0x10c2610: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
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

    // --- Complete Virtual Slot Table (23 slots of 0x24915e8) ---
    //   [0] 0x10c1cc0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10c1e74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10c3030  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10c311c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x10c2240  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x5b33e8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [15] 0x10c2940  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [16] 0x5b33f0  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [17] 0x5b33f4  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [18] 0x5b33f8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [19] 0x5b33fc  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [20] 0x925de8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [21] 0x10c2d84  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [22] 0x10c2610  own implementation (rendered above); introduced by DangerRoomLevelDesigner
};
