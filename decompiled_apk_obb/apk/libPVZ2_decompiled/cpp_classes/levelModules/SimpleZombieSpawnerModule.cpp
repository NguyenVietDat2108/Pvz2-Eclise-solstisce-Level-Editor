// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SimpleZombieSpawnerModule | VTable: 0x2490608 (22 virtual slots) | type_info 0x24906c0 | sizeof: 0x40 (64 bytes)
// C++ name: SimpleZombieSpawnerModule
// Inheritance (RTTI primary bases): SimpleZombieSpawnerModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class SimpleZombieSpawnerModule : public LevelModule {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    float m_nextSpawnTime; // +0x18 (SimpleZombieSpawnerModule :: float)
    int32_t m_nextPlantFoodZombie; // +0x1c (SimpleZombieSpawnerModule :: long)
    int32_t m_remainingZombies; // +0x20 (SimpleZombieSpawnerModule :: long)
    int32_t m_activeStage; // +0x24 (SimpleZombieSpawnerModule :: long)
    int64_t m_chosenZombieTypes; // +0x28 (SimpleZombieSpawnerModule :: std::vector<std::vector<RtWeakPtr<RtObject>>>, default=[])
    int64_t m_chosenZombieTypes_end; // +0x30 (SimpleZombieSpawnerModule::m_chosenZombieTypes.__end_ :: int64_t)

    // vtable[0] @ 0x10b3bd0 (104 bytes, 26 instructions)
    // strings: ["SimpleZombieSpawnerModule"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a398));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a398) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("SimpleZombieSpawnerModule", call_1_2, &SimpleZombieSpawnerModule_construct_0x10b3c38);
            SimpleZombieSpawnerModule_registerClass_0x10b3cb8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a398));
        }
        return x0;
        // 0x10b3bd0..0x10b3c38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10b3d98 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10b3d98..0x10b3da0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6ad7f4 (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_SimpleZombieSpawnerModule;
        x21 = (int64_t)(this->m_chosenZombieTypes);
        if (x21 != 0) {
            x23 = (int64_t)(this->m_chosenZombieTypes_end);
            if (x23 != x21) {
                x22 = (int64_t)(x23);
                do {
                    int64_t prev_x22_3 = x22;
                    x22 = (int64_t)((x22 - 0x18));
                    x24 = (int64_t)(*(int64_t*)((prev_x22_3 - 0x18)));
                    if (*(int64_t*)(x22) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                x20 = (int64_t)((x20 - 8));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_6ad868;
                        }
                        x0 = (int64_t)(x24);
                        loc_6ad868:
                        *(int64_t*)((char*)(x23) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    x23 = (int64_t)(x22);
                } while (x23 != x21);
                x0 = (int64_t)(this->m_chosenZombieTypes);
                goto loc_6ad888;
            }
            x0 = (int64_t)(x21);
            loc_6ad888:
            this->m_chosenZombieTypes_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x6ad7f4..0x6ad8c0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10b5650 (212 bytes, 53 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_SimpleZombieSpawnerModule;
        x21 = (int64_t)(this->m_chosenZombieTypes);
        if (x21 != 0) {
            x23 = (int64_t)(this->m_chosenZombieTypes_end);
            if (x23 != x21) {
                x22 = (int64_t)(x23);
                do {
                    int64_t prev_x22_3 = x22;
                    x22 = (int64_t)((x22 - 0x18));
                    x24 = (int64_t)(*(int64_t*)((prev_x22_3 - 0x18)));
                    if (*(int64_t*)(x22) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                x20 = (int64_t)((x20 - 8));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_10b56c4;
                        }
                        x0 = (int64_t)(x24);
                        loc_10b56c4:
                        *(int64_t*)((char*)(x23) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    x23 = (int64_t)(x22);
                } while (x23 != x21);
                x0 = (int64_t)(this->m_chosenZombieTypes);
                goto loc_10b56e4;
            }
            x0 = (int64_t)(x21);
            loc_10b56e4:
            this->m_chosenZombieTypes_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x10b5650..0x10b5724: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x10b4ba4 (668 bytes, 167 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_c0 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_a0) = *(__int128*)(&g_data_0x1b96c80) /* rodata 0x1b96c80: i32x4={160, 0, 1, 0} */;
        local_98 = (int64_t)(&vtable_Sexy_Delegate0);
        local_c0 = (int64_t)(g_data_0x10b699c);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xe8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_98) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_98) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_c0;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_98);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1b96c90) /* rodata 0x1b96c90: i32x4={168, 0, 1, 0} */;
        local_68 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x128));
        if (*(int64_t*)((char*)(x0) + 0x128) != *(int64_t*)((char*)(x0) + 0x130)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0x128) = (*(int64_t*)((char*)(x0) + 0x128) + 48);
        } else {
            sub_5c433c((x0 + 288), &local_68);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = *(__int128*)(&g_data_0x1b901c0) /* rodata 0x1b901c0: i32x4={152, 0, 1, 0} */;
        local_38 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x1e8));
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
        auto call_9_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x10b4e40);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        local_30 = (int64_t)(g_data_0x10b69b8);
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x248));
        x9 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        if (*(int64_t*)((char*)(x0) + 0x248) != *(int64_t*)((char*)(x0) + 0x250)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x248) = (*(int64_t*)((char*)(x0) + 0x248) + 48);
        } else {
            auto call_11_1 = sub_5f5c04((x0 + 576), &local_8);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x10b4ba4..0x10b4e40: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x10b4998 (524 bytes, 131 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_chosenZombieTypes);
        x9 = (int64_t)(this->m_chosenZombieTypes_end);
        if (x0->m_chosenZombieTypes_end == x0->m_chosenZombieTypes) {
            loc_10b49d8: // loop header
            return x0;
        }
        x23 = 0;
        x24 = 24;
        x25 = 0xaaaaaaaaaaaaaaab;
        do {
            if (*(int64_t*)((char*)((x8 + (x23 * x24))) + 0x8) != *(int64_t*)((x8 + (x23 * x24)))) goto loc_10b4a1c;
            loc_10b4b50:
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x25)) > (uint64_t)(x23));
        goto loc_10b49d8;
        loc_10b4a1c: // loop header
        x26 = 0;
        x27 = 0;
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)((char*)(x8) + (x23 * x24)) + x26));
            auto call_5_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_5_3) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                if (x21 != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_1068d14(x21, arg1);
                }
            }
            auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            auto v16_2 = (*(int64_t*)((char*)((this->m_chosenZombieTypes + (x23 * x24))) + 0x8) - *(int64_t*)((this->m_chosenZombieTypes + (x23 * x24))));
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)(this->m_chosenZombieTypes);
            x26 = (int64_t)((x26 + 8));
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)(((int64_t)(v16_2) >> 3)) > (uint64_t)(x27));
        x9 = (int64_t)(this->m_chosenZombieTypes_end);
        goto loc_10b4b50;
        // 0x10b4998..0x10b4ba4: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // vtable[17] @ 0x10b4264 (1844 bytes, 461 instructions)
    // strings: ["\\W^","random"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        this->m_nextSpawnTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        this->m_remainingZombies = simd_splat_imm(0xffffffff);
        local_50 = 0;
        local_58 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        x19 = (int64_t)(this);
        x21 = 0;
        x22 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
        x23 = 0;
        x24 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
        x25 = -1;
        x26 = (int64_t)(__tp_idr_el0());
        if (x0 == 0) {
            loc_10b42d0: // loop header
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = x24;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = ((int32_t)x25);
            x0 = (int64_t)(call_1_1);
        }
        loc_10b4320:
        if (x23 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x28) - *(int64_t*)((char*)(x0) + 0x20))) >> 3)))))) {
            if (x0 == 0) {
                auto call_6_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                *(int64_t*)((call_6_1 + 0x10)) = 0;
                *(int64_t*)(&g_data_0x256a620) = call_6_1;
                *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
                *(int64_t*)(call_6_1) = (x22 + 16);
                *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                *(int32_t*)((char*)(call_6_1) + 0x3c) = ((int32_t)x25);
                x0 = (int64_t)(call_6_1);
            }
            x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x0) + 0x20) + x21));
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xe8))) == 0) goto loc_10b4308;
            x20 = (int64_t)RtWeakPtr_Resolve(&local_48);
            auto call_16_2 = sub_1069208(x20);
            if (((call_16_2) & 1) == 0) goto loc_10b4308;
            x20 = (int64_t)RtWeakPtr_Resolve(&local_48);
            auto call_21_2 = sub_1069254(x20);
            if (((call_21_2) & 1) == 0) goto loc_10b4308;
            if (x20 == x8) goto loc_10b42fc;
            RtWeakPtr_InitNull_0x14d90dc(x20);
            RtWeakPtr_CopyAssign_0x14d920c(x20, &local_48);
            local_58 = (int64_t)((local_58 + 8));
            goto loc_10b4308;
        }
        local_20 = (int64_t)((x22 + 16));
        x20 = 0xcccccccccccccccd;
        x23 = (int64_t)((x19 + 40));
        x24 = 40;
        x25 = 0;
        loc_10b450c:
        auto call_26_1 = sub_5f5ebc(x19);
        auto v26_2 = (((int64_t)((*(int64_t*)((char*)(call_26_1) + 0x88) - *(int64_t*)((char*)(call_26_1) + 0x80))) >> 3) * x20);
        x0 = (int64_t)(call_26_1);
        if ((uint64_t)(v26_2) > (uint64_t)(x25)) {
            auto call_27_1 = sub_5f5ebc(x19);
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
            x20 = (int64_t)(*(int64_t*)((char*)(call_27_1) + 0x80));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x19) + 0x38))) {
                *(int64_t*)((char*)(x8) + 0x8) = 0;
                *(int64_t*)((char*)(x8) + 0x10) = 0;
                *(int64_t*)(x8) = 0;
                *(__int128*)(x8) = *(__int128*)(&local_30);
                *(int64_t*)((char*)(x8) + 0x10) = local_40;
                local_38 = 0;
                local_40 = 0;
                local_30 = 0;
                *(int64_t*)((char*)(x19) + 0x30) = (*(int64_t*)((char*)(x19) + 0x30) + 24);
            } else {
                sub_10b67f0(x23, &local_30);
                if (x21 != 0) {
                    if (x22 != x21) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x22 - 8));
                            x22 = (int64_t)((x22 - 8));
                        } while (x21 != x22);
                        x0 = (int64_t)(local_30);
                        goto loc_10b45bc;
                    }
                    x0 = (int64_t)(x21);
                    loc_10b45bc:
                    operator_delete@plt(x0);
                }
            }
            x8 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)((x20 + (x25 * x24)));
            x22 = (int64_t)(((x20 + (x25 * x24)) + 0x8));
            x23 = (int64_t)(*(int64_t*)((x20 + (x25 * x24))));
            if (*(int64_t*)((x21 + 0x8)) == *(int64_t*)(x21)) goto loc_10b44f8;
            local_18 = (int64_t)((x8 + (x25 * 24)));
            local_28 = (int64_t)(((x8 + (x25 * 24)) + 16));
            x20 = 0;
            x28 = (int64_t)(((x8 + (x25 * 24)) + 8));
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                auto v46_2 = (((((int32_t)(*(uint8_t*)((x23 + (x20 << 5))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + (x20 << 5)))) >> 1) : *(int64_t*)((char*)((x23 + (x20 << 5))) + 0x8));
                x8 = (int64_t)((x23 + (x20 << 5)));
                x9 = (int64_t)(*(uint8_t*)((x23 + (x20 << 5))));
                if (v46_2 == 6) {
                    auto call_47_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), "random", 6);
                    if (((int32_t)(call_47_1)) == 0) goto loc_10b4604;
                }
                loc_10b470c:
                x23 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                if (x23 == 0) {
                    auto call_49_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_49_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_49_1) + 0x20) = 0;
                    *(int64_t*)(&g_data_0x256a620) = call_49_1;
                    *(int64_t*)(call_49_1) = local_20;
                    *(int64_t*)((call_49_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_49_1) + 0x8) = (call_49_1 + 0x10);
                    *(int64_t*)((char*)(call_49_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_49_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_49_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_49_1) + 0x3c) = -1;
                    x23 = (int64_t)(call_49_1);
                }
                auto call_50_1 = sub_5e5924((x23 + 8), (*(int64_t*)(x21) + (x20 << 5)));
                x24 = (int64_t)(call_50_1);
                if ((x23 + 16) != x24) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_30);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x24 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_30);
                }
                sub_14d91c8(&local_48, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                loc_10b47a0:
                x23 = (int64_t)(*(int64_t*)(x28));
                if (x23 != *(int64_t*)(local_28)) {
                    RtWeakPtr_InitNull_0x14d90dc(x23);
                    RtWeakPtr_CopyAssign_0x14d920c(x23, &local_48);
                    *(int64_t*)(x28) = (*(int64_t*)(x28) + 8);
                } else {
                    sub_95d428(local_18, &local_48);
                }
                x20 = (int64_t)((x20 + 1));
                x23 = (int64_t)(*(int64_t*)(x21));
            } while ((uint64_t)(((int64_t)((*(int64_t*)(x22) - x23)) >> 5)) > (uint64_t)(x20));
            goto loc_10b44f8;
        }
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_50);
                goto loc_10b4840;
            }
            x0 = (int64_t)(x20);
            loc_10b4840:
            auto call_64_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_64_1);
        }
        return x0;
        loc_10b42fc: // loop header
        sub_95d428(&local_50, &local_48);
        loc_10b4308: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        x21 = (int64_t)((x21 + 8));
        x23 = (int64_t)((x23 + 1));
        if (x0 == 0) goto loc_10b42d0;
        goto loc_10b4320;
        loc_10b44f8: // loop header
        x20 = 0xcccccccccccccccd;
        x24 = 40;
        x25 = (int64_t)((x25 + 1));
        goto loc_10b450c;
        loc_10b4604: // loop header
        x8 = (int64_t)(local_50);
        x9 = (int64_t)(local_58);
        if (x8 != x9) {
            local_30 = 0;
            local_38 = (int64_t)(((((int64_t)((uint64_t)((x9 - x8)) << 29)) >> 32) - 1));
            auto call_38_1 = sub_14ceebc();
            auto call_38_2 = sub_5ccfd0(&local_30, call_38_1, &local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, (local_50 + ((int64_t)((call_38_2 << 32)) >> 29)));
            x23 = (int64_t)((local_50 + (((int32_t)(call_38_2)) << 3)));
            x24 = (int64_t)(((local_50 + (((int32_t)(call_38_2)) << 3)) + 8));
            x26 = (int64_t)(local_58);
            if ((x23 + 8) != x26) {
                do {
                    sub_14d91c8(x23, (x23 + 8));
                    int64_t prev_x23_40 = x23;
                    x23 = (int64_t)((x23 + 8));
                    x25 = (int64_t)((prev_x23_40 + 8));
                } while (x25 != x26);
                x23 = (int64_t)(x25);
                if (x24 != x23) goto loc_10b46a8;
                goto loc_10b46bc;
            }
            loc_10b46a8: // loop header
            RtWeakPtr_Reset_0x14d9154((x24 - 8));
            x24 = (int64_t)((x24 - 8));
            if (x23 != x24) goto loc_10b46a8;
            loc_10b46bc:
            goto loc_10b47a0;
        }
        goto loc_10b470c;
        // 0x10b4264..0x10b4998: 461 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 37 stack-frame save/restore/adjust; 104 basic blocks (19 unwind)
    }

    // vtable[19] @ 0x10b4f1c (348 bytes, 87 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        nzcv = arm64_fcmp_nzcv(this->m_nextSpawnTime, 3.4028235e+38f); // 0x10b4f44
        x0 = (int64_t)(this);
        s8 = (float)(this->m_nextSpawnTime);
        if (x0->m_nextSpawnTime < 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0x10b4f88
            if (((TimeMgr*)(x20))->m_curTime > s8) {
                auto call_4_1 = sub_5f5ebc(this);
                auto call_4_2 = sub_10b5078(this);
                x0 = (int64_t)(call_4_2);
                x20 = (int64_t)(call_4_2);
                x21 = (int64_t)(call_4_1);
                x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x22 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    auto call_5_2 = memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_5_2);
                    x22 = (int64_t)(call_5_1);
                }
                float fv6_1 = *(float*)((char*)((*(int64_t*)((char*)(x21) + 0x80) + (((int32_t)(this->m_activeStage)) * 40))) + 0x1c);
                this->m_remainingZombies = ((int32_t)((((int32_t)(this->m_remainingZombies)) - 1)));
                this->m_nextSpawnTime = (*(float*)((char*)(x22) + 0x24) + fv6_1);
                x8 = (int64_t)((((int32_t)(this->m_remainingZombies)) - 1));
                if (x8 == 0) {
                    auto vcall_7_1 = this->vfunc_21() /* SimpleZombieSpawnerModule::vfunc_21 */;
                    x0 = (int64_t)(vcall_7_1);
                    x8 = (int64_t)(this->m_remainingZombies);
                }
                if (((int32_t)x8) == ((int32_t)(this->m_nextPlantFoodZombie))) {
                    sub_c4c35c(x20, 1);
                    auto call_9_2 = sub_5f5ebc(this);
                    auto v9_3 = (((int32_t)(this->m_nextPlantFoodZombie)) - ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(call_9_2) + 0x80) + (this->m_activeStage * 40))) + 0x20))));
                    this->m_nextPlantFoodZombie = ((int32_t)(v9_3));
                    x0 = (int64_t)(call_9_2);
                }
            }
        }
        return x0;
        // 0x10b4f1c..0x10b5078: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x10b4e50 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_1405278(5);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(((float)((int32_t)(((int32_t)(call_0_1))))));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_1_1);
        }
        this->m_nextSpawnTime = (*(float*)((char*)(x20) + 0x24) + s8);
        auto call_2_1 = sub_5f5ebc(this);
        this->m_remainingZombies = ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(call_2_1) + 0x80) + (this->m_activeStage * 40))) + 0x18)));
        auto call_2_2 = sub_5f5ebc(this);
        auto v2_3 = (((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(call_2_1) + 0x80) + (this->m_activeStage * 40))) + 0x18))) - ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(call_2_2) + 0x80) + (this->m_activeStage * 40))) + 0x20))));
        this->m_nextPlantFoodZombie = ((int32_t)(v2_3));
        return call_2_2;
        // 0x10b4e50..0x10b4f10: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x10b4f10 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_nextSpawnTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return;
        // 0x10b4f10..0x10b4f1c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6f72d4 (24 bytes, 6 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f72d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x6f72d4..0x6f72ec: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d70dc (364 bytes, 91 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d70dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (((x0) & 1) != 0) goto loc_8d71d4;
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
            sub_8dae14(arg0, &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_7_2 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)x19))));
        x0 = (int64_t)(call_7_2);
        loc_8d71f0:
        return x0;
        loc_8d71d4:
        auto v8_1 = (((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + x23)))))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(v8_1));
        *(int32_t*)((char*)(*(int64_t*)(arg0)) + x23) = ((int32_t)x19);
        goto loc_8d71f0;
        // 0x8d70dc..0x8d7248: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x8d7248 (236 bytes, 59 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d7248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
                if (((int32_t)x0) < ((int32_t)(x9))) goto loc_8d72e4;
                x8 = (int64_t)((x8 + 1));
                x21 = (int64_t)((x21 + 16));
            } while ((uint64_t)(x8) < (uint64_t)(x10));
        }
        auto call_7_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_7_1);
        loc_8d72f8:
        return x0;
        loc_8d72e4:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x21);
        x0 = (int64_t)(call_8_2);
        goto loc_8d72f8;
        // 0x8d7248..0x8d7334: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x8dae14 (528 bytes, 132 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8dae14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_8dafa0;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_8daec4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_8daec4:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_8daed0: // loop header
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
                goto loc_8daf38;
            }
            x24 = (int64_t)(x23);
            loc_8daf38:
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
        loc_8dafa0:
        x19 = 0;
        goto loc_8daed0;
        // 0x8dae14..0x8db024: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x95d428 (520 bytes, 130 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95d428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_95d59c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_95d4d4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_95d4d4:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_95d4e0: // loop header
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
                goto loc_95d53c;
            }
            x24 = (int64_t)(x23);
            loc_95d53c:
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
        loc_95d59c:
        x19 = 0;
        goto loc_95d4e0;
        // 0x95d428..0x95d630: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xaaf0a8 (804 bytes, 201 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf0a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_18 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        auto call_0_3 = sub_ab0428(arg0, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            x8 = (int64_t)((x22 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            sub_14d5a1c("No valid row to add zombie of type %s, THIS WILL CAUSE AN ASSERT");
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x410));
        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x1b4))) != 0) {
            s8 = (float)(*(float*)((char*)(x23) + 0xa8));
            s9 = (float)(*(float*)((char*)(x23) + 0xac));
        } else {
            sub_8bf6fc();
            sub_12442c4();
            auto call_15_3 = sub_10b09ac();
            float fv15_4 = *(float*)((char*)(*(int64_t*)((char*)(x23) + 0x78)) + (((int64_t)((uint64_t)((((int32_t)(call_15_3)) - 1)) << 32)) >> 30));
            float fv15_5 = *(float*)((char*)(*(int64_t*)((char*)(x23) + 0x90)) + (((int64_t)((uint64_t)((((int32_t)(call_15_3)) - 1)) << 32)) >> 30));
            s8 = (float)(fmaxf(fv15_4, 0.0f));
            s9 = (float)(fmaxf(fv15_5, 0.0f));
        }
        x22 = 0;
        x25 = 436;
        x27 = (int64_t)(&vtable_TimeMgr);
        s10 = (float)(0.01f);
        s11 = (float)(1.0f);
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            auto call_17_3 = sub_ab05ac(arg0, ((int32_t)x22), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            s1 = (float)(0.0f);
            if ((((int32_t)(((int32_t)(call_17_3)))) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                if (x23 == 0) {
                    auto call_19_1 = operator_new@plt(104);
                    memset@plt(call_19_1, 0, 104);
                    *(int64_t*)((char*)(x26) + 0x10) = call_19_1;
                    *(int64_t*)(call_19_1) = x27;
                    x23 = (int64_t)(call_19_1);
                }
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x23) + 0x24) - *(float*)((char*)((arg0 + (x22 << 2))) + 0x19c)), 0.0f); // 0xaaf2dc
                s0 = (float)((*(float*)((char*)(x23) + 0x24) - *(float*)((char*)((arg0 + (x22 << 2))) + 0x19c)));
                d1 = (double)(d11);
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, s8); // 0xaaf2e8
                    d1 = (double)(d10);
                    if (s0 >= s8) {
                        nzcv = arm64_fcmp_nzcv(s0, s9); // 0xaaf2f4
                        d1 = (double)(d11);
                        if (s0 < s9) {
                            nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0xaaf300
                            s1 = (float)(((s9 != 0.0f) ? s9 : s0)); // 0xaaf304
                            s1 = (float)((s0 / s1));
                        }
                    }
                }
            }
            *(float*)((char*)(arg0) + x25) = s1;
            bool cond_24 = ((uint64_t)(x22) < (uint64_t)(4));
            x22 = (int64_t)((x22 + 1));
            x25 = (int64_t)((x25 + 16));
        } while (cond_24);
        auto call_25_1 = sub_14a3ed8((arg0 + 432), 5, arg2);
        x0 = (int64_t)(call_25_1);
        return x0;
        // 0xaaf0a8..0xaaf3cc: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0xab01f4 (260 bytes, 65 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab01f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        auto call_0_3 = sub_aaf0a8(arg0, &local_10, 0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_7 = sub_ab02f8(arg0, &local_8, ((int32_t)(((int32_t)(call_0_3)))), ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(call_0_7);
        return x19;
        // 0xab01f4..0xab02f8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xab02f8 (304 bytes, 76 instructions, role=helper_d3, classCallers=17)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab02f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_3 = sub_aae9f0(arg0, &local_8, ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), ((int32_t)(((int32_t)(arg5)))));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_5 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto vcall_0_6 = call_0_5->vfunc_25(((int32_t)(((int32_t)(arg2)))));
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bcbec0) /* rodata 0x1bcbec0: i32x4={0, 0, 39, 0} */;
        auto call_0_7 = sub_14ceebc();
        auto call_0_8 = sub_5ccfd0(&local_20, call_0_7, &local_20);
        *(float*)(&local_10) = ((float)((uint64_t)((call_0_8 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(vcall_0_6))))))))));
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) * 76))) + 222))))));
        sub_628058(call_0_3, &local_10);
        x20 = (int64_t)(call_0_3);
        return x20;
        // 0xab02f8..0xab0428: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xab0428 (388 bytes, 97 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab0428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_3 = sub_ab05ac(arg0, 0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
            auto call_1_3 = sub_ab05ac(arg0, 1, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((((int32_t)(((int32_t)(call_1_3)))) & 1) == 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                auto call_2_3 = sub_ab05ac(arg0, 2, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_2_3)))) & 1) == 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                    auto call_3_3 = sub_ab05ac(arg0, 3, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if ((((int32_t)(((int32_t)(call_3_3)))) & 1) == 0) goto loc_ab0548;
                }
            }
        }
            loc_ab0590:
        x0 = 1;
        loc_ab0534: // loop header
        return x0;
        loc_ab0548:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_7_3 = sub_ab05ac(arg0, 4, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(((int32_t)(call_7_3)));
            x0 = (int64_t)((((int32_t)x19) & 1));
            goto loc_ab0534;
        }
        goto loc_ab0590;
        // 0xab0428..0xab05ac: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1069254 (796 bytes, 199 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1069254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0;
        sub_603560(&local_50, (arg0 + 176));
        x21 = (int64_t)(__tp_idr_el0());
        if (x25 != x26) {
            x24 = 0x2593760;
            x27 = (int64_t)((&local_30 | 1));
            x28 = (int64_t)((&local_10 | 1));
            do {
                local_40 = 0;
                local_30 = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(x25);
                } else {
                    x19 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_10694b4;
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x19) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x19 << 1))));
                        x21 = (int64_t)(x27);
                        if (x19 != 0) goto loc_1069324;
                        goto loc_1069334;
                    }
                    auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                    x21 = (int64_t)(call_8_1);
                    loc_1069324:
                    memcpy@plt(x21, x20, x19);
                    loc_1069334:
                    *(uint8_t*)((char*)(x21) + x19) = 0;
                }
                local_20 = 0;
                local_10 = 0;
                x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x858));
                if (((local_30) & 1) == 0) {
                    local_20 = (int64_t)(local_40);
                    *(__int128*)(&local_10) = *(__int128*)(&local_30);
                } else {
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_10694ac;
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x28);
                        if (x20 != 0) goto loc_10693b0;
                        goto loc_10693c0;
                    }
                    auto call_17_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_17_1);
                    loc_10693b0:
                    memcpy@plt(x22, x21, x20);
                    loc_10693c0:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto call_20_1 = sub_1656d38(x19, &local_10);
                x19 = (int64_t)(((int32_t)(call_20_1)));
                if (((local_10) & 1) == 0) {
                    if (((local_30) & 1) != 0) goto loc_10693fc;
                    loc_10693e4: // loop header
                    if ((((int32_t)x19) & 1) != 0) goto loc_1069408;
                    goto loc_1069428;
                }
                operator_delete@plt(local_20);
                if (((local_30) & 1) == 0) goto loc_10693e4;
                loc_10693fc:
                operator_delete@plt(local_40);
                if ((((int32_t)x19) & 1) == 0) goto loc_1069428;
                loc_1069408:
                x25 = (int64_t)((x25 + 24));
            } while (x26 != x25);
            x19 = 1;
            goto loc_106942c;
        }
        x19 = 1;
        if (x25 == 0) {
        } else {
            loc_1069438:
            x8 = (int64_t)(local_58);
            if (x8 != x25) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x25 != x8);
                x0 = (int64_t)(local_50);
                goto loc_1069470;
            }
            x0 = (int64_t)(x25);
            loc_1069470:
            operator_delete@plt(x0);
        }
        do {
            return ((int32_t)x19);
            loc_1069428:
            x19 = 0;
            loc_106942c:
        } while (x25 == 0);
        goto loc_1069438;
        loc_10694ac:
        throw_length_error_0x5ac64c(&local_10);
        loc_10694b4:
        throw_length_error_0x5ac64c(&local_30);
        // 0x1069254..0x1069570: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 65 basic blocks (3 unwind)
    }

    // helper @ 0x10954b4 (212 bytes, 53 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10954b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = LevelDifficultyScalingSubsystem_getRtClass_0x149685c();
        auto call_0_3 = sub_aabca0(call_0_1, call_0_2);
        x21 = (int64_t)(call_0_3);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
            sub_149a29c(x21, sp, ((int32_t)(*(int32_t*)((char*)(x21) + 0x14))), /* sret_x8= */ sret_x8);
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_1_4);
        } else {
            auto call_2_1 = sub_14d90ec(sret_x8, arg1);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x10954b4..0x1095588: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x10b09ac (8 bytes, 2 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b09ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int16_t*)((char*)(arg0) + 0x8);
        // 0x10b09ac..0x10b09b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10b3b68 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto SimpleZombieSpawnerModule_getRtClass_0x10b3b68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a398));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a398) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("SimpleZombieSpawnerModule", call_1_2, &SimpleZombieSpawnerModule_construct_0x10b3c38);
            SimpleZombieSpawnerModule_registerClass_0x10b3cb8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a398));
        }
        return x0;
        // 0x10b3b68..0x10b3bd0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10b3c38 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto SimpleZombieSpawnerModule_construct_0x10b3c38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)(call_0_1) = &vtable_SimpleZombieSpawnerModule;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        return call_0_1;
        // 0x10b3c38..0x10b3cb8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x10b3cb8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto SimpleZombieSpawnerModule_registerClass_0x10b3cb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("SimpleZombieSpawnerModule") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("SimpleZombieSpawnerModule");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &SimpleZombieSpawnerModule_buildSymbols_0x10b3da0, 64, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10b3cb8..0x10b3d98: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10b3da0 (1084 bytes, 271 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto SimpleZombieSpawnerModule_buildSymbols_0x10b3da0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a398));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a398) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("SimpleZombieSpawnerModule", call_1_2, &SimpleZombieSpawnerModule_construct_0x10b3c38);
            SimpleZombieSpawnerModule_registerClass_0x10b3cb8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258a398));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a398));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a398) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("SimpleZombieSpawnerModule", call_3_2, &SimpleZombieSpawnerModule_construct_0x10b3c38);
            SimpleZombieSpawnerModule_registerClass_0x10b3cb8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258a398));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_nextSpawnTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 24, vcall_6_2);
        sso_20 = "m_nextPlantFoodZombie";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 28, vcall_8_1);
        sso_20 = "m_remainingZombies";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 32, vcall_10_1);
        sso_20 = "m_activeStage";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 36, vcall_12_1);
        sso_20 = "m_chosenZombieTypes";
        local_0 = 0;
        local_10 = 0;
        auto call_14_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_14_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
        *(__int128*)((char*)(call_14_1) + 0x1f) = *(__int128*)((char*)("std::vector<std::vector<RtWeakPtr<RtObject> > >") + 0x1f);
        *(__int128*)(call_14_1) = *(__int128*)("std::vector<std::vector<RtWeakPtr<RtObject> > >");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("std::vector<std::vector<RtWeakPtr<RtObject> > >") + 0x10);
        *(uint8_t*)((char*)(call_14_1) + 0x2f) = 0;
        auto call_14_2 = sub_10b6250(arg0, sp);
        auto vcall_14_3 = arg0->vfunc_13(arg1, &sso_20, 40, call_14_2);
        x0 = (int64_t)(vcall_14_3);
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0x10b3da0..0x10b41dc: 271 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0x10b4e40 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b4e40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) == 0);
        // 0x10b4e40..0x10b4e50: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10b5078 (1000 bytes, 250 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_10b5078(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        local_58 = 0;
        local_60 = 0;
        local_38 = 0;
        x8 = (int64_t)(this->m_activeStage);
        x9 = (int64_t)((this->m_chosenZombieTypes + (this->m_activeStage * 24)));
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)((x19->m_chosenZombieTypes + (x8 * 24))) + 0x8) == *(int64_t*)((x19->m_chosenZombieTypes + (x8 * 24)))) {
            loc_10b50e0: // loop header
            sub_8d7248(&local_38, /* sret_x8= */ &local_28);
            x19 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
            if (x19 == 0) {
                auto call_2_1 = operator_new@plt(40);
                sub_1094f04(call_2_1);
                x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd00));
                x20 = (int64_t)(call_2_1);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_28);
            sub_10954b4(x19, &local_10, /* sret_x8= */ &local_18);
            sub_14d90fc(&local_30, &local_18);
            sub_14d91c8(&local_28, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_3_9 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_28);
            auto call_3_12 = sub_ab01f4(call_3_9, &local_8, -1, 7, -1);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            x19 = (int64_t)(call_3_12);
            if (((int32_t)(local_60)) != 0) {
                x0 = (int64_t)(local_58);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            local_58 = 0;
            if (x21 == 0) goto loc_10b5300;
            if (x20 == x21) goto loc_10b52f4;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 16));
                x20 = (int64_t)((x20 - 16));
            } while (x21 != x20);
            x0 = (int64_t)(local_38);
            goto loc_10b52f8;
        }
        x23 = 0;
        x24 = 0;
        x25 = 40;
        x26 = 24;
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (*(int64_t*)(x9) + x23));
            auto call_11_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_28);
            x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x80)) + (x8 * x25)));
            if (((call_11_3) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
                if (x21 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_28);
                    sub_8d70dc(&local_38, &local_20, *(int32_t*)((char*)((x27 + (x23 << 2))) + 0x18));
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto v18_2 = (*(int64_t*)((char*)((this->m_chosenZombieTypes + (this->m_activeStage * x26))) + 0x8) - *(int64_t*)((this->m_chosenZombieTypes + (this->m_activeStage * x26))));
            x8 = (int64_t)(this->m_activeStage);
            x9 = (int64_t)((this->m_chosenZombieTypes + (this->m_activeStage * x26)));
            x23 = (int64_t)((x23 + 8));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)(v18_2) >> 3)) > (uint64_t)(x24));
        goto loc_10b50e0;
        loc_10b52f4:
        x0 = (int64_t)(x21);
        loc_10b52f8:
        operator_delete@plt(x0);
        loc_10b5300:
        return x19;
        // 0x10b5078..0x10b5460: 250 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 60 basic blocks (11 unwind)
    }

    // helper @ 0x10b6250 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b6250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_63fcbc(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        auto v0_4 = &vtable_Reflection_RCustomType_TStdVectorManipulator_std_vector_Sexy_RtWeakPtr_Sexy_RtObject_std_allocator_Sexy_RtWeakPtr_Sexy_RtObject;
        *(int64_t*)(call_0_3) = (v0_4 + 16);
        auto vcall_0_5 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_5);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x10b6250..0x10b6324: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x10b67f0 (428 bytes, 107 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b67f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x22 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x8) <= (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x22 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x22 == 0) goto loc_10b698c;
            }
            auto call_3_1 = operator_new@plt(((x22 + (x22 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_10b6878: // loop header
            *(int64_t*)((char*)((x0 + (x21 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x21 * 24))) + 0x10) = 0;
            *(__int128*)((x0 + (x21 * 24))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x21 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            x8 = (int64_t)((x0 + (x21 * 24)));
            x9 = (int64_t)((x0 + (x22 * 24)));
            x10 = (int64_t)(((x0 + (x21 * 24)) + 24));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x21) {
                x11 = 0;
                x13 = (int64_t)((x21 - x12));
                do {
                    *(int64_t*)((char*)((x8 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x11)) - 0x18) = *(__int128*)((char*)((x12 + x11)) - 0x18);
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = *(int64_t*)((char*)((x12 + x11)) - 0x8);
                    *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x8) = 0;
                    x11 = (int64_t)((x11 - 24));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_10b6900;
            }
            x20 = (int64_t)(x21);
            loc_10b6900:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x21 != x20) {
                x22 = (int64_t)(x21);
                do {
                    int64_t prev_x22_11 = x22;
                    x22 = (int64_t)((x22 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x22_11 - 0x18)));
                    if (*(int64_t*)(x22) != 0) {
                        x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x19 != x23) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                x19 = (int64_t)((x19 - 8));
                            } while (x23 != x19);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_10b6948;
                        }
                        x0 = (int64_t)(x23);
                        loc_10b6948:
                        *(int64_t*)((char*)(x21) - 0x10) = x23;
                        auto call_16_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_16_1);
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10b698c:
        x0 = 0;
        goto loc_10b6878;
        // 0x10b67f0..0x10b699c: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x10b699c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b699c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x10b699c..0x10b69b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10b69b8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b69b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x10b69b8..0x10b69d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12442c4 (8 bytes, 2 instructions, role=helper_d4, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12442c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 816);
        // 0x12442c4..0x12442cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1375acc (24 bytes, 6 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1375acc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x20))) != 0) {
            return *(int32_t*)((char*)(x0) + 0x24);
        }
        return 0;
        // 0x1375acc..0x1375ae4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1405278 (108 bytes, 27 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1405278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = LevelMutatorZombieCountdownFirstWaveSecsModule_getRtClass_0x6f718c();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_3);
        if (x20 != 0) {
            auto call_1_1 = sub_6f72d4(x20);
            if (((int32_t)(call_1_1)) >= 1) {
                auto call_2_1 = sub_6f72d4(x20);
                x19 = (int64_t)(((int32_t)(call_2_1)));
            }
        }
        auto call_3_1 = sub_14052e4();
        if (call_3_1 != 0) {
            auto call_4_1 = sub_1375acc();
            x19 = (int64_t)((((int32_t)(call_4_1)) + ((int32_t)x19)));
        }
        return ((int32_t)x19);
        // 0x1405278..0x14052e4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x14052e4 (656 bytes, 164 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14052e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 118, /* sret_x8= */ &local_18);
        loc_1405394: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_8_2 = PennyPerkTrafficJam_getRtClass_0x1375654();
            auto vcall_8_3 = x19->vfunc_4(call_8_2);
            if (((vcall_8_3) & 1) != 0) goto loc_1405458;
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_1405394;
        }
        x19 = 0;
        loc_14054dc:
        sub_14ea1fc(&local_18);
        return x19;
        loc_1405458:
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_16_1 = PennyPerkTrafficJam_getRtClass_0x1375654();
            auto vcall_16_2 = x19->vfunc_4(call_16_1);
            x19 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_14054dc;
        // 0x14052e4..0x1405574: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0x149a29c (484 bytes, 121 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149a29c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x19 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x9 != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(x9) + 0xa0) - *(int64_t*)((char*)(x9) + 0x98)));
            if (((int32_t)(((uint64_t)(x8) >> 5))) >= 1) {
                x19 = (int64_t)((((int64_t)((uint64_t)(x8) << 27)) >> 32));
                loc_149a304:
                x8 = (int64_t)(*(int64_t*)((char*)(x9) + 0x98));
                x28 = (int64_t)((x19 - 1));
                if (((int32_t)(*(int32_t*)((char*)(x8) + (x28 << 5)))) <= ((int32_t)x21)) {
                    x23 = (int64_t)(*(int64_t*)((char*)((x8 + (x28 << 5))) + 0x8));
                    x27 = (int64_t)(*(int64_t*)((char*)((x8 + (x28 << 5))) + 0x10));
                    if (x23 != x27) {
                        do {
                            auto call_6_1 = sub_5ab660(x20, x23);
                            if (((call_6_1) & 1) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                                x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                                if (x8 != x9) {
                                    auto call_8_1 = sub_14a4318(0, (((int32_t)(((uint64_t)((x9 - x8)) >> 3))) - 1));
                                    auto call_8_2 = RtObjectIdMgr_GetInstance_0x14d925c((*(int64_t*)((char*)(x23) + 0x8) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(call_8_1)))))) << 3)));
                                    x24 = (int64_t)(((int32_t)(call_8_1)));
                                    x26 = (int64_t)((*(int64_t*)((char*)(x23) + 0x8) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(call_8_1)))))) << 3)));
                                    if (((call_8_2) & 1) != 0) {
                                        x25 = (int64_t)RtWeakPtr_Resolve(x26);
                                        if (x25 != 0) goto loc_149a404;
                                    }
                                }
                            }
                            x23 = (int64_t)((x23 + 32));
                        } while (x27 != x23);
                    }
                }
                if (x19 >= 2) goto loc_149a2fc;
            }
            auto call_16_1 = sub_14d90ec(local_8, x20);
            x0 = (int64_t)(call_16_1);
            goto loc_149a424;
        }
        auto call_17_1 = sub_14d90ec(x8, arg1);
        x0 = (int64_t)(call_17_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        loc_149a42c:
        return x0;
        loc_149a2fc: // loop header
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x19 = (int64_t)(x28);
        goto loc_149a304;
        loc_149a404:
        RtWeakPtr_InitNull_0x14d90dc(x21);
        auto call_18_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, (*(int64_t*)((char*)(x23) + 0x8) + (((int32_t)(x24)) << 3)));
        x0 = (int64_t)(call_18_2);
        loc_149a424:
        x8 = (int64_t)(*(int64_t*)((char*)(local_0) + 0x28));
        goto loc_149a42c;
        // 0x149a29c..0x149a480: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x14a3ed8 (752 bytes, 188 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a3ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s7 = 0.0f, s8 = 0.0f, s16 = 0.0f, s17 = 0.0f;
        double d0 = 0.0, d2 = 0.0, d3 = 0.0, d6 = 0.0, d7 = 0.0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) >= 1) {
            x8 = (int64_t)(((int32_t)x20));
            x9 = (int64_t)((arg0 + 4));
            x10 = (int64_t)(((int32_t)x20));
            s0 = (float)(0.0f);
            do {
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((x9 + 0x10));
                x10 = (int64_t)((x10 - 1));
                s0 = (float)((s0 + *(float*)(prev_x9_2)));
            } while (x10 != 0);
            s1 = (float)(1.0f);
            s8 = (float)((1.0f / s0));
            if (((int32_t)x20) < 1) goto loc_14a407c;
            x9 = (int64_t)((arg0 + 8));
            s0 = (float)(0.0f);
            s2 = (float)(0.000001f);
            d3 = (double)(1.1920931763942377e-7); /* rodata 0x1c480b0: f32x2={0.75f, 0.25f} */
            s4 = (float)(100.0f);
            s5 = (float)(0.01f);
            d6 = (double)(simd_pack_f32x2(1.0f, 1.0f));
            do {
                nzcv = arm64_fcmp_nzcv((s8 * *(float*)((char*)(x9) - 0x4)), s2); // 0x14a3f64
                s7 = (float)((s8 * *(float*)((char*)(x9) - 0x4)));
                s16 = (float)(0.0f);
                if (s7 >= s2) {
                    float vl6_1_y = ((*(float*)((char*)(x9) + 0x4) + simd_lane_f32(d6, 1)) - ((s1 / s7) + (s1 / s7)));
                    double fv6_2 = simd_pack_f32x2((((*(float*)(x9) + s6) - (s1 / s7)) / (s1 / s7)), (vl6_1_y / ((s1 / s7) + (s1 / s7))));
                    float vl6_3_x = ((((*(float*)(x9) + s6) - (s1 / s7)) / (s1 / s7)) + (((*(float*)(x9) + s6) - (s1 / s7)) / (s1 / s7)));
                    float vl6_4_y = ((vl6_1_y / ((s1 / s7) + (s1 / s7))) + (vl6_1_y / ((s1 / s7) + (s1 / s7))));
                    nzcv = arm64_fcmp_nzcv((((vl6_3_x + s6) * s3) + ((vl6_4_y + simd_lane_f32(d6, 1)) * simd_lane_f32(d3, 1))), s5); // 0x14a3f9c
                    s16 = (float)((((((vl6_3_x + s6) * s3) + ((vl6_4_y + simd_lane_f32(d6, 1)) * simd_lane_f32(d3, 1))) > s5) ? fminf((((vl6_3_x + s6) * s3) + ((vl6_4_y + simd_lane_f32(d6, 1)) * simd_lane_f32(d3, 1))), s4) : s5)); // 0x14a3fa0
                    s16 = (float)((s7 * s16));
                }
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)((x9 + 16));
                s0 = (float)((s0 + s16));
            } while (x8 != 0);
            if (x2 == 0) goto loc_14a4084;
            loc_14a3fbc: // loop header
            auto call_9_1 = sub_155806c(x2);
            x9 = (int64_t)((((int32_t)x20) - 1));
            s0 = (float)(call_9_1);
            if (x9 <= 0) goto loc_14a4168;
            loc_14a3fcc: // loop header
            x8 = 0;
            x9 = (int64_t)(((int32_t)(x9)));
            x10 = (int64_t)((arg0 + 8));
            s1 = (float)(0.000001f);
            d2 = (double)(1.1920931763942377e-7); /* rodata 0x1c480b0: f32x2={0.75f, 0.25f} */
            s3 = (float)(100.0f);
            s4 = (float)(0.01f);
            s5 = (float)(0.0f);
            s6 = (float)(1.0f);
            d7 = (double)(simd_pack_f32x2(1.0f, 1.0f));
            do {
                nzcv = arm64_fcmp_nzcv((s8 * *(float*)((char*)(x10) - 0x4)), s1); // 0x14a4010
                s16 = (float)((s8 * *(float*)((char*)(x10) - 0x4)));
                s17 = (float)(0.0f);
                if (s16 >= s1) {
                    float vl12_1_y = ((*(float*)((char*)(x10) + 0x4) + simd_lane_f32(d7, 1)) - ((s6 / s16) + (s6 / s16)));
                    double fv12_2 = simd_pack_f32x2((((*(float*)(x10) + s7) - (s6 / s16)) / (s6 / s16)), (vl12_1_y / ((s6 / s16) + (s6 / s16))));
                    float vl12_3_x = ((((*(float*)(x10) + s7) - (s6 / s16)) / (s6 / s16)) + (((*(float*)(x10) + s7) - (s6 / s16)) / (s6 / s16)));
                    float vl12_4_y = ((vl12_1_y / ((s6 / s16) + (s6 / s16))) + (vl12_1_y / ((s6 / s16) + (s6 / s16))));
                    nzcv = arm64_fcmp_nzcv((((vl12_3_x + s7) * s2) + ((vl12_4_y + simd_lane_f32(d7, 1)) * simd_lane_f32(d2, 1))), s4); // 0x14a4048
                    s17 = (float)((((((vl12_3_x + s7) * s2) + ((vl12_4_y + simd_lane_f32(d7, 1)) * simd_lane_f32(d2, 1))) > s4) ? fminf((((vl12_3_x + s7) * s2) + ((vl12_4_y + simd_lane_f32(d7, 1)) * simd_lane_f32(d2, 1))), s3) : s4)); // 0x14a404c
                    s17 = (float)((s16 * s17));
                }
                nzcv = arm64_fcmp_nzcv(s0, (s5 + s17)); // 0x14a4058
                s5 = (float)((s5 + s17));
                if (s0 <= s5) goto loc_14a416c;
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((x10 + 16));
            } while (x8 < x9);
            goto loc_14a416c;
        }
        s8 = (float)(INFINITY);
        loc_14a407c:
        s0 = (float)(0.0f);
        if (x2 != 0) goto loc_14a3fbc;
        loc_14a4084:
        auto call_18_1 = sub_14ceebc(s0, 0.0f);
        auto v18_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v18_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v18_4 = *(int64_t*)((char*)(call_18_1) + (((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1) - (((uint64_t)(v18_2) >> 1) * 624)) << 3));
        auto v18_5 = *(int64_t*)((char*)(call_18_1) + (((*(int64_t*)((char*)(call_18_1) + 0x1380) + 397) - (((uint64_t)(v18_3) >> 1) * 624)) << 3));
        auto v18_6 = ((v18_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v18_4)) & 1)))) & 0x9908b0df) ^ v18_5) ^ ((uint64_t)(v18_6) >> 1));
        *(int64_t*)((char*)(call_18_1) + 0x1380) = ((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1) - (((uint64_t)(v18_2) >> 1) * 624));
        auto v18_7 = (((uint64_t)(*(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v18_8 = (0x9d2c5680 & ((v18_7 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3))) << 7));
        auto v18_9 = (0xefc60000 & ((v18_8 ^ (v18_7 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)))) << 15));
        auto v18_10 = (v18_9 ^ (v18_8 ^ (v18_7 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)))));
        float fv18_11 = ((fmaxf(s0, 0.0f) - fminf(s0, 0.0f)) * (((float)((uint64_t)((v18_10 ^ ((uint64_t)(v18_10) >> 18))))) * 2.3283064e-10f));
        x9 = (int64_t)((((int32_t)x20) - 1));
        s0 = (float)((fminf(s0, 0.0f) + fv18_11));
        if (x9 > 0) goto loc_14a3fcc;
        loc_14a4168:
        x8 = 0;
        loc_14a416c:
        if (((int32_t)x20) >= 1) {
            x9 = (int64_t)(((int32_t)x20));
            x10 = (int64_t)((arg0 + 8));
            d0 = (double)(simd_pack_f32x2(1.0f, 1.0f));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x10) - 0x4), 0.0f); // 0x14a4184
                if (*(float*)((char*)(x10) - 0x4) > 0.0f) {
                    *(float*)(x10) = (*(float*)(x10) + s0);
                    *(float*)((char*)(x10) + 0x4) = (*(float*)((char*)(x10) + 0x4) + simd_lane_f32(d0, 1));
                }
                x9 = (int64_t)((x9 - 1));
                x10 = (int64_t)((x10 + 16));
            } while (x9 != 0);
        }
        *(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4))) + 0x8) = 0;
        *(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4))) + 0xc) = ((int32_t)(*(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4))) + 0x8)));
        return *(int32_t*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4)));
        // 0x14a3ed8..0x14a41c8: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x155806c (60 bytes, 15 instructions, role=helper_d5, classCallers=17)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155806c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        return call_0_1;
        // 0x155806c..0x15580a8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1656d38 (120 bytes, 30 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1656d38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1753cc0((arg0 + 96), (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
        } else {
            auto call_2_1 = sub_1753cc0((arg0 + 80), (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)));
            x0 = (int64_t)(call_2_1);
            if (x0 != 0) {
            } else {
            }
        }
        return sub_1655f60(arg0);
        // 0x1656d38..0x1656db0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x2490608) ---
    //   [0] 0x10b3bd0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10b3d98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6ad7f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10b5650  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x10b4ba4  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x10b4998  own implementation (rendered above); introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x10b4264  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x10b4f1c  own implementation (rendered above); introduced by SimpleZombieSpawnerModule
    //   [20] 0x10b4e50  own implementation (rendered above); introduced by SimpleZombieSpawnerModule
    //   [21] 0x10b4f10  own implementation (rendered above); introduced by SimpleZombieSpawnerModule
};
