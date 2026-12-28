// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CrazyOlafTest | VTable: 0x23c8b70 (19 virtual slots) | type_info 0x23c8c10 | sizeof: 0xc0 (192 bytes)
// C++ name: CrazyOlafTest
// Inheritance (RTTI primary bases): CrazyOlafTest -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class CrazyOlafTest : public LevelModule {
public:
    // Member Fields (20 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    float m_actionTimer; // +0x18 (CrazyOlafTest :: float)
    int64_t m_freePlantTypes; // +0x28 (CrazyOlafTest :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_freePlantTypes_end; // +0x30 (CrazyOlafTest::m_freePlantTypes.__end_ :: int64_t)
    int64_t m_loadedPlantTypes; // +0x40 (CrazyOlafTest :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_loadedPlantTypes_end; // +0x48 (CrazyOlafTest::m_loadedPlantTypes.__end_ :: int64_t)
    int64_t m_loadedPlantTypes_cap; // +0x50 (CrazyOlafTest::m_loadedPlantTypes.__end_cap_ :: int64_t)
    int64_t m_loadedCreatureTypes; // +0x58 (CrazyOlafTest :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_loadedCreatureTypes_end; // +0x60 (CrazyOlafTest::m_loadedCreatureTypes.__end_ :: int64_t)
    int32_t m_plantCount; // +0x70 (CrazyOlafTest :: long)
    int64_t ptr_78; // +0x78
    int32_t m_zombieCount; // +0x80 (CrazyOlafTest :: long)
    int64_t ptr_88; // +0x88
    int32_t m_deadPlantCount; // +0x90 (CrazyOlafTest :: long)
    int64_t ptr_98; // +0x98
    int32_t m_deadZombieCount; // +0xa0 (CrazyOlafTest :: long)
    int64_t ptr_a8; // +0xa8
    int32_t m_shoveledCount; // +0xb0 (CrazyOlafTest :: long)
    int64_t ptr_b8; // +0xb8

    // vtable[0] @ 0xa6964c (104 bytes, 26 instructions)
    // strings: ["CrazyOlafTest"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577d28) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("CrazyOlafTest", call_1_2, &CrazyOlafTest_construct_0xa696b4);
            CrazyOlafTest_registerClass_0xa69750();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d28));
        }
        return x0;
        // 0xa6964c..0xa696b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa69818 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa69818..0xa69820: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa6e560 (260 bytes, 65 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CrazyOlafTest;
        x21 = (int64_t)(this->m_loadedCreatureTypes);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_loadedCreatureTypes_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_loadedCreatureTypes);
                goto loc_a6e5b8;
            }
            x0 = (int64_t)(x21);
            loc_a6e5b8:
            this->m_loadedCreatureTypes_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_loadedPlantTypes);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_loadedPlantTypes_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_loadedPlantTypes);
                goto loc_a6e5f4;
            }
            x0 = (int64_t)(x21);
            loc_a6e5f4:
            this->m_loadedPlantTypes_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_freePlantTypes);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_freePlantTypes_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_freePlantTypes);
                goto loc_a6e630;
            }
            x0 = (int64_t)(x21);
            loc_a6e630:
            this->m_freePlantTypes_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xa6e560..0xa6e664: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa6e664 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CrazyOlafTest_vfunc_2_0xa6e560(this);
        return operator_delete@plt(this);
        // 0xa6e664..0xa6e688: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa6b60c (652 bytes, 163 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xa6b898);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        local_60 = (int64_t)(g_data_0xa6f498);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x1e8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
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
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa6b970);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_30 = (int64_t)(g_data_0xa6f4b4);
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x288));
        x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        if (*(int64_t*)((char*)(x0) + 0x288) != *(int64_t*)((char*)(x0) + 0x290)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x288) = (*(int64_t*)((char*)(x0) + 0x288) + 48);
        } else {
            sub_681de8((x0 + 640), &local_8);
        }
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_80 = (int64_t)(this);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xa6ba04);
        local_90 = (int64_t)(g_data_0xa6f4d0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_68);
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        local_80 = (int64_t)(this);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xa6ba14);
        local_90 = (int64_t)(g_data_0xa6f4ec);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35730, &local_68);
        local_88 = 1;
        local_68 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_DamageInfo_const);
        local_80 = (int64_t)(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xa6ba24);
        local_90 = (int64_t)(g_data_0xa6f508);
        auto call_6_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc3573c, &local_68);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xa6b60c..0xa6b898: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xa69ea8 (3228 bytes, 807 instructions)
    // strings: ["thymewarp"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_actionTimer = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0xf8));
        local_68 = 0;
        local_60 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
        if (*(int64_t*)((char*)(x20) + 0x88) == x8) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            x22 = 0;
            x23 = 0;
            x26 = -1;
            x27 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            if (x8 == 0) {
                loc_a69f64: // loop header
                auto call_4_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((call_4_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x24) + 0x18) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)(call_4_1) = x28;
                *(int64_t*)((char*)(call_4_1) + 0x8) = (call_4_1 + 0x10);
                *(int32_t*)((char*)(call_4_1) + 0x3c) = ((int32_t)x26);
                x8 = (int64_t)(call_4_1);
            }
            loc_a69fb8:
            if (x23 >= ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x8) + 0x28) - *(int64_t*)((char*)(x8) + 0x20))) >> 3)))))) goto loc_a6a20c;
            if (x8 == 0) {
                auto call_9_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                *(int64_t*)((call_9_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x24) + 0x18) = call_9_1;
                *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_9_1) + 0x38) = 0;
                *(int64_t*)(call_9_1) = (x27 + 16);
                *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
                *(int32_t*)((char*)(call_9_1) + 0x3c) = ((int32_t)x26);
                x8 = (int64_t)(call_9_1);
            }
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x8) + 0x20) + x22));
            auto call_14_2 = sub_c6d86c(x21);
            if (((call_14_2) & 1) == 0) goto loc_a69fa0;
            if (x21 == x8) goto loc_a69f94;
            RtWeakPtr_InitNull_0x14d90dc(x21);
            RtWeakPtr_CopyAssign_0x14d920c(x21, &local_30);
            local_68 = (int64_t)((local_68 + 8));
            goto loc_a69fa0;
        }
        x23 = 0;
        x24 = 0;
        x25 = 0xaaaaaaaaaaaaaaab;
        x26 = -1;
        x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
            if (x21 == 0) {
                auto call_19_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_19_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_19_1) + 0x20) = 0;
                *(int64_t*)((call_19_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x27) + 0x18) = call_19_1;
                *(uint8_t*)((char*)(call_19_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_19_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_19_1) + 0x30) = 0;
                *(int64_t*)(call_19_1) = x28;
                *(int64_t*)((char*)(call_19_1) + 0x8) = (call_19_1 + 0x10);
                *(int32_t*)((char*)(call_19_1) + 0x3c) = ((int32_t)x26);
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
                x21 = (int64_t)(call_19_1);
            }
            auto call_20_1 = sub_5badac((x21 + 8), (x8 + x23));
            x22 = (int64_t)(call_20_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
            auto call_27_2 = sub_c6d86c(x21);
            if (((call_27_2) & 1) != 0) {
                if (x21 != x8) {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    RtWeakPtr_CopyAssign_0x14d920c(x21, &local_30);
                    local_68 = (int64_t)((local_68 + 8));
                } else {
                    sub_95c740(&local_60, &local_30);
                }
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
            x23 = (int64_t)((x23 + 24));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x88) - x8)) >> 3) * x25)) > (uint64_t)(x24));
        loc_a6a20c:
        sub_603560(&local_48, (x20 + 152));
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_31 = 0x7265746174696d69;
        local_39 = 0;
        x8 = (int64_t)(local_50);
        if ((uint64_t)(x8) < (uint64_t)(local_58)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_50 = (int64_t)((local_50 + 24));
        } else {
            sub_5b102c(&local_48, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 12;
        local_38 = 0;
        local_40 = 0;
        local_31 = 0x706e7573;
        x8 = (int64_t)(local_50);
        if ((uint64_t)(x8) < (uint64_t)(local_58)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_50 = (int64_t)((local_50 + 24));
        } else {
            sub_5b102c(&local_48, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        std::string sso_30 = "thymewarp";
        x8 = (int64_t)(local_50);
        if ((uint64_t)(x8) < (uint64_t)(local_58)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_50 = (int64_t)((local_50 + 24));
            x8 = (int64_t)((local_50 + 24));
        } else {
            sub_5b102c(&local_48, &local_30);
            x8 = (int64_t)(local_30);
            if (((x8) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        if (x8 == x22) {
            loc_a6a388: // loop header
            sub_a6ab44(local_60, local_68);
            x0 = (int64_t)((x19 + 40));
            if (x0 != &local_60) {
                sub_a6f2a8(x0, local_60, local_68);
            }
            x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb0));
            x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb8));
            if (x25 != x26) {
                x24 = -1;
                x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
                do {
                    local_38 = 0;
                    local_40 = 0;
                    local_30 = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        local_40 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        *(__int128*)(&local_30) = *(__int128*)(x25);
                        x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                        if (x21 != 0) goto loc_a6a498;
                        goto loc_a6a46c;
                    }
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_a6a954;
                    x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x21 << 1))));
                        if (x21 != 0) goto loc_a6a450;
                        goto loc_a6a460;
                    }
                    auto call_56_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_56_1);
                    x24 = -1;
                    loc_a6a450:
                    memcpy@plt(x23, x22, x21);
                    loc_a6a460:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    if (x21 == 0) {
                        loc_a6a46c:
                        auto call_59_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_59_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_59_1) + 0x20) = 0;
                        *(int64_t*)((call_59_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x27) + 0x18) = call_59_1;
                        *(int64_t*)((char*)(call_59_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_59_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_59_1) + 0x38) = 0;
                        *(int64_t*)(call_59_1) = x28;
                        *(int64_t*)((char*)(call_59_1) + 0x8) = (call_59_1 + 0x10);
                        *(int32_t*)((char*)(call_59_1) + 0x3c) = ((int32_t)x24);
                        x21 = (int64_t)(call_59_1);
                    }
                    loc_a6a498:
                    auto call_60_1 = sub_5badac((x21 + 8), &local_30);
                    x22 = (int64_t)(call_60_1);
                    if ((x21 + 16) != x22) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x22 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_28);
                    sub_a6ac5c(x19, &local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    if (((local_30) & 1) != 0) {
                        operator_delete@plt(local_40);
                    }
                    x25 = (int64_t)((x25 + 24));
                } while (x26 != x25);
            }
            x22 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x48) - *(int64_t*)((char*)(x19) + 0x40))) >> 3));
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x104))) > ((int32_t)(x22))) {
                do {
                    sub_a6ae7c(x19, /* sret_x8= */ &local_30);
                    x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x40));
                    x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x48));
                    if (x23 != x21) {
                        loc_a6a560: // loop header
                        auto call_68_1 = sub_5ab660(x21, &local_30);
                        if (((call_68_1) & 1) == 0) {
                            x21 = (int64_t)((x21 + 8));
                            if (x23 != x21) goto loc_a6a560;
                        }
                        x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x48));
                    }
                    if (x23 == x21) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                        sub_a6ac5c(x19, &local_18);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    x22 = (int64_t)((((int32_t)x22) + 1));
                } while (((int32_t)(x22)) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x104))));
            }
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x21 == 0) {
                auto call_75_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_75_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_75_1) + 0x20) = 0;
                *(int64_t*)((call_75_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x18) = call_75_1;
                *(int64_t*)((char*)(call_75_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_75_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_75_1) + 0x38) = 0;
                *(int64_t*)(call_75_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_75_1) + 0x8) = (call_75_1 + 0x10);
                *(int32_t*)((char*)(call_75_1) + 0x3c) = -1;
                x21 = (int64_t)(call_75_1);
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 16;
            local_39 = 0;
            auto call_76_1 = sub_5badac((x21 + 8), &local_30);
            x22 = (int64_t)(call_76_1);
            if ((x21 + 16) == x22) goto loc_a6a7e8;
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x22 + 56));
            goto loc_a6a7f0;
        }
        x23 = 0;
        x26 = -1;
        x27 = 24;
        x28 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
            if (x21 == 0) {
                auto call_80_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_80_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_80_1) + 0x20) = 0;
                *(int64_t*)((call_80_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x24) + 0x18) = call_80_1;
                *(int64_t*)((char*)(call_80_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_80_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_80_1) + 0x38) = 0;
                *(int64_t*)(call_80_1) = x28;
                *(int64_t*)((char*)(call_80_1) + 0x8) = (call_80_1 + 0x10);
                *(int32_t*)((char*)(call_80_1) + 0x3c) = ((int32_t)x26);
                x21 = (int64_t)(call_80_1);
            }
            auto call_81_1 = sub_5badac((x21 + 8), (x22 + (x23 * x27)));
            x22 = (int64_t)(call_81_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
            }
            if (x25 != x21) {
                loc_a6a6f8: // loop header
                auto call_85_1 = sub_5ab660(x21, &local_30);
                if (((call_85_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x25 != x21) goto loc_a6a6f8;
                }
                if (x25 != x21) {
                    x22 = (int64_t)((x21 + 8));
                    if (x22 != x25) {
                        do {
                            auto call_89_1 = sub_5ab660(x22, &local_30);
                            if (((call_89_1) & 1) == 0) {
                                sub_14d91c8(x21, x22);
                                x21 = (int64_t)((x21 + 8));
                            }
                            x22 = (int64_t)((x22 + 8));
                        } while (x25 != x22);
                    }
                }
            }
            if (x21 != x22) {
                x8 = (int64_t)((x22 - x21));
                if ((x21 + x8) != x22) {
                    x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                    x25 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                    do {
                        sub_14d91c8(x21, (x21 + x25));
                        x21 = (int64_t)((x21 + 8));
                    } while (x22 != x21);
                }
                if (x22 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x21 != x22);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)((((int64_t)((x8 - x22)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x23));
        goto loc_a6a388;
        loc_a69f94: // loop header
        sub_95c740(&local_60, &local_30);
        loc_a69fa0: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
        x22 = (int64_t)((x22 + 8));
        x23 = (int64_t)((x23 + 1));
        if (x8 == 0) goto loc_a69f64;
        goto loc_a69fb8;
        loc_a6a7e8:
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        loc_a6a7f0:
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_28);
        sub_a6ac5c(x19, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(int32_t*)((char*)(x19) + 0xb0) = 0;
        *(int32_t*)((char*)(x19) + 0xa0) = 0;
        *(int32_t*)((char*)(x19) + 0x90) = 0;
        *(int32_t*)((char*)(x19) + 0x80) = 0;
        *(int32_t*)((char*)(x19) + 0x70) = 0;
        x21 = (int64_t)TimeMgr::GetInstance();
        *(uint8_t*)((char*)(x19) + 0x20) = 0;
        *(float*)((char*)(x19) + 0x1c) = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0xfc));
        sub_a6af90(x19, (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0xfc)), *(float*)((char*)(x20) + 0xfc));
        auto call_107_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_107_2);
        if (x19 != 0) {
            x8 = (int64_t)(local_50);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_48);
                goto loc_a6a8dc;
            }
            x0 = (int64_t)(x19);
            loc_a6a8dc:
            auto call_115_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_115_1);
        }
        if (x20 != 0) {
            if (x19 != x20) {
                loc_a6a8f8: // loop header
                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                x19 = (int64_t)((x19 - 8));
                if (x20 != x19) goto loc_a6a8f8;
                x0 = (int64_t)(local_60);
                goto loc_a6a918;
            }
            x0 = (int64_t)(x20);
            loc_a6a918:
            auto call_121_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_121_1);
        }
        return x0;
        loc_a6a954:
        throw_length_error_0x5ac64c(&local_30);
        // 0xa69ea8..0xa6ab44: 807 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 40 stack-frame save/restore/adjust; 194 basic blocks (28 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe698 (4 bytes, 1 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe698..0x5fe69c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64ba5c (640 bytes, 160 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64ba5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_64bcb8;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_64bb08;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_64bb08:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x0 = (int64_t)(call_6_1);
            loc_64bb10: // loop header
            *(__int128*)((x0 + (x23 << 4))) = *(__int128*)(arg1);
            x8 = (int64_t)((x0 + (x24 << 4)));
            x9 = (int64_t)(((x0 + (x23 << 4)) + 0x10));
            x10 = (int64_t)((x0 + (x23 << 4)));
            x14 = (int64_t)((x22 - x20));
            if (x14 != 0) {
                x11 = (int64_t)(((x22 - 16) - x20));
                x12 = (int64_t)(((uint64_t)(((x22 - 16) - x20)) >> 4));
                x13 = (int64_t)((((uint64_t)(((x22 - 16) - x20)) >> 4) + 1));
                if ((uint64_t)((((uint64_t)(x11) >> 4) + 1)) >= (uint64_t)(4)) goto loc_64bba8;
                loc_64bb44: // loop header
                x14 = (int64_t)(x10);
                loc_64bb48: // loop header
                x12 = (int64_t)((x14 - 16));
                do {
                    *(__int128*)(x12) = *(__int128*)((x22 - 0x10));
                    x12 = (int64_t)((x12 - 0x10));
                    x22 = (int64_t)((x22 - 0x10));
                } while (x20 != x22);
                loc_64bb5c: // loop header
                x10 = (int64_t)((x10 + ((~x11) & 0xfffffffffffffff0)));
            }
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_64bba8:
        auto v16_1 = ((uint64_t)((x22 + ((((uint64_t)((x14 - 16)) >> 4) << 4) ^ 0xfffffffffffffff0))) < (uint64_t)(((x0 + (x23 << 4)) - 12)));
        auto v16_2 = (((int32_t)(((uint64_t)((x22 - 12)) > (uint64_t)((x0 + (((x23 - 1) - ((uint64_t)((x14 - 16)) >> 4)) << 4)))))) & ((int32_t)(v16_1)));
        x1 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((x14 - 16)) >> 4) << 4)) - 12)) < (uint64_t)(((x0 + (x23 << 4)) - 8))));
        int64_t prev_x14_16 = x14;
        x14 = (int64_t)(((uint64_t)(((x0 + ((x23 - ((uint64_t)((x14 - 16)) >> 4)) << 4)) - 4)) < (uint64_t)(x22)));
        x15 = (int64_t)(((uint64_t)((x22 - 4)) > (uint64_t)(((x0 + ((x23 - ((uint64_t)((prev_x14_16 - 16)) >> 4)) << 4)) - 8))));
        x16 = (int64_t)(((uint64_t)((x22 - 8)) > (uint64_t)(((x0 + ((x23 - ((uint64_t)((prev_x14_16 - 16)) >> 4)) << 4)) - 12))));
        x17 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((prev_x14_16 - 16)) >> 4) << 4)) - 8)) < (uint64_t)(((x0 + (x23 << 4)) - 4))));
        x18 = (int64_t)(((uint64_t)(((x22 - (((uint64_t)((prev_x14_16 - 16)) >> 4) << 4)) - 4)) < (uint64_t)(x10)));
        if (((v16_2) & 1) != 0) goto loc_64bb44;
        if ((((int32_t)((((int32_t)x16) & ((int32_t)x1)))) & 1) != 0) goto loc_64bb44;
        if ((((int32_t)((((int32_t)x15) & ((int32_t)x17)))) & 1) != 0) goto loc_64bb44;
        bool cond_19 = ((((int32_t)((((int32_t)x14) & ((int32_t)x18)))) & 1) != 0);
        x14 = (int64_t)(x10);
        if (cond_19) goto loc_64bb48;
        int64_t prev_x12_20 = x12;
        x12 = (int64_t)(((x0 + (x23 << 4)) - 64));
        int64_t prev_x13_20 = x13;
        x13 = (int64_t)((x13 - (x13 & 3)));
        x14 = (int64_t)((x10 + ((((prev_x13_20 & 3) - 1) - prev_x12_20) << 4)));
        x15 = (int64_t)((prev_x13_20 & 3));
        x16 = (int64_t)((x22 - 64));
        x22 = (int64_t)((x22 + ((((prev_x13_20 & 3) - 1) - prev_x12_20) << 4)));
        do {
            *(__int128*)((char*)(x12) + 0x20) = *(__int128*)((char*)(x16) + 0x20);
            *(__int128*)((char*)(x12) + 0x30) = *(__int128*)((char*)(x16) + 0x30);
            *(__int128*)(x12) = *(__int128*)(x16);
            *(__int128*)((char*)(x12) + 0x10) = *(__int128*)((char*)(x16) + 0x10);
            x12 = (int64_t)((x12 - 0x40));
            x13 = (int64_t)((x13 - 4));
            x16 = (int64_t)((x16 - 64));
        } while (x13 != 0);
        if (x15 != 0) goto loc_64bb48;
        goto loc_64bb5c;
        loc_64bcb8:
        x0 = 0;
        goto loc_64bb10;
        // 0x64ba5c..0x64bcdc: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x7da510 (36 bytes, 9 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7da510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_7da534();
        *(int64_t*)((char*)(call_0_1) + 0x138) = arg2;
        return call_0_1;
        // 0x7da510..0x7da534: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8703b0 (36 bytes, 9 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8703b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            return x1->vfunc_4(*(int64_t*)(x0));
        }
        return 0;
        // 0x8703b0..0x8703d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8703d4 (556 bytes, 139 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8703d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        *(double*)(&local_8) = 2.12199589e-314;
        local_10 = (int64_t)(arg3);
        local_18 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_50 = (int64_t)(&local_10);
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x8703b0);
        local_60 = (int64_t)(g_data_0x87286c);
        sub_8721ec(((char*)(&local_18) + 8), &local_38, /* sret_x8= */ &local_18);
        local_50 = (int64_t)(sp);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86f5e0);
        local_60 = (int64_t)(g_data_0x8727e0);
        x8 = (int64_t)(local_28);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((char*)(&local_18) + 8));
        x23 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x24 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x26 = (int64_t)(&local_38);
        if (x8 != local_30) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x26 + 8)) + 0xc);
            *(int64_t*)(x8) = (x24 + 16);
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x26 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            local_28 = (int64_t)((local_28 + 48));
        } else {
            sub_8721ec(x21, &local_38);
        }
        auto call_3_1 = sub_86dc1c(arg0, ((int32_t)x19), &local_18);
        local_18 = (int64_t)((x23 + 16));
        x0 = (int64_t)(call_3_1);
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_20);
                goto loc_870568;
            }
            x0 = (int64_t)(arg0);
            loc_870568:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x8703d4..0x870600: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x87286c (28 bytes, 7 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87286c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x87286c..0x872888: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x93f998 (224 bytes, 56 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93f998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xbdb))) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xbe0));
            if (((int32_t)(x8)) == 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_3_1 = operator_new@plt(72);
                    memset@plt(call_3_1, 0, 72);
                    *(int64_t*)(call_3_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_3_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
                    auto call_3_3 = operator_new@plt(16);
                    *(int32_t*)(call_3_3) = 0;
                    *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
                    *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                auto call_4_1 = sub_a38d18(x8, "Pause_Master_Audio_Bus", 0);
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xbe0));
            }
            *(int32_t*)((char*)(arg0) + 0xbe0) = ((int32_t)((((int32_t)x8) + 1)));
        }
        return x0;
        // 0x93f998..0x93fa78: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x9478ec (288 bytes, 72 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9478ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(arg0) + 0xb50) == 0) {
            auto call_1_1 = operator_new@plt(624);
            sub_12d3cf8(call_1_1, (((int32_t)x24) & 1), (((int32_t)x23) & 1), ((int32_t)x22), ((int32_t)x21));
            *(int64_t*)((char*)(arg0) + 0xb50) = call_1_1;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(call_1_1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(call_1_1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
            sub_1555b3c(*(int64_t*)((char*)(arg0) + 0x380), call_1_1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(call_1_1);
        }
        return arg0->vfunc_115();
        // 0x9478ec..0x947a0c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x947a0c (100 bytes, 25 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((char*)(arg0) + 0xb50) = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb50));
        if (*(int64_t*)((char*)(x0) + 0xb50) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_12(x19);
            sub_1555bc4(*(int64_t*)((char*)(arg0) + 0x380), x19);
            return arg0->vfunc_41(x19);
        }
        return x0;
        // 0x947a0c..0x947a70: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x95c740 (520 bytes, 130 instructions, role=helper_d1, classCallers=29)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95c740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_95c8b4;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_95c7ec;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_95c7ec:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_95c7f8: // loop header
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
                goto loc_95c854;
            }
            x24 = (int64_t)(x23);
            loc_95c854:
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
        loc_95c8b4:
        x19 = 0;
        goto loc_95c7f8;
        // 0x95c740..0x95c948: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x95d630 (520 bytes, 130 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95d630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_95d7a4;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_95d6dc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_95d6dc:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_95d6e8: // loop header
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
                goto loc_95d744;
            }
            x24 = (int64_t)(x23);
            loc_95d744:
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
        loc_95d7a4:
        x19 = 0;
        goto loc_95d6e8;
        // 0x95d630..0x95d838: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x98d124 (256 bytes, 64 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98d124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_98d1b8;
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
        loc_98d1b8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x98d124..0x98d224: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x9b9f2c (28 bytes, 7 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b9f2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_12a7068(*(int64_t*)((char*)(call_0_1) + 0x6d0));
        return call_0_2;
        // 0x9b9f2c..0x9b9f48: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2b2d8 (168 bytes, 42 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b2d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        sub_8b6794(sret_x8, (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? (arg0 + 4) : *(int64_t*)((char*)(arg0) + 0x10)), v0_2, (v0_1 + v0_2));
        auto call_0_4 = sub_5b7308(sret_x8, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v0_1);
        return call_0_4;
        // 0xa2b2d8..0xa2b380: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa3cc60 (468 bytes, 117 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3cc60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_34 = 0, local_8 = 0;
        local_0 = (int64_t)(arg5);
        local_8 = (int64_t)(arg4);
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(((int32_t)(arg3)));
        x26 = 0xaaaaaaaaaaaaaaab;
        s8 = (float)(((float)((int32_t)(((int32_t)(arg2))))));
        loc_a3ccc0:
        *(int64_t*)((char*)(arg6) + 0x8) = *(int64_t*)(arg6);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) == x8) {
            x27 = 0;
            x28 = 0;
            if (0 > ((int32_t)x23)) goto loc_a3cdc0;
            goto loc_a3cdcc;
        }
        x20 = 0;
        x21 = 0;
        x27 = 0;
        x28 = 0;
        do {
            local_30 = 0;
            local_20 = 0;
            local_10 = 0;
            x8 = (int64_t)((x8 + x20));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x8);
            } else {
                sub_5b5b84(&local_10, *(int64_t*)((char*)(x8) + 0x10), *(int64_t*)((char*)(x8) + 0x8));
            }
            sub_16b5010(x19, &local_10, &local_34, &local_30, d8);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            local_30 = (int64_t)(((int32_t)((((int32_t)(local_30)) + 1))));
            x8 = (int64_t)((((int32_t)(local_30)) + 1));
            x9 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x8));
            if (x9 != *(int64_t*)((char*)(arg6) + 0x10)) {
                *(int32_t*)(x9) = ((int32_t)x8);
                *(int64_t*)((char*)(arg6) + 0x8) = (x9 + 0x4);
            } else {
                sub_5ff174(arg6, &local_30);
            }
            x8 = (int64_t)(*(int64_t*)(arg1));
            x20 = (int64_t)((x20 + 24));
            x21 = (int64_t)((x21 + 1));
            x27 = (int64_t)(((((int32_t)x27) < ((int32_t)(local_34))) ? ((int32_t)(local_34)) : ((int32_t)x27)));
            x28 = (int64_t)((((int32_t)(local_30)) + ((int32_t)x28)));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3) * x26)) > (uint64_t)(x21));
        if (((int32_t)x28) > ((int32_t)x23)) {
            loc_a3cdc0:
            auto call_16_1 = sub_16b5344(x19);
            if (call_16_1 != 0) goto loc_a3ccb4;
        }
        loc_a3cdcc:
        *(int32_t*)(local_0) = ((int32_t)x28);
        *(int32_t*)(local_8) = ((int32_t)x27);
        return x19;
        loc_a3ccb4: // loop header
        auto call_1_1 = sub_16b5344(x19);
        x19 = (int64_t)(call_1_1);
        goto loc_a3ccc0;
        // 0xa3cc60..0xa3ce34: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0xa695e4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto CrazyOlafTest_getRtClass_0xa695e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d28));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577d28) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("CrazyOlafTest", call_1_2, &CrazyOlafTest_construct_0xa696b4);
            CrazyOlafTest_registerClass_0xa69750();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d28));
        }
        return x0;
        // 0xa695e4..0xa6964c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa696b4 (156 bytes, 39 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto CrazyOlafTest_construct_0xa696b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(192);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)(call_0_1) = &vtable_CrazyOlafTest;
        *(int64_t*)((char*)(call_0_1) + 0xb8) = 0;
        memset@plt((call_0_1 + 40), 0, 72);
        return call_0_1;
        // 0xa696b4..0xa69750: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xa69750 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto CrazyOlafTest_registerClass_0xa69750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CrazyOlafTest";
                auto vcall_2_1 = x0->vfunc_5(sp, &CrazyOlafTest_buildSymbols_0xa69820, 192, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa69750..0xa69818: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa69820 (1672 bytes, 418 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto CrazyOlafTest_buildSymbols_0xa69820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577d28));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577d28) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("CrazyOlafTest", call_1_2, &CrazyOlafTest_construct_0xa696b4);
            CrazyOlafTest_registerClass_0xa69750();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577d28));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577d28));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577d28) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("CrazyOlafTest", call_3_2, &CrazyOlafTest_construct_0xa696b4);
            CrazyOlafTest_registerClass_0xa69750();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577d28));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_50 = "m_actionTimer";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 24, vcall_6_2);
        sso_50 = "m_freePlantTypes";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_8_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_8_1);
        *(uint8_t*)((char*)(call_8_1) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(&local_10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(__int128*)(&local_20) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_8_1) + 0x21) = 0;
        auto call_8_2 = sub_63fcbc(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 40, call_8_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_loadedPlantTypes";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_12_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_12_1);
        *(uint8_t*)((char*)(call_12_1) + 0x20) = 62;
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_12_1) + 0x21) = 0;
        *(__int128*)(call_12_1) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)(&local_10);
        auto call_12_2 = sub_63fcbc(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 64, call_12_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_loadedCreatureTypes";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_16_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x20) = 62;
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_16_1) + 0x21) = 0;
        *(__int128*)(call_16_1) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)(&local_10);
        auto call_16_2 = sub_63fcbc(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 88, call_16_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_plantCount";
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_50, 112, vcall_20_1);
        sso_50 = "m_zombieCount";
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_50, 128, vcall_22_1);
        sso_50 = "m_deadPlantCount";
        auto vcall_24_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_50, 144, vcall_24_1);
        sso_50 = "m_deadZombieCount";
        auto vcall_26_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_50, 160, vcall_26_1);
        sso_50 = "m_shoveledCount";
        auto vcall_28_1 = arg0->vfunc_7(6, 4);
        auto vcall_28_2 = arg0->vfunc_13(arg1, &sso_50, 176, vcall_28_1);
        x0 = (int64_t)(vcall_28_2);
        return x0;
        // 0xa69820..0xa69ea8: 418 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (10 unwind)
    }

    // helper @ 0xa6ab44 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6ab44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x22 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                x23 = (int64_t)((((uint64_t)(x23) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x20 = (int64_t)(call_3_1);
                    if (x20 != 0) {
                        sub_14d90ec(&local_8, x19);
                        sub_14d91c8(x19, (x19 + (x20 << 3)));
                        sub_14d91c8((x19 + (x20 << 3)), &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x23 = (int64_t)((x23 - 1));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xa6ab44..0xa6ac5c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xa6ac5c (544 bytes, 136 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a6ac5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)((this + 0x40));
            x22 = (int64_t)(*(int64_t*)((this + 0x40)));
            if (*(int64_t*)(x21) != *(int64_t*)((char*)(x21) + 0x8)) {
                do {
                    auto call_2_1 = sub_5ab660(x22, arg1);
                    x0 = (int64_t)(call_2_1);
                    if (((x0) & 1) != 0) goto loc_a6ae10;
                    x22 = (int64_t)((x22 + 8));
                } while (x22 != this->m_loadedPlantTypes_end);
            }
            local_10 = 0;
            auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90(/* sret_x8= */ &local_8);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, arg1, /* sret_x8= */ &local_20);
            auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x22 = (int64_t)(call_4_1);
            x24 = (int64_t)(((char*)(&local_8) + 8));
            if (((call_4_3) & 1) == 0) {
                auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_5_1)));
                x0 = (int64_t)(call_5_2);
                if (x0 != 0) {
                    auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x22 = (int64_t)(call_6_1);
                    goto loc_a6ad2c;
                }
            }
            x22 = 0;
            loc_a6ad2c:
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x22->vfunc_7(&local_8);
            if (x25 != x24) {
                x22 = 0x2593760;
                loc_a6ad5c: // loop header
                sub_abb968(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8), (x25 + 32));
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_11 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x25 = (int64_t)(prev_x8_11);
                    } while (x25 != 0);
                    goto loc_a6adb0;
                }
                x8 = (int64_t)((x25 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                    do {
                        bool cond_14 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_14 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_14) + 0x10)));
                    } while (cond_14);
                    loc_a6adb0:
                    if (x25 != x24) goto loc_a6ad5c;
                    goto loc_a6adc8;
                }
                x25 = (int64_t)(x9);
                if (x25 != x24) goto loc_a6ad5c;
            }
            loc_a6adc8:
            x22 = (int64_t)(this->m_loadedPlantTypes_end);
            if (x22 != this->m_loadedPlantTypes_cap) {
                RtWeakPtr_InitNull_0x14d90dc(x22);
                RtWeakPtr_CopyAssign_0x14d920c(x22, arg1);
                this->m_loadedPlantTypes_end = (this->m_loadedPlantTypes_end + 8);
            } else {
                sub_95c740(x21, arg1);
            }
            auto call_21_1 = sub_5c95e4(&local_8, local_10);
            x0 = (int64_t)(call_21_1);
        }
        loc_a6ae10:
        return x0;
        // 0xa6ac5c..0xa6ae7c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0xa6ae7c (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a6ae7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        x21 = (int64_t)(this->m_freePlantTypes);
        if (x21 != x21_end) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
            x21 = (int64_t)(this->m_freePlantTypes);
            x22 = (int64_t)((this->m_freePlantTypes + 8));
            x25 = (int64_t)(this->m_freePlantTypes_end);
            if ((x21 + 8) != x21_end) {
                do {
                    sub_14d91c8(x21, (x21 + 8));
                    int64_t prev_x21_2 = x21;
                    x21 = (int64_t)((x21 + 8));
                    x23 = (int64_t)((prev_x21_2 + 8));
                } while (x23 != x25);
                x21 = (int64_t)(x23);
                x22 = (int64_t)(this->m_freePlantTypes_end);
                if (x22 == x21) goto loc_a6af20;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x22 - 8));
                x22 = (int64_t)((x22 - 8));
            } while (x21 != x22);
            loc_a6af20:
            this->m_freePlantTypes_end = x21;
            sub_14d90ec(sret_x8, sp);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_5_2);
            goto loc_a6af44;
        }
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        loc_a6af44:
        return x0;
        // 0xa6ae7c..0xa6af90: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xa6af90 (600 bytes, 150 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto sub_a6af90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x20 = (int64_t)(this->ptr_78);
        if (x20 == 0) {
            sub_a6b1e8(this);
            x20 = (int64_t)(this->ptr_78);
        }
        sub_14d5764("          ", this->m_plantCount, /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        sub_16515d0(x20, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14d5764("              ", this->m_deadPlantCount, /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        sub_16515d0(this->ptr_98, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14d5764("                  ", this->m_zombieCount, /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        sub_16515d0(this->ptr_88, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14d5764("               ", this->m_deadZombieCount, /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        sub_16515d0(this->ptr_a8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14d5764("                  ", this->m_shoveledCount, /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        auto call_18_3 = sub_16515d0(this->ptr_b8, &local_20);
        x0 = (int64_t)(call_18_3);
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0xa6af90..0xa6b1e8: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (7 unwind)
    }

    // helper @ 0xa6b1e8 (1060 bytes, 265 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6b1e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0;
        auto call_0_1 = operator_new@plt(208);
        auto call_0_2 = sub_78dc64(*(int64_t*)(0x2575a20));
        local_b0 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, g_data_0x1c48058, 0);
        sub_153bc90(&local_a0, 5);
        s2 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0xf8))); // 0xa6b28c
        auto v0_5 = ((int32_t)((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4)))))) * 0.15f)));
        auto call_0_6 = sub_16b8ab4(call_0_2, ((int32_t)(v0_5)), ((int32_t)((s2 * 0.2f))), &local_b0, &local_a0, (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4)))))) * 0.15f), 0.15f, s2, ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4)))))));
        sub_1650ea0(call_0_1, call_0_6);
        *(int64_t*)((char*)(arg0) + 0x78) = call_0_1;
        x20 = (int64_t)(v0_5);
        x24 = 0x2593760;
        x25 = 0x2575a20;
        s9 = (float)((s2 * 0.2f));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_2_1 = operator_new@plt(208);
        auto call_2_2 = sub_78dc64(*(int64_t*)(x25));
        local_88 = 0;
        local_98 = 0;
        sub_5b5b84(&local_88, g_data_0x1c48058, 0);
        sub_153bc10(&local_78, 128, 255, 128);
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x24)) + 0xf8))); // 0xa6b334
        auto call_2_5 = sub_16b8ab4(call_2_2, ((int32_t)x20), ((int32_t)((s9 + (s0 * 0.08f)))), &local_88, &local_78, (s0 * 0.08f));
        sub_1650ea0(call_2_1, call_2_5);
        *(int64_t*)((char*)(arg0) + 0x98) = call_2_1;
        s8 = (float)(0.08f);
        s9 = (float)((s9 + (s0 * 0.08f)));
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        auto call_4_1 = operator_new@plt(208);
        auto call_4_2 = sub_78dc64(*(int64_t*)(x25));
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, g_data_0x1c48058, 0);
        sub_153bc10(&local_50, 255, 255, 128);
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x24)) + 0xf8))); // 0xa6b3cc
        auto call_4_5 = sub_16b8ab4(call_4_2, ((int32_t)x20), ((int32_t)((s9 + (s0 * s8)))), &local_60, &local_50, (s0 * s8));
        sub_1650ea0(call_4_1, call_4_5);
        *(int64_t*)((char*)(arg0) + 0xb8) = call_4_1;
        s9 = (float)((s9 + (s0 * s8)));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_6_1 = operator_new@plt(208);
        auto call_6_2 = sub_78dc64(*(int64_t*)(x25));
        local_38 = 0;
        local_48 = 0;
        sub_5b5b84(&local_38, g_data_0x1c48058, 0);
        sub_153bc90(&local_28, 7);
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x24)) + 0xf8))); // 0xa6b45c
        auto call_6_5 = sub_16b8ab4(call_6_2, ((int32_t)x20), ((int32_t)((s9 + (s0 * s8)))), &local_38, &local_28, (s0 * s8));
        sub_1650ea0(call_6_1, call_6_5);
        *(int64_t*)((char*)(arg0) + 0x88) = call_6_1;
        s9 = (float)((s9 + (s0 * s8)));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_8_1 = operator_new@plt(208);
        auto call_8_2 = sub_78dc64(*(int64_t*)(x25));
        local_10 = 0;
        local_20 = 0;
        sub_5b5b84(&local_10, g_data_0x1c48058, 0);
        sub_153bc10(sp, 255, 128, 255);
        auto v8_5 = ((int32_t)((s9 + (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x24)) + 0xf8)))))) * s8))));
        auto call_8_6 = sub_16b8ab4(call_8_2, ((int32_t)x20), v8_5, &local_10, sp, (s9 + (((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x24)) + 0xf8)))))) * s8)));
        auto call_8_7 = sub_1650ea0(call_8_1, call_8_6);
        *(int64_t*)((char*)(arg0) + 0xa8) = call_8_1;
        x0 = (int64_t)(call_8_7);
        if (((local_10) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xa6b1e8..0xa6b60c: 265 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (9 unwind)
    }

    // helper @ 0xa6b898 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6b898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_a6af90(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, *(float*)((char*)(arg0) + 0x18)); // 0xa6b8f4
        if (((TimeMgr*)(x20))->m_curTime > *(float*)((char*)(arg0) + 0x18)) {
            if (x20 == 0) {
                auto call_4_1 = operator_new@plt(104);
                memset@plt(call_4_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_4_1;
                *(int64_t*)(call_4_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_4_1);
            }
            auto call_5_1 = sub_5f5ebc(arg0);
            *(float*)((char*)(arg0) + 0x18) = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(call_5_1) + 0xf8));
            return sub_a6bac4(arg0);
        }
        return x0;
        // 0xa6b898..0xa6b970: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xa6b970 (148 bytes, 37 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6b970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa6ba34);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        auto call_0_1 = sub_135a5cc(arg1, 900000, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xa6b970..0xa6ba04: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa6ba04 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6ba04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) + 1)));
        return;
        // 0xa6ba04..0xa6ba14: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa6ba14 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6ba14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x80))) + 1)));
        return;
        // 0xa6ba14..0xa6ba24: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa6ba24 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6ba24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) + 1)));
        return;
        // 0xa6ba24..0xa6ba34: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa6ba34 (144 bytes, 36 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6ba34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        if (x0 != 0) {
            x0->vfunc_37(arg1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x98)))->vfunc_37(arg1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x88)))->vfunc_37(arg1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xa8)))->vfunc_37(arg1);
            return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xb8)))->vfunc_37(arg1);
        }
        return x0;
        // 0xa6ba34..0xa6bac4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa6bac4 (3352 bytes, 838 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6bac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x20))) != 0) {
            x0 = (int64_t)(*(int64_t*)(0x2593760));
            x19 = 0x2593760;
            if (*(int64_t*)((char*)(x0) + 0xb50) == 0) goto loc_a6bc84;
            sub_947a0c();
            auto call_2_2 = sub_aa69d0(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8));
            x0 = (int64_t)(call_2_2);
            goto loc_a6c03c;
        }
        local_f8 = 0;
        local_100 = 0;
        local_e0 = 0;
        local_e8 = 0;
        local_f0 = 0;
        local_d8 = 0;
        auto call_3_1 = sub_5f5ebc(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0xc8));
        x21 = (int64_t)(call_3_1);
        if (*(int64_t*)((char*)(x21) + 0xd0) != x8) {
            x22 = 0;
            x24 = (int64_t)(&vtable_TimeMgr);
            do {
                if (((int32_t)(*(int32_t*)((char*)(x8) + (x22 << 3)))) == 4) {
                    x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                    if (x20 == 0) {
                        auto call_7_1 = operator_new@plt(104);
                        memset@plt(call_7_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_7_1;
                        *(int64_t*)(call_7_1) = x24;
                        x20 = (int64_t)(call_7_1);
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), *(float*)((char*)(arg0) + 0x1c)); // 0xa6bba8
                    if (*(float*)((char*)(x20) + 0x24) < *(float*)((char*)(arg0) + 0x1c)) goto loc_a6bc4c;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xc8));
                }
                int64_t prev_x8_10 = x8;
                x8 = (int64_t)(local_e0);
                x9 = (int64_t)(*(int32_t*)((prev_x8_10 + (x22 << 3))));
                x10 = (int64_t)(local_d8);
                x12 = (int64_t)((local_e0 - local_d8));
                x20 = (int64_t)(*(int32_t*)((char*)((prev_x8_10 + (x22 << 3))) + 0x4));
                if ((x8 - x10) != 0) {
                    x10 = (int64_t)((x10 + 4));
                    x11 = 0;
                    x12 = (int64_t)(((int64_t)(x12) >> 3));
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(x10) - 0x4))) == ((int32_t)x9)) goto loc_a6bc34;
                        x10 = (int64_t)((x10 + 8));
                        x11 = (int64_t)((x11 + 1));
                    } while ((uint64_t)(x11) < (uint64_t)(x12));
                }
                local_a8 = (int64_t)(((int32_t)x9));
                if ((uint64_t)(local_e8) > (uint64_t)(x8)) {
                    *(int64_t*)(x8) = local_a8;
                    local_e0 = (int64_t)((local_e0 + 8));
                } else {
                    sub_a6f540(&local_d8, &local_a8);
                }
                local_f0 = (int64_t)(((int32_t)((((int32_t)(local_f0)) + ((int32_t)x20)))));
                loc_a6bc4c:
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xc8));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0xd0) - x8)) >> 3)) > (uint64_t)(x22));
        }
        if (local_e0 != local_d8) {
            x1 = (int64_t)(local_f0);
            if (local_f8 != 0) {
                auto call_22_1 = sub_1557fc0();
                x0 = (int64_t)(call_22_1);
            } else {
                local_a8 = 0;
                local_b0 = (int64_t)((x1 - 1));
                auto call_24_1 = sub_14ceebc();
                auto call_24_2 = sub_5ccfd0(&local_a8, call_24_1, &local_a8);
                x0 = (int64_t)(call_24_2);
            }
            x10 = (int64_t)(local_d8);
            x11 = (int64_t)((local_e0 - local_d8));
            if ((local_e0 - x10) != 0) {
                x8 = 0;
                x9 = 0;
                x10 = (int64_t)((x10 + 4));
                x11 = (int64_t)(((int64_t)(x11) >> 3));
                do {
                    x9 = (int64_t)((((int32_t)(*(int32_t*)(x10))) + ((int32_t)x9)));
                    if (((int32_t)x0) < ((int32_t)(x9))) goto loc_a6bf30;
                    x8 = (int64_t)((x8 + 1));
                    x10 = (int64_t)((x10 + 8));
                } while ((uint64_t)(x8) < (uint64_t)(x11));
            }
            loc_a6bcf4:
            sub_a6c7dc(arg0, /* sret_x8= */ &local_80);
            auto call_29_2 = sub_5d8abc(&local_80);
            if (((call_29_2) & 1) != 0) {
                auto call_30_1 = PowerTileSubsystem_getRtClass_0x110c458();
                auto call_30_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_30_1);
                auto call_30_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_30_3, &local_80, /* sret_x8= */ &local_a8);
                auto call_30_5 = RtWeakPtr_IsNull_0x14d926c(&local_a8);
                x20 = (int64_t)(call_30_2);
                x21 = (int64_t)(call_30_3);
                x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_30_2)) + 0x78));
                if (((call_30_5) & 1) != 0) goto loc_a6bd8c;
                auto call_31_1 = RtWeakPtr_GetTableId_0x14d9178(&local_a8);
                auto call_31_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_31_1)));
                x0 = (int64_t)(call_31_2);
                if (x0 == 0) goto loc_a6bd8c;
                auto call_32_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_a8);
                x21 = (int64_t)(call_32_1);
                goto loc_a6bd90;
            }
            x19 = (int64_t)(&local_80);
            loc_a6c00c: // loop header
            RtWeakPtr_Reset_0x14d9154(x19);
        }
        loc_a6c014: // loop header
        if (((int32_t)(local_100)) != 0) {
            loc_a6c01c: // loop header
            x0 = (int64_t)(local_f8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        loc_a6c028: // loop header
        local_f8 = 0;
        x0 = (int64_t)(local_d8);
        if (x0 != 0) {
            local_e0 = (int64_t)(x0);
            auto call_67_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_67_1);
        }
        loc_a6c03c:
        return x0;
        loc_a6bc34:
        local_f0 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x10)))))) + ((int32_t)(local_f0))))));
        *(int32_t*)(x10) = ((int32_t)x20);
        goto loc_a6bc4c;
        loc_a6bc84:
        auto call_23_1 = sub_9478ec(x0, 0, 0, 0, 0);
        x0 = (int64_t)(call_23_1);
        goto loc_a6c03c;
        loc_a6bd8c:
        x21 = 0;
        loc_a6bd90:
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        local_40 = (int64_t)(*(int64_t*)((char*)(x21) + 0x7c));
        ((auto(*)(...))(x22))(x20, &local_40);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_80);
        x21 = (int64_t)(call_39_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_80);
        auto call_43_2 = sub_a6ca78(((int32_t)x20), *(int32_t*)((char*)(x21) + 0x80));
        if (call_43_2 != 0) {
            sub_8aeb28();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_80);
        sub_1337b78(x20, /* sret_x8= */ &local_40);
        auto call_49_3 = sub_5d8abc(&local_40);
        if (((call_49_3) & 1) != 0) {
            auto call_50_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_50_1, &local_40, /* sret_x8= */ &local_a8);
            auto call_50_3 = RtWeakPtr_IsNull_0x14d926c(&local_a8);
            x20 = (int64_t)(call_50_1);
            if (((call_50_3) & 1) != 0) goto loc_a6bfcc;
            auto call_51_1 = RtWeakPtr_GetTableId_0x14d9178(&local_a8);
            auto call_51_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_51_1)));
            x0 = (int64_t)(call_51_2);
            if (x0 == 0) goto loc_a6bfcc;
            auto call_52_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_a8);
            x20 = (int64_t)(call_52_1);
            goto loc_a6bfd0;
        }
        loc_a6c004:
        x19 = (int64_t)(&local_80);
        loc_a6c008:
        RtWeakPtr_Reset_0x14d9154();
        goto loc_a6c00c;
        loc_a6bf30:
        x8 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc9d50) + (x8 << 2)) + g_data_0x1bc9d50)))))) { // jump table @ 0x1bc9d50
                case 0: goto loc_a6bcf4;
                case 1: goto loc_a6bf50;
                case 2: goto loc_a6c080;
                case 3: goto loc_a6c13c;
                case 4: goto loc_a6c06c;
                case 5: goto loc_a6c1a0;
                default: goto loc_a6c014;
            }
            loc_a6bf50:
            sub_a6cb70(arg0, /* sret_x8= */ &local_a8);
            auto call_55_2 = sub_5d8abc(&local_a8);
            if (((call_55_2) & 1) == 0) goto loc_a6c4e8;
            RtWeakPtr_InitNull_0x14d90dc(&local_70);
            RtWeakPtr_CopyAssign_0x14d920c(&local_70, &local_a8);
            sub_a6cf64(arg0, &local_70, /* sret_x8= */ &local_80);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_a8);
            sub_a6d1cc(arg0, &local_80, &local_68);
            x19 = (int64_t)(&local_a8);
            goto loc_a6c008;
        }
        goto loc_a6c014;
        loc_a6bfcc:
        x20 = 0;
        loc_a6bfd0:
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        x20->vfunc_40();
        *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) - 1)));
        *(int32_t*)((char*)(arg0) + 0xb0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) + 1)));
        goto loc_a6c004;
        loc_a6c06c:
        *(uint8_t*)((char*)(arg0) + 0x20) = 1;
        if (((int32_t)(local_100)) != 0) goto loc_a6c01c;
        goto loc_a6c028;
        loc_a6c080:
        sub_a6cb70(arg0, /* sret_x8= */ &local_a8);
        auto call_72_2 = sub_5d8abc(&local_a8);
        if (((call_72_2) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, &local_a8);
            sub_a6cf64(arg0, &local_60, /* sret_x8= */ &local_80);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            x20 = (int64_t)(local_80);
            if ((((int32_t)(x20)) & (1ULL << 31)) == 0) {
                x21 = 0x2593760;
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8)) + 0xdc))) >= 1) {
                    x22 = 0;
                    do {
                        local_40 = (int64_t)(((int32_t)x20));
                        RtWeakPtr_InitNull_0x14d90dc(&local_58);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_a8);
                        sub_a6d1cc(arg0, &local_40, &local_58);
                        RtWeakPtr_Reset_0x14d9154(&local_58);
                        x22 = (int64_t)((((int32_t)x22) + 1));
                    } while (((int32_t)(x22)) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8)) + 0xdc))));
                }
            }
        }
        loc_a6c508:
        RtWeakPtr_Reset_0x14d9154();
        if (((int32_t)(local_100)) != 0) goto loc_a6c01c;
        goto loc_a6c028;
        loc_a6c13c:
        sub_a6c7dc(arg0, /* sret_x8= */ &local_80);
        auto call_78_2 = sub_5d8abc(&local_80);
        if (((call_78_2) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_80);
            sub_c35488(x19);
        }
        goto loc_a6c508;
        loc_a6c1a0:
        local_40 = 0;
        local_48 = 0;
        auto call_82_1 = sub_14a4318(0, 4);
        local_c8 = 0;
        local_d0 = 0;
        local_b0 = 0;
        local_a8 = 0;
        x20 = (int64_t)(((int32_t)(call_82_1)));
        x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0xe0));
        x27 = (int64_t)(*(int64_t*)((char*)(x21) + 0xe8));
        if (x26 != x27) {
            local_18 = (int64_t)(&vtable_ObjectTypeDirectory_CreatureType);
            x24 = (int64_t)((&local_80 | 1));
            do {
                local_90 = 0;
                local_80 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_90 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_80) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_a6c544;
                    x1 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_80 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x24);
                        if (x21 != 0) goto loc_a6c28c;
                        goto loc_a6c298;
                    }
                    local_10 = (int64_t)(x1);
                    auto call_90_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_80 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x1 = (int64_t)(local_10);
                    x20 = (int64_t)(((int32_t)x20));
                    x23 = (int64_t)(call_90_1);
                    loc_a6c28c:
                    memcpy@plt(x23, x1, x21);
                    loc_a6c298:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                local_98 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x26) + 0x18))));
                local_48 = (int64_t)(local_40);
                x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0xf98));
                if (x21 == 0) {
                    auto call_94_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_94_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_94_1) + 0x20) = 0;
                    *(int64_t*)((char*)(x28) + 0xf98) = call_94_1;
                    *(int64_t*)(call_94_1) = local_18;
                    *(int64_t*)((call_94_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_94_1) + 0x8) = (call_94_1 + 0x10);
                    *(int64_t*)((char*)(call_94_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_94_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_94_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_94_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_94_1);
                }
                auto call_95_1 = sub_a6f684((x21 + 8), &local_80);
                x22 = (int64_t)(call_95_1);
                if ((x21 + 16) != x22) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x22 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
                x8 = (int64_t)((x21 + 0x20));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                } else {
                }
                auto call_105_1 = sub_163a83c();
                sub_8703d4(&local_40, 8, ((int32_t)x20), call_105_1);
                if ((uint64_t)(((int64_t)((local_48 - local_40)) >> 3)) < (uint64_t)(local_98)) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_30);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_38);
                    sub_a6d2a0(&local_a8, &local_30, 10);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                }
                RtWeakPtr_Reset_0x14d9154(&local_38);
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                x26 = (int64_t)((x26 + 32));
            } while (x27 != x26);
            if (local_b0 != local_a8) {
                sub_a6d40c(&local_a8, /* sret_x8= */ &local_80);
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_80);
                sub_a6d4f8(arg0, &local_28);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_80);
                sub_aaf94c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_20, ((int32_t)x20), 0);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                RtWeakPtr_Reset_0x14d9154(&local_80);
                x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            }
        }
        if (((int32_t)(local_d0)) != 0) {
            x0 = (int64_t)(local_c8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        local_c8 = 0;
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 16));
                    x19 = (int64_t)((x19 - 16));
                } while (x20 != x19);
                x0 = (int64_t)(local_a8);
                goto loc_a6c51c;
            }
            x0 = (int64_t)(x20);
            loc_a6c51c:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 == 0) goto loc_a6c014;
        local_48 = (int64_t)(x0);
        operator_delete@plt(x0);
        if (((int32_t)(local_100)) != 0) goto loc_a6c01c;
        goto loc_a6c028;
        loc_a6c4e8:
        x19 = (int64_t)(&local_a8);
        goto loc_a6c00c;
        loc_a6c544:
        throw_length_error_0x5ac64c(&local_80);
        // 0xa6bac4..0xa6c7dc: 838 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 218 basic blocks (38 unwind)
    }

    // helper @ 0xa6c7dc (668 bytes, 167 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6c7dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        if (*(int64_t*)(&g_data_0x256ad20) == 0) {
            operator_new@plt(8);
            sub_9b9a50();
        }
        auto call_2_1 = sub_9b9f2c();
        local_8 = 0;
        local_0 = 0;
        auto call_2_2 = sub_5f5ebc(arg0);
        x21 = (int64_t)(call_2_1);
        x23 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xd8));
        if (((int32_t)(*(int32_t*)((char*)(call_2_2) + 0x100))) >= 1) {
            auto call_3_1 = sub_5f5ebc(arg0);
            auto v3_2 = ((((int32_t)(*(int32_t*)((char*)(call_3_1) + 0x100))) < ((int32_t)x23)) ? ((int32_t)(*(int32_t*)((char*)(call_3_1) + 0x100))) : ((int32_t)x23));
            x23 = (int64_t)(v3_2);
        }
        x20 = (int64_t)(*(int64_t*)(x21));
        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        if (x20 != x24) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x7c));
                if (((int32_t)(x8)) < ((int32_t)x23)) {
                    if (x21 != x8) {
                        RtWeakPtr_InitNull_0x14d90dc(x21);
                        RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                        local_8 = (int64_t)((local_8 + 8));
                    } else {
                        sub_a6fcfc(sp, x20);
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        x8 = (int64_t)(local_0);
        x9 = (int64_t)(local_8);
        if (x8 != x9) {
            local_18 = 0;
            auto call_15_1 = sub_14ceebc();
            auto call_15_2 = sub_5ccfd0(&local_18, call_15_1, &local_18);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_15_4 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + (call_15_2 << 3)));
            x0 = (int64_t)(call_15_4);
            x20 = (int64_t)(call_15_2);
        } else {
            auto call_16_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_16_1);
        }
        if (x20 != 0) {
            if (sret_x8 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_0);
                goto loc_a6c9b8;
            }
            x0 = (int64_t)(x20);
            loc_a6c9b8:
            auto call_22_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        // 0xa6c7dc..0xa6ca78: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 41 basic blocks (4 unwind)
    }

    // helper @ 0xa6ca78 (248 bytes, 62 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6ca78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = GridItemGoldTile_getRtClass_0x9f8970();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_a6cb00;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_a6cb00:
            if (x19 != 0) goto loc_a6cb14;
            goto loc_a6cb20;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_a6cb14:
            operator_delete@plt(x19);
        }
        loc_a6cb20:
        return x20;
        // 0xa6ca78..0xa6cb70: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xa6cb70 (1012 bytes, 253 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6cb70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        sub_98d124(&local_40, (arg0 + 64));
        auto call_0_2 = sub_5f5ebc(arg0);
        x20 = (int64_t)(arg0);
        x27 = (int64_t)(sret_x8);
        if (((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x108))) >= 1) {
            local_30 = 0;
            local_10 = 0;
            local_18 = 0;
            local_28 = (int64_t)(((char*)(&local_28) + 8));
            sub_86e940(&local_10, 1, /* sret_x8= */ &local_28);
            x0 = (int64_t)(local_10);
            x26 = (int64_t)(((char*)(&local_28) + 8));
            if (local_18 != x0) goto loc_a6cd80;
            loc_a6cbf0: // loop header
            if (sret_x8 != x26) {
                do {
                    auto call_3_1 = sub_5f5ebc(arg0);
                    x19 = (int64_t)(*(int32_t*)((char*)(x27) + 0x28));
                    if (((int32_t)(x19)) >= ((int32_t)(*(int32_t*)((char*)(call_3_1) + 0x108)))) {
                        x8 = (int64_t)(local_40);
                        if (local_48 != x8) goto loc_a6cc6c;
                    }
                    loc_a6cc24: // loop header
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_6 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x27 = (int64_t)(prev_x8_6);
                        } while (x27 != 0);
                        goto loc_a6cd08;
                    }
                    x8 = (int64_t)((x27 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                        do {
                            bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_9 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_9) + 0x10)));
                        } while (cond_9);
                        goto loc_a6cd08;
                    }
                    x27 = (int64_t)(x9);
                    loc_a6cd08:
                } while (x27 != x26);
                x0 = (int64_t)(local_10);
            }
            if (x0 != 0) {
                local_18 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            sub_a6f254(&local_28, local_30);
        }
        x8 = (int64_t)(local_40);
        x9 = (int64_t)(local_48);
        if (x8 != x9) {
            local_28 = 0;
            local_30 = (int64_t)(((((int64_t)((uint64_t)((x9 - x8)) << 29)) >> 32) - 1));
            auto call_28_1 = sub_14ceebc();
            auto call_28_2 = sub_5ccfd0(&local_28, call_28_1, &local_28);
            RtWeakPtr_InitNull_0x14d90dc(x27);
            auto call_28_4 = RtWeakPtr_CopyAssign_0x14d920c(x27, (x19 + (call_28_2 << 3)));
            x0 = (int64_t)(call_28_4);
            x20 = (int64_t)(call_28_2);
        } else {
            auto call_35_1 = RtWeakPtr_InitNull_0x14d90dc(x27);
            x0 = (int64_t)(call_35_1);
        }
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_40);
                goto loc_a6ce6c;
            }
            x0 = (int64_t)(x20);
            loc_a6ce6c:
            auto call_41_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_41_1);
        }
        return x0;
        loc_a6cc6c:
        x21 = (int64_t)((x27 + 32));
        x28 = 0;
        do {
            auto call_12_1 = sub_5ab660((x8 + (x28 << 3)), x21);
            if (((call_12_1) & 1) != 0) {
                x19 = (int64_t)(local_48);
                x22 = (int64_t)((local_40 + (x28 << 3)));
                x23 = (int64_t)(((local_40 + (x28 << 3)) + 8));
                if ((x22 + 8) != x19) {
                    do {
                        sub_14d91c8(x22, (x22 + 8));
                        int64_t prev_x22_14 = x22;
                        x22 = (int64_t)((x22 + 8));
                        x24 = (int64_t)((prev_x22_14 + 8));
                    } while (x24 != x19);
                    x22 = (int64_t)(x24);
                    if (x23 == x22) goto loc_a6ccdc;
                }
                do {
                    RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x23 = (int64_t)((x23 - 8));
                } while (x22 != x23);
                loc_a6ccdc:
                goto loc_a6cce8;
            }
            loc_a6cce8:
            x8 = (int64_t)(local_40);
            x28 = (int64_t)((x28 + 1));
        } while ((uint64_t)(((int64_t)((x22 - x8)) >> 3)) > (uint64_t)(x28));
        goto loc_a6cc24;
        loc_a6cd80:
        x21 = (int64_t)(g_data_0x1bca00a);
        x22 = 0;
        x24 = 1;
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)((char*)(x0) + (x22 << 3)) + 272));
            auto call_30_3 = sub_a6f9a4(&local_28, &local_8);
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + (x22 << 3)));
            if (x26 != call_30_3) {
                auto call_31_1 = sub_a6fab4(&local_28, &local_8, x21, &local_60, &local_58);
                *(int32_t*)((char*)(call_31_1) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_31_1) + 0x28))) + 1)));
            } else {
                auto call_32_1 = sub_a6fab4(&local_28, &local_8, x21, &local_60, &local_58);
                *(int32_t*)((char*)(call_32_1) + 0x28) = ((int32_t)x24);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(local_10);
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(((int64_t)((local_18 - x0)) >> 3)) > (uint64_t)(x22));
        goto loc_a6cbf0;
        // 0xa6cb70..0xa6cf64: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 65 basic blocks (8 unwind)
    }

    // helper @ 0xa6cf64 (616 bytes, 154 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6cf64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        auto call_0_2 = sub_5f5ebc(arg0);
        x19 = (int64_t)(sret_x8);
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg0);
        x25 = 0x2593760;
        x26 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xd8));
        if (((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x100))) >= 1) {
            auto call_1_1 = sub_5f5ebc(arg0);
            auto v1_2 = ((((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x100))) < ((int32_t)x26)) ? ((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x100))) : ((int32_t)x26));
            x26 = (int64_t)(v1_2);
        }
        x8 = (int64_t)(*(int64_t*)(x25));
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x9a8)) + 0xdc))) > 0) {
            x24 = (int64_t)(((char*)(&local_10) + 8));
            x27 = 0;
            do {
                if (((int32_t)x26) >= 1) {
                    x19 = 0;
                    do {
                        if ((((int32_t)x21) & 1) != 0) {
                            x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0xd20));
                            if (x22 == 0) {
                                auto call_8_1 = operator_new@plt(8);
                                sub_9b9a50(call_8_1);
                                x22 = (int64_t)(*(int64_t*)((char*)(x28) + 0xd20));
                            }
                            local_28 = (int64_t)(((int32_t)x19));
                            local_2c = (int64_t)(((int32_t)x27));
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                            auto call_9_3 = sub_9ba7f4(x22, &local_28, &local_8, -1);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                            if ((((int32_t)(((int32_t)(call_9_3)))) & 1) == 0) goto loc_a6d0a8;
                        }
                        local_28 = (int64_t)(((int32_t)x19));
                        local_2c = (int64_t)(((int32_t)x27));
                        x8 = (int64_t)(local_18);
                        if ((uint64_t)(x8) < (uint64_t)(local_20)) {
                            *(int32_t*)(x8) = ((int32_t)x19);
                            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x27);
                            local_18 = (int64_t)((x8 + 0x8));
                        } else {
                            sub_9bcc84(&local_10, &local_28);
                        }
                        loc_a6d0a8:
                        x19 = (int64_t)((((int32_t)x19) + 1));
                    } while (((int32_t)(x19)) < ((int32_t)x26));
                    x8 = (int64_t)(*(int64_t*)(x25));
                }
                x27 = (int64_t)((((int32_t)x27) + 1));
            } while (((int32_t)(x27)) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x9a8)) + 0xdc))));
            goto loc_a6d0dc;
        }
        x24 = (int64_t)(((char*)(&local_10) + 8));
        loc_a6d0dc:
        x0 = (int64_t)(local_10);
        x8 = (int64_t)(local_18);
        if (x0 != x8) {
            local_28 = 0;
            auto call_19_1 = sub_14ceebc(x0);
            auto call_19_2 = sub_5ccfd0(&local_28, call_19_1, &local_28);
            *(double*)(x19) = *(double*)((char*)(local_10) + (call_19_2 << 3));
            x0 = (int64_t)(local_10);
            if (x0 != 0) {
                loc_a6d120: // loop header
                *(int64_t*)(x24) = x0;
                auto call_20_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_20_1);
            }
            loc_a6d128: // loop header
            return x0;
        }
        *(double*)(x19) = simd_splat_imm(0xffffffffffffffff);
        if (x0 != 0) goto loc_a6d120;
        goto loc_a6d128;
        // 0xa6cf64..0xa6d1cc: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // helper @ 0xa6d1cc (212 bytes, 53 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6d1cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        sub_70a7b4(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
        sub_a6dad0(arg0, &local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_1_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xa6d1cc..0xa6d2a0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xa6d2a0 (364 bytes, 91 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6d2a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(arg0) + 0x8) != x8) {
            x23 = 8;
            x24 = 0;
            do {
                auto call_2_1 = sub_5ab660(((x8 + x23) - 8), arg1);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) goto loc_a6d398;
                x8 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x23 + 16));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 4)));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        local_10 = (int64_t)(((int32_t)x19));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            sub_14d90ec(x21, &local_8);
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_10));
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
        } else {
            sub_a6f794(arg0, &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_7_2 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)x19))));
        x0 = (int64_t)(call_7_2);
        loc_a6d3b4:
        return x0;
        loc_a6d398:
        auto v8_1 = (((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + x23)))))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(v8_1));
        *(int32_t*)((char*)(*(int64_t*)(arg0)) + x23) = ((int32_t)x19);
        goto loc_a6d3b4;
        // 0xa6d2a0..0xa6d40c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xa6d40c (236 bytes, 59 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6d40c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        int64_t local_8 = 0;
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(arg0) + 0x20) != 0) {
            auto call_1_1 = sub_1557fc0();
            x0 = (int64_t)(call_1_1);
        } else {
            local_8 = 0;
            auto call_2_1 = sub_14ceebc();
            auto call_2_2 = sub_5ccfd0(&local_8, call_2_1, &local_8);
            x0 = (int64_t)(call_2_2);
        }
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x10 != 0) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 4));
            do {
                x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) + ((int32_t)x9)));
                if (((int32_t)x0) < ((int32_t)(x9))) goto loc_a6d4a8;
                x8 = (int64_t)((x8 + 1));
                x21 = (int64_t)((x21 + 16));
            } while ((uint64_t)(x8) < (uint64_t)(x10));
        }
        auto call_7_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_7_1);
        loc_a6d4bc:
        return x0;
        loc_a6d4a8:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x21);
        x0 = (int64_t)(call_8_2);
        goto loc_a6d4bc;
        // 0xa6d40c..0xa6d4f8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xa6d4f8 (536 bytes, 134 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6d4f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)((arg0 + 0x58));
            x22 = (int64_t)(*(int64_t*)((arg0 + 0x58)));
            if (*(int64_t*)(x21) != *(int64_t*)((char*)(x21) + 0x8)) {
                do {
                    auto call_2_1 = sub_5ab660(x22, arg1);
                    x0 = (int64_t)(call_2_1);
                    if (((x0) & 1) != 0) goto loc_a6d6a4;
                    x22 = (int64_t)((x22 + 8));
                } while (x22 != *(int64_t*)((char*)(arg0) + 0x60));
            }
            local_10 = 0;
            auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90(/* sret_x8= */ &local_8);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, arg1, /* sret_x8= */ &local_20);
            auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x22 = (int64_t)(call_4_1);
            x24 = (int64_t)(((char*)(&local_8) + 8));
            if (((call_4_3) & 1) == 0) {
                auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_5_1)));
                x0 = (int64_t)(call_5_2);
                if (x0 != 0) {
                    auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x22 = (int64_t)(call_6_1);
                    goto loc_a6d5c8;
                }
            }
            x22 = 0;
            loc_a6d5c8:
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_1263a88(x22, &local_8);
            if (x25 != x24) {
                x22 = 0x2593760;
                loc_a6d5f0: // loop header
                sub_abb968(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8), (x25 + 32));
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_11 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x25 = (int64_t)(prev_x8_11);
                    } while (x25 != 0);
                    goto loc_a6d644;
                }
                x8 = (int64_t)((x25 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                    do {
                        bool cond_14 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_14 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_14) + 0x10)));
                    } while (cond_14);
                    loc_a6d644:
                    if (x25 != x24) goto loc_a6d5f0;
                    goto loc_a6d65c;
                }
                x25 = (int64_t)(x9);
                if (x25 != x24) goto loc_a6d5f0;
            }
            loc_a6d65c:
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
            if (x22 != *(int64_t*)((char*)(arg0) + 0x68)) {
                RtWeakPtr_InitNull_0x14d90dc(x22);
                RtWeakPtr_CopyAssign_0x14d920c(x22, arg1);
                *(int64_t*)((char*)(arg0) + 0x60) = (*(int64_t*)((char*)(arg0) + 0x60) + 8);
            } else {
                sub_95d630(x21, arg1);
            }
            auto call_21_1 = sub_5c95e4(&local_8, local_10);
            x0 = (int64_t)(call_21_1);
        }
        loc_a6d6a4:
        return x0;
        // 0xa6d4f8..0xa6d710: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0xa6dad0 (2704 bytes, 676 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6dad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0;
        local_20 = (int64_t)(arg0);
        *(__int128*)(&local_c0) = *(__int128*)(&g_data_0x1bc9d40) /* rodata 0x1bc9d40: i32x4={0, 0, 100, 0} */;
        auto call_0_1 = sub_14ceebc(arg0);
        auto call_0_2 = sub_5ccfd0(&local_c0, call_0_1, &local_c0);
        x21 = (int64_t)(&local_c0);
        x22 = (int64_t)(call_0_2);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x23 = (int64_t)(call_1_1);
        }
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 16;
        *(int64_t*)((char*)(x21) + 0x1) = 0x7265746174696d69;
        auto call_2_1 = sub_5badac((x23 + 8), &local_c0);
        x24 = (int64_t)(call_2_1);
        if ((x23 + 16) != x24) {
            RtWeakPtr_InitNull_0x14d90dc(&local_e0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_e0, (x24 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_e0);
        }
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_b8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b8, (((uint64_t)(x22) > (uint64_t)(50)) ? &local_e0 : arg2), /* sret_x8= */ &local_e0);
        x24 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) == x24) {
            loc_a6dc1c: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_b8);
            auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_e0);
            x0 = (int64_t)(call_8_2);
            return x0;
        }
        local_18 = (int64_t)((&local_88 | 1));
        local_8 = (int64_t)((&local_68 | 1));
        local_10 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
        x21 = 0;
        x27 = 0;
        x28 = (int64_t)((&local_c0 | 1));
        d8 = (double)(simd_splat_imm(0xffffffff));
        do {
            x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
            if (x23 == 0) {
                auto call_12_1 = operator_new@plt(8);
                sub_9b9a50(call_12_1);
                x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
                x24 = (int64_t)(*(int64_t*)(arg1));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_b0);
            RtWeakPtr_CopyAssign_0x14d920c(&local_b0, &local_b8);
            auto call_13_3 = sub_9ba7f4(x23, (x24 + x27), &local_b0, -1);
            RtWeakPtr_Reset_0x14d9154(&local_b0);
            if ((((int32_t)(((int32_t)(call_13_3)))) & 1) != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
                if (x0 == 0) {
                    auto call_15_1 = operator_new@plt(8);
                    sub_9b9a50(call_15_1);
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                }
                auto call_16_1 = sub_9ba0b4(x0, (*(int64_t*)(arg1) + x27), 1);
                x23 = (int64_t)(call_16_1);
                x24 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                if (x24 == 0) {
                    auto call_17_1 = operator_new@plt(64);
                    *(int64_t*)(&g_data_0x256a018) = call_17_1;
                    *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
                    *(int64_t*)(call_17_1) = local_10;
                    *(int64_t*)((call_17_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
                    *(int64_t*)((char*)(call_17_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_17_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_17_1) + 0x3c) = -1;
                    x24 = (int64_t)(call_17_1);
                }
                local_c0 = 0;
                local_c8 = 0;
                local_c0 = 14;
                local_d0 = 0;
                *(uint8_t*)((char*)(x28) + 0x6) = 116;
                *(uint16_t*)((char*)(x28) + 0x4) = 30062;
                *(int32_t*)(x28) = 0x6c6c6177;
                local_c8 = 0;
                auto call_18_1 = sub_5badac((x24 + 8), &local_c0);
                x25 = (int64_t)(call_18_1);
                if ((x24 + 16) != x25) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_a8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_a8, (x25 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_a8);
                }
                auto call_21_1 = sub_5ab660(arg2, &local_a8);
                if (((call_21_1) & 1) != 0) {
                    x24 = 1;
                    x25 = (int64_t)(&local_c0);
                } else {
                    x24 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                    if (x24 == 0) {
                        auto call_24_1 = operator_new@plt(64);
                        *(int64_t*)(&g_data_0x256a018) = call_24_1;
                        *(int64_t*)((char*)(call_24_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_24_1) + 0x20) = 0;
                        *(int64_t*)((call_24_1 + 0x10)) = 0;
                        *(int64_t*)(call_24_1) = &vtable_ObjectTypeDirectory_PlantType;
                        *(int64_t*)((char*)(call_24_1) + 0x8) = (call_24_1 + 0x10);
                        *(int64_t*)((char*)(call_24_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_24_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_24_1) + 0x38) = 0;
                        *(int32_t*)((char*)(call_24_1) + 0x3c) = -1;
                        x24 = (int64_t)(call_24_1);
                    }
                    local_88 = 0;
                    local_90 = 0;
                    local_88 = 14;
                    local_98 = 0;
                    *(uint8_t*)((char*)(local_18) + 0x6) = 116;
                    *(uint16_t*)((char*)(local_18) + 0x4) = 30062;
                    *(int32_t*)(local_18) = 0x6c6c6174;
                    local_90 = 0;
                    auto call_25_1 = sub_5badac((x24 + 8), &local_88);
                    x25 = (int64_t)(call_25_1);
                    if ((x24 + 16) != x25) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, (x25 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
                    }
                    auto call_28_1 = sub_5ab660(arg2, &local_a0);
                    if (((call_28_1) & 1) != 0) {
                        x24 = 1;
                        x25 = (int64_t)(&local_c0);
                    } else {
                        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                        if (x24 == 0) {
                            auto call_31_1 = operator_new@plt(64);
                            *(int64_t*)(&g_data_0x256a018) = call_31_1;
                            *(int64_t*)((char*)(call_31_1) + 0x18) = 0;
                            *(int64_t*)((char*)(call_31_1) + 0x20) = 0;
                            *(int64_t*)((call_31_1 + 0x10)) = 0;
                            *(int64_t*)(call_31_1) = &vtable_ObjectTypeDirectory_PlantType;
                            *(int64_t*)((char*)(call_31_1) + 0x8) = (call_31_1 + 0x10);
                            *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                            *(int64_t*)((char*)(call_31_1) + 0x30) = 0;
                            *(uint8_t*)((char*)(call_31_1) + 0x38) = 0;
                            *(int32_t*)((char*)(call_31_1) + 0x3c) = -1;
                            x24 = (int64_t)(call_31_1);
                        }
                        local_68 = 0;
                        local_68 = 26;
                        local_78 = 0;
                        *(int64_t*)((char*)(local_8) + 0x5) = *(int64_t*)((char*)("primalwallnut") + 0x5);
                        *(int64_t*)(local_8) = *(int64_t*)("primalwallnut");
                        auto call_32_1 = sub_5badac((x24 + 8), &local_68);
                        x25 = (int64_t)(call_32_1);
                        if ((x24 + 16) != x25) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_80);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_80, (x25 + 56));
                        } else {
                            RtWeakPtr_InitNull_0x14d90dc(&local_80);
                        }
                        auto call_35_1 = sub_5ab660(arg2, &local_80);
                        if (((call_35_1) & 1) != 0) {
                            x24 = 1;
                            x25 = (int64_t)(&local_c0);
                        } else {
                            x24 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                            if (x24 == 0) {
                                auto call_38_1 = operator_new@plt(64);
                                *(int64_t*)(&g_data_0x256a018) = call_38_1;
                                *(int64_t*)((char*)(call_38_1) + 0x18) = 0;
                                *(int64_t*)((char*)(call_38_1) + 0x20) = 0;
                                *(int64_t*)((call_38_1 + 0x10)) = 0;
                                *(int64_t*)(call_38_1) = &vtable_ObjectTypeDirectory_PlantType;
                                *(int64_t*)((char*)(call_38_1) + 0x8) = (call_38_1 + 0x10);
                                *(int64_t*)((char*)(call_38_1) + 0x28) = 0;
                                *(int64_t*)((char*)(call_38_1) + 0x30) = 0;
                                *(uint8_t*)((char*)(call_38_1) + 0x38) = 0;
                                *(int32_t*)((char*)(call_38_1) + 0x3c) = -1;
                                x24 = (int64_t)(call_38_1);
                            }
                            local_48 = 0;
                            local_48 = 16;
                            local_58 = 0;
                            auto call_39_1 = sub_5badac((x24 + 8), &local_48);
                            x25 = (int64_t)(call_39_1);
                            if ((x24 + 16) != x25) {
                                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x25 + 56));
                            } else {
                                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                            }
                            auto call_42_1 = sub_5ab660(arg2, &local_60);
                            RtWeakPtr_Reset_0x14d9154(&local_60);
                            x24 = (int64_t)(((int32_t)(call_42_1)));
                            x25 = (int64_t)(&local_c0);
                            if (((local_48) & 1) != 0) {
                                operator_delete@plt(local_58);
                            }
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_80);
                        if (((local_68) & 1) != 0) {
                            operator_delete@plt(local_78);
                        }
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_a0);
                    if (((local_88) & 1) != 0) {
                        operator_delete@plt(local_98);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_a8);
                if (((local_c0) & 1) != 0) {
                    operator_delete@plt(local_d0);
                }
                if ((((int32_t)x24) & 1) != 0) {
                    if (x23 == 0) goto loc_a6e1c4;
                    RtWeakPtr_InitNull_0x14d90dc(&local_40);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x23 + 272));
                    auto call_52_3 = sub_5ab660(&local_40, arg2);
                    RtWeakPtr_Reset_0x14d9154(&local_40);
                    if ((((int32_t)(((int32_t)(call_52_3)))) & 1) == 0) goto loc_a6e120;
                    sub_8aeb28(x23);
                    goto loc_a6e120;
                }
                if (x23 != 0) {
                    loc_a6e120:
                    x24 = (int64_t)RtWeakPtr_Resolve(arg2);
                    auto call_59_2 = sub_c6cd8c(x24, -1, -1, 0);
                    if (((int32_t)(*(uint8_t*)((char*)(call_59_2) + 0x194))) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_c0);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_c0, (x23 + 272));
                        auto call_60_3 = sub_5ab660(arg2, &local_c0);
                        RtWeakPtr_Reset_0x14d9154(&local_c0);
                        if ((((int32_t)(((int32_t)(call_60_3)))) & 1) != 0) goto loc_a6e370;
                    }
                }
                loc_a6e1c4:
                x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x23 == 0) {
                    auto call_62_1 = operator_new@plt(144);
                    sub_147de88(call_62_1);
                    x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                }
                x24 = (int64_t)RtWeakPtr_Resolve(&local_b8);
                auto call_67_2 = sub_148133c(x23, (x24 + 8));
                local_c0 = 0;
                local_c8 = (int64_t)(((int32_t)((((int32_t)(call_67_2)) - 1))));
                auto call_67_3 = sub_14ceebc();
                auto call_67_4 = sub_5ccfd0(&local_c0, call_67_3, &local_c0);
                local_c0 = 0;
                *(double*)((char*)(x25) + 0xc) = d8;
                local_c8 = (int64_t)(((int32_t)(call_67_4)));
                x23 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                if (x23 == 0) {
                    auto call_68_1 = operator_new@plt(8);
                    sub_9b9a50(call_68_1);
                    x23 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_b8);
                auto call_69_3 = sub_9bb1e0(x23, ((int32_t)(*(int32_t*)((*(int64_t*)(arg1) + x27)))), ((int32_t)(*(int32_t*)((char*)((*(int64_t*)(arg1) + x27)) + 0x4))), &local_38, &local_c0);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                x23 = (int64_t)(call_69_3);
                if ((uint64_t)(x22) >= (uint64_t)(51)) {
                    x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x80));
                    if (x23 != 0) {
                        auto call_71_1 = PlantImitater_getRtClass_0xec4038();
                        auto vcall_71_2 = x23->vfunc_4(call_71_1);
                        if (((vcall_71_2) & 1) != 0) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_30);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg2);
                            sub_ec4758(x23, &local_30);
                            RtWeakPtr_Reset_0x14d9154(&local_30);
                        }
                    }
                }
                *(int32_t*)((char*)(local_20) + 0x70) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(local_20) + 0x70))) + 1)));
            }
            x21 = (int64_t)((x21 + 1));
            x24 = (int64_t)(*(int64_t*)(arg1));
            x27 = (int64_t)((x27 + 8));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x24)) >> 3)) > (uint64_t)(x21));
        goto loc_a6dc1c;
        loc_a6e370:
        ((RtObject*)(*(int64_t*)((char*)(x23) + 0x80)))->vfunc_105();
        goto loc_a6dc1c;
        // 0xa6dad0..0xa6e560: 676 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 139 basic blocks (33 unwind)
    }

    // helper @ 0xa6f254 (84 bytes, 21 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6f254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_a6f254(arg0, *(int64_t*)(arg1));
            sub_a6f254(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 32));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0xa6f254..0xa6f2a8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa6f2a8 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6f2a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 == 0) goto loc_a6f3d4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_a6f3bc;
            do {
                RtWeakPtr_Reset_0x14d9154((x23 - 8));
                x23 = (int64_t)((x23 - 8));
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a6f3c0;
        }
        auto v5_1 = (((uint64_t)(x24) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if (x25 != arg1) {
            do {
                auto call_6_1 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 8));
                x22 = (int64_t)((x22 + 8));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_a6f460:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc(x21);
                auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_10_2);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x23 = (int64_t)((x23 + 8));
            } while (arg2 != x23);
            goto loc_a6f460;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x22) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)((x20 - 8));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_a6f460;
        loc_a6f3bc:
        x0 = (int64_t)(x22);
        loc_a6f3c0:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_a6f3d4:
        if (((uint64_t)(x24) >> 61) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_a6f40c;
            x8 = (int64_t)(((int64_t)(x8) >> 2));
            if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_a6f410;
            x24 = (int64_t)(x8);
            if (((uint64_t)(x24) >> 61) == 0) goto loc_a6f410;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a6f40c:
        x24 = 0x1fffffffffffffff;
        loc_a6f410:
        auto call_23_1 = operator_new@plt((x24 << 3));
        *(int64_t*)(arg0) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_23_1 + (x24 << 3));
        x0 = (int64_t)(call_23_1);
        x22 = (int64_t)(call_23_1);
        if (arg1 != arg2) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(x22);
                auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_24_2);
                x21 = (int64_t)((x21 + 8));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            } while (arg2 != x21);
        }
        goto loc_a6f460;
        // 0xa6f2a8..0xa6f498: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xa6f498 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6f498(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa6f498..0xa6f4b4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa6f4b4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6f4b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa6f4b4..0xa6f4d0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa6f4d0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6f4d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa6f4d0..0xa6f4ec: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa6f4ec (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6f4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa6f4ec..0xa6f508: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa6f508 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6f508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0xa6f508..0xa6f524: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa6f524 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6f524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa6f524..0xa6f540: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa6f540 (324 bytes, 81 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6f540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a6f660;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a6f5ec;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a6f5ec:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a6f5f8: // loop header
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
        loc_a6f660:
        x23 = 0;
        goto loc_a6f5f8;
        // 0xa6f540..0xa6f684: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa6f684 (272 bytes, 68 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6f684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_a6f70c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_a6f70c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a6f778;
                        goto loc_a6f77c;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_a6f77c:
                    return x20;
                }
            }
        }
        loc_a6f778:
        x20 = (int64_t)(arg0);
        goto loc_a6f77c;
        // 0xa6f684..0xa6f794: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa6f794 (528 bytes, 132 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6f794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_a6f920;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_a6f844;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_a6f844:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_a6f850: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 4)), arg1);
            *(int32_t*)((char*)((x19 + (x21 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 4)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 16), (x27 - 16));
                    *(int32_t*)((char*)(x21) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_a6f8b8;
            }
            x24 = (int64_t)(x23);
            loc_a6f8b8:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a6f920:
        x19 = 0;
        goto loc_a6f850;
        // 0xa6f794..0xa6f9a4: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xa6f9a4 (272 bytes, 68 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6f9a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x25 = 0;
        x19 = (int64_t)((arg0 + 0x8));
        x21 = (int64_t)(arg1);
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            x20 = (int64_t)(arg0);
            do {
                auto call_2_1 = sub_14d9170((x25 + 32));
                sub_14d90fc(sp, arg1);
                auto call_2_3 = sub_14d9170(sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                x20 = (int64_t)((((uint64_t)(call_2_1) < (uint64_t)(call_2_3)) ? x20 : x25));
                x25 = (int64_t)(*(int64_t*)((((uint64_t)(call_2_1) < (uint64_t)(call_2_3)) ? (x25 + 8) : x25)));
            } while (x25 != 0);
            if (x20 != arg0) {
                auto call_4_1 = sub_14d9170(arg1);
                sub_14d90fc(sp, (x20 + 32));
                auto call_4_3 = sub_14d9170(sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((uint64_t)(call_4_1) >= (uint64_t)(call_4_3)) goto loc_a6fa68;
            }
        }
        x20 = (int64_t)(arg0);
        loc_a6fa68:
        return x20;
        // 0xa6f9a4..0xa6fab4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa6fab4 (276 bytes, 69 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6fab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_a6fbc8(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg3);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(48);
            RtWeakPtr_InitNull_0x14d90dc((call_2_1 + 32));
            RtWeakPtr_CopyAssign_0x14d920c((call_2_1 + 32), *(int64_t*)(arg3));
            *(int32_t*)((char*)(call_2_1) + 0x28) = 0;
            *(int64_t*)(call_2_1) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
            *(int64_t*)(x21) = call_2_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x19 = (int64_t)(call_2_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0xa6fab4..0xa6fbc8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa6fbc8 (308 bytes, 77 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6fbc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((arg0 + 0x8));
        x26 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            x19 = (int64_t)((x0 + 8));
            loc_a6fc10:
            auto call_3_1 = sub_14d9170(arg2);
            sub_14d90fc(sp, (x26 + 32));
            auto call_3_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x22 = (int64_t)((x26 + 32));
            if ((uint64_t)(call_3_1) < (uint64_t)(call_3_3)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 == 0) goto loc_a6fca8;
                x19 = (int64_t)(x26);
                goto loc_a6fc0c;
            }
            auto call_6_1 = sub_14d9170(x22);
            sub_14d90fc(sp, arg2);
            auto call_6_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((uint64_t)(call_6_1) < (uint64_t)(call_6_3)) {
                x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                x19 = (int64_t)((x26 + 0x8));
                if (x8 != 0) goto loc_a6fc0c;
            }
            *(int64_t*)(arg1) = x26;
            goto loc_a6fcb0;
        }
        *(int64_t*)(arg1) = arg0;
        loc_a6fcb0:
        return x19;
        loc_a6fc0c: // loop header
        x26 = (int64_t)(x8);
        goto loc_a6fc10;
        loc_a6fca8:
        *(int64_t*)(arg1) = x26;
        x19 = (int64_t)(x26);
        goto loc_a6fcb0;
        // 0xa6fbc8..0xa6fcfc: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xa6fcfc (520 bytes, 130 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6fcfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_a6fe70;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_a6fda8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_a6fda8:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_a6fdb4: // loop header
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
                goto loc_a6fe10;
            }
            x24 = (int64_t)(x23);
            loc_a6fe10:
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
        loc_a6fe70:
        x19 = 0;
        goto loc_a6fdb4;
        // 0xa6fcfc..0xa6ff04: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xa9f568 (392 bytes, 98 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9f568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x708))) != -1) {
            loc_a9f58c: // loop header
            x0 = 0;
            loc_a9f590: // loop header
            return x0;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (x20 != 0) {
            auto v4_1 = (((int64_t)((*(int64_t*)((char*)(x20) + 0x268) - *(int64_t*)((char*)(x20) + 0x260))) >> 4) * 0xaaaaaaaaaaaaaaab);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x260));
            x8 = (int64_t)(v4_1);
            if (((int32_t)(x8)) >= 1) {
                auto vcall_5_1 = x0->vfunc_5();
                x21 = (int64_t)(((int32_t)(vcall_5_1)));
                x22 = (int64_t)(((x8 & 0xffffffff) - 1));
                if (x22 != 0) {
                    x23 = 88;
                    do {
                        auto vcall_7_1 = ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x260) + x23) - 0x28)))->vfunc_76();
                        x21 = (int64_t)((((int32_t)x21) | ((int32_t)(vcall_7_1))));
                        x22 = (int64_t)((x22 - 1));
                        x23 = (int64_t)((x23 + 48));
                    } while (x22 != 0);
                }
                if ((((int32_t)x21) & 1) != 0) goto loc_a9f58c;
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
            }
            auto call_10_1 = sub_a52efc(x20);
            if (((int32_t)(*(uint8_t*)((char*)(call_10_1) + 0x2c3))) != 0) goto loc_a9f58c;
        }
        auto call_11_1 = sub_11f9284(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xaf0));
        if (((call_11_1) & 1) != 0) goto loc_a9f58c;
        auto call_12_1 = DynamicTutorialBase_getRtClass_0x9a17d4();
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        x20 = (int64_t)(call_12_1);
        if (((int32_t)(x8)) != 13) {
            x21 = (int64_t)((arg0 + 1208));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4b0));
            loc_a9f660: // loop header
            if (x22 != x21) {
                auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(x22) + 0x20)))->vfunc_7(x20);
                if (((vcall_16_1) & 1) == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_18 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x22 = (int64_t)(prev_x8_18);
                        } while (x22 != 0);
                        goto loc_a9f660;
                    }
                    x8 = (int64_t)((x22 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x22 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x22) goto loc_a9f65c;
                    do {
                        bool cond_21 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_21 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_21) + 0x10)));
                    } while (cond_21);
                    goto loc_a9f660;
                }
                if (*(int64_t*)((char*)(x22) + 0x28) != 0) goto loc_a9f58c;
            }
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
            if (((int32_t)(x8)) == 5) {
                x0 = 1;
                goto loc_a9f590;
            }
        }
        x0 = (int64_t)((((int32_t)x8) == 7));
        goto loc_a9f590;
        loc_a9f65c: // loop header
        x22 = (int64_t)(x9);
        goto loc_a9f660;
        // 0xa9f568..0xa9f6f0: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0xaa390c (176 bytes, 44 instructions, role=helper_d4, classCallers=11)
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

    // helper @ 0xaaf94c (284 bytes, 71 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf94c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_3 = sub_aafa68(call_0_2, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_5 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto vcall_0_6 = call_0_5->vfunc_25(((int32_t)(((int32_t)(arg2)))));
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bcbec0) /* rodata 0x1bcbec0: i32x4={0, 0, 39, 0} */;
        auto call_0_7 = sub_14ceebc();
        auto call_0_8 = sub_5ccfd0(&local_20, call_0_7, &local_20);
        *(float*)(&local_10) = ((float)((uint64_t)((call_0_8 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(vcall_0_6))))))))));
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) * 76))) + 222))))));
        sub_d451d8(call_0_3, ((int32_t)(((int32_t)(arg3)))));
        sub_628058(call_0_3, &local_10);
        x21 = (int64_t)(call_0_3);
        return x21;
        // 0xaaf94c..0xaafa68: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xaafa68 (296 bytes, 74 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aafa68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x20 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 68, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_d42f70(call_7_2, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_d44634(call_7_2);
        x20 = (int64_t)(call_7_2);
        return x20;
        // 0xaafa68..0xaafb90: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xc3497c (4 bytes, 1 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3497c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc3497c..0xc34980: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc35488 (296 bytes, 74 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0xc6d86c (92 bytes, 23 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d86c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x70))) != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0x98)));
            x19 = (int64_t)((x0 + 0x98));
            if (((x8) & 1) != 0) goto loc_c6d8b0;
            if (((uint64_t)(x8) >> 1) == 0) goto loc_c6d8b8;
            loc_c6d894: // loop header
            auto call_3_1 = sub_14291c4();
            return sub_d94a3c(call_3_1, x19);
        }
        x0 = 0;
        loc_c6d8bc:
        return x0;
        loc_c6d8b0:
        if (*(int64_t*)((char*)(x0) + 0xa0) != 0) goto loc_c6d894;
        loc_c6d8b8:
        x0 = 1;
        goto loc_c6d8bc;
        // 0xc6d86c..0xc6d8c8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xd42f70 (196 bytes, 49 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d42f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(double*)((arg0 + 356)) = 0.0078125 /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0x3f800000;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136));
        *(int32_t*)((char*)(arg0) + 0x160) = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 136));
        sub_d438ec(arg0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_0_6 = arg0->vfunc_67();
        x0 = (int64_t)(vcall_0_6);
        return x0;
        // 0xd42f70..0xd43034: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xd438ec (880 bytes, 220 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d438ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_d43968;
            }
        }
        x20 = 0;
        loc_d43968:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 144));
        x21 = (int64_t)((arg0 + 144));
        if (((call_4_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x22 != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_8aeb28(x22);
            }
        }
        sub_14d90e4(&local_10, 0);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_15_4 = sub_1263e70(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_15_4 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1be78d0) /* rodata 0x1be78d0: i32x4={544, 0, 1, 0} */;
        local_18 = (int64_t)(&vtable_Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const);
        sub_9dbc20(call_15_4, &local_18);
        auto call_15_12 = sub_12639b8(x20);
        sub_1345af8(call_15_4, (call_15_12 + 152));
        sub_1345b38(call_15_4);
        sub_9e08ac(call_15_4, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) == 1));
        auto call_15_16 = sub_d44548(arg0);
        *(float*)((char*)(arg0) + 0x164) = call_15_16;
        auto call_15_17 = sub_c67868(arg0);
        arg0->vfunc_57();
        sub_1345c5c(call_15_17);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
        sub_9dbcdc(call_15_4, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1d0)))) != 0) {
            ((RtObject*)((arg0 + 384)))->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1d0)) = 0;
        }
        sub_c67868(arg0);
        auto call_17_2 = sub_1345d74(*(float*)((char*)(arg0) + 0x1b8));
        *(float*)((char*)(arg0) + 0x158) = *(float*)((char*)(arg0) + 0x1b8);
        x0 = (int64_t)(call_17_2);
        return x0;
        // 0xd438ec..0xd43c5c: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (10 unwind)
    }

    // helper @ 0xd44548 (236 bytes, 59 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d44548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        sub_c67788(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_3 = sub_14a4210((*(float*)((char*)(x19) + 0x28) - (*(float*)((char*)(x19) + 0x28) * *(float*)((char*)(x19) + 0x2c))), (*(float*)((char*)(x19) + 0x28) + (*(float*)((char*)(x19) + 0x28) * *(float*)((char*)(x19) + 0x2c))), (*(float*)((char*)(x19) + 0x28) * *(float*)((char*)(x19) + 0x2c)));
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xd44548..0xd44634: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xd44634 (32 bytes, 8 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d44634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d44654((arg0 + 384), arg0, 0, 3.4028235e+38f, 0.0f);
        // 0xd44634..0xd44654: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd451d8 (76 bytes, 19 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d451d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) >= 1) {
            auto call_1_1 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) + ((int32_t)x19))));
            }
        }
        return x0;
        // 0xd451d8..0xd45224: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xd47ddc (28 bytes, 7 instructions, role=helper_d7, classCallers=13)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d47ddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0xd47ddc..0xd47df8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd80c3c (152 bytes, 38 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d80c3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_2();
        if (((vcall_2_1) & 1) != 0) {
            auto call_3_1 = sub_cabc68(*(int64_t*)(0x2574520));
            if (((int32_t)(call_3_1)) == 10) {
                if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0) {
                    return sub_a9f568();
                }
            }
        }
        return 0;
        // 0xd80c3c..0xd80cd4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xec4758 (360 bytes, 90 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ec4758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 16));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_2);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_c6cd8c(x21, -1, -1, 0);
        *(int32_t*)((char*)(x23) + 0x140) = ((int32_t)(*(int32_t*)((char*)(call_4_2) + 0x94)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_8_2 = sub_c6cd8c(x19, -1, -1, 0);
        *(int32_t*)((char*)(x21) + 0x144) = ((int32_t)(*(int32_t*)((char*)(call_8_2) + 0x94)));
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xec4758..0xec48c0: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x11f9284 (16 bytes, 4 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_11f9284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1e0))) != 7);
        // 0x11f9284..0x11f9294: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12639b8 (208 bytes, 52 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12639b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 224));
        x20 = (int64_t)((arg0 + 224));
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
        goto loc_1263a44;
        // 0x12639b8..0x1263a88: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1263a88 (364 bytes, 91 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1263a88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg1 + 8));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb0) != *(int64_t*)((char*)(x0) + 0xb8)) {
            do {
                auto call_1_1 = sub_8daa04(arg1, x20, &local_8, sp, x22);
                x0 = (int64_t)(call_1_1);
                x23 = (int64_t)(call_1_1);
                if (*(int64_t*)(x0) == 0) {
                    sub_5d0634(arg1, x22, /* sret_x8= */ &local_10);
                    *(int64_t*)(local_10) = 0;
                    *(int64_t*)((char*)(local_10) + 0x8) = 0;
                    *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                    *(int64_t*)(x23) = local_10;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x8 != 0) {
                        *(int64_t*)(arg1) = x8;
                    }
                    auto call_4_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                    x0 = (int64_t)(call_4_1);
                }
                x22 = (int64_t)((x22 + 24));
            } while (x25 != x22);
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x22 != x23) {
            do {
                auto call_7_1 = sub_8daa04(arg1, x20, &local_8, sp, x22);
                x0 = (int64_t)(call_7_1);
                x21 = (int64_t)(call_7_1);
                if (*(int64_t*)(x0) == 0) {
                    sub_5d0634(arg1, x22, /* sret_x8= */ &local_10);
                    *(int64_t*)(local_10) = 0;
                    *(int64_t*)((char*)(local_10) + 0x8) = 0;
                    *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                    *(int64_t*)(x21) = local_10;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x8 != 0) {
                        *(int64_t*)(arg1) = x8;
                    }
                    auto call_10_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                    x0 = (int64_t)(call_10_1);
                }
                x22 = (int64_t)((x22 + 24));
            } while (x23 != x22);
        }
        return x0;
        // 0x1263a88..0x1263bf4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1263e70 (288 bytes, 72 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1263e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_105cef0((arg0 + 128), /* sret_x8= */ &local_8);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x8 = (int64_t)((arg0 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_9da144(x20, call_7_1);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(call_7_2);
        return x19;
        // 0x1263e70..0x1263f90: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1271678 (16 bytes, 4 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_41();
        // 0x1271678..0x1271688: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x127897c (152 bytes, 38 instructions, role=helper_d5, classCallers=6)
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

    // helper @ 0x12a6e1c (588 bytes, 147 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a6e1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
            do {
                auto call_1_1 = sub_5d8abc(x20);
                x0 = (int64_t)(call_1_1);
                if (((x0) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    x0 = (int64_t)(call_6_1);
                    if (*(int64_t*)((char*)(x21) + 0x88) == *(int64_t*)((char*)(x21) + 0x90)) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        auto call_11_2 = sub_8aeb28(x21);
                        x0 = (int64_t)(call_11_2);
                        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                        if (x25 != x21) {
                            loc_12a6f28: // loop header
                            auto call_12_1 = sub_5ab660(x21, x20);
                            x0 = (int64_t)(call_12_1);
                            if (((x0) & 1) == 0) {
                                x21 = (int64_t)((x21 + 8));
                                if (x25 != x21) goto loc_12a6f28;
                            }
                            if (x25 != x21) {
                                x22 = (int64_t)((x21 + 8));
                                if (x22 != x25) {
                                    do {
                                        auto call_16_1 = sub_5ab660(x22, x20);
                                        x0 = (int64_t)(call_16_1);
                                        if (((x0) & 1) == 0) {
                                            auto call_17_1 = sub_14d91c8(x21, x22);
                                            x0 = (int64_t)(call_17_1);
                                            x21 = (int64_t)((x21 + 8));
                                        }
                                        x22 = (int64_t)((x22 + 8));
                                    } while (x25 != x22);
                                }
                            }
                        }
                        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                        if (x21 != x22) {
                            x8 = (int64_t)((x22 - x21));
                            if ((x21 + x8) != x22) {
                                x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                                x25 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                                do {
                                    auto call_22_1 = sub_14d91c8(x21, (x21 + x25));
                                    x0 = (int64_t)(call_22_1);
                                    x21 = (int64_t)((x21 + 8));
                                } while (x22 != x21);
                                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                            }
                            if (x22 != x21) {
                                do {
                                    auto call_25_1 = RtWeakPtr_Reset_0x14d9154((x22 - 8));
                                    x0 = (int64_t)(call_25_1);
                                    x22 = (int64_t)((x22 - 8));
                                } while (x21 != x22);
                            }
                            *(int64_t*)((char*)(arg0) + 0x18) = x21;
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x24);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x21 != x20) {
                do {
                    auto call_29_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_29_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        return x0;
        // 0x12a6e1c..0x12a7068: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // helper @ 0x12a7068 (36 bytes, 9 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a7068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_12a6e1c(arg0);
        return (arg0 + 16);
        // 0x12a7068..0x12a708c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bfe7c (548 bytes, 137 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bfe7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_120 = 0, local_128 = 0, local_28 = 0, local_50 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        sub_14d5980("%", ((int32_t)(arg2)), /* sret_x8= */ &local_98);
        sub_14a4c04(arg1, "{", &local_98, /* sret_x8= */ &local_80);
        sub_12c4b88(1, ((int32_t)(((int32_t)(arg0)))));
        sub_105cb38(/* sret_x8= */ &local_78);
        sub_63773c(&local_50, arg7, 3);
        sub_63773c(&local_28, local_120, 3);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(call_0_7);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_78);
        auto call_4_2 = sub_12bf488(&local_80, local_128, ((int32_t)x22), ((int32_t)x21), ((int32_t)x20), ((int32_t)x19), &local_50, 0.95f);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        x19 = (int64_t)(call_4_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        return x19;
        // 0x12bfe7c..0x12c00a0: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0x12c4b88 (144 bytes, 36 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c4b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_13fef8c(((int32_t)(arg1)), /* sret_x8= */ sp);
        auto call_0_2 = sub_12c4570(sp, ((int32_t)(((int32_t)(arg0)))));
        x19 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x12c4b88..0x12c4c18: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12d3cf8 (10360 bytes, 2590 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d3cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_100 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_129 = 0, local_130 = 0, local_140 = 0, local_150 = 0, local_158 = 0, local_168 = 0, local_170 = 0, local_180 = 0, local_188 = 0, local_198 = 0, local_1a0 = 0, local_1b0 = 0, local_1b8 = 0, local_1c8 = 0, local_1d0 = 0, local_1e0 = 0, local_1e8 = 0, local_1f8 = 0, local_210 = 0, local_220 = 0, local_228 = 0, local_230 = 0, local_238 = 0, local_248 = 0, local_258 = 0, local_260 = 0, local_268 = 0, local_270 = 0, local_288 = 0, local_298 = 0, local_2a0 = 0, local_2a8 = 0, local_2b0 = 0, local_2bc = 0, local_2c0 = 0, local_2c8 = 0, local_2d0 = 0, local_2d8 = 0, local_2e0 = 0, local_2f0 = 0, local_30 = 0, local_34 = 0, local_3ac = 0, local_40 = 0, local_4c = 0, local_50 = 0, local_5c = 0, local_6c = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d4 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0;
        local_6c = (int64_t)(((int32_t)(arg3)));
        local_5c = (int64_t)(((int32_t)(arg2)));
        local_50 = (int64_t)(((int32_t)(arg1)));
        sub_14cbe14(arg0);
        *(__int128*)((arg0 + 0xb8)) = simd_insert_u64(std::bit_cast<double>((&vtable_PauseDialog + 816)), 1, (&vtable_PauseDialog + 904));
        *(int64_t*)(arg0) = &vtable_PauseDialog;
        *(int64_t*)((char*)(arg0) + 0xc8) = (&vtable_PauseDialog + 952);
        sub_7da4ac((arg0 + 208));
        local_70 = (int64_t)((arg0 + 424));
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        local_78 = (int64_t)((arg0 + 560));
        *(uint8_t*)((char*)(arg0) + 0x269) = 0;
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int64_t*)((char*)(arg0) + 0x258) = 0;
        *(int64_t*)((char*)(arg0) + 0x250) = 0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        *(int64_t*)((char*)(arg0) + 0x240) = 0;
        *(int32_t*)((char*)(arg0) + 0x260) = ((int32_t)(((int32_t)(arg4))));
        *(__int128*)((char*)(arg0) + 0x200) = 0.0;
        *(__int128*)((char*)(arg0) + 0x210) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1f0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x230) = 0.0;
        local_2c0 = 0;
        local_2c0 = 24;
        local_2c8 = 0;
        local_2d0 = 0;
        *(int32_t*)((char*)(&local_228) + 0xa1) = 0x756e654d;
        *(int64_t*)((char*)(&local_228) + 0x99) = *(int64_t*)("UI_PauseMenu");
        sub_949798(*(int64_t*)(0x2593760), &local_2c0);
        x21 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(&local_228);
        x25 = (int64_t)((arg0 + 0xb8));
        x26 = (int64_t)((arg0 + 584));
        x28 = 0x2593760;
        if (((local_2c0) & 1) != 0) {
            operator_delete@plt(local_2d0);
        }
        local_2d0 = 0;
        local_2c0 = 28;
        *(int64_t*)((char*)(x24) + 0x99) = *(int64_t*)("UI_AwardDialog");
        *(int64_t*)((char*)(x24) + 0x9f) = *(int64_t*)((char*)("UI_AwardDialog") + 0x6);
        sub_949798(*(int64_t*)(x28), &local_2c0);
        local_4c = (int64_t)(((int32_t)x21));
        if (((local_2c0) & 1) != 0) {
            operator_delete@plt(local_2d0);
        }
        auto call_4_1 = sub_1674d14();
        *(int64_t*)((char*)(arg0) + 0x220) = ((((call_4_1) & 1) != 0) ? g_data_0x25901d0 : g_data_0x2590200);
        auto call_4_2 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(((((call_4_1) & 1) != 0) ? g_data_0x25901d0 : g_data_0x2590200)) + 0x20));
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(call_4_2));
        auto call_4_3 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x220)) + 0x24));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(call_4_3));
        auto call_4_4 = sub_78dc64(*(int64_t*)(0x25759b8));
        *(int64_t*)((char*)(arg0) + 0x1e0) = call_4_4;
        auto call_4_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 800);
        *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)((-((int32_t)(call_4_5)))));
        auto call_4_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 800);
        *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)((-((int32_t)(call_4_6)))));
        auto call_4_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 800);
        *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)((-((int32_t)(call_4_7)))));
        auto call_4_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 800);
        *(int32_t*)((char*)(arg0) + 0x9c) = ((int32_t)((-((int32_t)(call_4_8)))));
        sub_12d6570(call_4_8, (arg0 + 616), local_78, x26);
        sub_12d6bfc(arg0);
        *(int64_t*)((char*)(arg0) + 0x228) = 0;
        x21 = 0x25a4618;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x268))) != 0) {
            local_230 = 0;
            local_228 = 0;
            local_238 = 0;
            local_270 = 0;
            local_268 = 0;
            local_260 = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x230));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            if (x20 == x23) {
            } else {
                do {
                    local_2d0 = 0;
                    local_2c8 = 0;
                    local_2c0 = 0;
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        local_2d0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        *(__int128*)((char*)(x24) + 0x98) = *(__int128*)(x20);
                    } else {
                        sub_5b5b84(&local_2c0, *(int64_t*)((char*)(x20) + 0x10), *(int64_t*)((char*)(x20) + 0x8));
                    }
                    local_2d8 = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x20) + 0x18))));
                    x0 = (int64_t)(local_230);
                    if (x0 != local_238) {
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                        *(int64_t*)((char*)(x0) + 0x10) = 0;
                        *(int64_t*)(x0) = 0;
                        if (((local_2c0) & 1) != 0) goto loc_12d3f68;
                        *(int64_t*)((char*)(x0) + 0x10) = local_2d0;
                        *(__int128*)(x0) = *(__int128*)((char*)(x24) + 0x98);
                        goto loc_12d3f74;
                    }
                    sub_6efb8c(&local_228, &local_2c0);
                    if (((local_2c0) & 1) != 0) {
                        loc_12d4010:
                        operator_delete@plt(local_2d0);
                    }
                    loc_12d4018:
                    x20 = (int64_t)((x20 + 32));
                } while (x23 != x20);
            }
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            if (x20 == x23) {
            } else {
                do {
                    local_2d0 = 0;
                    local_2c8 = 0;
                    local_2c0 = 0;
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        local_2d0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        *(__int128*)((char*)(x24) + 0x98) = *(__int128*)(x20);
                    } else {
                        sub_5b5b84(&local_2c0, *(int64_t*)((char*)(x20) + 0x10), *(int64_t*)((char*)(x20) + 0x8));
                    }
                    local_2d8 = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x20) + 0x18))));
                    x0 = (int64_t)(local_268);
                    if (x0 != local_270) {
                        *(int64_t*)((char*)(x0) + 0x8) = 0;
                        *(int64_t*)((char*)(x0) + 0x10) = 0;
                        *(int64_t*)(x0) = 0;
                        if (((local_2c0) & 1) != 0) goto loc_12d4038;
                        *(int64_t*)((char*)(x0) + 0x10) = local_2d0;
                        *(__int128*)(x0) = *(__int128*)((char*)(x24) + 0x98);
                        goto loc_12d4044;
                    }
                    sub_6efb8c(&local_260, &local_2c0);
                    if (((local_2c0) & 1) != 0) {
                        loc_12d40e0:
                        operator_delete@plt(local_2d0);
                    }
                    loc_12d40e8:
                    x20 = (int64_t)((x20 + 32));
                } while (x23 != x20);
            }
            sub_12d6d44(arg0, &local_228, &local_260, 0);
            if (x20 == 0) goto loc_12d4160;
            x8 = (int64_t)(local_268);
            if (x8 == x20) goto loc_12d4154;
            x23 = (int64_t)(x8);
            do {
                x23 = (int64_t)((x23 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x23);
            } while (x20 != x8);
            x0 = (int64_t)(local_260);
            goto loc_12d4158;
        }
        x22 = (int64_t)(x28);
        x23 = (int64_t)((arg0 + 568));
        x28 = (int64_t)(x26);
        loc_12d41b4:
        if (*(int64_t*)(x23) != *(int64_t*)(local_78)) {
            x26 = 0;
            do {
                auto call_54_1 = operator_new@plt(208);
                sub_1650e44(call_54_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                x20 = (int64_t)(call_54_1);
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x1b8))) {
                    *(int64_t*)(x8) = x20;
                    *(int64_t*)((char*)(arg0) + 0x1b0) = (*(int64_t*)((char*)(arg0) + 0x1b0) + 8);
                } else {
                    sub_12dd7f4(local_70, &local_2c0);
                }
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)(x23) - *(int64_t*)(local_78))) >> 5)) > (uint64_t)(x26));
        }
        int64_t prev_x22_58 = x22;
        x22 = (int64_t)(x25);
        x28 = (int64_t)(prev_x22_58);
        if (*(int64_t*)((char*)(arg0) + 0x280) != *(int64_t*)((char*)(arg0) + 0x248)) {
            x23 = 0;
            do {
                auto call_60_1 = operator_new@plt(208);
                sub_1650e44(call_60_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                x20 = (int64_t)(call_60_1);
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x1b8))) {
                    *(int64_t*)(x8) = x20;
                    *(int64_t*)((char*)(arg0) + 0x1b0) = (*(int64_t*)((char*)(arg0) + 0x1b0) + 8);
                } else {
                    sub_12dd7f4(local_70, &local_2c0);
                }
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x250) - *(int64_t*)((char*)(arg0) + 0x248))) >> 5)) > (uint64_t)(x23));
        }
        auto call_64_1 = operator_new@plt(208);
        sub_1650e44(call_64_1);
        *(int64_t*)((char*)(arg0) + 0x1d0) = call_64_1;
        auto call_64_3 = operator_new@plt(208);
        sub_1650e44(call_64_3);
        *(int64_t*)((char*)(arg0) + 0x1d8) = call_64_3;
        sub_153bc10(&local_2c0, 255, 255, 100);
        arg0->vfunc_47(3, &local_2c0);
        auto call_64_7 = operator_new@plt(368);
        auto call_64_8 = sub_5e7aa4(g_data_0x258feb0);
        auto call_64_9 = sub_5e7aa4(g_data_0x2590040);
        sub_163b934(call_64_7, call_64_8, call_64_9, 9, (arg0 + 192));
        *(int64_t*)((char*)(arg0) + 0x1c0) = call_64_7;
        auto vcall_64_11 = ((RtObject*)(*(int64_t*)(x28)))->vfunc_59();
        local_228 = 0x3f800000;
        nzcv = arm64_fcmp_nzcv(((float)(vcall_64_11)), 1.0f); // 0x12d4384
        *(float*)(&local_2bc) = ((float)(vcall_64_11));
        local_2c0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)(((((float)(vcall_64_11)) < 1.0f) ? &local_2bc : &local_228)), 0.0f); // 0x12d439c
        auto v64_12 = ((*(float*)(((((float)(vcall_64_11)) < 1.0f) ? &local_2bc : &local_228)) > 0.0f) ? ((((float)(vcall_64_11)) < 1.0f) ? &local_2bc : &local_228) : &local_2c0);
        local_2bc = (int64_t)(((int32_t)(*(int32_t*)(v64_12))));
        auto call_64_13 = sub_5e7aa4(g_data_0x258fed8, *(float*)(((((float)(vcall_64_11)) < 1.0f) ? &local_2bc : &local_228)), 1.0f);
        auto call_64_14 = sub_6d0e74(*(int64_t*)(x21), 3);
        sub_163baac(*(int64_t*)((char*)(arg0) + 0x1c0), call_64_13, ((int32_t)(call_64_14)));
        auto call_64_16 = sub_6d0e74(*(int64_t*)(x21), 4);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1c0)) + 0x164) = ((int32_t)(call_64_16));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1c0)))->vfunc_92(((double)(std::bit_cast<float>(((int32_t)(*(int32_t*)(v64_12)))))));
        sub_163beec(*(int64_t*)((char*)(arg0) + 0x1c0), -8.0f);
        sub_163bed8(*(int64_t*)((char*)(arg0) + 0x1c0), 1);
        sub_163bef4(*(int64_t*)((char*)(arg0) + 0x1c0), 1);
        auto call_64_21 = sub_6d0e74(*(int64_t*)(x21), 2);
        auto call_64_22 = sub_6d0e74(*(int64_t*)(x21), 2);
        auto v64_23 = (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(((int32_t)(call_64_21)))))))) | (((uint64_t)(uint32_t)(((int32_t)(call_64_22)))) << 32));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1c0)) + 0x158) = v64_23;
        auto call_64_24 = operator_new@plt(368);
        auto call_64_25 = sub_5e7aa4(g_data_0x258feb0);
        auto call_64_26 = sub_5e7aa4(g_data_0x2590040);
        sub_163b934(call_64_24, call_64_25, call_64_26, 10, (arg0 + 192));
        *(int64_t*)((char*)(arg0) + 0x1c8) = call_64_24;
        auto call_64_28 = sub_5e7aa4(g_data_0x258fed8);
        auto call_64_29 = sub_6d0e74(*(int64_t*)(x21), 3);
        sub_163baac(call_64_24, call_64_28, ((int32_t)(call_64_29)));
        auto call_64_31 = sub_6d0e74(*(int64_t*)(x21), 4);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1c8)) + 0x164) = ((int32_t)(call_64_31));
        ((RtObject*)(*(int64_t*)(x28)))->vfunc_60();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1c8)))->vfunc_92();
        sub_163beec(*(int64_t*)((char*)(arg0) + 0x1c8), -8.0f);
        sub_163bed8(*(int64_t*)((char*)(arg0) + 0x1c8), 1);
        sub_163bef4(*(int64_t*)((char*)(arg0) + 0x1c8), 1);
        auto call_64_37 = sub_6d0e74(*(int64_t*)(x21), 2);
        auto call_64_38 = sub_6d0e74(*(int64_t*)(x21), 2);
        auto v64_39 = (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(((int32_t)(call_64_37)))))))) | (((uint64_t)(uint32_t)(((int32_t)(call_64_38)))) << 32));
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1c8)) + 0x158) = v64_39;
        x8 = (int64_t)((((int32_t)(local_6c)) - 1));
        x25 = (int64_t)((arg0 + 544));
        x27 = (int64_t)(*(int32_t*)(v64_12));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c312f8) + (x8 << 2)) + g_data_0x1c312f8)))))) { // jump table @ 0x1c312f8
                case 0: goto loc_12d4578;
                case 1: goto loc_12d4828;
                case 2: goto loc_12d49c4;
                case 3: goto loc_12d4c0c;
                case 4: goto loc_12d4e5c;
                case 5: goto loc_12d50ac;
                default: goto loc_12d4828;
            }
            loc_12d4578:
            local_2a8 = 0;
            local_2a0 = 0;
            local_2b0 = 0;
            sub_5b5b84(&local_2a0, "[", 27);
            auto call_66_2 = sub_ce4d8c();
            auto call_66_3 = DangerRoomModule_getRtClass_0x13df8c8();
            auto call_66_4 = sub_a84a1c(*(int64_t*)((char*)(call_66_2) + 0x3e0), call_66_3);
            if (call_66_4 != 0) {
                auto call_67_1 = sub_13e0798();
                if (((int32_t)(call_67_1)) == 0) goto loc_12d45e8;
            }
            if (*(int64_t*)(&g_data_0x2574820) == 0) {
                auto call_69_1 = operator_new@plt(280);
                sub_d7f154(call_69_1);
            }
            auto call_70_1 = sub_d80c3c();
            if (((call_70_1) & 1) != 0) {
                loc_12d45e8:
                sub_5ba964(&local_2a0, "[", 28);
            }
            auto call_72_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
            auto call_72_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
            auto call_72_3 = sub_5d7904(g_data_0x258ffa0);
            auto call_72_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
            auto call_72_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2e4c(&local_2a0, /* sret_x8= */ &local_288);
            sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_72_1)))), ((int32_t)(((int32_t)(call_72_2)))), ((int32_t)(*(int32_t*)((char*)(call_72_3) + 0x4c))), ((int32_t)(((int32_t)(call_72_4)))), ((int32_t)(((int32_t)(call_72_5)))), 5);
            x20 = (int64_t)(*(int32_t*)((char*)(call_72_3) + 0x4c));
            x22 = (int64_t)(x25);
            if (((local_288) & 1) != 0) {
                operator_delete@plt(local_298);
            }
            sub_637758(&local_228, g_data_0x258ffa0, 3);
            sub_637758(&local_260, g_data_0x258fff0, 3);
            auto call_74_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
            sub_7da510(x20, call_74_3, local_50);
            auto call_74_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x22)));
            auto call_74_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x4));
            auto call_74_7 = sub_5d7904(g_data_0x258ffa0);
            auto call_74_8 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xc));
            auto call_74_9 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2f54("[", /* sret_x8= */ &local_210);
            sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_74_5)))), ((int32_t)(((int32_t)(call_74_6)))), ((int32_t)(*(int32_t*)((char*)(call_74_7) + 0x4c))), ((int32_t)(((int32_t)(call_74_8)))), ((int32_t)(((int32_t)(call_74_9)))), 1001);
            x20 = (int64_t)(*(int32_t*)((char*)(call_74_7) + 0x4c));
            x28 = 0x2593760;
            if (((local_210) & 1) != 0) {
                operator_delete@plt(local_220);
            }
            sub_637758(&local_260, g_data_0x258ffc8, 3);
            sub_637758(&local_1e8, g_data_0x2590018, 3);
            auto call_76_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
            sub_7da510(x20, call_76_3, x22);
            goto loc_12d5de8;
        }
        loc_12d4828:
        if (((local_50) & 1) != 0) {
            local_1e8 = 0;
            local_1f8 = 0;
            sub_5b5b84(&local_1e8, "[", 13);
            if (*(int64_t*)(&g_data_0x2574820) == 0) {
                auto call_79_1 = operator_new@plt(280);
                sub_d7f154(call_79_1);
            }
            auto call_80_1 = sub_d80c3c();
            if (((call_80_1) & 1) != 0) {
                sub_5ba964(&local_1e8, "[", 28);
            }
            auto call_82_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
            local_50 = (int64_t)(((int32_t)(call_82_1)));
            auto call_82_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
            local_34 = (int64_t)(((int32_t)(call_82_2)));
            auto call_82_3 = sub_5d7904(g_data_0x258ffa0);
            local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_82_3) + 0x4c))));
            auto call_82_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
            auto call_82_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2e4c(&local_1e8, /* sret_x8= */ &local_f0);
            sub_7da40c(&local_2c0, local_50, local_34, local_30, ((int32_t)(((int32_t)(call_82_4)))), ((int32_t)(((int32_t)(call_82_5)))), 0);
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            sub_637758(&local_228, g_data_0x258ffa0, 3);
            sub_637758(&local_260, g_data_0x258fff0, 3);
            auto call_84_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
            sub_7da510(x27, call_84_3, x22);
            if (((local_2e0) & 1) != 0) {
                operator_delete@plt(local_2f0);
            }
            x27 = (int64_t)(x25);
            if (((local_1e8) & 1) == 0) goto loc_12d53a4;
            operator_delete@plt(local_1f8);
            if (((local_5c) & 1) == 0) goto loc_12d53ac;
            goto loc_12d590c;
        }
        auto call_116_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
        auto call_116_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
        local_34 = (int64_t)(((int32_t)(call_116_2)));
        auto call_116_3 = sub_5d7904(g_data_0x258ffa0);
        local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_116_3) + 0x4c))));
        auto call_116_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
        auto call_116_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_d8);
        sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_116_1)))), local_34, local_30, ((int32_t)(((int32_t)(call_116_4)))), ((int32_t)(((int32_t)(call_116_5)))), 1);
        x22 = (int64_t)(x25);
        if (((local_d8) & 1) != 0) {
            operator_delete@plt(local_e8);
        }
        sub_637758(&local_228, g_data_0x258ffa0, 3);
        sub_637758(&local_260, g_data_0x258fff0, 3);
        auto call_118_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
        sub_7da510(x27, call_118_3, local_50);
        if (((local_2e0) & 1) != 0) {
            operator_delete@plt(local_2f0);
        }
        x27 = (int64_t)(x22);
        loc_12d53a4:
        if (((local_5c) & 1) == 0) {
            loc_12d53ac:
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
            if (x20 == 0) {
                auto call_123_1 = operator_new@plt(24);
                sub_dd9274(call_123_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd38));
            }
            auto call_124_1 = sub_8bf6fc();
            sub_ddbfa0(x20, call_124_1, &local_2a0, &local_d4, /* sret_x8= */ &local_2c0);
            if (((int32_t)(local_d4)) != 0) {
                sub_8bf6fc();
                auto call_125_2 = sub_1245070();
                if (((int32_t)(local_3ac)) > ((int32_t)(call_125_2))) {
                    sub_8bf6fc();
                    auto call_126_2 = sub_1244f48();
                    x0 = (int64_t)(call_126_2);
                    x20 = (int64_t)(local_2a0);
                    if (((int32_t)(local_6c)) == 2) {
                        if (((int32_t)x20) == ((int32_t)x0)) {
                            local_230 = 0;
                            local_228 = 0;
                            local_238 = 0;
                            sub_5b5b84(&local_228, "[", 26);
                            auto call_128_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
                            auto call_128_3 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
                            auto call_128_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
                            auto call_128_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
                            auto call_128_6 = sub_5e7aa4(g_data_0x258ffc8);
                            sub_5e7aa4(g_data_0x2590018);
                            auto call_128_8 = sub_78dc64(*(int64_t*)(0x2575a10));
                            local_8 = -1;
                            local_0 = (int64_t)(call_128_8);
                            auto call_128_9 = sub_12bf9d8(&local_228, local_4c, ((int32_t)(((int32_t)(call_128_2)))), ((int32_t)(((int32_t)(call_128_3)))), ((int32_t)(((int32_t)(call_128_4)))), ((int32_t)(((int32_t)(call_128_5)))), call_128_6);
                            x20 = (int64_t)(call_128_9);
                            int64_t prev_x22_128 = x22;
                            x22 = (int64_t)(x27);
                            x24 = (int64_t)(prev_x22_128);
                            if (((local_228) & 1) != 0) {
                                operator_delete@plt(local_238);
                            }
                            *(int32_t*)((char*)(x20) + 0xb8) = 2;
                            sub_7da510(local_40, x20, x24);
                            int64_t prev_x22_130 = x22;
                            x22 = (int64_t)(x24);
                            x27 = (int64_t)(prev_x22_130);
                            goto loc_12d5904;
                        }
                    }
                }
            }
            if (((int32_t)(local_4c)) != 0) {
                auto call_132_1 = sub_75c2b8();
                local_228 = 0;
                local_230 = 0;
                local_238 = 0;
                local_228 = 24;
                *(int32_t*)((char*)(x24) + 0x9) = 0x73644172;
                *(int64_t*)((char*)(x24) + 0x1) = *(int64_t*)("ReplayForAds");
                auto call_132_2 = sub_75c7c0(call_132_1, &local_228);
                x20 = (int64_t)(((int32_t)(call_132_2)));
                if (((local_228) & 1) != 0) {
                    operator_delete@plt(local_238);
                }
                if ((((int32_t)x20) & 1) == 0) goto loc_12d57f0;
                auto call_135_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x27)));
                auto call_135_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
                auto call_135_3 = sub_5d7904(g_data_0x258ffc8);
                auto call_135_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
                auto call_135_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
                sub_78dc64(*(int64_t*)(0x2575a10));
                sub_14a2f54("[", /* sret_x8= */ &local_b8);
                sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_135_1)))), ((int32_t)(((int32_t)(call_135_2)))), ((int32_t)(*(int32_t*)((char*)(call_135_3) + 0x4c))), ((int32_t)(((int32_t)(call_135_4)))), ((int32_t)(((int32_t)(call_135_5)))), 3);
                x20 = (int64_t)(*(int32_t*)((char*)(call_135_3) + 0x4c));
                x22 = (int64_t)(x27);
                if (((local_b8) & 1) != 0) {
                    operator_delete@plt(local_c8);
                }
                sub_637758(&local_260, g_data_0x258ffc8, 3);
                sub_637758(&local_1e8, g_data_0x2590018, 3);
                auto call_137_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
                sub_7da510(x20, call_137_3, x22);
                goto loc_12d57dc;
            }
            auto call_138_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x27)));
            auto call_138_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
            auto call_138_3 = sub_5d7904(g_data_0x258ffa0);
            auto call_138_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
            auto call_138_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2f54("[", /* sret_x8= */ &local_a0);
            sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_138_1)))), ((int32_t)(((int32_t)(call_138_2)))), ((int32_t)(*(int32_t*)((char*)(call_138_3) + 0x4c))), ((int32_t)(((int32_t)(call_138_4)))), ((int32_t)(((int32_t)(call_138_5)))), 2);
            x20 = (int64_t)(*(int32_t*)((char*)(call_138_3) + 0x4c));
            x22 = (int64_t)(x27);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            sub_637758(&local_260, g_data_0x258ffa0, 3);
            sub_637758(&local_1e8, g_data_0x258fff0, 3);
            auto call_140_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
            sub_7da510(x20, call_140_3, x22);
            loc_12d57dc:
            if (((local_248) & 1) != 0) {
                operator_delete@plt(local_258);
            }
            loc_12d5904:
            LevelOfTheDayEventEntry_vfunc_2_0x8aa984(&local_2c0);
        }
        loc_12d590c:
        auto call_147_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x27)));
        auto call_147_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
        auto call_147_3 = sub_5d7904(g_data_0x258ffa0);
        auto call_147_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
        auto call_147_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_88);
        sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_147_1)))), ((int32_t)(((int32_t)(call_147_2)))), ((int32_t)(*(int32_t*)((char*)(call_147_3) + 0x4c))), ((int32_t)(((int32_t)(call_147_4)))), ((int32_t)(((int32_t)(call_147_5)))), 1001);
        x20 = (int64_t)(*(int32_t*)((char*)(call_147_3) + 0x4c));
        x28 = 0x2593760;
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        sub_637758(&local_228, g_data_0x258ffc8, 3);
        sub_637758(&local_260, g_data_0x2590018, 3);
        auto call_149_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
        sub_7da510(x20, call_149_3, x22);
        loc_12d5a20:
        if (((local_2e0) & 1) != 0) {
            loc_12d5a28:
            x0 = (int64_t)(local_2f0);
            loc_12d5e28:
            operator_delete@plt(x0);
        }
        loc_12d5e2c:
        auto call_189_1 = sub_6d0e74(*(int64_t*)(x21), 18);
        auto v189_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x28)) + 0xf4))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))));
        auto v189_3 = ((int32_t)(((int32_t)(((((int32_t)(v189_2)) >= 0) ? ((int32_t)(v189_2)) : (((int32_t)(v189_2)) + 1))))) >> 1);
        auto v189_4 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x28)) + 0xf8))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))));
        auto v189_5 = (((int32_t)(call_189_1)) + ((int32_t)(((int32_t)(((((int32_t)(v189_4)) >= 0) ? ((int32_t)(v189_4)) : (((int32_t)(v189_4)) + 1))))) >> 1));
        arg0->vfunc_52(v189_3, v189_5, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
        auto call_189_7 = sub_93f998(*(int64_t*)(x28));
        x0 = (int64_t)(call_189_7);
        return x0;
        loc_12d3f68: // loop header
        sub_5b5b84(x0, local_2d0, local_2c8);
        loc_12d3f74: // loop header
        local_230 = (int64_t)((local_230 + 24));
        if (((local_2c0) & 1) == 0) {
            goto loc_12d4018;
        }
        goto loc_12d4010;
        loc_12d4038: // loop header
        sub_5b5b84(x0, local_2d0, local_2c8);
        loc_12d4044: // loop header
        local_268 = (int64_t)((local_268 + 24));
        if (((local_2c0) & 1) == 0) {
            goto loc_12d40e8;
        }
        goto loc_12d40e0;
        loc_12d4154:
        x0 = (int64_t)(x20);
        loc_12d4158:
        operator_delete@plt(x0);
        loc_12d4160:
        x22 = (int64_t)(x28);
        x23 = (int64_t)((arg0 + 568));
        x28 = (int64_t)(x26);
        if (x20 != 0) {
            x8 = (int64_t)(local_230);
            if (x8 != x20) {
                x26 = (int64_t)(x8);
                do {
                    x26 = (int64_t)((x26 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x26);
                } while (x20 != x8);
                x0 = (int64_t)(local_228);
                goto loc_12d41ac;
            }
            x0 = (int64_t)(x20);
            loc_12d41ac:
            operator_delete@plt(x0);
        }
        goto loc_12d41b4;
        loc_12d49c4:
        auto call_89_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
        auto call_89_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
        auto call_89_3 = sub_5d7904(g_data_0x258ffa0);
        auto call_89_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
        auto call_89_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_1d0);
        sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_89_1)))), ((int32_t)(((int32_t)(call_89_2)))), ((int32_t)(*(int32_t*)((char*)(call_89_3) + 0x4c))), ((int32_t)(((int32_t)(call_89_4)))), ((int32_t)(((int32_t)(call_89_5)))), 6);
        x20 = (int64_t)(*(int32_t*)((char*)(call_89_3) + 0x4c));
        x22 = (int64_t)(x25);
        if (((local_1d0) & 1) != 0) {
            operator_delete@plt(local_1e0);
        }
        sub_637758(&local_228, g_data_0x258ffa0, 3);
        sub_637758(&local_260, g_data_0x258fff0, 3);
        auto call_91_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
        sub_7da510(x20, call_91_3, local_50);
        auto call_91_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x22)));
        auto call_91_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x4));
        auto call_91_7 = sub_5d7904(g_data_0x258ffa0);
        auto call_91_8 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xc));
        auto call_91_9 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_1b8);
        sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_91_5)))), ((int32_t)(((int32_t)(call_91_6)))), ((int32_t)(*(int32_t*)((char*)(call_91_7) + 0x4c))), ((int32_t)(((int32_t)(call_91_8)))), ((int32_t)(((int32_t)(call_91_9)))), 1001);
        x20 = (int64_t)(*(int32_t*)((char*)(call_91_7) + 0x4c));
        x28 = 0x2593760;
        if (((local_1b8) & 1) != 0) {
            operator_delete@plt(local_1c8);
        }
        sub_637758(&local_260, g_data_0x258ffc8, 3);
        sub_637758(&local_1e8, g_data_0x2590018, 3);
        auto call_93_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
        sub_7da510(x20, call_93_3, x22);
        if (((local_248) & 1) != 0) {
            operator_delete@plt(local_258);
            if (((local_2e0) & 1) != 0) goto loc_12d5a28;
            goto loc_12d5e2c;
        }
        goto loc_12d5a20;
        loc_12d4c0c:
        local_2a8 = 0;
        local_2a0 = 0;
        local_2b0 = 0;
        sub_5b5b84(&local_2a0, "[", 27);
        auto call_96_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
        auto call_96_3 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
        auto call_96_4 = sub_5d7904(g_data_0x258ffa0);
        auto call_96_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
        auto call_96_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_1a0);
        sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_96_2)))), ((int32_t)(((int32_t)(call_96_3)))), ((int32_t)(*(int32_t*)((char*)(call_96_4) + 0x4c))), ((int32_t)(((int32_t)(call_96_5)))), ((int32_t)(((int32_t)(call_96_6)))), 7);
        x20 = (int64_t)(*(int32_t*)((char*)(call_96_4) + 0x4c));
        x22 = (int64_t)(x25);
        if (((local_1a0) & 1) != 0) {
            operator_delete@plt(local_1b0);
        }
        sub_637758(&local_228, g_data_0x258ffa0, 3);
        sub_637758(&local_260, g_data_0x258fff0, 3);
        auto call_98_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
        sub_7da510(x20, call_98_3, local_50);
        auto call_98_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x22)));
        auto call_98_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x4));
        auto call_98_7 = sub_5d7904(g_data_0x258ffa0);
        auto call_98_8 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xc));
        auto call_98_9 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_188);
        sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_98_5)))), ((int32_t)(((int32_t)(call_98_6)))), ((int32_t)(*(int32_t*)((char*)(call_98_7) + 0x4c))), ((int32_t)(((int32_t)(call_98_8)))), ((int32_t)(((int32_t)(call_98_9)))), 1001);
        x20 = (int64_t)(*(int32_t*)((char*)(call_98_7) + 0x4c));
        x28 = 0x2593760;
        if (((local_188) & 1) != 0) {
            operator_delete@plt(local_198);
        }
        sub_637758(&local_260, g_data_0x258ffc8, 3);
        sub_637758(&local_1e8, g_data_0x2590018, 3);
        auto call_100_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
        sub_7da510(x20, call_100_3, x22);
        loc_12d5de8:
        if (((local_248) & 1) == 0) {
            if (((local_2e0) & 1) != 0) goto loc_12d5e14;
            loc_12d5df8: // loop header
            if (((local_2a0) & 1) != 0) goto loc_12d5e24;
            goto loc_12d5e2c;
        }
        operator_delete@plt(local_258);
        if (((local_2e0) & 1) == 0) goto loc_12d5df8;
        loc_12d5e14:
        operator_delete@plt(local_2f0);
        if (((local_2a0) & 1) != 0) {
            loc_12d5e24:
            x0 = (int64_t)(local_2b0);
            goto loc_12d5e28;
        }
        goto loc_12d5e2c;
        loc_12d4e5c:
        local_2a8 = 0;
        local_2a0 = 0;
        local_2b0 = 0;
        sub_5b5b84(&local_2a0, "[", 27);
        auto call_101_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
        auto call_101_3 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
        auto call_101_4 = sub_5d7904(g_data_0x258ffa0);
        auto call_101_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
        auto call_101_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_170);
        sub_7da40c(&local_2c0, ((int32_t)(((int32_t)(call_101_2)))), ((int32_t)(((int32_t)(call_101_3)))), ((int32_t)(*(int32_t*)((char*)(call_101_4) + 0x4c))), ((int32_t)(((int32_t)(call_101_5)))), ((int32_t)(((int32_t)(call_101_6)))), 8);
        x20 = (int64_t)(*(int32_t*)((char*)(call_101_4) + 0x4c));
        x22 = (int64_t)(x25);
        if (((local_170) & 1) != 0) {
            operator_delete@plt(local_180);
        }
        sub_637758(&local_228, g_data_0x258ffa0, 3);
        sub_637758(&local_260, g_data_0x258fff0, 3);
        auto call_103_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
        sub_7da510(x20, call_103_3, local_50);
        auto call_103_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x22)));
        auto call_103_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x4));
        auto call_103_7 = sub_5d7904(g_data_0x258ffa0);
        auto call_103_8 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0xc));
        auto call_103_9 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x10));
        sub_78dc64(*(int64_t*)(0x2575a10));
        sub_14a2f54("[", /* sret_x8= */ &local_158);
        sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_103_5)))), ((int32_t)(((int32_t)(call_103_6)))), ((int32_t)(*(int32_t*)((char*)(call_103_7) + 0x4c))), ((int32_t)(((int32_t)(call_103_8)))), ((int32_t)(((int32_t)(call_103_9)))), 1001);
        x20 = (int64_t)(*(int32_t*)((char*)(call_103_7) + 0x4c));
        x28 = 0x2593760;
        if (((local_158) & 1) != 0) {
            operator_delete@plt(local_168);
        }
        sub_637758(&local_260, g_data_0x258ffc8, 3);
        sub_637758(&local_1e8, g_data_0x2590018, 3);
        auto call_105_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
        sub_7da510(x20, call_105_3, x22);
        goto loc_12d5de8;
        loc_12d50ac:
        auto call_106_1 = sub_a9f6f0(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x9a8));
        if (((call_106_1) & 1) != 0) {
            local_2a8 = 0;
            local_2a0 = 0;
            local_2b0 = 0;
            sub_5b5b84(&local_2a0, "[", 13);
            if (*(int64_t*)(&g_data_0x2574820) == 0) {
                auto call_108_1 = operator_new@plt(280);
                sub_d7f154(call_108_1);
            }
            auto call_109_1 = sub_d80c3c();
            if (((call_109_1) & 1) != 0) {
                sub_5ba964(&local_2a0, "[", 28);
            }
            auto call_111_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x25)));
            local_6c = (int64_t)(((int32_t)(call_111_1)));
            auto call_111_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x4));
            auto call_111_3 = sub_5d7904(g_data_0x258ffa0);
            auto call_111_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0xc));
            auto call_111_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x25)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2e4c(&local_2a0, /* sret_x8= */ &local_140);
            sub_7da40c(&local_2c0, local_6c, ((int32_t)(((int32_t)(call_111_2)))), ((int32_t)(*(int32_t*)((char*)(call_111_3) + 0x4c))), ((int32_t)(((int32_t)(call_111_4)))), ((int32_t)(((int32_t)(call_111_5)))), 0);
            x20 = (int64_t)(*(int32_t*)((char*)(call_111_3) + 0x4c));
            x24 = (int64_t)(x25);
            x26 = (int64_t)(&local_140);
            x27 = (int64_t)(x25);
            if (((local_140) & 1) != 0) {
                operator_delete@plt(local_150);
            }
            sub_637758(&local_228, g_data_0x258ffa0, 3);
            sub_637758(&local_260, g_data_0x258fff0, 3);
            auto call_113_3 = sub_7db1b8(&local_2c0, &local_228, &local_260);
            sub_7da510(x20, call_113_3, x22);
            if (((local_5c) & 1) == 0) {
                auto call_114_1 = sub_ce4d8c();
                sub_13ff070(((int32_t)(*(int32_t*)((char*)(call_114_1) + 0x708))), /* sret_x8= */ &local_228);
                auto call_114_3 = sub_d6f850();
                local_120 = 0;
                local_130 = 0;
                x23 = (int64_t)(call_114_3);
                x25 = (int64_t)(*(int32_t*)((char*)(call_114_1) + 0x708));
                if (((local_228) & 1) == 0) {
                    local_130 = (int64_t)(local_238);
                    *(__int128*)(&local_120) = *(__int128*)((char*)(&local_129) + 0xff);
                } else {
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12d5ebc;
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_120 = (int64_t)(((int32_t)((x20 << 1))));
                        x27 = (int64_t)((&local_120 | 1));
                        if (x20 != 0) goto loc_12d5a80;
                        goto loc_12d5a90;
                    }
                    auto call_156_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_120 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x27 = (int64_t)(call_156_1);
                    loc_12d5a80:
                    memcpy@plt(x27, x26, x20);
                    loc_12d5a90:
                    *(uint8_t*)((char*)(x27) + x20) = 0;
                }
                sub_d7511c(x23, &local_120, /* sret_x8= */ &local_1e8);
                x27 = (int64_t)(x24);
                if (((local_120) & 1) != 0) {
                    operator_delete@plt(local_130);
                }
                auto call_161_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_1e8);
                if (((call_161_1) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_1e8);
                    if (x20 != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_1e8);
                        if (x20 != 0) {
                            auto call_172_1 = ThymedEventQuest_getRtClass_0x68fd80();
                            auto vcall_172_2 = x20->vfunc_4(call_172_1);
                            if (((vcall_172_2) & 1) != 0) {
                                auto call_173_1 = sub_68d620(x20);
                                auto call_173_2 = sub_13fd538(((int32_t)x25), ((int32_t)(call_173_1)));
                                *(int32_t*)((char*)(arg0) + 0x264) = ((int32_t)(call_173_2));
                                local_268 = 0;
                                local_260 = 0;
                                local_270 = 0;
                                sub_5b5b84(&local_260, "[", 13);
                                local_6c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x264))));
                                auto call_173_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x220)) + 0x4));
                                local_5c = (int64_t)(((int32_t)(call_173_4)));
                                auto call_173_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x4));
                                auto call_173_6 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x24)) + 0xc));
                                auto call_173_7 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x10));
                                sub_5e7aa4(g_data_0x258ffc8);
                                sub_5e7aa4(g_data_0x2590018);
                                sub_78dc64(*(int64_t*)(0x2575a10));
                                auto call_173_11 = sub_12bfe7c(((int32_t)x25), &local_260, local_6c, local_5c, ((int32_t)(((int32_t)(call_173_5)))), ((int32_t)(((int32_t)(call_173_6)))), ((int32_t)(((int32_t)(call_173_7)))));
                                x20 = (int64_t)(call_173_11);
                                if (((local_260) & 1) != 0) {
                                    operator_delete@plt(local_270);
                                }
                                *(int32_t*)((char*)(x20) + 0xb8) = 2;
                                sub_7da510(local_40, x20, x22);
                                x27 = (int64_t)(x24);
                            }
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_1e8);
                if (((local_228) & 1) != 0) {
                    operator_delete@plt(local_238);
                }
            }
            auto call_178_1 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)(*(int64_t*)(x27)));
            auto call_178_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
            auto call_178_3 = sub_5d7904(g_data_0x258ffa0);
            auto call_178_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
            auto call_178_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
            sub_78dc64(*(int64_t*)(0x2575a10));
            sub_14a2f54("[", /* sret_x8= */ &local_108);
            sub_7da40c(&local_228, ((int32_t)(((int32_t)(call_178_1)))), ((int32_t)(((int32_t)(call_178_2)))), ((int32_t)(*(int32_t*)((char*)(call_178_3) + 0x4c))), ((int32_t)(((int32_t)(call_178_4)))), ((int32_t)(((int32_t)(call_178_5)))), 1001);
            x20 = (int64_t)(*(int32_t*)((char*)(call_178_3) + 0x4c));
            x28 = 0x2593760;
            if (((local_108) & 1) != 0) {
                operator_delete@plt(local_118);
            }
            sub_637758(&local_260, g_data_0x258ffc8, 3);
            sub_637758(&local_1e8, g_data_0x2590018, 3);
            auto call_180_3 = sub_7db1b8(&local_228, &local_260, &local_1e8);
            sub_7da510(x20, call_180_3, x22);
            goto loc_12d5de8;
        }
        goto loc_12d5e2c;
        loc_12d57f0:
        local_230 = 0;
        local_228 = 0;
        local_238 = 0;
        sub_5b5b84(&local_228, "[", 26);
        auto call_143_2 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
        auto call_143_3 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x4));
        auto call_143_4 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0xc));
        auto call_143_5 = sub_6d0e74(*(int64_t*)(x21), *(int32_t*)((char*)(*(int64_t*)(x27)) + 0x10));
        auto call_143_6 = sub_5e7aa4(g_data_0x258ffc8);
        sub_5e7aa4(g_data_0x2590018);
        auto call_143_8 = sub_78dc64(*(int64_t*)(0x2575a10));
        local_8 = -1;
        local_0 = (int64_t)(call_143_8);
        auto call_143_9 = sub_12bf9d8(&local_228, local_4c, ((int32_t)(((int32_t)(call_143_2)))), ((int32_t)(((int32_t)(call_143_3)))), ((int32_t)(((int32_t)(call_143_4)))), ((int32_t)(((int32_t)(call_143_5)))), call_143_6);
        x20 = (int64_t)(call_143_9);
        int64_t prev_x22_143 = x22;
        x22 = (int64_t)(x27);
        x24 = (int64_t)(prev_x22_143);
        if (((local_228) & 1) != 0) {
            operator_delete@plt(local_238);
        }
        *(int32_t*)((char*)(x20) + 0xb8) = 2;
        sub_7da510(local_40, x20, x24);
        int64_t prev_x22_145 = x22;
        x22 = (int64_t)(x24);
        x27 = (int64_t)(prev_x22_145);
        goto loc_12d5904;
        loc_12d5ebc:
        throw_length_error_0x5ac64c(&local_120);
        // 0x12d3cf8..0x12d6570: 2590 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 79 stack-frame save/restore/adjust; 418 basic blocks (95 unwind)
    }

    // helper @ 0x12d6570 (1676 bytes, 419 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d6570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x17 = 0, x19 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0, d10 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_c9 = 0;
        auto call_0_1 = sub_14047d0();
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x304));
        x22 = 0x2593760;
        x25 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            loc_12d65cc: // loop header
            local_98 = 0;
            local_a0 = 0;
            local_80 = 0;
            local_88 = 0;
            sub_8c4650(&local_98, &local_80);
            nzcv = arm64_sub_nzcv64((uint64_t)((((int64_t)((local_a0 - local_98)) >> 3) * 0x4ec4ec4ec4ec4ec5)), (uint64_t)1U); // 0x12d6608
            nzcv = (((nzcv & 6u) == 2u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x19)), (uint32_t)(0U)) : 0x4u; // 0x12d660c
            local_68 = 0;
            local_78 = 0;
            sub_5b5b84(&local_68, g_data_0x1c48058, 0);
            sub_14a2f54("[", /* sret_x8= */ &local_50);
            local_38 = 0;
            local_40 = 0;
            local_48 = 0;
            nzcv = arm64_sub_nzcv64((uint64_t)(local_98), (uint64_t)(local_a0)); // 0x12d6654
            x8 = (int64_t)(local_98);
            x24 = (int64_t)(((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? x19 : 0));
            x25 = (int64_t)(&local_b0);
            if ((nzcv & 4u) != 0u) goto loc_12d68d0;
            local_34 = 0;
            nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)((x8 + (x24 * 104))) + 0x8)), (uint64_t)(*(int64_t*)((x8 + (x24 * 104))))); // 0x12d6670
            if ((nzcv & 4u) != 0u) goto loc_12d68d0;
            x9 = 0;
            x10 = 0;
            x19 = 1;
            x26 = 104;
            x27 = 24;
            x28 = 0xaaaaaaaaaaaaaaab;
            s8 = (float)(3.4028235e+38f);
            d9 = (double)(3.4028235e+38f);
            do {
                x11 = (int64_t)((x8 + (x24 * x26)));
                x12 = (int64_t)(*(int64_t*)((x8 + (x24 * x26))));
                x13 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((x8 + (x24 * x26)))) + (x10 * x27)));
                if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(x11)) + (x10 * x27)))) & 1) == 0) {
                    if (((uint64_t)(x13) >> 1) != 0) goto loc_12d66cc;
                    goto loc_12d6830;
                }
                if (*(int64_t*)((char*)((x12 + (x10 * x27))) + 0x8) != 0) {
                    loc_12d66cc:
                    local_b0 = 0;
                    local_b8 = 0;
                    local_c0 = 0;
                    sub_a2b2d8(&local_68, (*(int64_t*)(x11) + (x10 * x27)), /* sret_x8= */ &local_18);
                    if (((local_b0) & 1) == 0) {
                        local_b4 = 0;
                        local_b0 = 0;
                    } else {
                        *(int32_t*)(local_c0) = 0;
                        local_b8 = 0;
                    }
                    sub_5b5f6c(&local_b0, 0);
                    local_c0 = (int64_t)(local_28);
                    *(__int128*)(x25) = *(__int128*)(&local_18);
                    local_c8 = 0;
                    auto v11_2 = *(int64_t*)((char*)(*(int64_t*)((char*)((local_98 + (x24 * x26))) + 0x48)) + (((uint64_t)(local_34) >> 3) & 0x1ffffffffffffff8));
                    nzcv = arm64_logic_nzcv64((uint64_t)(((x19 << ((local_34 & 63) & 63)) & v11_2))); // 0x12d6758
                    nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(arg2) + 0x8)), (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))); // 0x12d6760
                    local_c9 = (int64_t)(((int32_t)(((nzcv & 4u) == 0u))));
                    x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    if ((nzcv & 4u) == 0u) {
                        *(int64_t*)((char*)(x22) + 0x8) = 0;
                        *(int64_t*)((char*)(x22) + 0x10) = 0;
                        *(int64_t*)(x22) = 0;
                        if (((local_b0) & 1) != 0) goto loc_12d67a0;
                        *(int64_t*)((char*)(x22) + 0x10) = local_c0;
                        *(__int128*)(x22) = *(__int128*)(x25);
                        goto loc_12d67ac;
                    }
                    sub_12dd938(arg2, &local_b0);
                    loc_12d67c0:
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)((local_98 + (x24 * x26))) + 0x30)) + (local_34 << 2)), s8); // 0x12d67d8
                    x8 = (int64_t)(local_34);
                    s10 = (float)(*(float*)((char*)(*(int64_t*)((char*)((local_98 + (x24 * x26))) + 0x30)) + (local_34 << 2)));
                    if (*(float*)((char*)(*(int64_t*)((char*)((local_98 + (x24 * x26))) + 0x30)) + (x8 << 2)) < s8) {
                        nzcv = arm64_fcmp_nzcv(s10, s9); // 0x12d67e0
                        if (s10 >= s9) goto loc_12d685c;
                        local_40 = (int64_t)(local_38);
                        nzcv = arm64_sub_nzcv64((uint64_t)(local_48), (uint64_t)(local_38)); // 0x12d67f4
                        x9 = (int64_t)(local_38);
                        if ((nzcv & 4u) != 0u) goto loc_12d6884;
                        *(int32_t*)(x9) = ((int32_t)x8);
                        local_40 = (int64_t)((x9 + 0x4));
                        if (((local_b0) & 1) != 0) goto loc_12d681c;
                        goto loc_12d6824;
                    }
                    d10 = (double)(d9);
                    loc_12d6814: // loop header
                    if (((local_b0) & 1) != 0) {
                        loc_12d681c: // loop header
                        operator_delete@plt(local_c0);
                    }
                    loc_12d6824: // loop header
                    x8 = (int64_t)(local_98);
                    x9 = (int64_t)(local_34);
                    d9 = (double)(d10);
                }
                loc_12d6830:
                local_34 = (int64_t)(((int32_t)((((int32_t)x9) + 1))));
                auto v26_1 = (((int64_t)((*(int64_t*)((char*)((x8 + (x24 * x26))) + 0x8) - *(int64_t*)((x8 + (x24 * x26))))) >> 3) * x28);
                nzcv = arm64_sub_nzcv64((uint64_t)(v26_1), (uint64_t)(((int32_t)((((int32_t)x9) + 1))))); // 0x12d6850
                int64_t prev_x9_26 = x9;
                x9 = (int64_t)((((int32_t)x9) + 1));
                x10 = (int64_t)(((int32_t)((((int32_t)prev_x9_26) + 1))));
            } while ((nzcv & 6u) == 2u);
            goto loc_12d68d0;
        }
        auto call_35_1 = sub_ab20d8(x8);
        x0 = (int64_t)(call_35_1);
        if ((((int32_t)x19) & (1ULL << 31)) == 0) {
            if ((((int32_t)x0) & 1) != 0) {
                auto call_37_1 = sub_a9f6f0(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
                x0 = (int64_t)(call_37_1);
                if (((x0) & 1) == 0) goto loc_12d65cc;
            }
        }
        *(uint8_t*)(arg1) = 0;
        loc_12d6b14:
        return x0;
        loc_12d67a0:
        sub_5b5b84(x22, local_c0, local_b8);
        loc_12d67ac:
        *(uint16_t*)((char*)(x22) + 0x18) = ((int32_t)(local_c8));
        *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 32);
        goto loc_12d67c0;
        loc_12d685c:
        if ((nzcv & 4u) != 0u) {
            nzcv = arm64_sub_nzcv64((uint64_t)(local_40), (uint64_t)(local_48)); // 0x12d6864
            x9 = (int64_t)(local_40);
            if ((nzcv & 4u) != 0u) goto loc_12d6894;
            *(int32_t*)(x9) = ((int32_t)x8);
            local_40 = (int64_t)((x9 + 0x4));
        }
        d10 = (double)(d9);
        if (((local_b0) & 1) != 0) goto loc_12d681c;
        goto loc_12d6824;
        loc_12d6884:
        sub_5ff174(&local_38, &local_34);
        goto loc_12d6814;
        loc_12d6894:
        sub_5ff174(&local_38, &local_34);
        d10 = (double)(d9);
        goto loc_12d6814;
        loc_12d68d0:
        nzcv = arm64_sub_nzcv64((uint64_t)(local_88), (uint64_t)(local_80)); // 0x12d68d4
        x8 = (int64_t)(local_80);
        if ((nzcv & 4u) == 0u) {
            nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)((x8 + (x24 * 104))) + 0x8)), (uint64_t)(*(int64_t*)((x8 + (x24 * 104))))); // 0x12d68e8
            if ((nzcv & 4u) == 0u) {
                x19 = 0;
                x26 = 0;
                x27 = 104;
                x28 = (int64_t)((x24 * 104));
                do {
                    local_b0 = 0;
                    local_b8 = 0;
                    local_c0 = 0;
                    sub_a2b2d8(&local_50, (*(int64_t*)((char*)(x8) + x28) + x19), /* sret_x8= */ &local_18);
                    if (((local_b0) & 1) == 0) {
                        local_b4 = 0;
                        local_b0 = 0;
                    } else {
                        *(int32_t*)(local_c0) = 0;
                        local_b8 = 0;
                    }
                    sub_5b5f6c(&local_b0, 0);
                    local_c0 = (int64_t)(local_28);
                    *(__int128*)(x25) = *(__int128*)(&local_18);
                    auto v48_2 = *(int64_t*)((char*)(*(int64_t*)((char*)((local_80 + (x24 * x27))) + 0x18)) + (((uint64_t)(x26) >> 3) & 0x1ffffffffffffff8));
                    nzcv = arm64_logic_nzcv64((uint64_t)((v48_2 & (1 << ((x26 & 63) & 63))))); // 0x12d69b8
                    local_c8 = (int64_t)(((int32_t)(((nzcv & 4u) == 0u))));
                    auto v48_3 = *(int64_t*)((char*)(*(int64_t*)((char*)((local_80 + (x24 * x27))) + 0x48)) + (((uint64_t)(x26) >> 3) & 0x1ffffffffffffff8));
                    nzcv = arm64_logic_nzcv64((uint64_t)((v48_3 & (1 << ((x26 & 63) & 63))))); // 0x12d69c8
                    nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(arg3) + 0x8)), (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))); // 0x12d69d0
                    local_c9 = (int64_t)(((int32_t)(((nzcv & 4u) == 0u))));
                    x22 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if ((nzcv & 4u) == 0u) {
                        *(int64_t*)((char*)(x22) + 0x8) = 0;
                        *(int64_t*)((char*)(x22) + 0x10) = 0;
                        *(int64_t*)(x22) = 0;
                        if (((local_b0) & 1) != 0) goto loc_12d6904;
                        *(int64_t*)((char*)(x22) + 0x10) = local_c0;
                        *(__int128*)(x22) = *(__int128*)(x25);
                        goto loc_12d6910;
                    }
                    sub_12dd938(arg3, &local_b0);
                    if (((local_b0) & 1) != 0) {
                        loc_12d6a14:
                        operator_delete@plt(local_c0);
                    }
                    loc_12d6a1c:
                    auto v53_1 = ((int64_t)((*(int64_t*)((char*)((local_80 + (x24 * x27))) + 0x8) - *(int64_t*)((local_80 + (x24 * x27))))) >> 3);
                    nzcv = arm64_sub_nzcv64((uint64_t)((v53_1 * 0xaaaaaaaaaaaaaaab)), (uint64_t)((x26 + 1))); // 0x12d6a44
                    x8 = (int64_t)(local_80);
                    x19 = (int64_t)((x19 + 24));
                    x26 = (int64_t)((x26 + 1));
                } while ((nzcv & 6u) == 2u);
            }
        }
        nzcv = arm64_sub_nzcv64((uint64_t)(local_40), (uint64_t)(local_38)); // 0x12d6a54
        x0 = (int64_t)(local_38);
        x9 = (int64_t)((local_40 - local_38));
        x17 = (int64_t)(local_8);
        if ((nzcv & 4u) == 0u) {
            nzcv = arm64_sub_nzcv64((uint64_t)(((int64_t)(x9) >> 2)), (uint64_t)1U); // 0x12d6a64
            nzcv = arm64_sub_nzcv64((uint64_t)((((nzcv & 6u) == 2u) ? ((int64_t)(x9) >> 2) : (0 + 1))), (uint64_t)1U); // 0x12d6a6c
            x8 = (int64_t)(*(int64_t*)(arg2));
            int64_t prev_x9_55 = x9;
            x9 = (int64_t)(((int64_t)(x9) >> 2));
            x11 = (int64_t)((((nzcv & 6u) == 2u) ? ((int64_t)(prev_x9_55) >> 2) : (0 + 1)));
            if ((nzcv & 6u) != 2u) {
                x10 = 0;
            } else {
                x10 = (int64_t)((x11 & 0xfffffffffffffffe));
                x12 = (int64_t)((x0 + 4));
                x13 = 1;
                x14 = (int64_t)((x11 & 0xfffffffffffffffe));
                do {
                    nzcv = arm64_sub_nzcv64((uint64_t)(x14), (uint64_t)2U); // 0x12d6a90
                    *(uint8_t*)((char*)((x8 + (*(int32_t*)((char*)(x12) - 0x4) << 5))) + 0x18) = ((int32_t)x13);
                    *(uint8_t*)((char*)((x8 + (*(int32_t*)(x12) << 5))) + 0x18) = ((int32_t)x13);
                    x12 = (int64_t)((x12 + 8));
                    x14 = (int64_t)((x14 - 2));
                } while ((nzcv & 4u) == 0u);
                nzcv = arm64_sub_nzcv64((uint64_t)(x11), (uint64_t)(x10)); // 0x12d6aac
                if ((nzcv & 4u) != 0u) goto loc_12d6ad0;
            }
            x11 = 1;
            do {
                nzcv = arm64_sub_nzcv64((uint64_t)(x9), (uint64_t)((x10 + 1))); // 0x12d6ac0
                *(uint8_t*)((char*)((x8 + (*(int32_t*)((char*)(x0) + (x10 << 2)) << 5))) + 0x18) = ((int32_t)x11);
                x10 = (int64_t)((x10 + 1));
            } while ((nzcv & 6u) == 2u);
        }
        loc_12d6ad0:
        *(uint8_t*)(x17) = 1;
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        sub_5f4f0c(&local_80);
        auto call_68_2 = sub_5f4f0c(&local_98);
        x0 = (int64_t)(call_68_2);
        goto loc_12d6b14;
        loc_12d6904: // loop header
        sub_5b5b84(x22, local_c0, local_b8);
        loc_12d6910: // loop header
        *(uint16_t*)((char*)(x22) + 0x18) = ((int32_t)(local_c8));
        *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 32);
        if (((local_b0) & 1) == 0) {
            goto loc_12d6a1c;
        }
        goto loc_12d6a14;
        // 0x12d6570..0x12d6bfc: 419 instructions, 0 as __asm__ (0 UNLIFTED_REG), 5 hint/nop, 20 stack-frame save/restore/adjust; 90 basic blocks (7 unwind)
    }

    // helper @ 0x12d6bfc (328 bytes, 82 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d6bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s8 = 0.0f;
        double d0 = 0.0;
        s8 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x50))); // 0x12d6c24
        sub_5d7904(g_data_0x25900e0, *(float*)((char*)(arg0) + 0x50));
        d0 = (double)(simd_scvtf(0.0f)); // 0x12d6c40
        auto call_0_2 = sub_5d7904(g_data_0x25900b8, (d0 * 0.1), 0.1);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto call_0_4 = sub_5d7904(g_data_0x258ffa0);
        float fv0_5 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x4c))) - ((int32_t)(((int32_t)((d0 * 0.1)))))))))));
        double fv0_6 = ((((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_4) + 0x4c)))))) * 0.35) + ((double)((int32_t)(((int32_t)(call_0_3))))));
        *(int32_t*)((char*)(arg0) + 0x1e8) = 0;
        *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x4c))) - ((int32_t)(((int32_t)((d0 * 0.1))))))));
        *(int32_t*)((char*)(arg0) + 0x1f0) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)));
        *(int32_t*)((char*)(arg0) + 0x1f4) = ((int32_t)(((int32_t)(((s8 - fv0_5) - ((float)((int32_t)(((int32_t)(((int32_t)(fv0_6))))))))))));
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 21, ((s8 - fv0_5) - ((float)((int32_t)(((int32_t)(((int32_t)(fv0_6)))))))), (s8 - fv0_5), ((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_4) + 0x4c)))))));
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        auto call_0_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 21);
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 115);
        *(int32_t*)((char*)(arg0) + 0x1f8) = ((int32_t)(((int32_t)(call_0_7))));
        *(int32_t*)((char*)(arg0) + 0x1fc) = ((int32_t)((((int32_t)(call_0_8)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1ec))))));
        *(int32_t*)((char*)(arg0) + 0x200) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0))) - (((int32_t)(call_0_9)) << 1))));
        *(int32_t*)((char*)(arg0) + 0x204) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f4))) - ((int32_t)(call_0_10)))));
        return call_0_10;
        // 0x12d6bfc..0x12d6d44: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12d6d44 (964 bytes, 241 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d6d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_54 = 0;
        sub_5d7904(g_data_0x258ff00);
        auto call_0_2 = sub_152362c();
        *(int32_t*)((char*)(arg0) + 0x214) = ((int32_t)(call_0_2));
        *(int64_t*)((char*)(arg0) + 0x208) = *(int64_t*)((char*)(arg0) + 0x1f8);
        *(int32_t*)((char*)(arg0) + 0x210) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x200)));
        auto call_0_3 = sub_5d7904(g_data_0x2590158);
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 25);
        local_50 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_12d77e4(&local_20, arg1);
        sub_12d7908(&local_20, local_28, *(int64_t*)(arg2), *(int64_t*)((char*)(arg2) + 0x8));
        auto call_0_8 = sub_78dc64(*(int64_t*)(0x25759b8));
        auto v0_9 = (158 - ((int32_t)((((int32_t)(((uint64_t)((arg1 - x25)) >> 3))) + (((int32_t)(((uint64_t)((arg1 - x25)) >> 3))) << 2)))));
        auto call_0_10 = sub_6d0e74(*(int64_t*)(0x25a4618), v0_9);
        auto v0_11 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x210))) - (((int32_t)(((int32_t)(call_0_5)))) << 1)))) - ((int32_t)((((int32_t)(((int32_t)(call_0_4)))) + ((int32_t)(*(int32_t*)((char*)(call_0_3) + 0x48)))))));
        auto call_0_12 = sub_a3cc60(call_0_8, &local_20, ((int32_t)(v0_11)), ((int32_t)(call_0_10)), &local_54, &local_50, &local_38);
        *(int64_t*)((char*)(arg0) + 0x1e0) = call_0_12;
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 15);
        x8 = (int64_t)((((int32_t)(local_50)) + (((int32_t)(call_0_13)) << 1)));
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(v0_11);
        x27 = (int64_t)((((int32_t)(((int32_t)(call_0_4)))) + ((int32_t)(*(int32_t*)((char*)(call_0_3) + 0x48)))));
        x28 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x214));
        if (((int32_t)(x28)) < ((int32_t)(x8))) {
            *(int32_t*)((char*)(arg0) + 0x214) = ((int32_t)x8);
            x22 = 4;
            x28 = (int64_t)(((int32_t)x8));
        } else {
            x22 = 15;
        }
        auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
        x23 = (int64_t)(((int32_t)(call_3_1)));
        if (arg3 != 0) {
            auto v4_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x210))) - ((int32_t)((((int32_t)(local_54)) + ((int32_t)x27)))));
            auto call_4_2 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x22));
            x0 = (int64_t)(call_4_2);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_20);
            x24 = (int64_t)(((((int32_t)(v4_1)) >= 0) ? ((int32_t)(v4_1)) : (((int32_t)(v4_1)) + 1)));
            x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20c));
            x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x208));
            if (x8 != x9) {
                auto v5_1 = ((((int32_t)((((int32_t)((((int32_t)x28) - (((int32_t)x23) << 1)))) - ((int32_t)(local_50))))) >= 0) ? ((int32_t)((((int32_t)((((int32_t)x28) - (((int32_t)x23) << 1)))) - ((int32_t)(local_50))))) : (((int32_t)((((int32_t)((((int32_t)x28) - (((int32_t)x23) << 1)))) - ((int32_t)(local_50))))) + 1));
                auto v5_2 = (((int32_t)((((int32_t)((((int32_t)x25) + ((int32_t)x0)))) + ((int32_t)(((int32_t)(v5_1))) >> 1)))) - 15);
                x10 = (int64_t)(local_38);
                x22 = 0;
                x23 = (int64_t)((((int32_t)((((int32_t)x26) + ((int32_t)x27)))) + ((int32_t)(((int32_t)x24)) >> 1)));
                x24 = 0;
                x27 = (int64_t)(v5_2);
                x28 = 0xaaaaaaaaaaaaaaab;
                do {
                    local_10 = (int64_t)(((int32_t)x23));
                    x12 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x10) + x22))) + 7));
                    x13 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if ((uint64_t)(x13) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                        *(int32_t*)((char*)(x13) + 0x8) = ((int32_t)x21);
                        *(int32_t*)((char*)(x13) + 0xc) = ((int32_t)x12);
                        *(int32_t*)(x13) = ((int32_t)x23);
                        *(int32_t*)((char*)(x13) + 0x4) = ((int32_t)x27);
                        *(int64_t*)((char*)(arg3) + 0x8) = (x13 + 16);
                        x11 = (int64_t)((x10 + (x24 << 2)));
                    } else {
                        sub_64ba5c(arg3, &local_10);
                        x8 = (int64_t)(local_28);
                        x9 = (int64_t)(local_20);
                        x10 = (int64_t)(local_38);
                        x11 = (int64_t)((local_38 + x22));
                    }
                    x22 = (int64_t)((x22 + 4));
                    x24 = (int64_t)((x24 + 1));
                    x27 = (int64_t)((((int32_t)((((int32_t)x27) + ((int32_t)(*(int32_t*)(x11)))))) + 15));
                } while ((uint64_t)((((int64_t)((x8 - x9)) >> 3) * x28)) > (uint64_t)(x24));
            }
        }
        auto call_10_1 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x220)) + 0x24));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x214))) + ((int32_t)(call_10_1)))));
        sub_12d6bfc(arg0);
        if (arg0 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_20);
                goto loc_12d7034;
            }
            x0 = (int64_t)(arg0);
            loc_12d7034:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            auto call_20_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        // 0x12d6d44..0x12d7108: 241 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 42 basic blocks (5 unwind)
    }

    // helper @ 0x12d7908 (1052 bytes, 263 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12d7908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        x9 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        if (x9 > 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x23 = (int64_t)((((int64_t)((arg1 - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x25 = (int64_t)(*(int64_t*)(arg0));
            x28 = (int64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab));
            if (x28 > v1_1) {
                x9 = (int64_t)((x28 + (((int64_t)((x24 - x25)) >> 3) * 0xaaaaaaaaaaaaaaab)));
                x10 = 0xaaaaaaaaaaaaaaab;
                x27 = 0xaaaaaaaaaaaaaaa;
                if ((uint64_t)(x9) > (uint64_t)(x27)) goto loc_12d7cd8;
                x8 = (int64_t)((((int64_t)((x8 - x25)) >> 3) * x10));
                if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                    x27 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x27 == 0) goto loc_12d7cd0;
                }
                auto call_5_1 = operator_new@plt(((x27 + (x27 << 1)) << 3));
                x24 = (int64_t)(call_5_1);
                loc_12d79e0: // loop header
                int64_t prev_x23_6 = x23;
                x23 = (int64_t)((x24 + (x23 * 24)));
                x26 = (int64_t)((x24 + (prev_x23_6 * 24)));
                x28 = 24;
                if (arg2 != arg3) {
                    do {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        *(int64_t*)((char*)(x23) + 0x10) = 0;
                        *(int64_t*)(x23) = 0;
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x21);
                        } else {
                            sub_5b5b84(x23, *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x8));
                        }
                        x21 = (int64_t)((x21 + 24));
                        x23 = (int64_t)((x23 + 24));
                    } while (arg3 != x21);
                    x25 = (int64_t)(*(int64_t*)(arg0));
                }
                x8 = (int64_t)(x26);
                if (x25 != arg1) {
                    x9 = (int64_t)(arg1);
                    do {
                        *(int64_t*)((char*)(x8) - 0x8) = *(int64_t*)((char*)(x9) - 0x8);
                        *(__int128*)((char*)(x8) - 0x18) = *(__int128*)((char*)(x9) - 0x18);
                        *(int64_t*)((char*)(x9) - 0x18) = 0;
                        *(int64_t*)((char*)(x9) - 0x10) = 0;
                        *(int64_t*)((char*)(x9) - 0x8) = 0;
                        x8 = (int64_t)((x8 - 24));
                        x9 = (int64_t)((x9 - 24));
                    } while (x25 != x9);
                }
                x9 = (int64_t)((x24 + (x27 * x28)));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x10 != arg1) {
                    do {
                        *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
                        *(__int128*)(x23) = *(__int128*)(x19);
                        *(int64_t*)(x19) = 0;
                        *(int64_t*)((char*)(x19) + 0x8) = 0;
                        *(int64_t*)((char*)(x19) + 0x10) = 0;
                        x19 = (int64_t)((x19 + 24));
                        x23 = (int64_t)((x23 + 0x18));
                    } while (x10 != x19);
                    x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
                *(int64_t*)(arg0) = x8;
                *(int64_t*)((char*)(arg0) + 0x8) = x23;
                *(int64_t*)((char*)(arg0) + 0x10) = x9;
                x21 = (int64_t)(*(int64_t*)(arg0));
                if (x19 != x21) {
                    x20 = (int64_t)(x19);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x19) - 0x8));
                        }
                        x19 = (int64_t)(x20);
                    } while (x21 != x19);
                }
                if (x21 != 0) {
                    operator_delete@plt(x21);
                }
                x19 = (int64_t)(x26);
                goto loc_12d7cac;
            }
            x8 = (int64_t)((((int64_t)((x24 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
            x12 = 0xaaaaaaaaaaaaaaab;
            x27 = (int64_t)((x24 - arg1));
            if (x28 > x8) {
                x23 = (int64_t)(x24);
                x26 = (int64_t)((arg2 + (x8 * 24)));
                if (x26 != arg3) {
                    do {
                        *(int64_t*)((char*)(x23) + 0x8) = 0;
                        *(int64_t*)((char*)(x23) + 0x10) = 0;
                        *(int64_t*)(x23) = 0;
                        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
                            *(__int128*)(x23) = *(__int128*)(x26);
                        } else {
                            sub_5b5b84(x23, *(int64_t*)((char*)(x26) + 0x10), *(int64_t*)((char*)(x26) + 0x8));
                        }
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                        x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                        x26 = (int64_t)((x26 + 24));
                    } while (arg3 != x26);
                }
                if (x27 < 1) {
                    loc_12d7cac:
                    return x19;
                }
                x12 = 0xaaaaaaaaaaaaaaab;
                goto loc_12d7b90;
            }
            x23 = (int64_t)(x24);
            loc_12d7b90:
            x8 = (int64_t)((x23 - (arg1 + ((x28 + (x28 << 1)) << 3))));
            x9 = (int64_t)((x23 - ((x28 + (x28 << 1)) << 3)));
            if ((uint64_t)(x9) < (uint64_t)(x24)) {
                x10 = (int64_t)(x23);
                do {
                    *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                    *(__int128*)(x10) = *(__int128*)(x9);
                    *(int64_t*)((char*)(x9) + 0x8) = 0;
                    *(int64_t*)((char*)(x9) + 0x10) = 0;
                    *(int64_t*)(x9) = 0;
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x9 = (int64_t)((x9 + 0x18));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                } while ((uint64_t)(x9) < (uint64_t)(x24));
            }
            if (x8 != 0) {
                x24 = 0;
                x25 = (int64_t)(((x25 + ((local_8 + (((int64_t)(x8) >> 3) * x12)) * 24)) - 24));
                x26 = (int64_t)(((((int64_t)(x8) >> 3) * x12) * 0xffffffffffffffe8));
                do {
                    x8 = (int64_t)((x23 + x24));
                    x20 = (int64_t)(((x23 + x24) - 0x18));
                    if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                        *(int32_t*)((char*)(x8) - 0x14) = 0;
                        *(uint8_t*)(x20) = 0;
                    } else {
                        *(int32_t*)(*(int64_t*)((char*)(x8) - 0x8)) = 0;
                        *(int64_t*)((char*)(x8) - 0x10) = 0;
                    }
                    sub_5b5f6c(x20, 0);
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x25 + x24)) + 0x10);
                    *(__int128*)(x20) = *(__int128*)((x25 + x24));
                    *(int64_t*)((x25 + x24)) = 0;
                    *(int64_t*)((char*)((x25 + x24)) + 0x8) = 0;
                    *(int64_t*)((char*)((x25 + x24)) + 0x10) = 0;
                    x24 = (int64_t)((x24 - 24));
                } while (x26 != x24);
            }
            if (arg2 != arg3) {
                x20 = (int64_t)(arg1);
                do {
                    if (x21 != x20) {
                        auto v47_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                        sub_5ba964(x20, (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 4) : *(int64_t*)((char*)(x21) + 0x10)), v47_1);
                    }
                    x20 = (int64_t)((x20 + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (arg3 != x21);
            }
        }
        goto loc_12d7cac;
        loc_12d7cd0:
        x24 = 0;
        goto loc_12d79e0;
        loc_12d7cd8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x12d7908..0x12d7d24: 263 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 18 stack-frame save/restore/adjust; 59 basic blocks (1 unwind)
    }

    // helper @ 0x12dd7f4 (324 bytes, 81 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12dd7f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_12dd914;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_12dd8a0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_12dd8a0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_12dd8ac: // loop header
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
        loc_12dd914:
        x23 = 0;
        goto loc_12dd8ac;
        // 0x12dd7f4..0x12dd938: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12dd938 (504 bytes, 126 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12dd938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 5) + 1)) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x26 == 0) goto loc_12ddaf4;
                if (((uint64_t)(x26) >> 59) == 0) goto loc_12dd9e4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x7ffffffffffffff;
            loc_12dd9e4:
            auto call_6_1 = operator_new@plt((x26 << 5));
            x0 = (int64_t)(call_6_1);
            x21 = (int64_t)(call_6_1);
            loc_12dd9f0: // loop header
            *(int64_t*)((char*)((x21 + (x25 << 5))) + 0x8) = 0;
            *(int64_t*)((char*)((x21 + (x25 << 5))) + 0x10) = 0;
            *(int64_t*)((x21 + (x25 << 5))) = 0;
            x23 = (int64_t)((x21 + (x25 << 5)));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x23) = *(__int128*)(arg1);
            } else {
                auto call_9_1 = sub_5b5b84(x23, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_9_1);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(uint16_t*)((char*)((x21 + (x25 << 5))) + 0x18) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x18)));
            x8 = (int64_t)((x21 + (x26 << 5)));
            x9 = (int64_t)((x23 + 32));
            x11 = (int64_t)((x21 + (x25 << 5)));
            if (x24 != x19) {
                x10 = (int64_t)(((x25 - 1) - ((uint64_t)(((x24 - 32) - x19)) >> 5)));
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)((char*)(x11) - 0x8) = *(int64_t*)((char*)(x24) - 0x10);
                    *(__int128*)((char*)(x11) - 0x18) = *(__int128*)((char*)(x24) - 0x20);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x20) = 0;
                    *(uint16_t*)(x11) = ((int32_t)(*(uint16_t*)((char*)(x24) - 0x8)));
                    x11 = (int64_t)((x11 - 0x20));
                    x24 = (int64_t)((x24 - 32));
                } while (x19 != x24);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x21 + (x10 << 5)));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x19) {
                x20 = (int64_t)(x24);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x10));
                        x0 = (int64_t)(call_17_1);
                    }
                    x24 = (int64_t)(x20);
                } while (x19 != x24);
            }
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_12ddaf4:
        x21 = 0;
        goto loc_12dd9f0;
        // 0x12dd938..0x12ddb30: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x1337b78 (384 bytes, 96 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1337b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (x20 != x9) {
            x23 = (int64_t)((x9 - 8));
            loc_1337bb0: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_6_2 = x21->vfunc_41();
            if (((vcall_6_2) & 1) != 0) goto loc_1337cb0;
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x129))) != 0) {
                bool cond_12 = (x23 != x20);
                x20 = (int64_t)((x20 + 8));
                if (cond_12) goto loc_1337bb0;
            }
        }
        auto call_13_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_13_1);
        loc_1337c88: // loop header
        return x0;
        loc_1337cb0:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_16_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_16_2);
        goto loc_1337c88;
        // 0x1337b78..0x1337cf8: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x1337ef0 (368 bytes, 92 instructions, role=helper_d4, classCallers=4)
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

    // helper @ 0x1338060 (992 bytes, 248 instructions, role=helper_d4, classCallers=4)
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

    // helper @ 0x1345af8 (56 bytes, 14 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1345af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 592));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x1345af8..0x1345b30: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1345b38 (292 bytes, 73 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1345b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        std::string sso_0 = "ground_swatch";
        sub_9db8d0(arg0, sp, 0);
        sso_0 = "ground_swatch_plane";
        auto call_2_1 = sub_9db8d0(arg0, sp, 0);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x250));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1345c08;
            goto loc_1345c18;
        }
        if (*(int64_t*)((char*)(arg0) + 0x258) != 0) {
            loc_1345c08:
            auto call_8_1 = sub_9db8d0(arg0, (arg0 + 592), 0);
            x0 = (int64_t)(call_8_1);
        }
        loc_1345c18:
        return x0;
        // 0x1345b38..0x1345c5c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1345c5c (280 bytes, 70 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1345c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(float*)((char*)(arg0) + 0x26c) = farg0;
        sub_9de1bc(arg0, /* sret_x8= */ sp);
        if (((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8) != 0) {
            auto call_1_1 = sub_5ab7a0(arg0, (arg0 + 592), sp);
            nzcv = arm64_fcmp_nzcv(call_1_1, 0.0f); // 0x1345cb8
            d8 = (double)(call_1_1);
            if (d8 <= 0.0f) goto loc_1345d3c;
            sub_ce4d8c();
            auto vcall_2_2 = arg0->vfunc_14((((*(float*)((char*)(arg0) + 0x26c) * 64.0f) / s8) * *(float*)((char*)(arg0) + 0x270)), 64.0f, *(float*)((char*)(arg0) + 0x270));
            x0 = (int64_t)(vcall_2_2);
            loc_1345cf0: // loop header
            if (((local_0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
            return x0;
        }
        auto vcall_7_1 = arg0->vfunc_14(*(float*)((char*)(arg0) + 0x270));
        x0 = (int64_t)(vcall_7_1);
        goto loc_1345cf0;
        loc_1345d3c:
        auto vcall_8_1 = arg0->vfunc_14(*(float*)((char*)(arg0) + 0x270));
        x0 = (int64_t)(vcall_8_1);
        goto loc_1345cf0;
        // 0x1345c5c..0x1345d74: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x13e0798 (8 bytes, 2 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e0798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xbc);
        // 0x13e0798..0x13e07a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163beec (8 bytes, 2 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163beec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x108) = farg0;
        return;
        // 0x163beec..0x163bef4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b5344 (8 bytes, 2 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5344(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x2c8);
        // 0x16b5344..0x16b534c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b8ab4 (244 bytes, 61 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b8ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(96);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_PrimeText_PotentialText;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        sub_153bb8c((call_0_1 + 64));
        *(int32_t*)((char*)(call_0_1) + 0x5c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = arg0;
        *(float*)((char*)(call_0_1) + 0x54) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x58) = 1.0f;
        *(int32_t*)((char*)(call_0_1) + 0x28) = ((int32_t)(((int32_t)(arg1))));
        *(int32_t*)((char*)(call_0_1) + 0x2c) = ((int32_t)(((int32_t)(arg2))));
        x19 = (int64_t)(call_0_1);
        x22 = (int64_t)((call_0_1 + 0x10));
        x23 = (int64_t)((call_0_1 + 64));
        if ((x19 + 0x10) != arg3) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5ba964(x22, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? (arg3 + 4) : *(int64_t*)((char*)(arg3) + 0x10)), v1_1);
        }
        *(__int128*)(x23) = *(__int128*)(arg4);
        *(int32_t*)((char*)(x19) + 0x5c) = 1;
        return x19;
        // 0x16b8ab4..0x16b8ba8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x23c8b70) ---
    //   [0] 0xa6964c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa69818  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa6e560  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa6e664  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xa6b60c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0xa69ea8  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
