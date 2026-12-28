// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TideModule | VTable: 0x23a0f10 (19 virtual slots) | type_info 0x23a11b0 | sizeof: 0x78 (120 bytes)
// C++ name: TideModule
// Inheritance (RTTI primary bases): TideModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class TideModule : public LevelModule {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    float m_waveLocation; // +0x18 (TideModule :: float, default=0)
    float m_waveStart; // +0x1c (TideModule :: float, default=0)
    float m_waveDestination; // +0x20 (TideModule :: float, default=0)
    float m_waveTransitionStart; // +0x24 (TideModule :: float, default=0)
    float m_waveTransitionEnd; // +0x28 (TideModule :: float, default=0)
    bool m_hasWaveTransition; // +0x2c (TideModule :: bool, default=false)
    int32_t m_waveCoveredTiles; // +0x30 (TideModule :: long, default=0)
    float m_maxWaveLocation; // +0x34 (TideModule :: float, default=0)
    uint64_t m_wetSandEffect; // +0x38 (TideModule :: RtWeakPtr<RtObject>)
    int64_t m_lowerWaveEffects; // +0x40 (TideModule :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_lowerWaveEffects_end; // +0x48 (TideModule::m_lowerWaveEffects.__end_ :: int64_t)
    uint64_t m_upperWaveEffect; // +0x58 (TideModule :: RtWeakPtr<RtObject>)
    uint64_t m_underWaveEffect; // +0x60 (TideModule :: RtWeakPtr<RtObject>)
    uint64_t m_tideRegion; // +0x68 (TideModule :: RtWeakPtr<RtObject>)
    uint64_t m_drySandRegion; // +0x70 (TideModule :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x8096f4 (104 bytes, 26 instructions)
    // strings: ["TideModule"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25717a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25717a0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("TideModule", call_1_2, &TideModule_construct_0x80975c);
            TideModule_registerClass_0x80979c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25717a0));
        }
        return x0;
        // 0x8096f4..0x80975c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x809864 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x809864..0x80986c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x80de20 (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_TideModule;
        RtWeakPtr_Reset_0x14d9154(&this->m_drySandRegion);
        RtWeakPtr_Reset_0x14d9154(&this->m_tideRegion);
        RtWeakPtr_Reset_0x14d9154(&this->m_underWaveEffect);
        RtWeakPtr_Reset_0x14d9154(&this->m_upperWaveEffect);
        x21 = (int64_t)(this->m_lowerWaveEffects);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_lowerWaveEffects_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_lowerWaveEffects);
                goto loc_80de98;
            }
            x0 = (int64_t)(x21);
            loc_80de98:
            this->m_lowerWaveEffects_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_wetSandEffect);
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x80de20..0x80ded4: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x80ded4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        TideModule_vfunc_2_0x80de20(this);
        return operator_delete@plt(this);
        // 0x80ded4..0x80def8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x80af20 (376 bytes, 94 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x80b098);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1e8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_38);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x80b2a4);
        local_8 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0xa8));
        if (*(int64_t*)((char*)(x0) + 0xa8) != *(int64_t*)((char*)(x0) + 0xb0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0xa8) = (*(int64_t*)((char*)(x0) + 0xa8) + 48);
        } else {
            auto call_5_1 = sub_5c433c((x0 + 160), &local_8);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x80af20..0x80b098: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x80a304 (48 bytes, 12 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc(this);
        this->m_waveLocation = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x7c)))));
        return sub_80a334(this, 0.0f);
        // 0x80a304..0x80a334: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x80a524 (992 bytes, 248 instructions)
    // strings: ["BoardRegionDrySand"]
    // floats: [9]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0;
        sub_80a904(this, /* sret_x8= */ &local_30);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_30);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_30, /* sret_x8= */ sp);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_80a5bc;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_80a5bc;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_3_1);
            goto loc_80a5c0;
        }
        s8 = (float)(this->m_waveLocation);
        loc_80a61c:
        this->m_maxWaveLocation = s8;
        loc_80a6c0:
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x23 = 0x2593760;
        if (*(int64_t*)(&g_data_0x25717b0) == 0) {
            auto call_26_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x24) + 0x7b0) = call_26_1;
            auto call_26_2 = BoardRegion_getRtClass_0x1464b0c();
            call_26_1->vfunc_8("BoardRegionDrySand", call_26_2, &BoardRegionDrySand_construct_0x80db34);
        }
        auto call_27_1 = sub_aadf10(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (call_27_1 + 8));
        sub_14d90fc(sp, &local_10);
        sub_14d91c8(&this->m_drySandRegion, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_drySandRegion);
        sub_1465314(x20, sp, (9.0f - this->m_maxWaveLocation), 9.0f);
        auto call_31_3 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_31_3);
        return x0;
        loc_80a5bc:
        x20 = 0;
        loc_80a5c0:
        RtWeakPtr_Reset_0x14d9154(sp);
        s8 = (float)(this->m_waveLocation);
        if (x20 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        auto call_12_2 = sub_80ac70(&local_18, (x20 + 40));
        auto call_12_3 = sub_80a9dc(call_12_2, &local_18, d8);
        this->m_maxWaveLocation = call_12_3;
        if (x21 != 0) {
            if (x24 != x21) {
                x23 = (int64_t)(x24);
                do {
                    int64_t prev_x23_15 = x23;
                    x23 = (int64_t)((x23 - 0x18));
                    x25 = (int64_t)(*(int64_t*)((prev_x23_15 - 0x18)));
                    if (*(int64_t*)(x23) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
                        if (x20 != x25) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                x20 = (int64_t)((x20 - 8));
                            } while (x25 != x20);
                            x0 = (int64_t)(*(int64_t*)(x23));
                            goto loc_80a698;
                        }
                        x0 = (int64_t)(x25);
                        loc_80a698:
                        *(int64_t*)((char*)(x24) - 0x10) = x25;
                        operator_delete@plt(x0);
                    }
                    x24 = (int64_t)(x23);
                } while (x24 != x21);
                x0 = (int64_t)(local_18);
                goto loc_80a6b8;
            }
            x0 = (int64_t)(x21);
            loc_80a6b8:
            operator_delete@plt(x0);
        }
        goto loc_80a6c0;
        // 0x80a524..0x80a904: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 60 basic blocks (10 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7c04bc (24 bytes, 6 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c04bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        s0 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) == 0) ? *(float*)((char*)(arg0) + 0x5c) : (*(float*)((char*)(arg0) + 0x5c) + farg0))); // 0x7c04cc
        return;
        // 0x7c04bc..0x7c04d4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x808c80 (460 bytes, 115 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_808c80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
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
            x19 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "D");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_808e4c(x19, 10, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x808c80..0x808e4c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x808e4c (280 bytes, 70 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_808e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x808e4c..0x808f64: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x8093d4 (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8093d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_TideModule;
        *(int64_t*)((char*)(arg0) + 0x25) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 56));
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x10) = 0;
        RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0x40) + 24));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 96));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 104));
        auto call_0_7 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 112));
        return call_0_7;
        // 0x8093d4..0x809554: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 17 basic blocks (6 unwind)
    }

    // helper @ 0x80968c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto TideModule_getRtClass_0x80968c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25717a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25717a0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("TideModule", call_1_2, &TideModule_construct_0x80975c);
            TideModule_registerClass_0x80979c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25717a0));
        }
        return x0;
        // 0x80968c..0x8096f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x80975c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto TideModule_construct_0x80975c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(120);
        sub_8093d4();
        return call_0_1;
        // 0x80975c..0x80979c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x80979c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto TideModule_registerClass_0x80979c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TideModule";
                auto vcall_2_1 = x0->vfunc_5(sp, &TideModule_buildSymbols_0x80986c, 120, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x80979c..0x809864: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x80986c (2712 bytes, 678 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto TideModule_buildSymbols_0x80986c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25717a0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7a0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("TideModule", call_1_2, &TideModule_construct_0x80975c);
            TideModule_registerClass_0x80979c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7a0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7a0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7a0) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("TideModule", call_3_2, &TideModule_construct_0x80975c);
            TideModule_registerClass_0x80979c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7a0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_50 = "m_waveLocation";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 24, vcall_6_2);
        sso_50 = "m_maxWaveLocation";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 52, vcall_8_1);
        local_28 = 0;
        local_30 = 0;
        local_30 = 30;
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_29 = 0x3e7463;
        std::string sso_30 = "m_wetSandEffect";
        std::string sso_18 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_18, /* sret_x8= */ &local_50);
        auto call_10_2 = sub_161b22c(arg0, &local_50);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_30, 56, x21);
        sso_50 = "m_lowerWaveEffects";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_16_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_16_1);
        *(uint16_t*)((char*)(call_16_1) + 0x20) = 15904;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_16_1) = *(__int128*)("std::vector< RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("std::vector< RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_16_1) + 0x22) = 0;
        auto call_16_2 = sub_63fcbc(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 64, call_16_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_upperWaveEffect";
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_28 = 0;
        local_29 = 0x3e7463;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        sub_161b388(&local_18, /* sret_x8= */ &local_50);
        auto call_20_2 = sub_161b22c(arg0, &local_50);
        auto vcall_20_3 = arg0->vfunc_10(3, call_20_2, 0);
        x21 = (int64_t)(vcall_20_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_30, 88, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_30 = "m_underWaveEffect";
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_28 = 0;
        local_29 = 0x3e7463;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        sub_161b388(&local_18, /* sret_x8= */ &local_50);
        auto call_26_2 = sub_161b22c(arg0, &local_50);
        auto vcall_26_3 = arg0->vfunc_10(3, call_26_2, 0);
        x21 = (int64_t)(vcall_26_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_30, 96, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_50 = "m_hasWaveTransition";
        auto vcall_32_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 44, vcall_32_1);
        sso_50 = "m_waveTransitionEnd";
        auto vcall_34_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 40, vcall_34_1);
        sso_50 = "m_waveTransitionStart";
        auto vcall_36_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 36, vcall_36_1);
        sso_50 = "m_waveDestination";
        auto vcall_38_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 32, vcall_38_1);
        sso_50 = "m_waveStart";
        auto vcall_40_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 28, vcall_40_1);
        sso_50 = "m_waveCoveredTiles";
        auto vcall_42_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_50, 48, vcall_42_1);
        local_28 = 0;
        local_30 = 0;
        local_30 = 30;
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_29 = 0x3e7463;
        sso_30 = "m_drySandRegion";
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        sub_161b388(&local_18, /* sret_x8= */ &local_50);
        auto call_44_2 = sub_161b22c(arg0, &local_50);
        auto vcall_44_3 = arg0->vfunc_10(3, call_44_2, 0);
        x21 = (int64_t)(vcall_44_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_30, 112, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 24;
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_40 = 0;
        local_28 = 0;
        local_29 = 0x3e7463;
        sso_30 = "m_tideRegion";
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        sub_161b388(&local_18, /* sret_x8= */ &local_50);
        auto call_50_2 = sub_161b22c(arg0, &local_50);
        auto vcall_50_3 = arg0->vfunc_10(3, call_50_2, 0);
        x21 = (int64_t)(vcall_50_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto vcall_52_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_30, 104, x21);
        x0 = (int64_t)(vcall_52_1);
        if (((local_18) & 1) != 0) {
            auto call_53_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_53_1);
        }
        return x0;
        // 0x80986c..0x80a304: 678 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 92 basic blocks (17 unwind)
    }

    // helper @ 0x80a334 (496 bytes, 124 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80a334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x80a344
        if (farg0 < 0.0f) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            x1 = (int64_t)("Play_Amb_Beach_Tide_Decrease");
            goto loc_80a450;
        }
        if (((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_6_1 = operator_new@plt(72);
                memset@plt(call_6_1, 0, 72);
                *(int64_t*)(call_6_1) = &vtable_AudioMgr;
                *(int64_t*)((call_6_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_6_1;
                *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x10) = (call_6_1 + 0x18);
                auto call_6_3 = operator_new@plt(16);
                *(int32_t*)(call_6_3) = 0;
                *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_6_1 + 56)), call_6_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_6_1 + 48)), call_6_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_6_1) + 0x28) = call_6_3;
                *(int64_t*)((char*)(call_6_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            x1 = (int64_t)("Play_Amb_Beach_Tide_Increase");
            loc_80a450:
            sub_a38d18(x8, x1, 0);
        }
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(((int32_t)((*(float*)((char*)(arg0) + 0x18) * 5.0f)))));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x8 = (int64_t)(((int32_t)((*(float*)((char*)(arg0) + 0x18) * 5.0f))));
        if (x0 == 0) {
            auto call_10_1 = operator_new@plt(72);
            memset@plt(call_10_1, 0, 72);
            *(int64_t*)(call_10_1) = &vtable_AudioMgr;
            *(int64_t*)((call_10_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x10) = (call_10_1 + 0x18);
            auto call_10_3 = operator_new@plt(16);
            *(int32_t*)(call_10_3) = 0;
            *(int64_t*)((char*)(call_10_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_10_1 + 56)), call_10_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_10_1 + 48)), call_10_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_10_1) + 0x28) = call_10_3;
            *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
        }
        return sub_a38df8(x0, "Board_WaterOnTiles", ((double)((int32_t)x8)));
        // 0x80a334..0x80a524: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x80a904 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto sub_80a904(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_10b921c();
        auto call_0_2 = WaveManagerModule_getRtClass_0x8cf3dc();
        auto call_0_3 = sub_a84a1c(call_0_1, call_0_2);
        x0 = (int64_t)(call_0_3);
        if (x0 != 0) {
            auto call_1_1 = sub_8d330c((x0 + 24));
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (call_1_1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            auto call_1_6 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_1_6);
        } else {
            auto call_2_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x80a904..0x80a9dc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x80a9dc (660 bytes, 165 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80a9dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)(arg1));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        d8 = (double)(farg0);
        if (x19 != x23) {
            d9 = (double)(d8);
            do {
                auto call_2_1 = sub_80c95c(&local_8, x19);
                x0 = (int64_t)(call_2_1);
                if (x20 != x24) {
                    do {
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
                        x21 = (int64_t)RtWeakPtr_Resolve(sp);
                        if (x21 != 0) {
                            auto call_8_1 = TidalChangeWaveActionProps_getRtClass_0x7bf784();
                            auto vcall_8_2 = x21->vfunc_4(call_8_1);
                            if (((vcall_8_2) & 1) != 0) {
                                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                                if (x21 != 0) {
                                    auto call_14_1 = TidalChangeWaveActionProps_getRtClass_0x7bf784();
                                    x21->vfunc_4(call_14_1);
                                } else {
                                }
                                auto call_16_1 = sub_7c04bc(d9);
                                nzcv = arm64_fcmp_nzcv(s8, call_16_1); // 0x80ab50
                                float prev_s8_16_2 = s8;
                                s8 = (float)(((s8 < call_16_1) ? call_16_1 : s8)); // 0x80ab54
                                d9 = (double)(call_16_1);
                            }
                        }
                        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(sp);
                        x0 = (int64_t)(call_17_1);
                        x20 = (int64_t)((x20 + 8));
                    } while (x24 != x20);
                }
                if (x20 != 0) {
                    if (x21 != x20) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x21 - 8));
                            x21 = (int64_t)((x21 - 8));
                        } while (x20 != x21);
                        x0 = (int64_t)(local_8);
                        goto loc_80aba0;
                    }
                    x0 = (int64_t)(x20);
                    loc_80aba0:
                    auto call_24_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_24_1);
                }
                x19 = (int64_t)((x19 + 24));
            } while (x19 != x23);
        }
        return d8;
        // 0x80a9dc..0x80ac70: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 44 basic blocks (5 unwind)
    }

    // helper @ 0x80ac70 (316 bytes, 79 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80ac70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_80ad20;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 24));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_80c95c(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_80ad20:
        throw_length_error_0x5ac8b8(arg0);
        // 0x80ac70..0x80adac: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x80b098 (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80b098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c))) != 0) {
            sub_80cbb8(arg0);
        }
        local_10 = (int64_t)(*(int64_t*)(g_data_0x2571750));
        auto v2_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x448))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x440))));
        auto v2_2 = (((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v2_1))))) + (*(float*)((char*)(arg0) + 0x18) * -64.0f)))))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x440))));
        *(float*)(&local_10) = (*(int64_t*)(g_data_0x2571750) + ((float)((int32_t)(((int32_t)(v2_2))))));
        auto call_2_3 = RtObjectIdMgr_GetInstance_0x14ead90((*(int64_t*)(g_data_0x2571750) + ((float)((int32_t)(((int32_t)(v2_2)))))), *(int64_t*)(g_data_0x2571750));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_3, (arg0 + 88), /* sret_x8= */ sp);
        auto call_2_5 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_2_3);
        x22 = 0x2593760;
        s8 = (float)(-64.0f);
        if (((call_2_5) & 1) == 0) {
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_4_1);
                goto loc_80b180;
            }
        }
        x20 = 0;
        loc_80b180:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_ac46dc(x20, &local_10, -1);
        local_0 = (int64_t)(*(int64_t*)(g_data_0x2571760));
        auto v6_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0x448))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0x440))));
        auto v6_4 = (((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v6_3))))) + (*(float*)((char*)(arg0) + 0x18) * s8)))))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0x440))));
        *(float*)(&local_0) = (*(int64_t*)(g_data_0x2571760) + ((float)((int32_t)(((int32_t)(v6_4))))));
        auto call_6_5 = RtObjectIdMgr_GetInstance_0x14ead90((*(int64_t*)(g_data_0x2571760) + ((float)((int32_t)(((int32_t)(v6_4)))))), *(int64_t*)(g_data_0x2571760));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_5, (arg0 + 96), /* sret_x8= */ &local_20);
        auto call_6_7 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x20 = (int64_t)(call_6_5);
        if (((call_6_7) & 1) == 0) {
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 != 0) {
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x19 = (int64_t)(call_8_1);
                goto loc_80b238;
            }
        }
        x19 = 0;
        loc_80b238:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_10_2 = sub_ac46dc(x19, sp, -1);
        x0 = (int64_t)(call_10_2);
        return x0;
        // 0x80b098..0x80b2a4: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x80b2a4 (4768 bytes, 1192 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80b2a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_71 = 0, local_75 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_8c = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        x24 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x80))) != 0) {
            auto call_1_1 = HighTideSign_getRtClass_0xa37df8();
            auto call_1_2 = sub_8ae4cc(call_1_1, 66, 1);
            sub_a383bc(call_1_2, 0, *(float*)((char*)(arg0) + 0x34));
        }
        auto call_2_1 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_2_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_2_1);
        RtWeakPtr_InitNull_0x14d90dc(&local_88);
        RtWeakPtr_CopyAssign_0x14d920c(&local_88, (call_2_2 + 8));
        sub_14d90fc(&local_70, &local_88);
        sub_14d91c8((arg0 + 56), &local_70);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        RtWeakPtr_Reset_0x14d9154(&local_88);
        auto call_2_9 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_9, (arg0 + 56), /* sret_x8= */ &local_70);
        auto call_2_11 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        x20 = (int64_t)((arg0 + 56));
        x21 = (int64_t)(call_2_9);
        x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x444));
        x26 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x440));
        x27 = 0x2593760;
        s8 = (float)(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x9c4));
        if (((call_2_11) & 1) == 0) {
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x21 = (int64_t)(call_4_1);
                goto loc_80b3c4;
            }
        }
        x21 = 0;
        loc_80b3c4:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        auto call_6_2 = sub_5ec290(g_data_0x2571728);
        sub_123251c(x21, call_6_2, 0);
        local_88 = (int64_t)(*(int64_t*)(g_data_0x2571780));
        float fv6_4 = std::bit_cast<float>(((int32_t)((((int32_t)((((int32_t)(((int32_t)((9.0f - *(float*)((char*)(arg0) + 0x34)))))) << 6))) + 232))));
        d1 = (double)(simd_scvtf_2s(simd_insert_u32(fv6_4, 1, ((int32_t)x22)))); // 0x80b424
        double fv6_5 = simd_pack_f32x2((*(int64_t*)(g_data_0x2571780) + simd_lane_f32(d1, 0)), (*(float*)(&local_8c) + simd_lane_f32(d1, 1)));
        *(float*)(&local_88) = (*(int64_t*)(g_data_0x2571780) + simd_lane_f32(d1, 0));
        *(float*)(&local_8c) = (*(float*)(&local_8c) + simd_lane_f32(d1, 1));
        auto call_6_6 = RtObjectIdMgr_GetInstance_0x14ead90(fv6_5, d1);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_6, x20, /* sret_x8= */ &local_70);
        auto call_6_8 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        x21 = (int64_t)(call_6_6);
        if (((call_6_8) & 1) == 0) {
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 != 0) {
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x21 = (int64_t)(call_8_1);
                goto loc_80b47c;
            }
        }
        x21 = 0;
        loc_80b47c:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        sub_ac46dc(x21, &local_88, -1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac5370(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 8;
        local_71 = 0x656c6469;
        local_75 = 0;
        sub_12328b8(x21, &local_70, 0, 3.4028235e+38f);
        s9 = (float)(3.4028235e+38f);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_20_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_20_1, x20, /* sret_x8= */ &local_70);
        auto call_20_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        x21 = (int64_t)(call_20_1);
        if (((call_20_3) & 1) == 0) {
            auto call_21_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_21_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_21_1)));
            x0 = (int64_t)(call_21_2);
            if (x0 != 0) {
                auto call_22_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x21 = (int64_t)(call_22_1);
                goto loc_80b5e0;
            }
        }
        x21 = 0;
        loc_80b5e0:
        RtWeakPtr_Reset_0x14d9154(&local_70, 1536.0f);
        sub_5ec398(x21);
        sub_9dbcd0((s8 / 1536.0f));
        s8 = (float)((s8 / 1536.0f));
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(x21) + 0x1c) = 150100;
        x23 = 150100;
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_153bc90(&local_70, 1);
        x20->vfunc_13(&local_70);
        auto call_32_4 = sub_808c80();
        x8 = (int64_t)(*(int64_t*)((char*)(call_32_4) + 0x28));
        x20 = (int64_t)(call_32_4);
        x21 = (int64_t)(&local_70);
        if (*(int64_t*)((char*)(x20) + 0x30) == x8) {
            loc_80b6f0: // loop header
            auto call_33_1 = Effect_PopAnim_getRtClass_0x1230edc();
            auto call_33_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8), call_33_1);
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, (call_33_2 + 8));
            sub_14d90fc(&local_70, &local_60);
            sub_14d91c8((arg0 + 88), &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            auto call_33_9 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_33_9, (arg0 + 88), /* sret_x8= */ &local_70);
            auto call_33_11 = RtWeakPtr_IsNull_0x14d926c(&local_70);
            x20 = (int64_t)((arg0 + 88));
            x21 = (int64_t)(call_33_9);
            if (((call_33_11) & 1) != 0) goto loc_80bbb0;
            auto call_34_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_34_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_34_1)));
            x0 = (int64_t)(call_34_2);
            if (x0 == 0) goto loc_80bbb0;
            auto call_35_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
            x21 = (int64_t)(call_35_1);
            goto loc_80bbb4;
        }
        local_18 = (int64_t)((x21 | 1));
        local_10 = (int64_t)((arg0 + 64));
        *(__int128*)(&local_30) = simd_splat_gpr(232);
        *(__int128*)(&local_20) = simd_splat_gpr(222);
        x21 = 150100;
        x22 = 0;
        x28 = 0;
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            auto call_37_2 = Effect_PopAnim_getRtClass_0x1230edc();
            auto call_37_3 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8), call_37_2);
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_37_3 + 8));
            sub_14d90fc(&local_70, &local_50);
            sub_14d91c8(&local_60, &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            auto call_37_10 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_37_10, &local_60, /* sret_x8= */ &local_70);
            auto call_37_12 = RtWeakPtr_IsNull_0x14d926c(&local_70);
            x23 = (int64_t)(call_37_10);
            int64_t prev_x24_37 = x24;
            x24 = (int64_t)(x11);
            x25 = (int64_t)(((int32_t)x26));
            x26 = (int64_t)(prev_x24_37);
            d10 = (double)(*(double*)((char*)(x11) + 0x770));
            s11 = (float)(*(float*)((x8 + x28)));
            s12 = (float)(*(float*)((char*)((x8 + x28)) + 0x4));
            if (((call_37_12) & 1) == 0) {
                auto call_38_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
                auto call_38_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_38_1)));
                x0 = (int64_t)(call_38_2);
                if (x0 != 0) {
                    auto call_39_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                    x23 = (int64_t)(call_39_1);
                    goto loc_80b89c;
                }
            }
            x23 = 0;
            loc_80b89c:
            RtWeakPtr_Reset_0x14d9154(&local_70);
            auto call_41_2 = sub_5ec290(g_data_0x25716b0);
            sub_123251c(x23, call_41_2, 0);
            auto call_41_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_41_4, &local_60, /* sret_x8= */ &local_70);
            auto call_41_6 = RtWeakPtr_IsNull_0x14d926c(&local_70);
            x23 = (int64_t)(call_41_4);
            if (((call_41_6) & 1) == 0) {
                auto call_42_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
                auto call_42_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_42_1)));
                x0 = (int64_t)(call_42_2);
                if (x0 != 0) {
                    auto call_43_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                    x23 = (int64_t)(call_43_1);
                    goto loc_80b910;
                }
            }
            x23 = 0;
            loc_80b910:
            d0 = (double)(simd_add_2s(simd_insert_u32(*(__int128*)(&local_30), 1, ((int32_t)((((int32_t)(((int32_t)(s12)))) * 76)))), simd_insert_u32(*(__int128*)(&local_20), 0, ((int32_t)((((int32_t)(((int32_t)(s11)))) << 6)))))); // 0x80b930
            d0 = (double)(simd_scvtf_2s(d0)); // 0x80b934
            double prev_d10_45_1 = d10;
            d10 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s10 + simd_lane_f32(d0, 0)), (simd_lane_f32(d10, 1) + simd_lane_f32(d0, 1))))); // 0x80b940
            RtWeakPtr_Reset_0x14d9154(&local_70, simd_pack_f32x2((s10 + simd_lane_f32(d0, 0)), (simd_lane_f32(prev_d10_45_1, 1) + simd_lane_f32(d0, 1))), simd_insert_u32(*(__int128*)(&local_20), 0, ((int32_t)((((int32_t)(((int32_t)(s11)))) << 6)))));
            d0 = (double)(simd_scvtf_2s(d10)); // 0x80b948
            *(double*)(&local_70) = d0;
            local_78 = 0;
            sub_ac46dc(x23, &local_70, -1);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_60);
            sub_ac5370(x23, 1);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_60);
            local_70 = 0;
            local_78 = 0;
            local_70 = 10;
            local_80 = 0;
            *(uint8_t*)((char*)(local_18) + 0x4) = 114;
            *(int32_t*)(local_18) = 0x65746157;
            sub_12328b8(x23, &local_70, 0, d9);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x23 = (int64_t)RtWeakPtr_Resolve(&local_60);
            sub_5ec398(x23);
            sub_9dbcd0(d8);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_60);
            *(int32_t*)((char*)(x23) + 0x1c) = ((int32_t)((((int32_t)x21) + 2)));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            if (x23 != *(int64_t*)((char*)(arg0) + 0x50)) {
                RtWeakPtr_InitNull_0x14d90dc(x23);
                RtWeakPtr_CopyAssign_0x14d920c(x23, &local_60);
                *(int64_t*)((char*)(arg0) + 0x48) = (*(int64_t*)((char*)(arg0) + 0x48) + 8);
            } else {
                sub_80df6c(local_10, &local_60);
            }
            RtWeakPtr_Reset_0x14d9154(&local_60);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
            x11 = (int64_t)(x24);
            x22 = (int64_t)((x22 + 1));
            x23 = 150100;
            x24 = (int64_t)(x26);
            x26 = (int64_t)(((int32_t)x25));
            x28 = (int64_t)((x28 + 8));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x30) - x8)) >> 3)) > (uint64_t)(x22));
        goto loc_80b6f0;
        loc_80bbb0:
        x21 = 0;
        loc_80bbb4:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        auto call_69_2 = sub_5ec290(g_data_0x25716d8);
        sub_123251c(x21, call_69_2, 0);
        local_60 = (int64_t)(*(int64_t*)(g_data_0x2571750));
        auto v69_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8)) + 0x448))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8)) + 0x440))));
        auto v69_5 = (((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v69_4))))) + (*(float*)((char*)(arg0) + 0x18) * -64.0f)))))) - ((int32_t)x26));
        *(float*)(&local_60) = (*(int64_t*)(g_data_0x2571750) + ((float)((int32_t)(((int32_t)(v69_5))))));
        auto call_69_6 = RtObjectIdMgr_GetInstance_0x14ead90((*(int64_t*)(g_data_0x2571750) + ((float)((int32_t)(((int32_t)(v69_5)))))), *(int64_t*)(g_data_0x2571750));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_69_6, x20, /* sret_x8= */ &local_70);
        auto call_69_8 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        x21 = (int64_t)(call_69_6);
        s10 = (float)(-64.0f);
        if (((call_69_8) & 1) == 0) {
            auto call_70_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_70_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_70_1)));
            x0 = (int64_t)(call_70_2);
            if (x0 != 0) {
                auto call_71_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x21 = (int64_t)(call_71_1);
                goto loc_80bc80;
            }
        }
        x21 = 0;
        loc_80bc80:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        sub_ac46dc(x21, &local_60, -1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac5370(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 10;
        local_71 = 0x65746177;
        local_75 = 114;
        sub_12328b8(x21, &local_70, 0, d9);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_5ec398(x21);
        sub_9dbcd0(d8);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)x23) + 3)));
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_153bc90(&local_70, 1);
        x20->vfunc_13(&local_70);
        auto call_95_4 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_95_5 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8), call_95_4);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_95_5 + 8));
        sub_14d90fc(&local_70, &local_50);
        sub_14d91c8((arg0 + 96), &local_70);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x21 = (int64_t)(call_95_12);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        auto call_99_2 = sub_5ec290(g_data_0x2571700);
        sub_123251c(x21, call_99_2, 0);
        local_50 = (int64_t)(*(int64_t*)(g_data_0x2571760));
        auto v99_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8)) + 0x448))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8)) + 0x440))));
        auto v99_5 = (((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(v99_4))))) + (*(float*)((char*)(arg0) + 0x18) * s10)))))) - ((int32_t)x26));
        *(float*)(&local_50) = (*(int64_t*)(g_data_0x2571760) + ((float)((int32_t)(((int32_t)(v99_5))))));
        auto call_99_6 = RtObjectIdMgr_GetInstance_0x14ead90((*(int64_t*)(g_data_0x2571760) + ((float)((int32_t)(((int32_t)(v99_5)))))), *(int64_t*)(g_data_0x2571760));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_99_6, x20, /* sret_x8= */ &local_70);
        auto call_99_8 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        x21 = (int64_t)(call_99_6);
        if (((call_99_8) & 1) == 0) {
            auto call_100_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_100_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_100_1)));
            x0 = (int64_t)(call_100_2);
            if (x0 != 0) {
                auto call_101_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x21 = (int64_t)(call_101_1);
                goto loc_80c034;
            }
        }
        x21 = 0;
        loc_80c034:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        sub_ac46dc(x21, &local_50, -1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac5370(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 10;
        local_71 = 0x65746177;
        local_75 = 114;
        sub_12328b8(x21, &local_70, 0, d9);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_5ec398(x21);
        sub_9dbcd0(d8);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)x23) + 1)));
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_153bc90(&local_70, 1);
        x20->vfunc_13(&local_70);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8));
        if (*(int64_t*)(&g_data_0x25717a8) == 0) {
            auto call_126_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x7a8) = call_126_1;
            auto call_126_2 = BoardRegion_getRtClass_0x1464b0c();
            call_126_1->vfunc_8("BoardRegionTideWater", call_126_2, &BoardRegionTideWater_construct_0x80cda4);
        }
        auto call_127_1 = sub_aadf10(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (call_127_1 + 8));
        sub_14d90fc(&local_70, &local_48);
        sub_14d91c8((arg0 + 104), &local_70);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        sub_80c594(arg0);
        auto call_127_9 = sub_80c6dc(arg0);
        x0 = (int64_t)(call_127_9);
        return x0;
        // 0x80b2a4..0x80c544: 1192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 213 basic blocks (67 unwind)
    }

    // helper @ 0x80c594 (328 bytes, 82 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80c594(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        double d1 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_1c = 0, local_24 = 0, local_4 = 0;
        *(__int128*)(&local_0) = *(double*)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 1092));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 104), /* sret_x8= */ &local_18);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_18);
        x19 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x440));
        x23 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44c));
        s8 = (float)(*(float*)((char*)(arg0) + 0x18));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x19 = (int64_t)(call_2_1);
                goto loc_80c634;
            }
        }
        x19 = 0;
        loc_80c634:
        float fv4_1 = ((float)((int32_t)(((int32_t)((((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_4)))) + ((int32_t)x22)))))));
        d8 = (double)(simd_add_2s(*(__int128*)(&local_0), 8.509203120783e-312)); // 0x80c660
        RtWeakPtr_Reset_0x14d9154(&local_18, (fv4_1 + (s8 * -64.0f)), 8.509203120783e-312, fv4_1, *(__int128*)(&local_0));
        d1 = (double)(simd_scvtf_2s(d8)); // 0x80c674
        *(float*)(&local_18) = ((float)((int32_t)(((int32_t)(((int32_t)((fv4_1 + (s8 * -64.0f)))))))));
        *(double*)(&local_1c) = d1;
        *(float*)(&local_24) = ((float)((int32_t)(((int32_t)((((int32_t)x23) + 400))))));
        auto call_4_3 = sub_146526c(x19, &local_18);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x80c594..0x80c6dc: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x80c6dc (624 bytes, 156 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80c6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d10 = 0.0;
        int64_t local_18 = 0, local_8 = 0;
        float fv0_1 = (*(float*)(&g_data_0x2571770) + ((((9.0f - *(float*)((char*)(arg0) + 0x18)) * 64.0f) + 200.0f) + 32.0f));
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), fv0_1, *(float*)(&g_data_0x2571770), 32.0f, 200.0f);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        d8 = (double)(call_0_2);
        if (*(int64_t*)((char*)(arg0) + 0x48) == x20) {
            loc_80c76c: // loop header
            return x0;
        }
        x22 = 0;
        x23 = 0;
        s9 = (float)(300.0f);
        s10 = (float)(255.0f);
        s11 = (float)(1.0f);
        s12 = (float)(0.0f);
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + x22));
            sub_153bc90(&local_8, 1);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x14) - s8) / s9), 0.0f); // 0x80c848
            s0 = (float)(((*(float*)((char*)(x20) + 0x14) - s8) / s9));
            s1 = (float)(0.0f);
            if (s0 > s1) {
                nzcv = arm64_fcmp_nzcv(s0, s11); // 0x80c850
                d1 = (double)(d10);
                if (s0 < s11) {
                    auto call_10_1 = sub_7ca638(3);
                    s1 = (float)(((call_10_1 * s10) + s12));
                }
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            x20->vfunc_13(&local_8);
            auto call_15_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_15_3);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
            x22 = (int64_t)((x22 + 8));
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x48) - x20)) >> 3)) > (uint64_t)(x23));
        goto loc_80c76c;
        // 0x80c6dc..0x80c94c: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 27 basic blocks (6 unwind)
    }

    // helper @ 0x80c95c (256 bytes, 64 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80c95c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_80c9f0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_80c9f0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x80c95c..0x80ca5c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x80cbb8 (292 bytes, 73 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80cbb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x28)); // 0x80cc10
        s9 = (float)(*(float*)((char*)(arg0) + 0x28));
        if (((TimeMgr*)(x20))->m_curTime < s9) {
            s8 = (float)(*(float*)((char*)(arg0) + 0x24));
            if (x20 == 0) {
                auto call_4_1 = operator_new@plt(104);
                memset@plt(call_4_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_4_1;
                *(int64_t*)(call_4_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_4_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0x80cc5c
            s0 = (float)((s9 - s8));
            if (fabsf(s0) >= 0.001f) goto loc_80cc98;
            loc_80cc64: // loop header
            s0 = (float)(*(float*)((char*)(arg0) + 0x20));
            goto loc_80cc74;
        }
        *(uint8_t*)((char*)(arg0) + 0x2c) = 0;
        s0 = (float)(*(float*)((char*)(arg0) + 0x20));
        loc_80cc74: // loop header
        *(float*)((char*)(arg0) + 0x18) = s0;
        sub_80c6dc(arg0);
        return sub_80c594(arg0);
        loc_80cc98:
        nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x20))->m_curTime - s8) / s0), 0.0f); // 0x80cca4
        s0 = (float)(((((TimeMgr*)(x20))->m_curTime - s8) / s0));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x80ccb0
            if (s0 >= 1.0f) goto loc_80cc64;
            auto call_11_1 = sub_7ca638(3);
            float fv11_2 = (*(float*)((char*)(arg0) + 0x1c) + (call_11_1 * (*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg0) + 0x1c))));
            s0 = (float)(fv11_2);
            goto loc_80cc74;
        }
        s0 = (float)(*(float*)((char*)(arg0) + 0x1c));
        goto loc_80cc74;
        // 0x80cbb8..0x80ccdc: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x80df50 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80df50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x80df50..0x80df6c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x80df6c (520 bytes, 130 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80df6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_80e0e0;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_80e018;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_80e018:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_80e024: // loop header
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
                goto loc_80e080;
            }
            x24 = (int64_t)(x23);
            loc_80e080:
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
        loc_80e0e0:
        x19 = 0;
        goto loc_80e024;
        // 0x80df6c..0x80e174: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x8d330c (188 bytes, 47 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d330c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 8), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_8d337c;
            }
        }
        x19 = 0;
        loc_8d337c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x8d330c..0x8d33c8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x9b1570 (48 bytes, 12 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b1570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg0))) << 6))) + 200)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) * 76))) + 160)));
        return;
        // 0x9b1570..0x9b15a0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa383bc (12 bytes, 3 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a383bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x7c) = farg0;
        *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)(arg1));
        return;
        // 0xa383bc..0xa383c8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa38df8 (32 bytes, 8 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        s0 = (float)(farg0);
        if (x0 != 0) {
            return x0->vfunc_11(x1, 0, ((float)(d0)));
        }
        return x0;
        // 0xa38df8..0xa38e18: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaadf10 (252 bytes, 63 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0xabf50c (496 bytes, 124 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x1464b04 (4 bytes, 1 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1464b04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1464b04..0x1464b08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x146526c (168 bytes, 42 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_146526c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        *(__int128*)((char*)(arg0) + 0x14) = *(__int128*)(arg1);
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1464b04);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(arg0);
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
        // 0x146526c..0x1465314: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1465314 (240 bytes, 60 instructions, role=helper_d1, classCallers=5)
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

    // --- Complete Virtual Slot Table (19 slots of 0x23a0f10) ---
    //   [0] 0x8096f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x809864  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x80de20  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x80ded4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x80af20  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x80a304  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x80a524  own implementation (rendered above); introduced by LevelModule
};
