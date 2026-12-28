// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomGravestoneGenerator | VTable: 0x24c2b58 (23 virtual slots) | type_info 0x24c2c10 | sizeof: 0x70 (112 bytes)
// C++ name: DangerRoomGravestoneGenerator
// Inheritance (RTTI primary bases): DangerRoomGravestoneGenerator -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomGravestoneGenerator : public DangerRoomLevelDesigner {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    uint8_t MinGravestoneCount; // +0x28 (DangerRoomGravestoneGenerator :: unsigned char, default=0)
    float BaseGravestoneCountPerLevel; // +0x2c (DangerRoomGravestoneGenerator :: float, default=2)
    uint8_t MaxGeneratedGravestones; // +0x30 (DangerRoomGravestoneGenerator :: unsigned char, default=20)
    uint8_t MinStartingGravestoneSpawnCol; // +0x31 (DangerRoomGravestoneGenerator :: unsigned char, default=2)
    uint8_t MaxStartingGravestoneSpawnCol; // +0x32 (DangerRoomGravestoneGenerator :: unsigned char, default=9)
    float MaxStartingGravestoneSpawnColOffsetPerLevel; // +0x34 (DangerRoomGravestoneGenerator :: float, default=-0.5)
    uint8_t MinEndingGravestoneSpawnCol; // +0x38 (DangerRoomGravestoneGenerator :: unsigned char, default=9)
    uint8_t MaxEndingGravestoneSpawnCol; // +0x39 (DangerRoomGravestoneGenerator :: unsigned char, default=9)
    float MaxEndingGravestoneSpawnColOffsetPerLevel; // +0x3c (DangerRoomGravestoneGenerator :: float, default=0)
    void* GravestoneTypeName; // +0x40 (DangerRoomGravestoneGenerator :: std::string, default="")
    uint64_t GravestoneTypeName_size; // +0x48 (DangerRoomGravestoneGenerator::GravestoneTypeName.__size_ :: uint64_t)
    char* GravestoneTypeName_data; // +0x50 (DangerRoomGravestoneGenerator::GravestoneTypeName.__data_ :: char*)
    int64_t CanPlaceOnGridTypes; // +0x58 (DangerRoomGravestoneGenerator :: std::vector<DangerRoomBoardGridType>, default=[])
    int64_t CanPlaceOnGridTypes_end; // +0x60 (DangerRoomGravestoneGenerator::CanPlaceOnGridTypes.__end_ :: int64_t)

    // vtable[0] @ 0x1317148 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return DangerRoomGravestoneGenerator_getRtClass_0x1317098(this);
        // 0x1317148..0x131714c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13172cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13172cc..0x13172d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x131b028 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_DangerRoomGravestoneGenerator;
        x0 = (int64_t)(this->CanPlaceOnGridTypes);
        if (x0 != 0) {
            this->CanPlaceOnGridTypes_end = x0;
            operator_delete@plt(x0);
        }
        if (((this->GravestoneTypeName) & 1) != 0) {
            operator_delete@plt(this->GravestoneTypeName_data);
        }
        return PropertySheetBase_vfunc_2_0x5b32dc(this);
        // 0x131b028..0x131b078: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x131b078 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomGravestoneGenerator;
        x0 = (int64_t)(this->CanPlaceOnGridTypes);
        if (x0 != 0) {
            this->CanPlaceOnGridTypes_end = x0;
            operator_delete@plt(x0);
        }
        if (((this->GravestoneTypeName) & 1) != 0) {
            operator_delete@plt(this->GravestoneTypeName_data);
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
                goto loc_131b10c;
            }
            x0 = (int64_t)(x20);
            loc_131b10c:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x131b078..0x131b130: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x13179a4 (428 bytes, 107 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_8 = 0;
        sub_1317b50(/* sret_x8= */ &local_8);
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
        // 0x13179a4..0x1317b50: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // vtable[15] @ 0x1317fc0 (1048 bytes, 262 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        s0 = (float)(simd_scvtf(*(float*)(arg1))); // 0x1318000
        auto v0_1 = (((uint64_t)(((int32_t)(this->MaxGeneratedGravestones))) < (uint64_t)(((int32_t)(((int32_t)((this->BaseGravestoneCountPerLevel * s0))))))) ? ((int32_t)(this->MaxGeneratedGravestones)) : ((int32_t)(((int32_t)((this->BaseGravestoneCountPerLevel * s0))))));
        auto v0_2 = (((uint64_t)(((int32_t)(v0_1))) < (uint64_t)(((int32_t)(this->MinGravestoneCount)))) ? ((int32_t)(v0_1)) : ((int32_t)(this->MinGravestoneCount)));
        auto call_0_3 = sub_1557fec(*(int64_t*)((char*)(arg1) + 0x8), v0_2, v0_1, (this->BaseGravestoneCountPerLevel * s0), this->BaseGravestoneCountPerLevel);
        s0 = (float)(simd_scvtf(*(float*)(arg1))); // 0x1318034
        float fv0_4 = (ceilf((this->MaxStartingGravestoneSpawnColOffsetPerLevel * s0)) + ((float)((uint32_t)(((int32_t)(this->MaxStartingGravestoneSpawnCol))))));
        float fv0_5 = (ceilf((this->MaxEndingGravestoneSpawnColOffsetPerLevel * s0)) + ((float)((uint32_t)(((int32_t)(this->MaxEndingGravestoneSpawnCol))))));
        auto v0_6 = ((((int32_t)(this->MaxStartingGravestoneSpawnCol)) < ((int32_t)(((int32_t)(fv0_4))))) ? ((int32_t)(this->MaxStartingGravestoneSpawnCol)) : ((int32_t)(((int32_t)(fv0_4)))));
        auto v0_7 = ((((int32_t)(v0_6)) > ((int32_t)(this->MinStartingGravestoneSpawnCol))) ? ((int32_t)(v0_6)) : ((int32_t)(this->MinStartingGravestoneSpawnCol)));
        auto v0_8 = ((((int32_t)(this->MaxEndingGravestoneSpawnCol)) < ((int32_t)(((int32_t)(fv0_5))))) ? ((int32_t)(this->MaxEndingGravestoneSpawnCol)) : ((int32_t)(((int32_t)(fv0_5)))));
        auto v0_9 = ((((int32_t)(v0_8)) > ((int32_t)(this->MinEndingGravestoneSpawnCol))) ? ((int32_t)(v0_8)) : ((int32_t)(this->MinEndingGravestoneSpawnCol)));
        auto call_0_10 = sub_1557fec(*(int64_t*)((char*)(arg1) + 0x8), this->MinStartingGravestoneSpawnCol, v0_7, fv0_5, fv0_4, ((float)((uint32_t)(((int32_t)(this->MaxEndingGravestoneSpawnCol))))));
        auto call_0_11 = sub_1557fec(*(int64_t*)((char*)(arg1) + 0x8), this->MinEndingGravestoneSpawnCol, ((int32_t)(v0_9)));
        auto call_0_12 = sub_873ddc(&this->CanPlaceOnGridTypes);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x20 = (int64_t)(((int32_t)(call_0_3)));
        x21 = (int64_t)(((int32_t)(call_0_12)));
        x22 = (int64_t)(((int32_t)(call_0_10)));
        x23 = (int64_t)(((int32_t)(call_0_11)));
        if (((int32_t)(x22)) < ((int32_t)(x23))) {
            int64_t prev_x22_1 = x22;
            x22 = (int64_t)(((int32_t)(x22)));
            int64_t prev_x23_1 = x23;
            x23 = (int64_t)(((int32_t)(prev_x22_1)));
            x25 = (int64_t)(((int32_t)(prev_x23_1)));
            do {
                auto call_2_1 = sub_874878(*(int64_t*)((char*)(arg1) + 0x10), 0, x23, ((int32_t)x21));
                if (((call_2_1) & 1) != 0) {
                    local_8 = 0;
                    local_c = (int64_t)(((int32_t)x23));
                    x8 = (int64_t)(local_28);
                    if ((uint64_t)(x8) < (uint64_t)(local_30)) {
                        *(int64_t*)(x8) = local_8;
                        local_28 = (int64_t)((local_28 + 8));
                    } else {
                        sub_131b380(&local_20, &local_8);
                    }
                }
                x23 = (int64_t)((x23 + 1));
            } while (x23 < x25);
            if (((int32_t)x22) < ((int32_t)x25)) {
                x23 = (int64_t)(x22);
                x26 = 1;
                do {
                    auto call_9_1 = sub_874878(*(int64_t*)((char*)(arg1) + 0x10), 1, x23, ((int32_t)x21));
                    if (((call_9_1) & 1) != 0) {
                        local_8 = (int64_t)(((int32_t)x26));
                        local_c = (int64_t)(((int32_t)x23));
                        x8 = (int64_t)(local_28);
                        if ((uint64_t)(x8) < (uint64_t)(local_30)) {
                            *(int64_t*)(x8) = local_8;
                            local_28 = (int64_t)((local_28 + 8));
                        } else {
                            sub_131b380(&local_20, &local_8);
                        }
                    }
                    x23 = (int64_t)((x23 + 1));
                } while (x23 < x25);
                if (((int32_t)x22) < ((int32_t)x25)) {
                    x23 = (int64_t)(x22);
                    x26 = 2;
                    do {
                        auto call_16_1 = sub_874878(*(int64_t*)((char*)(arg1) + 0x10), 2, x23, ((int32_t)x21));
                        if (((call_16_1) & 1) != 0) {
                            local_8 = (int64_t)(((int32_t)x26));
                            local_c = (int64_t)(((int32_t)x23));
                            x8 = (int64_t)(local_28);
                            if ((uint64_t)(x8) < (uint64_t)(local_30)) {
                                *(int64_t*)(x8) = local_8;
                                local_28 = (int64_t)((local_28 + 8));
                            } else {
                                sub_131b380(&local_20, &local_8);
                            }
                        }
                        x23 = (int64_t)((x23 + 1));
                    } while (x23 < x25);
                    if (((int32_t)x22) < ((int32_t)x25)) {
                        x23 = (int64_t)(x22);
                        x26 = 3;
                        do {
                            auto call_23_1 = sub_874878(*(int64_t*)((char*)(arg1) + 0x10), 3, x23, ((int32_t)x21));
                            if (((call_23_1) & 1) != 0) {
                                local_8 = (int64_t)(((int32_t)x26));
                                local_c = (int64_t)(((int32_t)x23));
                                x8 = (int64_t)(local_28);
                                if ((uint64_t)(x8) < (uint64_t)(local_30)) {
                                    *(int64_t*)(x8) = local_8;
                                    local_28 = (int64_t)((local_28 + 8));
                                } else {
                                    sub_131b380(&local_20, &local_8);
                                }
                            }
                            x23 = (int64_t)((x23 + 1));
                        } while (x23 < x25);
                        if (((int32_t)x22) < ((int32_t)x25)) {
                            x23 = 4;
                            do {
                                auto call_30_1 = sub_874878(*(int64_t*)((char*)(arg1) + 0x10), 4, x22, ((int32_t)x21));
                                if (((call_30_1) & 1) != 0) {
                                    local_8 = (int64_t)(((int32_t)x23));
                                    local_c = (int64_t)(((int32_t)x22));
                                    x8 = (int64_t)(local_28);
                                    if ((uint64_t)(x8) < (uint64_t)(local_30)) {
                                        *(int64_t*)(x8) = local_8;
                                        local_28 = (int64_t)((local_28 + 8));
                                    } else {
                                        sub_131b380(&local_20, &local_8);
                                    }
                                }
                                x22 = (int64_t)((x22 + 1));
                            } while (x22 < x25);
                        }
                    }
                }
            }
        }
        sub_13183d8(*(int64_t*)((char*)(arg1) + 0x8), &local_20, ((int32_t)(x20)), /* sret_x8= */ &local_8);
        if (x20 != x21) {
            do {
                sub_8742cc(*(int64_t*)((char*)(arg1) + 0x10), *(int32_t*)(x20), *(int32_t*)((char*)(x20) + 0x4), 0x1000);
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x21);
        }
        if (x20 != 0) {
            operator_delete@plt(x20);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_41_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_41_1);
        }
        return x0;
        // 0x1317fc0..0x13183d8: 262 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 61 basic blocks (10 unwind)
    }

    // vtable[21] @ 0x1318638 (500 bytes, 125 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = GravestoneSubSystem_getRtClass_0x812988(this);
        auto call_0_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        sub_1317b50(this, /* sret_x8= */ &local_8);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(call_0_2);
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
        auto call_2_1 = sub_5d08ec((x21 + 8), &local_8);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sp);
        }
        auto call_5_1 = sub_5d8abc(sp);
        if (((call_5_1) & 1) != 0) {
            auto v6_1 = &vtable_std_function_func_DangerRoomGravestoneGenerator_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_0_std_allocator_DangerRoomGravestoneGenerator_GenerateInitialBoardEntities_DangerRoomDesignerParams_const_const_0_void_int_int;
            local_20 = (int64_t)((v6_1 + 16));
            sub_8748e4(*(int64_t*)((char*)(arg1) + 0x10), 0x1000, &local_20);
            x0 = (int64_t)(local_40);
            if (&local_20 != x0) {
                if (x0 == 0) goto loc_131877c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1318778;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1318778:
            ((auto(*)(...))(x8))(x0);
        }
        loc_131877c:
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x1318638..0x131882c: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // vtable[22] @ 0x1317da0 (544 bytes, 136 instructions)
    // strings: ["Unknown gravestone type %s!"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)(*(uint8_t*)((this + 0x40)));
        x20 = (int64_t)(this);
        x21 = (int64_t)((this + 0x40));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x40)))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_1317dec;
            goto loc_1317e80;
        }
        if (this->GravestoneTypeName_size != 0) {
            loc_1317dec:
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
            if (((call_9_1) & 1) == 0) goto loc_1317e94;
            auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_10_1);
        }
        loc_1317e80:
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(uint8_t*)(sret_x8) = 1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_1317f58:
        return x0;
        loc_1317e94:
        if (((this->vtable) & 1) == 0) {
        } else {
        }
        sub_14d5764("Unknown gravestone type %s!", /* sret_x8= */ &local_8);
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        x20 = (int64_t)((sret_x8 + 0x8));
        if (((local_8) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = local_18;
            *(__int128*)(x20) = *(__int128*)(&local_8);
        } else {
            if ((uint64_t)(this) >= (uint64_t)(-16)) goto loc_1317f84;
            if ((uint64_t)(this) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((this << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (this != 0) goto loc_1317f2c;
                goto loc_1317f3c;
            }
            auto call_21_1 = operator_new@plt((&this->ScaledProps & 0xfffffffffffffff0), /* sret_x8= */ &this->ScaledProps);
            *(int64_t*)((char*)(sret_x8) + 0x10) = this;
            *(int64_t*)((char*)(sret_x8) + 0x18) = call_21_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = ((&this->ScaledProps & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_21_1);
            loc_1317f2c:
            memcpy@plt(x20, x22, this);
            loc_1317f3c:
            *(uint8_t*)((char*)(x20) + this) = 0;
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_25_1);
        goto loc_1317f58;
        loc_1317f84:
        throw_length_error_0x5ac64c(x20);
        // 0x1317da0..0x1317fc0: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x822d38 (436 bytes, 109 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822d38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((call_0_1 + 440));
        if ((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x1b8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_822eb0;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_822ddc;
                goto loc_822dec;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_822ddc:
            memcpy@plt(x22, x21, x20);
            loc_822dec:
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
        loc_822eb0:
        throw_length_error_0x5ac64c(sp);
        // 0x822d38..0x822eec: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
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

    // helper @ 0xa76358 (48 bytes, 12 instructions, role=helper_d2, classCallers=13)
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

    // helper @ 0x1317098 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto DangerRoomGravestoneGenerator_getRtClass_0x1317098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591048));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591048) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "DangerRoomGravestoneGenerator", x2, &DangerRoomGravestoneGenerator_construct_0x131714c);
            DangerRoomGravestoneGenerator_registerClass_0x13171ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591048));
        }
        return x0;
        // 0x1317098..0x1317148: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x131714c (160 bytes, 40 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto DangerRoomGravestoneGenerator_construct_0x131714c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        sub_8ae3a8();
        *(int32_t*)((char*)(call_0_1) + 0x2c) = 0x40000000;
        *(uint16_t*)((char*)(call_0_1) + 0x30) = 532;
        *(uint8_t*)((char*)(call_0_1) + 0x32) = 9;
        *(int32_t*)((char*)(call_0_1) + 0x34) = 0xbf000000;
        *(uint16_t*)((char*)(call_0_1) + 0x38) = 2313;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x64) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x5c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x54) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x4c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x44) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x3c) = 0;
        *(int64_t*)(call_0_1) = &vtable_DangerRoomGravestoneGenerator;
        *(int32_t*)((char*)(call_0_1) + 0x6c) = 0;
        return call_0_1;
        // 0x131714c..0x13171ec: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13171ec (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto DangerRoomGravestoneGenerator_registerClass_0x13171ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("DangerRoomGravestoneGenerator") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("DangerRoomGravestoneGenerator");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DangerRoomGravestoneGenerator_buildSymbols_0x13172d4, 112, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x13171ec..0x13172cc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13172d4 (1744 bytes, 436 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto DangerRoomGravestoneGenerator_buildSymbols_0x13172d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        auto call_0_1 = DangerRoomGravestoneGenerator_getRtClass_0x1317098(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = DangerRoomGravestoneGenerator_getRtClass_0x1317098();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(32);
        local_50 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_4) + 0xf) = *(int64_t*)((char*)("DangerRoomLevelDesigner") + 0xf);
        *(__int128*)(call_0_4) = *(__int128*)("DangerRoomLevelDesigner");
        *(uint8_t*)((char*)(call_0_4) + 0x17) = 0;
        auto vcall_0_5 = arg0->vfunc_11(&local_40);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_40 = "MinGravestoneCount";
        auto vcall_2_2 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &sso_40, 40, vcall_2_2);
        auto call_4_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_4_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xb) = *(__int128*)((char*)("BaseGravestoneCountPerLevel") + 0xb);
        *(__int128*)(call_4_1) = *(__int128*)("BaseGravestoneCountPerLevel");
        *(uint8_t*)((char*)(call_4_1) + 0x1b) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        auto vcall_4_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 44, vcall_4_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_6_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_6_1);
        *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("MaxGeneratedGravestones") + 0xf);
        *(__int128*)(call_6_1) = *(__int128*)("MaxGeneratedGravestones");
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
        auto vcall_6_2 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &local_40, 48, vcall_6_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_8_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_8_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_8_1) + 0xd) = *(__int128*)((char*)("MinStartingGravestoneSpawnCol") + 0xd);
        *(__int128*)(call_8_1) = *(__int128*)("MinStartingGravestoneSpawnCol");
        *(uint8_t*)((char*)(call_8_1) + 0x1d) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        auto vcall_8_2 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &local_40, 49, vcall_8_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_10_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_10_1);
        *(__int128*)((char*)(call_10_1) + 0xd) = *(__int128*)((char*)("MaxStartingGravestoneSpawnCol") + 0xd);
        *(__int128*)(call_10_1) = *(__int128*)("MaxStartingGravestoneSpawnCol");
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_10_1) + 0x1d) = 0;
        auto vcall_10_2 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &local_40, 50, vcall_10_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_12_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_12_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_12_1) + 0x1b) = *(__int128*)((char*)("MaxStartingGravestoneSpawnColOffsetPerLevel") + 0x1b);
        *(__int128*)(call_12_1) = *(__int128*)("MaxStartingGravestoneSpawnColOffsetPerLevel");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("MaxStartingGravestoneSpawnColOffsetPerLevel") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x2b) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 52, vcall_12_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_14_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_14_1);
        *(__int128*)((char*)(call_14_1) + 0xb) = *(__int128*)((char*)("MinEndingGravestoneSpawnCol") + 0xb);
        *(__int128*)(call_14_1) = *(__int128*)("MinEndingGravestoneSpawnCol");
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_14_1) + 0x1b) = 0;
        auto vcall_14_2 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &local_40, 56, vcall_14_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_16_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_16_1);
        *(__int128*)((char*)(call_16_1) + 0xb) = *(__int128*)((char*)("MaxEndingGravestoneSpawnCol") + 0xb);
        *(__int128*)(call_16_1) = *(__int128*)("MaxEndingGravestoneSpawnCol");
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_16_1) + 0x1b) = 0;
        auto vcall_16_2 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &local_40, 57, vcall_16_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_18_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_18_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_18_1) + 0x19) = *(__int128*)((char*)("MaxEndingGravestoneSpawnColOffsetPerLevel") + 0x19);
        *(__int128*)(call_18_1) = *(__int128*)("MaxEndingGravestoneSpawnColOffsetPerLevel");
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("MaxEndingGravestoneSpawnColOffsetPerLevel") + 0x10);
        *(uint8_t*)((char*)(call_18_1) + 0x29) = 0;
        auto vcall_18_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 60, vcall_18_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "GravestoneTypeName";
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 64, vcall_20_2);
        sso_40 = "CanPlaceOnGridTypes";
        local_20 = 0;
        local_30 = 0;
        auto call_22_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_22_1);
        *(int32_t*)((char*)(call_22_1) + 0x20) = ((int32_t)(0x3e657079 /* 0.22406186f */));
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_22_1) = *(__int128*)("std::vector<DangerRoomBoardGridType>");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("std::vector<DangerRoomBoardGridType>") + 0x10);
        *(uint8_t*)((char*)(call_22_1) + 0x24) = 0;
        auto call_22_2 = sub_926550(arg0, &local_20);
        auto vcall_22_3 = arg0->vfunc_13(arg1, &sso_40, 88, call_22_2);
        x0 = (int64_t)(vcall_22_3);
        if (((local_20) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0x13172d4..0x13179a4: 436 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (12 unwind)
    }

    // helper @ 0x1317b50 (592 bytes, 148 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_1317b50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)((this + 0x40));
        x10 = (int64_t)(*(uint8_t*)((this + 0x40)));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x40)))) & 1) == 0) {
            if (((uint64_t)(x10) >> 1) == 0) goto loc_1317bb4;
            loc_1317b8c: // loop header
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if ((((int32_t)x10) & 1) != 0) goto loc_1317c28;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x9);
            goto loc_1317d34;
        }
        if (*(int64_t*)((char*)(x0) + 0x48) != 0) goto loc_1317b8c;
        loc_1317bb4:
        sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_822d38(/* sret_x8= */ &local_8);
        auto call_5_3 = sub_5d8abc(&local_8);
        if (((call_5_3) & 1) != 0) {
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, &local_8, /* sret_x8= */ &local_10);
            auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_6_1);
            if (((call_6_3) & 1) != 0) goto loc_1317c98;
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 == 0) goto loc_1317c98;
            auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_8_1);
            goto loc_1317c9c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_1317d30:
        auto call_27_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_27_1);
        loc_1317d34:
        return x0;
        loc_1317c28:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x50));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1317c80;
                goto loc_1317c90;
            }
            auto call_14_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_14_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_14_1);
            loc_1317c80:
            auto call_15_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_15_1);
            loc_1317c90:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_1317d34;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_1317c98:
        x21 = 0;
        loc_1317c9c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x21 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1317d68;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1317d18;
                goto loc_1317d28;
            }
            auto call_24_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_24_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_24_1);
            loc_1317d18:
            memcpy@plt(x19, x21, x20);
            loc_1317d28:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        goto loc_1317d30;
        loc_1317d68:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1317b50..0x1317da0: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // helper @ 0x13183d8 (608 bytes, 152 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13183d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x24 = (int64_t)(*(int64_t*)(arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3));
        if ((uint64_t)(((int64_t)(x23) >> 3)) > (uint64_t)(x20)) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            if (x23 == 0) goto loc_1318558;
            if (((uint64_t)(x26) >> 61) != 0) goto loc_13185dc;
            auto call_3_1 = operator_new@plt(x23);
            local_18 = (int64_t)((call_3_1 + (x26 << 3)));
            x0 = (int64_t)(call_3_1);
            x22 = (int64_t)(call_3_1);
            if (x23 < 1) goto loc_13185cc;
            auto call_4_1 = memcpy@plt(x22, x24, x23);
            local_10 = (int64_t)((x22 + x23));
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + x23));
            if (arg2 == 0) goto loc_1318564;
            loc_1318478: // loop header
            x23 = (int64_t)(((int64_t)((x8 - x22)) >> 3));
            do {
                auto call_6_1 = sub_1557fc0(arg0, ((int32_t)x23));
                x0 = (int64_t)(call_6_1);
                x1 = (int64_t)((local_8 + (((int64_t)(int32_t)(((int32_t)(((int32_t)(call_6_1)))))) << 3)));
                x8 = (int64_t)(local_28);
                x24 = (int64_t)(((int32_t)(call_6_1)));
                if (x8 != local_30) {
                    *(int64_t*)(x8) = *(int64_t*)(x1);
                    local_28 = (int64_t)((local_28 + 8));
                    x8 = (int64_t)((local_28 + 8));
                } else {
                    auto call_8_1 = sub_131b4c4(&local_20);
                    x0 = (int64_t)(call_8_1);
                    x8 = (int64_t)(local_28);
                }
                *(int64_t*)((char*)(x22) + (((int32_t)(x24)) << 3)) = *(int64_t*)((char*)((x22 + (x23 << 3))) - 0x8);
                *(int64_t*)((char*)((x22 + (x23 << 3))) - 0x8) = *(int64_t*)((char*)(x22) + (((int32_t)(x24)) << 3));
                x9 = (int64_t)(local_20);
                x23 = (int64_t)((x23 - 1));
            } while ((uint64_t)(((int64_t)((x8 - x9)) >> 3)) < (uint64_t)(arg2));
            x10 = (int64_t)(local_30);
            goto loc_1318570;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (x23 != 0) {
            if (((uint64_t)(x26) >> 61) != 0) goto loc_13185e4;
            auto call_13_1 = operator_new@plt(x23);
            *(int64_t*)(sret_x8) = call_13_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = call_13_1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = (call_13_1 + (x26 << 3));
            x0 = (int64_t)(call_13_1);
            x20 = (int64_t)(call_13_1);
            if (x23 >= 1) {
                auto call_14_1 = memcpy@plt(x20, x24, x23);
                *(int64_t*)((char*)(sret_x8) + 0x8) = (x20 + x23);
                x0 = (int64_t)(call_14_1);
            }
        }
        loc_13185a0:
        return x0;
        loc_1318558:
        x8 = 0;
        x22 = 0;
        if (arg2 != 0) goto loc_1318478;
        loc_1318564: // loop header
        x8 = 0;
        x9 = 0;
        x10 = 0;
        loc_1318570:
        *(int64_t*)(sret_x8) = x9;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x8;
        *(int64_t*)((char*)(sret_x8) + 0x10) = x10;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        if (x22 != 0) {
            operator_delete@plt(x22);
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                local_28 = (int64_t)(x0);
                auto call_19_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_19_1);
            }
        }
        goto loc_13185a0;
        loc_13185cc:
        x8 = (int64_t)(x22);
        if (arg2 != 0) goto loc_1318478;
        goto loc_1318564;
        loc_13185dc:
        throw_length_error_0x5ac8b8(&local_8);
        loc_13185e4:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x13183d8..0x1318638: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // helper @ 0x131b380 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_131b380(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_131b4a0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_131b42c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_131b42c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_131b438: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_131b4a0:
        x23 = 0;
        goto loc_131b438;
        // 0x131b380..0x131b4c4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x131b4c4 (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_131b4c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_131b5e4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_131b570;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_131b570:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_131b57c: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_131b5e4:
        x23 = 0;
        goto loc_131b57c;
        // 0x131b4c4..0x131b608: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1557fec (68 bytes, 17 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        auto v0_2 = ((uint64_t)(call_0_1) / (uint64_t)(((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        auto v0_3 = (((int32_t)(call_0_1)) - (((int32_t)(v0_2)) * ((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        return (((int32_t)(v0_3)) + ((int32_t)(((int32_t)(arg1)))));
        // 0x1557fec..0x1558030: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x24c2b58) ---
    //   [0] 0x1317148  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13172cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x131b028  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x131b078  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x13179a4  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x5b33e8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [15] 0x1317fc0  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [16] 0x5b33f0  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [17] 0x5b33f4  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [18] 0x5b33f8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [19] 0x5b33fc  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [20] 0x925de8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [21] 0x1318638  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [22] 0x1317da0  own implementation (rendered above); introduced by DangerRoomLevelDesigner
};
