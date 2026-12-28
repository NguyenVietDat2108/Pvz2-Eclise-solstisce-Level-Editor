// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomProtectThePlantChallengeDesigner | VTable: 0x23b3890 (23 virtual slots) | type_info 0x23b3950 | sizeof: 0x58 (88 bytes)
// C++ name: DangerRoomProtectThePlantChallengeDesigner
// Inheritance (RTTI primary bases): DangerRoomProtectThePlantChallengeDesigner -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomProtectThePlantChallengeDesigner : public DangerRoomLevelDesigner {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t Layouts; // +0x28 (DangerRoomProtectThePlantChallengeDesigner :: std::vector<ProtectThePlantConfig>, default=[])
    int64_t Layouts_end; // +0x30 (DangerRoomProtectThePlantChallengeDesigner::Layouts.__end_ :: int64_t)
    int64_t CanPlaceOnGridTypes; // +0x40 (DangerRoomProtectThePlantChallengeDesigner :: std::vector<DangerRoomBoardGridType>, default=[])
    int64_t CanPlaceOnGridTypes_end; // +0x48 (DangerRoomProtectThePlantChallengeDesigner::CanPlaceOnGridTypes.__end_ :: int64_t)

    // vtable[0] @ 0x924818 (104 bytes, 26 instructions)
    // strings: ["DangerRoomProtectThePlantChallengeDesigner"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574108));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574108) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomProtectThePlantChallengeDesigner", call_1_2, &DangerRoomProtectThePlantChallengeDesigner_construct_0x924880);
            ProtectThePlantConfig_registerClass_0x9248e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574108));
        }
        return x0;
        // 0x924818..0x924880: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x924a34 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x924a34..0x924a3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x925c90 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomProtectThePlantChallengeDesigner;
        x0 = (int64_t)(this->CanPlaceOnGridTypes);
        if (x0 != 0) {
            this->CanPlaceOnGridTypes_end = x0;
            operator_delete@plt(x0);
        }
        sub_9269fc(&this->Layouts);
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
                goto loc_925d1c;
            }
            x0 = (int64_t)(x20);
            loc_925d1c:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x925c90..0x925d38: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x925d38 (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomProtectThePlantChallengeDesigner;
        x0 = (int64_t)(this->CanPlaceOnGridTypes);
        if (x0 != 0) {
            this->CanPlaceOnGridTypes_end = x0;
            operator_delete@plt(x0);
        }
        sub_9269fc(&this->Layouts);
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
                goto loc_925dc4;
            }
            x0 = (int64_t)(x20);
            loc_925dc4:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x925d38..0x925de8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x9254e0 (1200 bytes, 300 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_60 = 0;
        local_20 = 0;
        local_28 = 0;
        x8 = (int64_t)((this->Layouts_end - this->Layouts));
        x20 = (int64_t)(arg1);
        if (x8 != 0) {
            x23 = (int64_t)(((int64_t)(x8) >> 5));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_9258b0;
            auto call_2_1 = operator_new@plt(((int64_t)(x8) >> 2));
            memset@plt(call_2_1, 0, ((int64_t)(x8) >> 2));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(((int64_t)(x8) >> 2));
            if ((x23 << 3) != 0) {
                x10 = (int64_t)((((uint64_t)((x22 - 8)) >> 3) + 1));
                if ((uint64_t)(x10) < (uint64_t)(4)) {
                    x8 = 0;
                    x9 = (int64_t)(x21);
                } else {
                    x8 = (int64_t)((x10 & 0x3ffffffffffffffc));
                    x9 = (int64_t)((x21 + ((x10 & 0x3ffffffffffffffc) << 3)));
                    x11 = (int64_t)((x21 + 16));
                    x12 = (int64_t)((x10 & 0x3ffffffffffffffc));
                    d0 = (double)(*(__int128*)(&g_data_0x1b9ed10)); /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */
                    d1 = (double)(simd_splat_gpr(2));
                    d2 = (double)(simd_splat_gpr(4));
                    do {
                        d3 = (double)(simd_add_2d(d0, d1)); // 0x9255b4
                        *(__int128*)((char*)(x11) - 0x10) = d0;
                        *(__int128*)(x11) = d3;
                        d0 = (double)(simd_add_2d(d0, d2)); // 0x9255bc
                        x11 = (int64_t)((x11 + 32));
                        x12 = (int64_t)((x12 - 4));
                    } while (x12 != 0);
                    if (x10 == x8) goto loc_9255e8;
                }
                x10 = (int64_t)((x21 + (x23 << 3)));
                do {
                    *(int64_t*)(x9) = x8;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 0x8));
                } while (x10 != x9);
            }
        }
        loc_9255e8:
        auto call_10_1 = sub_873ddc(&this->CanPlaceOnGridTypes);
        x0 = (int64_t)(local_20);
        x9 = (int64_t)(local_28);
        x22 = (int64_t)(((int32_t)(call_10_1)));
        if (x0 != x9) {
            auto v11_1 = &vtable_std_function_func_DangerRoomProtectThePlantChallengeDesigner_ClaimBoardSquares_DangerRoomDesignerParams_const_const_0_std_allocator_DangerRoomProtectThePlantChallengeDesigner_ClaimBoardSquares_DangerRoomDesignerParams_const_const_0_void_int_int;
            x27 = 1;
            x28 = (int64_t)(&local_40);
            do {
                auto call_12_1 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), ((uint64_t)((x9 - x0)) >> 3));
                x21 = (int64_t)((local_20 + (((int64_t)(int32_t)(((int32_t)(call_12_1)))) << 3)));
                x23 = (int64_t)(((int64_t)((local_28 - ((local_20 + (((int64_t)(int32_t)(((int32_t)(call_12_1)))) << 3)) + 0x8))) >> 3));
                x24 = (int64_t)(*(int64_t*)((local_20 + (((int64_t)(int32_t)(((int32_t)(call_12_1)))) << 3))));
                if ((local_28 - (x21 + 0x8)) != 0) {
                    memmove@plt(x21);
                }
                local_28 = (int64_t)((x21 + (x23 << 3)));
                local_1c = (int64_t)(((int32_t)x27));
                x23 = (int64_t)(call_14_1);
                x26 = (int64_t)(this->Layouts);
                x21 = (int64_t)RtWeakPtr_Resolve((this->Layouts + (x24 << 5)));
                sub_a76544(x23, &local_40, /* sret_x8= */ &local_1c);
                x0 = (int64_t)(local_60);
                if (x28 != x0) {
                    if (x0 == 0) goto loc_925708;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_925704;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_925704:
                ((auto(*)(...))(x8))(x0);
                loc_925708:
                if (((int32_t)(local_1c)) != 0) goto loc_92575c;
                x0 = (int64_t)(local_20);
                x9 = (int64_t)(local_28);
            } while (x0 != x9);
        }
        if (x0 != 0) {
            loc_925720: // loop header
            local_28 = (int64_t)(x0);
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        loc_925728: // loop header
        return x0;
        loc_92575c:
        x23 = (int64_t)(call_29_1);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_874364(x22, x23, 0x2000);
        auto v33_3 = ((uint64_t)((*(int64_t*)((char*)(((x26 + (x24 << 5)) + 0x8)) + 0x8) - *(int64_t*)(((x26 + (x24 << 5)) + 0x8)))) >> 3);
        auto call_33_4 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), (((int32_t)(v33_3)) * 0xaaaaaaab));
        x23 = (int64_t)(((int32_t)(call_33_4)));
        int64_t prev_x24_33 = x24;
        x24 = (int64_t)(call_33_5);
        x25 = (int64_t)(*(int64_t*)(((x26 + (prev_x24_33 << 5)) + 0x8)));
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_8745f8(x22, x24, 0x2000, (x25 + ((int64_t)(int32_t)(((int32_t)x23)) * (int64_t)(int32_t)(24))));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, x21);
        sub_10ee858(*(int64_t*)((char*)(arg1) + 0x18), 0x2000, this, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(local_20);
        if (x0 != 0) goto loc_925720;
        goto loc_925728;
        loc_9258b0:
        throw_length_error_0x5ac8b8(&local_20);
        // 0x9254e0..0x925990: 300 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 67 basic blocks (13 unwind)
    }

    // vtable[17] @ 0x925990 (340 bytes, 85 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = StarChallengeBeatTheLevelProps_getRtClass_0xc2c3e0();
        auto call_0_2 = sub_8ae4cc(call_0_1, 78, 1);
        x0 = (int64_t)((call_0_2 + 128));
        x8 = (int64_t)(g_data_0x25740d0);
        x20 = (int64_t)(call_0_2);
        if (x0 != x8) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v1_1);
        }
        x0 = (int64_t)((x20 + 152));
        x8 = (int64_t)(g_data_0x25740f0);
        if (x0 != x8) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v3_1);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
        } else {
            sub_60d838(arg2, &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_7_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_2);
        return x0;
        // 0x925990..0x925ae4: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[18] @ 0x925ae4 (428 bytes, 107 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = ProtectThePlantChallengeProperties_getRtClass_0x824fe0(this);
        auto call_0_2 = sub_8ae4cc(call_0_1, 78, 1);
        auto call_0_3 = operator_new@plt(56);
        auto v0_4 = &vtable_std_function_func_DangerRoomProtectThePlantChallengeDesigner_GenerateLevelModules_DangerRoomDesignerParams_const_std_vector_Sexy_RtWeakPtr_LevelModuleProperties_const_std_allocator_Sexy_RtWeakPtr_LevelModuleProperties_const_const_1_std_allocator_DangerRoomProtectThePlantChallengeDesigner_GenerateLevelModules_DangerRoomDesignerParams_const_std_vector_Sexy_RtWeakPtr_LevelModuleProperties_const_std_allocator_Sexy_RtWeakPtr_LevelModuleProperties_const_const_1_void_int_int;
        *(int64_t*)((char*)(call_0_3) + 0x8) = this;
        *(int64_t*)((char*)(call_0_3) + 0x10) = call_0_2;
        *(int64_t*)(call_0_3) = (v0_4 + 16);
        *(__int128*)((char*)(call_0_3) + 0x28) = *(__int128*)((char*)(arg1) + 0x10);
        local_30 = (int64_t)(call_0_3);
        *(__int128*)((char*)(call_0_3) + 0x18) = *(__int128*)(arg1);
        sub_8748e4(*(int64_t*)((char*)(arg1) + 0x10), 0x2000, &local_10);
        x0 = (int64_t)(local_30);
        x20 = (int64_t)(call_0_2);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_925b98;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_925b94;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_925b94:
        ((auto(*)(...))(x8))(x0);
        loc_925b98:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
            sub_14d90ec(x0, &local_8);
            *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
        } else {
            sub_60d838(arg2, &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0x925ae4..0x925c90: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[22] @ 0x925000 (1248 bytes, 312 instructions)
    // strings: ["Layout at index %d an invalid plant type %s!","Layout at index %d has no ValidPlantTypes!","Layout at index %d an invalid Locations param!"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x24 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(this->Layouts);
        if (x0->Layouts_end == x0->Layouts) {
            loc_925040: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
            *(uint8_t*)(sret_x8) = 1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            loc_925050: // loop header
            return x0;
        }
        local_10 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        x20 = 0;
        loc_92509c: // loop header
        x8 = (int64_t)(*(int64_t*)(((x26 + (x20 << 5)) + 0x8)));
        x27 = (int64_t)((((x26 + (x20 << 5)) + 0x8) + 0x8));
        x28 = (int64_t)(((x26 + (x20 << 5)) + 0x8));
        if (*(int64_t*)(x27) != x8) {
            x20 = 0;
            x24 = 0;
            loc_9250c0: // loop header
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x18));
            if (x22 == 0) {
                auto call_8_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_8_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
                *(int64_t*)((char*)(x25) + 0x18) = call_8_1;
                *(int64_t*)(call_8_1) = local_10;
                *(int64_t*)((call_8_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x8) = (call_8_1 + 0x10);
                *(uint8_t*)((char*)(call_8_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_8_1) + 0x3c) = -1;
                x8 = (int64_t)(*(int64_t*)(x28));
                x22 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_5badac((x22 + 8), (x8 + x24));
            x23 = (int64_t)(call_9_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            auto call_12_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
            if (((call_12_1) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
                if (x22 != 0) {
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    x8 = (int64_t)(*(int64_t*)(x28));
                    x20 = (int64_t)((x20 + 1));
                    x24 = (int64_t)((x24 + 24));
                    if ((uint64_t)((((int64_t)((*(int64_t*)(x27) - x8)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x20)) goto loc_9250c0;
                    auto call_19_1 = RtObjectIdMgr_GetInstance_0x14d925c((x26 + (x20 << 5)));
                    x23 = (int64_t)((x26 + (x20 << 5)));
                    if (((call_19_1) & 1) == 0) goto loc_9253f0;
                    x22 = (int64_t)RtWeakPtr_Resolve(x23);
                    x0 = (int64_t)(call_24_1);
                    if (x22 == 0) goto loc_9253f0;
                    x20 = (int64_t)((x20 + 1));
                    x26 = (int64_t)(this->Layouts);
                    if ((uint64_t)(((int64_t)((x26_end - x26)) >> 5)) > (uint64_t)(x20)) goto loc_92509c;
                    goto loc_925040;
                }
            }
            x8 = (int64_t)(*(int64_t*)(x28));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + x24))) & 1) == 0) {
            } else {
            }
            sub_14d5764("Layout at index %d an invalid plant type %s!", local_8, /* sret_x8= */ &local_20);
            *(uint8_t*)(sret_x8) = 0;
            *(int64_t*)((sret_x8 + 0x8)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
            x20 = (int64_t)((sret_x8 + 0x8));
            if (((local_20) & 1) == 0) {
                *(int64_t*)((char*)(x20) + 0x10) = local_30;
                *(__int128*)(x20) = *(__int128*)(&local_20);
            } else {
                if ((uint64_t)(this) >= (uint64_t)(-16)) goto loc_925450;
                if ((uint64_t)(this) < (uint64_t)(23)) {
                    *(uint8_t*)(x20) = ((int32_t)((this << 1)));
                    x20 = (int64_t)((x20 + 0x1));
                    if (this != 0) goto loc_925310;
                    goto loc_925320;
                }
                auto call_36_1 = operator_new@plt((&this->ScaledProps & 0xfffffffffffffff0), /* sret_x8= */ &this->ScaledProps);
                *(int64_t*)((char*)(sret_x8) + 0x10) = this;
                *(int64_t*)((char*)(sret_x8) + 0x18) = call_36_1;
                *(int64_t*)((char*)(sret_x8) + 0x8) = ((&this->ScaledProps & 0xfffffffffffffff0) | 1);
                x20 = (int64_t)(call_36_1);
                loc_925310:
                memcpy@plt(x20, x22, this);
                loc_925320:
                *(uint8_t*)((char*)(x20) + this) = 0;
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
            auto call_40_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_40_1);
            goto loc_925050;
        }
        auto call_41_1 = sub_14d5764("Layout at index %d has no ValidPlantTypes!", ((int32_t)x20), /* sret_x8= */ &local_20);
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        x0 = (int64_t)(call_41_1);
        x20 = (int64_t)((sret_x8 + 0x8));
        if (((local_20) & 1) == 0) {
            loc_92536c: // loop header
            *(int64_t*)((char*)(x20) + 0x10) = local_30;
            *(__int128*)(x20) = *(__int128*)(&local_20);
            goto loc_925050;
        }
        if ((uint64_t)(this) < (uint64_t)(-16)) {
            if ((uint64_t)(this) < (uint64_t)(23)) {
                loc_925398: // loop header
                *(uint8_t*)(x20) = ((int32_t)((this << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (this != 0) goto loc_9253c8;
                goto loc_9253d8;
            }
            auto call_47_1 = operator_new@plt((&this->ScaledProps & 0xfffffffffffffff0), /* sret_x8= */ &this->ScaledProps);
            x20 = (int64_t)(call_47_1);
            x23 = (int64_t)((&this->ScaledProps & 0xfffffffffffffff0));
            loc_9253bc: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x10) = this;
            *(int64_t*)((char*)(sret_x8) + 0x18) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x23 | 1);
            loc_9253c8:
            auto call_49_1 = memcpy@plt(x20, x22, this);
            x0 = (int64_t)(call_49_1);
            loc_9253d8:
            *(uint8_t*)((char*)(x20) + this) = 0;
            if (((local_20) & 1) == 0) goto loc_925050;
            auto call_51_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_51_1);
            goto loc_925050;
        }
        throw_length_error_0x5ac64c(x20);
        loc_9253f0:
        auto call_52_1 = sub_14d5764("Layout at index %d an invalid Locations param!", ((int32_t)x20), /* sret_x8= */ &local_20);
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        x0 = (int64_t)(call_52_1);
        x20 = (int64_t)((sret_x8 + 0x8));
        if (((local_20) & 1) == 0) goto loc_92536c;
        if ((uint64_t)(this) < (uint64_t)(-16)) {
            if ((uint64_t)(this) < (uint64_t)(23)) goto loc_925398;
            auto call_55_1 = operator_new@plt((&this->ScaledProps & 0xfffffffffffffff0), /* sret_x8= */ &this->ScaledProps);
            x20 = (int64_t)(call_55_1);
            x23 = (int64_t)((&this->ScaledProps & 0xfffffffffffffff0));
            goto loc_9253bc;
        }
        throw_length_error_0x5ac64c(x20);
        loc_925450:
        throw_length_error_0x5ac64c(x20);
        // 0x925000..0x9254e0: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 73 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x60d838 (496 bytes, 124 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60d838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_60d9a4;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_60d8e4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_60d8e4:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_60d8f0: // loop header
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
                goto loc_60d944;
            }
            x24 = (int64_t)(x23);
            loc_60d944:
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
        loc_60d9a4:
        x19 = 0;
        goto loc_60d8f0;
        // 0x60d838..0x60da28: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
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

    // helper @ 0x874364 (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_874364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_DangerRoomObstaclePlacer_PlaceFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_0_std_allocator_DangerRoomObstaclePlacer_PlaceFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_0_void_int_int;
        sub_a76544(arg1, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_8743d8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8743d4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8743d4:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_8743d8:
        return x0;
        // 0x874364..0x874434: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x8745f8 (640 bytes, 160 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8745f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_50 = 0, local_8 = 0;
        local_8 = (int64_t)(arg0);
        local_10 = (int64_t)(((int32_t)(arg2)));
        local_28 = 0;
        local_18 = 0;
        x3 = (int64_t)(arg3);
        x21 = (int64_t)(((char*)(&local_8) + 16));
        if ((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x3) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x3);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x3) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8747ec;
            x22 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x20 << 1))));
                x23 = (int64_t)((x21 + 1));
                if (x20 != 0) goto loc_8746a4;
                goto loc_8746b4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_8746a4:
            memcpy@plt(x23, x22, x20);
            loc_8746b4:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        local_50 = 0;
        auto call_9_1 = operator_new@plt(48);
        auto v9_2 = &vtable_std_function_func_DangerRoomObstaclePlacer_SetMetaDataFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_std_string_const_1_std_allocator_DangerRoomObstaclePlacer_SetMetaDataFromGridMap_BoardGridMapProps_const_DangerRoomBoardGridType_std_string_const_1_void_int_int;
        *(int64_t*)(call_9_1) = (v9_2 + 16);
        *(int64_t*)((call_9_1 + 0x18)) = 0;
        *(int32_t*)((char*)((call_9_1 + 0x18)) - 0x8) = ((int32_t)(local_10));
        *(int64_t*)((char*)((call_9_1 + 0x18)) - 0x10) = local_8;
        *(int64_t*)((char*)((call_9_1 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((call_9_1 + 0x18)) + 0x10) = 0;
        x0 = (int64_t)((call_9_1 + 0x18));
        x20 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x21);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8747f4;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x18) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 25));
                if (x21 != 0) goto loc_87475c;
                goto loc_87476c;
            }
            auto call_15_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x20) = x21;
            *(int64_t*)((char*)(x20) + 0x28) = call_15_1;
            *(int64_t*)((char*)(x20) + 0x18) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_15_1);
            loc_87475c:
            memcpy@plt(x23, x22, x21);
            loc_87476c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_a76544(arg1, &local_30);
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_8747ac;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_8747a8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_8747a8:
        auto vcall_22_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_22_1);
        loc_8747ac:
        if (((local_18) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        loc_8747ec:
        throw_length_error_0x5ac64c(x21);
        loc_8747f4:
        throw_length_error_0x5ac64c();
        // 0x8745f8..0x874878: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 41 basic blocks (3 unwind)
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

    // helper @ 0x9247b0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto DangerRoomProtectThePlantChallengeDesigner_getRtClass_0x9247b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574108));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574108) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomProtectThePlantChallengeDesigner", call_1_2, &DangerRoomProtectThePlantChallengeDesigner_construct_0x924880);
            ProtectThePlantConfig_registerClass_0x9248e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574108));
        }
        return x0;
        // 0x9247b0..0x924818: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x924880 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto DangerRoomProtectThePlantChallengeDesigner_construct_0x924880(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        *(int64_t*)(call_0_1) = &vtable_DangerRoomProtectThePlantChallengeDesigner;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        return call_0_1;
        // 0x924880..0x9248e4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9248e4 (336 bytes, 84 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto ProtectThePlantConfig_registerClass_0x9248e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ProtectThePlantConfig";
                x0->vfunc_5(sp, &ProtectThePlantConfig_buildSymbols_0x924a3c, 32, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
                *(__int128*)((char*)(call_6_1) + 0x1a) = *(__int128*)((char*)("DangerRoomProtectThePlantChallengeDesigner") + 0x1a);
                *(__int128*)(call_6_1) = *(__int128*)("DangerRoomProtectThePlantChallengeDesigner");
                *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("DangerRoomProtectThePlantChallengeDesigner") + 0x10);
                *(uint8_t*)((char*)(call_6_1) + 0x2a) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &DangerRoomProtectThePlantChallengeDesigner_buildSymbols_0x924cd0, 88, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x9248e4..0x924a34: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x924a3c (660 bytes, 165 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto ProtectThePlantConfig_buildSymbols_0x924a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        local_40 = 0;
        local_40 = 30;
        local_20 = 0;
        local_30 = 0;
        std::string sso_40 = "ValidPlantTypes";
        auto call_0_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_0_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        auto call_0_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 8, call_0_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "Locations";
        local_0 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("RtWeakPtr<BoardGridMapProps>") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("RtWeakPtr<BoardGridMapProps>");
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_40);
        auto call_4_3 = sub_161b22c(arg0, &local_40);
        auto vcall_4_4 = arg0->vfunc_10(3, call_4_3, 0);
        x21 = (int64_t)(vcall_4_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto vcall_6_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 0, x21);
        x0 = (int64_t)(vcall_6_1);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x924a3c..0x924cd0: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (5 unwind)
    }

    // helper @ 0x924cd0 (816 bytes, 204 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto DangerRoomProtectThePlantChallengeDesigner_buildSymbols_0x924cd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574108));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574108) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomProtectThePlantChallengeDesigner", call_1_2, &DangerRoomProtectThePlantChallengeDesigner_construct_0x924880);
            ProtectThePlantConfig_registerClass_0x9248e4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2574108));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574108));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574108) = call_3_1;
            auto call_3_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_3_1->vfunc_8("DangerRoomProtectThePlantChallengeDesigner", call_3_2, &DangerRoomProtectThePlantChallengeDesigner_construct_0x924880);
            ProtectThePlantConfig_registerClass_0x9248e4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2574108));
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
        local_20 = 14;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(uint16_t*)((char*)(call_6_2) + 0x20) = 15975;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<ProtectThePlantConfig>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<ProtectThePlantConfig>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x22) = 0;
        auto call_6_3 = sub_925dec(arg0, sp);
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
        // 0x924cd0..0x925000: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x925dec (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_925dec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ProtectThePlantConfig;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x925dec..0x925ec0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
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

    // helper @ 0x9269fc (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9269fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x21) goto loc_926aa4;
            do {
                x20 = (int64_t)((x22 - 32));
                x23 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                if (x23 != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x8 != x23) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                        goto loc_926a6c;
                    }
                    x0 = (int64_t)(x23);
                    loc_926a6c:
                    *(int64_t*)((char*)(x22) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                RtWeakPtr_Reset_0x14d9154(x20);
                x22 = (int64_t)(x20);
            } while (x22 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_926aa8;
        }
        return x0;
        loc_926aa4:
        x0 = (int64_t)(x21);
        loc_926aa8:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x9269fc..0x926ac0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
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

    // helper @ 0xa76544 (468 bytes, 117 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a76544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_4 = 0;
        x0 = (int64_t)(arg0);
        x22 = 0;
        do {
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x28))) + (x22 << 2)))) != 0) {
                local_0 = (int64_t)(((int32_t)x22));
                local_4 = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (x0 == 0) goto loc_a766e8;
                auto vcall_3_1 = x0->vfunc_6(&local_4, sp);
                x0 = (int64_t)(vcall_3_1);
            }
            bool cond_4 = ((uint64_t)(x22) < (uint64_t)(8));
            x22 = (int64_t)((x22 + 1));
        } while (cond_4);
        x22 = 0;
        x23 = 1;
        do {
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x18)) + (x22 << 2)))) != 0) {
                local_0 = (int64_t)(((int32_t)x22));
                local_4 = (int64_t)(((int32_t)x23));
                x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (x0 == 0) goto loc_a766e8;
                auto vcall_8_1 = x0->vfunc_6(&local_4, sp);
                x0 = (int64_t)(vcall_8_1);
            }
            bool cond_9 = ((uint64_t)(x22) < (uint64_t)(8));
            x22 = (int64_t)((x22 + 1));
        } while (cond_9);
        x22 = 0;
        x23 = 2;
        do {
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x30)) + (x22 << 2)))) != 0) {
                local_0 = (int64_t)(((int32_t)x22));
                local_4 = (int64_t)(((int32_t)x23));
                x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (x0 == 0) goto loc_a766e8;
                auto vcall_13_1 = x0->vfunc_6(&local_4, sp);
                x0 = (int64_t)(vcall_13_1);
            }
            bool cond_14 = ((uint64_t)(x22) < (uint64_t)(8));
            x22 = (int64_t)((x22 + 1));
        } while (cond_14);
        x22 = 0;
        x23 = 3;
        do {
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x48)) + (x22 << 2)))) != 0) {
                local_0 = (int64_t)(((int32_t)x22));
                local_4 = (int64_t)(((int32_t)x23));
                x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (x0 == 0) goto loc_a766e8;
                auto vcall_18_1 = x0->vfunc_6(&local_4, sp);
                x0 = (int64_t)(vcall_18_1);
            }
            bool cond_19 = ((uint64_t)(x22) < (uint64_t)(8));
            x22 = (int64_t)((x22 + 1));
        } while (cond_19);
        x22 = 0;
        x23 = 4;
        do {
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x28)) + 0x60)) + (x22 << 2)))) != 0) {
                local_0 = (int64_t)(((int32_t)x22));
                local_4 = (int64_t)(((int32_t)x23));
                x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (x0 == 0) goto loc_a766e8;
                auto vcall_23_1 = x0->vfunc_6(&local_4, sp);
                x0 = (int64_t)(vcall_23_1);
            }
            bool cond_24 = ((uint64_t)(x22) < (uint64_t)(8));
            x22 = (int64_t)((x22 + 1));
        } while (cond_24);
        return x0;
        loc_a766e8:
        auto call_27_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_27_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_27_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xa76544..0xa76718: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (23 slots of 0x23b3890) ---
    //   [0] 0x924818  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x924a34  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x925c90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x925d38  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b33e4  inherited, implemented by DangerRoomLevelDesigner; introduced by PropertySheetBase
    //   [14] 0x5b33e8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [15] 0x9254e0  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [16] 0x5b33f0  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [17] 0x925990  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [18] 0x925ae4  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [19] 0x5b33fc  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [20] 0x925de8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [21] 0x5b3400  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [22] 0x925000  own implementation (rendered above); introduced by DangerRoomLevelDesigner
};
