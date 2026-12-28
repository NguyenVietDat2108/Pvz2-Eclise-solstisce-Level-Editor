// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieSpawnActionDefinition | VTable: 0x24da278 (16 virtual slots) | type_info 0x24da300 | sizeof: 0xe0 (224 bytes)
// C++ name: ZombieSpawnActionDefinition
// Inheritance (RTTI primary bases): ZombieSpawnActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieSpawnActionDefinition : public ZombieActionDefinition {
public:
    // Member Fields (24 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int32_t Weight; // +0x28 (ZombieActionDefinition :: long, default=1)
    int32_t RepeatMin; // +0x2c (ZombieActionDefinition :: long, default=0)
    int32_t RepeatMax; // +0x30 (ZombieActionDefinition :: long, default=0)
    bool CanPickAgain; // +0x34 (ZombieActionDefinition :: bool, default=false)
    bool Invulnerable; // +0x35 (ZombieActionDefinition :: bool, default=false)
    void* SoundOnStart; // +0x38 (ZombieActionDefinition :: std::string, default="")
    char* SoundOnStart_data; // +0x48 (ZombieActionDefinition::SoundOnStart.__data_ :: char*)
    int32_t Phase; // +0x50 (ZombieActionDefinition :: ZombieActionPhase, default="None")
    int32_t PhaseAfter; // +0x54 (ZombieActionDefinition :: ZombieActionPhase, default="None")
    void* SpawnZombieType; // +0x58 (ZombieSpawnActionDefinition :: std::string, default="")
    char* SpawnZombieType_data; // +0x68 (ZombieSpawnActionDefinition::SpawnZombieType.__data_ :: char*)
    int64_t ZombieSpawnWeights; // +0x70 (ZombieSpawnActionDefinition :: std::vector<WeightsInt>, default=[])
    int64_t ZombieSpawnWeights_end; // +0x78 (ZombieSpawnActionDefinition::ZombieSpawnWeights.__end_ :: int64_t)
    int64_t PlantTargetExcludeList; // +0x88 (ZombieSpawnActionDefinition :: std::vector<std::string>, default=[])
    int64_t PlantTargetExcludeList_end; // +0x90 (ZombieSpawnActionDefinition::PlantTargetExcludeList.__end_ :: int64_t)
    void* SpawnStartAnimation; // +0xa0 (ZombieSpawnActionDefinition :: std::string, default="")
    char* SpawnStartAnimation_data; // +0xb0 (ZombieSpawnActionDefinition::SpawnStartAnimation.__data_ :: char*)
    void* SpawnDoneAnimation; // +0xb8 (ZombieSpawnActionDefinition :: std::string, default="")
    char* SpawnDoneAnimation_data; // +0xc8 (ZombieSpawnActionDefinition::SpawnDoneAnimation.__data_ :: char*)
    float SpawnOffset; // +0xd0 (ZombieSpawnActionDefinition :: SexyVector2, default={"x":0,"y":0})
    bool IsADove; // +0xd8 (ZombieSpawnActionDefinition :: bool, default=false)

    // vtable[0] @ 0x1490fdc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieSpawnActionDefinition_getRtClass_0x1490f2c(this);
        // 0x1490fdc..0x1490fe0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14911b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14911b0..0x14911b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1494294 (340 bytes, 85 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieSpawnActionDefinition;
        if (((this->SpawnDoneAnimation) & 1) == 0) {
            if (((this->SpawnStartAnimation) & 1) != 0) goto loc_149436c;
            loc_14942c8: // loop header
            x20 = (int64_t)(this->PlantTargetExcludeList);
            if (x20 != 0) goto loc_149437c;
            loc_14942d0: // loop header
            x0 = (int64_t)(this->ZombieSpawnWeights);
            if (x0 != 0) {
                loc_14942d8: // loop header
                this->ZombieSpawnWeights_end = x0;
                operator_delete@plt(x0);
            }
            loc_14942e0: // loop header
            if (((this->SpawnZombieType) & 1) != 0) {
                operator_delete@plt(this->SpawnZombieType_data);
            }
            this->vtable = &vtable_ZombieActionDefinition;
            if (((this->SoundOnStart) & 1) != 0) {
                operator_delete@plt(this->SoundOnStart_data);
            }
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_14943bc;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_14943b0;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_14943b4;
        }
        operator_delete@plt(this->SpawnDoneAnimation_data);
        if (((this->SpawnStartAnimation) & 1) == 0) goto loc_14942c8;
        loc_149436c:
        operator_delete@plt(this->SpawnStartAnimation_data);
        x20 = (int64_t)(this->PlantTargetExcludeList);
        if (x20 == 0) goto loc_14942d0;
        loc_149437c:
        x8 = (int64_t)(this->PlantTargetExcludeList_end);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->PlantTargetExcludeList);
            goto loc_14943d4;
        }
        x0 = (int64_t)(x20);
        loc_14943d4:
        this->PlantTargetExcludeList_end = x20;
        operator_delete@plt(x0);
        x0 = (int64_t)(this->ZombieSpawnWeights);
        if (x0 != 0) goto loc_14942d8;
        goto loc_14942e0;
        loc_14943b0:
        x0 = (int64_t)(x20);
        loc_14943b4:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_14943bc:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1494294..0x14943e8: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14943e8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieSpawnActionDefinition_vfunc_2_0x1494294(this);
        return operator_delete@plt(this);
        // 0x14943e8..0x149440c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1491834 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0;
        sub_14918c8(/* sret_x8= */ sp);
        if (x21 != 0) {
            if (x22 != x21) {
                x19 = (int64_t)(x22);
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x21 != x19);
                x0 = (int64_t)(local_0);
                goto loc_1491890;
            }
            x0 = (int64_t)(x21);
            loc_1491890:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x22 != x21));
        return x0;
        // 0x1491834..0x14918c8: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x1492028 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_14920bc(arg2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        return 1;
        // 0x1492028..0x14920bc: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9bceac (520 bytes, 130 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bceac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_9bd020;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_9bcf58;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_9bcf58:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_9bcf64: // loop header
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
                goto loc_9bcfc0;
            }
            x24 = (int64_t)(x23);
            loc_9bcfc0:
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
        loc_9bd020:
        x19 = 0;
        goto loc_9bcf64;
        // 0x9bceac..0x9bd0b4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x12735f4 (20 bytes, 5 instructions, role=helper_d3, classCallers=20)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12735f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0x12735f4..0x1273608: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1274910 (308 bytes, 77 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x128))) == 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_87();
            if (((vcall_1_1) & 1) == 0) {
                if (*(int64_t*)(&g_data_0x256a0d0) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) != 0) {
                        loc_1274a34:
                        return 0;
                    }
                    loc_1274950: // loop header
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) != 0) goto loc_1274a34;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    x20 = (int64_t)((arg0 + 400));
                    if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                        x20->vfunc_3();
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    }
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) goto loc_1274a34;
                    auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_61();
                    if (((vcall_8_1) & 1) == 0) goto loc_1274a34;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                        x20->vfunc_3();
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    }
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) goto loc_1274a34;
                    return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_63();
                }
                auto call_13_1 = operator_new@plt(64);
                *(int64_t*)(call_13_1) = &vtable_CheatManager;
                *(int64_t*)((call_13_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                *(int64_t*)((call_13_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x20) + 0xd0) = call_13_1;
                *(int32_t*)((char*)(call_13_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x20) = (call_13_1 + 0x28);
                *(uint8_t*)((char*)(call_13_1) + 0x3c) = 0;
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) goto loc_1274950;
            }
        }
        goto loc_1274a34;
        // 0x1274910..0x1274a44: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x127c2c0 (132 bytes, 33 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127c2c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x16))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x15))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x14))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) != 0);
        // 0x127c2c0..0x127c344: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x133560c (96 bytes, 24 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133560c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(arg0) + 0x8) == x20) {
            return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_2_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        return call_2_2;
        // 0x133560c..0x133566c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1490f2c (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieSpawnActionDefinition_getRtClass_0x1490f2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d68));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595d68) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2595cf0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xcf0) = call_2_1;
                auto call_2_2 = PropertySheetBase_getRtClass_0xd1faf8();
                call_2_1->vfunc_8("ZombieActionDefinition", call_2_2, &ZombieActionDefinition_construct_0x14849e8);
                ZombieActionDefinition_registerClass_0x1484a58();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xcf0));
            }
            ((auto(*)(...))(x22))(x19, "ZombieSpawnActionDefinition", x2, &ZombieSpawnActionDefinition_construct_0x1490fe0);
            ZombieSpawnActionDefinition_registerClass_0x1491060();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d68));
        }
        return x0;
        // 0x1490f2c..0x1490fdc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1490fe0 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto ZombieSpawnActionDefinition_construct_0x1490fe0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(224);
        sub_8ae3a8();
        *(int32_t*)((char*)(call_0_1) + 0x28) = 1;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x34) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x2c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieSpawnActionDefinition;
        memset@plt((call_0_1 + 88), 0, 129);
        return call_0_1;
        // 0x1490fe0..0x1491060: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1491060 (336 bytes, 84 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieSpawnActionDefinition_registerClass_0x1491060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WeightsInt";
                x0->vfunc_5(sp, &WeightsInt_buildSymbols_0x14911b8, 8, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xb) = *(__int128*)((char*)("ZombieSpawnActionDefinition") + 0xb);
                *(__int128*)(call_6_1) = *(__int128*)("ZombieSpawnActionDefinition");
                *(uint8_t*)((char*)(call_6_1) + 0x1b) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &ZombieSpawnActionDefinition_buildSymbols_0x14912f4, 224, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x1491060..0x14911b0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x14911b8 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto WeightsInt_buildSymbols_0x14911b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 10;
        local_1 = 0x6e756f43;
        local_10 = 0;
        local_5 = 116;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_8 = 0;
        local_10 = 0;
        local_0 = 12;
        local_5 = 29800;
        local_1 = 0x67696557;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x14911b8..0x14912f4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x14912f4 (1344 bytes, 336 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieSpawnActionDefinition_buildSymbols_0x14912f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = ZombieSpawnActionDefinition_getRtClass_0x1490f2c(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieSpawnActionDefinition_getRtClass_0x1490f2c();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "ZombieActionDefinition";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "SpawnZombieType";
        auto vcall_2_2 = arg0->vfunc_7(4, 1);
        auto vcall_2_3 = arg0->vfunc_10(0, vcall_2_2, 0);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_2_3);
        sso_20 = "ZombieSpawnWeights";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("std::vector<WeightsInt>") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("std::vector<WeightsInt>");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto call_4_2 = sub_14945b4(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 112, call_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "PlantTargetExcludeList";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        auto call_8_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 136, call_8_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "SpawnStartAnimation";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 160, vcall_12_2);
        sso_20 = "SpawnDoneAnimation";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 184, vcall_14_2);
        local_20 = 0;
        local_28 = 0;
        local_20 = 22;
        local_0 = 0;
        local_8 = 0;
        local_0 = 22;
        sso_20 = "SpawnOffset";
        std::string sso_0 = "SexyVector2";
        auto call_16_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 208, call_16_1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        auto vcall_20_2 = arg0->vfunc_13(arg1, &local_20, 216, vcall_20_1);
        x0 = (int64_t)(vcall_20_2);
        if (((local_20) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0x14912f4..0x1491834: 336 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (7 unwind)
    }

    // helper @ 0x14918c8 (1888 bytes, 472 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14918c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x19 = (int64_t)(sret_x8);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
            x22 = (int64_t)(call_1_1);
        }
        sub_11beef0(x22, 71, /* sret_x8= */ &local_58);
        x24 = 0x2593760;
        loc_1491998: // loop header
        auto call_3_1 = sub_14ea3cc(&local_58);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_58, /* sret_x8= */ &local_50);
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
            if ((((int32_t)(*(int32_t*)((char*)(x22) + 0x7c))) & (1ULL << 31)) == 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x80))) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0xdc)))) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
                    if (*(int64_t*)((char*)(x22) + 0x88) != *(int64_t*)((char*)(x22) + 0x90)) {
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
                        sub_133560c((x22 + 136), /* sret_x8= */ &local_40);
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_40);
                        auto call_27_2 = sub_1274910(x22);
                        RtWeakPtr_Reset_0x14d9154(&local_40);
                        if ((((int32_t)(((int32_t)(call_27_2)))) & 1) != 0) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_38);
                            RtWeakPtr_InitNull_0x14d90dc(&local_30);
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
                            sub_1336704(x22, 0, /* sret_x8= */ &local_28);
                            sub_14d91c8(&local_30, &local_28);
                            RtWeakPtr_Reset_0x14d9154(&local_28);
                            auto call_32_5 = sub_5d8abc(&local_30);
                            if (((call_32_5) & 1) != 0) {
                                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_30);
                                auto call_33_3 = sub_14921f8(arg0, &local_20);
                                RtWeakPtr_Reset_0x14d9154(&local_20);
                                if ((((int32_t)(((int32_t)(call_33_3)))) & 1) != 0) {
                                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_30);
                                }
                            }
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
                            sub_1336704(x22, 1, /* sret_x8= */ &local_28);
                            sub_14d91c8(&local_30, &local_28);
                            RtWeakPtr_Reset_0x14d9154(&local_28);
                            auto call_39_5 = sub_5d8abc(&local_30);
                            if (((call_39_5) & 1) != 0) {
                                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                                auto call_40_3 = sub_14921f8(arg0, &local_18);
                                RtWeakPtr_Reset_0x14d9154(&local_18);
                                if ((((int32_t)(((int32_t)(call_40_3)))) & 1) != 0) {
                                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_30);
                                }
                            }
                            auto call_42_1 = sub_5d8abc(&local_38);
                            if (((call_42_1) & 1) != 0) {
                                x22 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                                if (x22 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                                    RtWeakPtr_InitNull_0x14d90dc(x22);
                                    RtWeakPtr_CopyAssign_0x14d920c(x22, &local_38);
                                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                                } else {
                                    sub_9bceac(sret_x8, &local_38);
                                }
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_30);
                            RtWeakPtr_Reset_0x14d9154(&local_38);
                        }
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_48);
            sub_14ea3b0(&local_58);
            goto loc_1491998;
        }
        sub_14ea1fc(&local_58);
        sub_9e9b28(sp, sret_x8);
        local_58 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        auto call_48_3 = sub_1494a70(local_0, local_8, &local_58);
        x0 = (int64_t)(call_48_3);
        if (arg1 != 0) {
            if (sret_x8 != arg1) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (arg1 != x19);
                x0 = (int64_t)(local_0);
                goto loc_1491e3c;
            }
            x0 = (int64_t)(arg1);
            loc_1491e3c:
            auto call_53_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_53_1);
        }
        return x0;
        // 0x14918c8..0x1492028: 472 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 112 basic blocks (26 unwind)
    }

    // helper @ 0x14920bc (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14920bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = ZombieSpawnActionHandler_getRtClass_0x14926a0(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_1485c30(call_0_2, arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
        x19 = (int64_t)(call_0_2);
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x478))) {
            sub_14d90ec(x0, &local_8);
            *(int64_t*)((char*)(arg0) + 0x470) = (*(int64_t*)((char*)(arg0) + 0x470) + 8);
        } else {
            sub_70a5c4((arg0 + 1128), &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x14920bc..0x14921f8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0x14921f8 (1100 bytes, 275 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14921f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_1492278;
            }
        }
        x21 = 0;
        loc_1492278:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21 = (int64_t)RtWeakPtr_Resolve((x21 + 272));
        if (x25 != x24) {
            auto v9_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
            auto v9_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : ((x21 + 8) + 1));
            x21 = (int64_t)(v9_1);
            x22 = (int64_t)(v9_2);
            do {
                auto v10_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x24));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                if (v10_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x21 == 0) goto loc_1492390;
                        x8 = (int64_t)((x24 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1492384;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1492390;
                    }
                    if (x21 == 0) goto loc_1492390;
                    auto call_18_1 = memcmp@plt(x0, x22, x21);
                    if (((int32_t)(call_18_1)) == 0) goto loc_1492390;
                }
                loc_1492384:
                x24 = (int64_t)((x24 + 24));
            } while (x24 != x25);
        }
        loc_1492390:
        if (*(int64_t*)((char*)(arg0) + 0x90) == x24) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_25_2 = x20->vfunc_45();
            if (((int32_t)(vcall_25_2)) >= 2) {
                x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto call_30_2 = sub_1271eac(x20);
                if (((call_30_2) & 1) == 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                    auto call_35_2 = sub_1279f70(x20);
                    if (((call_35_2) & 1) == 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                        auto call_40_2 = sub_127c2c0(x20);
                        if (((call_40_2) & 1) == 0) goto loc_1492560;
                    }
                }
            }
        }
            loc_14925dc:
        x0 = 0;
        loc_1492544: // loop header
        return x0;
        loc_1492560:
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_48_2 = sub_12735f4(x19, 14);
        x0 = (int64_t)(call_48_2);
            x0 = (int64_t)((((int32_t)((((int32_t)x0) ^ 1))) & 1));
            goto loc_1492544;
        }
        goto loc_14925dc;
        // 0x14921f8..0x1492644: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 68 basic blocks (12 unwind)
    }

    // helper @ 0x14945b4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14945b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_WeightsInt;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x14945b4..0x1494688: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1494a70 (2648 bytes, 662 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1494a70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x26 = 7993;
        loc_1494acc: // loop header
        x20 = (int64_t)(x23);
        x22 = (int64_t)((x21 - 8));
        x28 = (int64_t)((x21 - 16));
        loc_1494af0:
        x8 = (int64_t)(((int64_t)((x21 - x20)) >> 3));
        x9 = (int64_t)((x21 - x20));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 55) goto loc_1495104;
            x23 = (int64_t)((x20 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x26) {
                auto call_7_1 = sub_1495cc0(x20, (x20 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, x19);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_149566c(x20, x23, x22, x19);
                x0 = (int64_t)(call_8_1);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_98);
            RtWeakPtr_CopyAssign_0x14d920c(&local_98, x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_90);
            RtWeakPtr_CopyAssign_0x14d920c(&local_90, x23);
            auto call_9_5 = sub_14954c8(x19, &local_98, &local_90);
            RtWeakPtr_Reset_0x14d9154(&local_90);
            RtWeakPtr_Reset_0x14d9154(&local_98);
            x24 = (int64_t)(((int32_t)x0));
            if ((((int32_t)(((int32_t)(call_9_5)))) & 1) != 0) {
                x26 = (int64_t)(x22);
                loc_1494bc4: // loop header
                x25 = (int64_t)((x20 + 8));
                if ((uint64_t)(x25) >= (uint64_t)(x26)) {
                    loc_1494bd0: // loop header
                    x26 = 7993;
                    if (x25 != x23) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, x23);
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, x25);
                        auto call_13_5 = sub_14954c8(x19, &local_18, &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        if ((((int32_t)(((int32_t)(call_13_5)))) & 1) != 0) {
                            sub_14d90ec(&local_d0, x25);
                            sub_14d91c8(x25, x23);
                            sub_14d91c8(x23, &local_d0);
                            RtWeakPtr_Reset_0x14d9154(&local_d0);
                            x24 = (int64_t)((((int32_t)x24) + 1));
                        }
                        x26 = 7993;
                    }
                    if (((int32_t)x24) == 0) {
                        auto call_17_1 = sub_1496010(x20, x25, x19);
                        auto call_17_2 = sub_1496010((x25 + 8), x21, x19);
                        x0 = (int64_t)(call_17_2);
                        x23 = (int64_t)((x25 + 8));
                        x24 = (int64_t)(((int32_t)(call_17_1)));
                        if (((x0) & 1) != 0) goto loc_1495028;
                        if ((((int32_t)x24) & 1) != 0) goto loc_1495040;
                    }
                    if ((x25 - x20) < (x21 - x25)) goto loc_1494adc;
                    goto loc_1494ab4;
                }
                loc_1494cac: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, x25);
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, x23);
                auto call_22_5 = sub_14954c8(x19, &local_38, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                if ((((int32_t)(((int32_t)(call_22_5)))) & 1) != 0) goto loc_1494ca8;
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x26 - 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, x23);
                    auto call_23_5 = sub_14954c8(x19, &local_28, &local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    x26 = (int64_t)((x26 - 8));
                } while ((((int32_t)(((int32_t)(call_23_5)))) & 1) == 0);
                if ((uint64_t)(x25) > (uint64_t)(x26)) goto loc_1494bd0;
                sub_14d90ec(&local_d0, x25);
                sub_14d91c8(x25, x26);
                sub_14d91c8(x26, &local_d0);
                RtWeakPtr_Reset_0x14d9154(&local_d0);
                x23 = (int64_t)(((x23 == x25) ? x26 : x23));
                x24 = (int64_t)((((int32_t)x24) + 1));
                x25 = (int64_t)((x25 + 8));
                goto loc_1494cac;
            }
            x26 = (int64_t)(x28);
            if (x20 != x26) {
                loc_1494da4: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, x26);
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, x23);
                auto call_27_5 = sub_14954c8(x19, &local_48, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                if ((((int32_t)(((int32_t)(call_27_5)))) & 1) == 0) {
                    x26 = (int64_t)((x26 - 8));
                    if (x20 != x26) goto loc_1494da4;
                    goto loc_1494e38;
                }
                sub_14d90ec(&local_d0, x20);
                sub_14d91c8(x20, x26);
                sub_14d91c8(x26, &local_d0);
                RtWeakPtr_Reset_0x14d9154(&local_d0);
                x24 = (int64_t)((((int32_t)x24) + 1));
                goto loc_1494bc4;
            }
            loc_1494e38:
            RtWeakPtr_InitNull_0x14d90dc(&local_88);
            RtWeakPtr_CopyAssign_0x14d920c(&local_88, x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, x22);
            auto call_31_5 = sub_14954c8(x19, &local_88, &local_80);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            auto call_31_7 = RtWeakPtr_Reset_0x14d9154(&local_88);
            x0 = (int64_t)(call_31_7);
            x23 = (int64_t)((x20 + 8));
            x26 = 7993;
            if ((((int32_t)(((int32_t)(call_31_5)))) & 1) != 0) {
                if (x23 != x22) goto loc_1494f48;
                goto loc_1495284;
            }
            if (x23 == x22) goto loc_1495284;
            x23 = (int64_t)((x20 + 16));
            loc_1494ea8: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_78);
            RtWeakPtr_CopyAssign_0x14d920c(&local_78, x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_70);
            RtWeakPtr_CopyAssign_0x14d920c(&local_70, (x23 - 8));
            auto call_36_5 = sub_14954c8(x19, &local_78, &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            auto call_36_7 = RtWeakPtr_Reset_0x14d9154(&local_78);
            x0 = (int64_t)(call_36_7);
            x24 = (int64_t)((x23 - 8));
            if ((((int32_t)(((int32_t)(call_36_5)))) & 1) == 0) {
                x23 = (int64_t)((x23 + 8));
                if (x21 != x23) goto loc_1494ea8;
                goto loc_1495284;
            }
            sub_14d90ec(&local_d0, x24);
            sub_14d91c8(x24, x22);
            sub_14d91c8(x22, &local_d0);
            auto call_39_4 = RtWeakPtr_Reset_0x14d9154(&local_d0);
            x0 = (int64_t)(call_39_4);
            if (x23 == x22) {
                goto loc_1495284;
            }
            loc_1494f48: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, x23);
            auto call_42_5 = sub_14954c8(x19, &local_68, &local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            RtWeakPtr_Reset_0x14d9154(&local_68);
            if ((((int32_t)(((int32_t)(call_42_5)))) & 1) == 0) goto loc_1494f44;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, x20);
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x22 - 8));
                auto call_43_5 = sub_14954c8(x19, &local_58, &local_50);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                auto call_43_7 = RtWeakPtr_Reset_0x14d9154(&local_58);
                x0 = (int64_t)(call_43_7);
                x22 = (int64_t)((x22 - 8));
            } while ((((int32_t)(((int32_t)(call_43_5)))) & 1) != 0);
            if ((uint64_t)(x23) < (uint64_t)(x22)) {
                sub_14d90ec(&local_d0, x23);
                sub_14d91c8(x23, x22);
                sub_14d91c8(x22, &local_d0);
                RtWeakPtr_Reset_0x14d9154(&local_d0);
                x23 = (int64_t)((x23 + 8));
                goto loc_1494f48;
            }
            x8 = 4;
            goto loc_1495044;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c46e20) + (x8 << 2)) + g_data_0x1c46e20)))))) { // jump table @ 0x1c46e20
            case 0: case 1: goto loc_1495284;
            case 2: goto loc_1495084;
            case 3: goto loc_1495234;
            case 4: goto loc_149524c;
            default: goto loc_1495284;
        }
        loc_1495284:
        return x0;
        loc_1494ab4: // loop header
        auto call_1_1 = sub_1494a70((x25 + 8), x21, x19);
        x0 = (int64_t)(call_1_1);
        x21 = (int64_t)(x25);
        x23 = (int64_t)(x20);
        goto loc_1494acc;
        loc_1494adc: // loop header
        auto call_3_1 = sub_1494a70(x20, x25, x19);
        x0 = (int64_t)(call_3_1);
        x20 = (int64_t)((x25 + 8));
        goto loc_1494af0;
        loc_1494ca8: // loop header
        x25 = (int64_t)((x25 + 8));
        goto loc_1494cac;
        loc_1494f44: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_1494f48;
        loc_1495028:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x21 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x21 : x25));
        x23 = (int64_t)(x20);
        loc_1495044: // loop header
        x8 = (int64_t)((((int32_t)x8) & 7));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_1494acc;
        }
        goto loc_1495284;
        loc_1495040:
        x8 = 2;
        goto loc_1495044;
        loc_1495084:
        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a8, x22);
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, x20);
        auto call_53_5 = sub_14954c8(x19, &local_a8, &local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        auto call_53_7 = RtWeakPtr_Reset_0x14d9154(&local_a8);
        x0 = (int64_t)(call_53_7);
        if ((((int32_t)(((int32_t)(call_53_5)))) & 1) != 0) {
            sub_14d90ec(&local_d0, x20);
            sub_14d91c8(x20, x22);
            sub_14d91c8(x22, &local_d0);
            auto call_54_4 = RtWeakPtr_Reset_0x14d9154(&local_d0);
            x0 = (int64_t)(call_54_4);
        }
        goto loc_1495284;
        loc_1495104:
        auto call_55_1 = sub_149566c(x20, (x20 + 8), (x20 + 16), x19);
        x0 = (int64_t)(call_55_1);
        x8 = (int64_t)((x20 + 24));
        x23 = (int64_t)((x20 + 16));
        if (x8 != x21) {
            x24 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_d0);
                RtWeakPtr_CopyAssign_0x14d920c(&local_d0, x8);
                RtWeakPtr_InitNull_0x14d90dc(&local_c8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_c8, x23);
                auto call_57_5 = sub_14954c8(x19, &local_d0, &local_c8);
                RtWeakPtr_Reset_0x14d9154(&local_c8);
                auto call_57_7 = RtWeakPtr_Reset_0x14d9154(&local_d0);
                x0 = (int64_t)(call_57_7);
                x22 = (int64_t)(x8);
                if ((((int32_t)(((int32_t)(call_57_5)))) & 1) != 0) {
                    sub_14d90ec(&local_c0, x22);
                    x8 = (int64_t)(x24);
                    loc_1495190: // loop header
                    sub_14d91c8(((x20 + x8) + 24), ((x20 + x8) + 16));
                    x25 = (int64_t)(x8);
                    if (x25 != -16) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_b8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &local_c0);
                        RtWeakPtr_InitNull_0x14d90dc(&local_b0);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_b0, ((x20 + x25) + 8));
                        auto call_60_5 = sub_14954c8(x19, &local_b8, &local_b0);
                        RtWeakPtr_Reset_0x14d9154(&local_b0);
                        RtWeakPtr_Reset_0x14d9154(&local_b8);
                        x8 = (int64_t)((x25 - 8));
                        if ((((int32_t)(((int32_t)(call_60_5)))) & 1) != 0) goto loc_1495190;
                    }
                    sub_14d91c8(((x20 + x25) + 16), &local_c0);
                    auto call_61_2 = RtWeakPtr_Reset_0x14d9154(&local_c0);
                    x0 = (int64_t)(call_61_2);
                }
                x8 = (int64_t)((x22 + 8));
                x23 = (int64_t)(x22);
                x24 = (int64_t)((x24 + 8));
            } while (x8 != x21);
        }
        goto loc_1495284;
        loc_1495234:
        auto call_64_1 = sub_149566c(x20, (x20 + 8), x22, x19);
        x0 = (int64_t)(call_64_1);
        goto loc_1495284;
        loc_149524c:
        auto call_65_1 = sub_1495a2c(x20, (x20 + 8), (x20 + 16), x22, x19);
        x0 = (int64_t)(call_65_1);
        goto loc_1495284;
        // 0x1494a70..0x14954c8: 662 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 129 basic blocks (31 unwind)
    }

    // helper @ 0x14954c8 (420 bytes, 105 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14954c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_1495550;
            }
        }
        x21 = 0;
        loc_1495550:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, arg2, /* sret_x8= */ sp);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_4 = x21;
        x21 = (int64_t)(call_4_2);
        s8 = (float)(*(float*)((char*)(prev_x21_4) + 0x18));
        s9 = (float)(*(float*)((char*)(prev_x21_4) + 0x1c));
        s10 = (float)(*(float*)((char*)(prev_x21_4) + 0x20));
        s11 = (float)(*(float*)(arg0));
        s12 = (float)(*(float*)((char*)(arg0) + 0x4));
        s13 = (float)(*(float*)((char*)(arg0) + 0x8));
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_6_1);
                goto loc_14955b4;
            }
        }
        x20 = 0;
        loc_14955b4:
        RtWeakPtr_Reset_0x14d9154(sp, (((s8 - s11) * (s8 - s11)) + ((s9 - s12) * (s9 - s12))), ((s10 - s13) * (s10 - s13)), (s10 - s13));
        float fv8_2 = ((*(float*)((char*)(x20) + 0x18) - *(float*)(arg0)) * (*(float*)((char*)(x20) + 0x18) - *(float*)(arg0)));
        float fv8_3 = ((*(float*)((char*)(x20) + 0x1c) - *(float*)((char*)(arg0) + 0x4)) * (*(float*)((char*)(x20) + 0x1c) - *(float*)((char*)(arg0) + 0x4)));
        float fv8_4 = ((*(float*)((char*)(x20) + 0x20) - *(float*)((char*)(arg0) + 0x8)) * (*(float*)((char*)(x20) + 0x20) - *(float*)((char*)(arg0) + 0x8)));
        nzcv = arm64_fcmp_nzcv(((((s8 - s11) * (s8 - s11)) + ((s9 - s12) * (s9 - s12))) + ((s10 - s13) * (s10 - s13))), ((fv8_2 + fv8_3) + fv8_4)); // 0x1495614
        auto v8_5 = (((((s8 - s11) * (s8 - s11)) + ((s9 - s12) * (s9 - s12))) + ((s10 - s13) * (s10 - s13))) > ((fv8_2 + fv8_3) + fv8_4));
        x0 = (int64_t)(v8_5);
        return x0;
        // 0x14954c8..0x149566c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x149566c (960 bytes, 240 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149566c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg0);
        auto call_0_5 = sub_14954c8(arg3, &local_48, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg3);
        if ((((int32_t)(((int32_t)(call_0_5)))) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto call_1_5 = sub_14954c8(arg3, &local_18, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if ((((int32_t)(((int32_t)(call_1_5)))) & 1) == 0) goto loc_1495864;
            sub_14d90ec();
            sub_14d91c8(arg0, arg2);
            sub_14d91c8(arg2, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            goto loc_149590c;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg2);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        auto call_3_5 = sub_14954c8(arg3, &local_38, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if ((((int32_t)(((int32_t)(call_3_5)))) & 1) != 0) {
            sub_14d90ec(&local_50, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
            auto call_4_9 = sub_14954c8(arg3, &local_28, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if ((((int32_t)(((int32_t)(call_4_9)))) & 1) != 0) {
                sub_14d90ec(&local_50, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_50);
                loc_14958fc:
                RtWeakPtr_Reset_0x14d9154(&local_50);
                x0 = 2;
                goto loc_1495918;
            }
            loc_149590c:
            x0 = 1;
            goto loc_1495918;
        }
        x0 = 0;
        loc_1495918:
        return x0;
        loc_1495864:
        sub_14d90ec();
        sub_14d91c8(arg0, arg1);
        sub_14d91c8(arg1, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_6_9 = sub_14954c8(arg3, &local_8, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if ((((int32_t)(((int32_t)(call_6_9)))) & 1) != 0) {
            sub_14d90ec(&local_50, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, &local_50);
            goto loc_14958fc;
        }
        goto loc_149590c;
        // 0x149566c..0x1495a2c: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (13 unwind)
    }

    // helper @ 0x1495a2c (660 bytes, 165 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1495a2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_149566c(arg0, arg1, arg2, arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg3);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
        auto call_0_6 = sub_14954c8(arg4, &local_28, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg4);
        x24 = (int64_t)(arg3);
        if ((((int32_t)(((int32_t)(call_0_6)))) & 1) != 0) {
            sub_14d90ec(&local_30, arg2);
            sub_14d91c8(arg2, arg3);
            sub_14d91c8(arg3, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto call_1_9 = sub_14954c8(arg4, &local_18, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if ((((int32_t)(((int32_t)(call_1_9)))) & 1) != 0) {
                sub_14d90ec(&local_30, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                auto call_2_9 = sub_14954c8(arg4, &local_8, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_2_9)))) & 1) == 0) goto loc_1495bf8;
                sub_14d90ec(&local_30, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_1495bfc;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_1495bfc:
        return ((int32_t)x19);
        loc_1495bf8:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_1495bfc;
        // 0x1495a2c..0x1495cc0: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (7 unwind)
    }

    // helper @ 0x1495cc0 (848 bytes, 212 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1495cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_1495a2c(arg0, arg1, arg2, arg3, arg5);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg3);
        auto call_0_6 = sub_14954c8(arg5, &local_38, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg5);
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(arg4);
        if ((((int32_t)(((int32_t)(call_0_6)))) & 1) != 0) {
            sub_14d90ec(&local_40, arg3);
            sub_14d91c8(arg3, arg4);
            sub_14d91c8(arg4, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg3);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
            auto call_1_9 = sub_14954c8(arg5, &local_28, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if ((((int32_t)(((int32_t)(call_1_9)))) & 1) != 0) {
                sub_14d90ec(&local_40, arg2);
                sub_14d91c8(arg2, arg3);
                sub_14d91c8(arg3, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
                auto call_2_9 = sub_14954c8(arg5, &local_18, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if ((((int32_t)(((int32_t)(call_2_9)))) & 1) == 0) goto loc_1495f10;
                sub_14d90ec(&local_40, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                auto call_3_9 = sub_14954c8(arg5, &local_8, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_3_9)))) & 1) == 0) goto loc_1495f18;
                sub_14d90ec(&local_40, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_1495f1c;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_1495f1c:
        return ((int32_t)x19);
        loc_1495f10:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_1495f1c;
        loc_1495f18:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_1495f1c;
        // 0x1495cc0..0x1496010: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (10 unwind)
    }

    // helper @ 0x1496010 (848 bytes, 212 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1496010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x24 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c46e38) + (x8 << 2)) + g_data_0x1c46e38)))))) { // jump table @ 0x1c46e38
                case 0: case 1: goto loc_1496298;
                case 2: goto loc_1496070;
                case 3: goto loc_14960f4;
                case 4: goto loc_149625c;
                case 5: goto loc_1496278;
                default: goto loc_149610c;
            }
            loc_1496298:
            return ((int32_t)x24);
        }
        loc_149610c:
        sub_149566c(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x8 = (int64_t)((arg0 + 24));
        x23 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x26 = 0;
            x27 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x8);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x23);
                auto call_7_5 = sub_14954c8(arg2, &local_18, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x22 = (int64_t)(x8);
                if ((((int32_t)(((int32_t)(call_7_5)))) & 1) != 0) {
                    sub_14d90ec(&local_30, x22);
                    x8 = (int64_t)(x26);
                    loc_149619c: // loop header
                    sub_14d91c8(((arg0 + x8) + 24), ((arg0 + x8) + 16));
                    x24 = (int64_t)(x8);
                    if (x24 != -16) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, ((arg0 + x24) + 8));
                        auto call_10_5 = sub_14954c8(arg2, &local_8, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x8 = (int64_t)((x24 - 8));
                        if ((((int32_t)(((int32_t)(call_10_5)))) & 1) != 0) goto loc_149619c;
                    }
                    sub_14d91c8(((arg0 + x24) + 16), &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    x24 = (int64_t)(((x22 + 8) == arg1));
                    x27 = (int64_t)((((int32_t)x27) + 1));
                    if (((int32_t)(x27)) == 8) goto loc_1496298;
                }
                x8 = (int64_t)((x22 + 8));
                x23 = (int64_t)(x22);
                x24 = 1;
                x26 = (int64_t)((x26 + 8));
            } while (x8 != arg1);
            goto loc_1496298;
        }
        loc_1496294:
        x24 = 1;
        goto loc_1496298;
        loc_1496070:
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (arg1 - 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
        auto call_2_5 = sub_14954c8(arg2, &local_28, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x21 = (int64_t)((arg1 - 8));
        if ((((int32_t)(((int32_t)(call_2_5)))) & 1) != 0) {
            sub_14d90ec(&local_30, arg0);
            sub_14d91c8(arg0, x21);
            sub_14d91c8(x21, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
        }
        goto loc_1496294;
        loc_14960f4:
        sub_149566c(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_1496294;
        loc_149625c:
        sub_1495a2c(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8), arg2);
        goto loc_1496294;
        loc_1496278:
        sub_1495cc0(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_1496294;
        // 0x1496010..0x1496360: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24da278) ---
    //   [0] 0x1490fdc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x14911b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1494294  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x14943e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [14] 0x1491834  own implementation (rendered above); introduced by ZombieActionDefinition
    //   [15] 0x1492028  own implementation (rendered above); introduced by ZombieActionDefinition
};
