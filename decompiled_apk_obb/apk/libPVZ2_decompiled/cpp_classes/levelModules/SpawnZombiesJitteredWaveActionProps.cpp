// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnZombiesJitteredWaveActionProps | VTable: 0x2379920 (16 virtual slots) | type_info 0x23799a0
// C++ name: SpawnZombiesJitteredWaveActionProps
// Inheritance (RTTI primary bases): SpawnZombiesJitteredWaveActionProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnZombiesJitteredWaveActionProps : public ZombieSpawnerActionProps {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    uint8_t u8_a0; // +0xa0
    int64_t ptr_b0; // +0xb0

    // vtable[0] @ 0x5dd260 (104 bytes, 26 instructions)
    // strings: ["SpawnZombiesJitteredWaveActionProps"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a5e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a5e0) = call_1_1;
            auto call_1_2 = sub_8d0554();
            call_1_1->vfunc_8("SpawnZombiesJitteredWaveActionProps", call_1_2, g_data_0x5dd2c8);
            sub_5dd308();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a5e0));
        }
        return x0;
        // 0x5dd260..0x5dd2c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5dda2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5dda2c..0x5dda34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5e3c78 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SpawnZombiesJitteredWaveActionProps;
        if (((this->u8_a0) & 1) != 0) {
            operator_delete@plt(this->ptr_b0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 152));
        x0 = (int64_t)(this->ptr_78);
        if (x0 != 0) {
            this->ptr_80 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_58);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_60);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_58);
                goto loc_5e3cf8;
            }
            x0 = (int64_t)(x21);
            loc_5e3cf8:
            this->ptr_60 = x21;
            operator_delete@plt(x0);
        }
        return WaveActionProperties_vfunc_2_0x5e4e58(this);
        // 0x5e3c78..0x5e3d14: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5e3898 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SpawnZombiesJitteredWaveActionProps;
        if (((this->u8_a0) & 1) != 0) {
            operator_delete@plt(this->ptr_b0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 152));
        x0 = (int64_t)(this->ptr_78);
        if (x0 != 0) {
            this->ptr_80 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_58);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_60);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_58);
                goto loc_5e3918;
            }
            x0 = (int64_t)(x21);
            loc_5e3918:
            this->ptr_60 = x21;
            operator_delete@plt(x0);
        }
        WaveActionProperties_vfunc_2_0x5e4e58(this);
        return operator_delete@plt(this);
        // 0x5e3898..0x5e393c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x5e393c (104 bytes, 26 instructions)
    // strings: ["SpawnZombiesJitteredWaveAction"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a5d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a5d8) = call_1_1;
            auto call_1_2 = sub_8d025c();
            call_1_1->vfunc_8("SpawnZombiesJitteredWaveAction", call_1_2, g_data_0x5dcd78);
            sub_5dcdfc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a5d8));
        }
        return x0;
        // 0x5e393c..0x5e39a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x5e120c (404 bytes, 101 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_58);
        x23 = (int64_t)(this->ptr_60);
        if (x0->ptr_58 != x0->ptr_60) {
            x24 = (int64_t)((arg1 + 8));
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                x0 = (int64_t)(call_6_1);
                x26 = (int64_t)(*(int64_t*)(x24));
                if (x26 != 0) {
                    x25 = (int64_t)(x24);
                    loc_5e12b4: // loop header
                    if ((uint64_t)(*(int64_t*)((char*)(x26) + 0x20)) > (uint64_t)(x21)) {
                        x8 = (int64_t)(*(int64_t*)(x26));
                        if (x8 != 0) goto loc_5e12ac;
                        goto loc_5e1340;
                    }
                    if ((nzcv & 2u) != 0u) goto loc_5e12ec;
                    x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                    x25 = (int64_t)((x26 + 0x8));
                    if (x8 == 0) goto loc_5e12ec;
                    x26 = (int64_t)(x8);
                    goto loc_5e12b4;
                }
                x25 = (int64_t)(x24);
                x26 = (int64_t)(x24);
                loc_5e12ec:
                if (*(int64_t*)(x25) == 0) {
                    loc_5e12f4: // loop header
                    auto call_17_1 = operator_new@plt(40);
                    *(int64_t*)((char*)(call_17_1) + 0x20) = x21;
                    *(int64_t*)(call_17_1) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x10) = x26;
                    *(int64_t*)(x25) = call_17_1;
                    x8 = (int64_t)(call_17_1);
                    x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x9 != 0) {
                        *(int64_t*)(arg1) = x9;
                        x8 = (int64_t)(*(int64_t*)(x25));
                    }
                    auto call_19_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                    x0 = (int64_t)(call_19_1);
                }
                loc_5e134c:
                x19 = (int64_t)((x19 + 16));
            } while (x19 != x23);
        }
        return x0;
        loc_5e12ac: // loop header
        x25 = (int64_t)(x26);
        x26 = (int64_t)(x8);
        goto loc_5e12b4;
        loc_5e1340:
        x25 = (int64_t)(x26);
        if (*(int64_t*)(x25) == 0) goto loc_5e12f4;
        goto loc_5e134c;
        // 0x5e120c..0x5e13a0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5dcdfc (224 bytes, 56 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5dcdfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("SpawnZombiesJitteredWaveAction") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("SpawnZombiesJitteredWaveAction");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x5dcee4, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x5dcdfc..0x5dcedc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5dd308 (1596 bytes, 399 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5dd308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_22 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 12546;
        local_22 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 12802;
        local_30 = 0;
        local_22 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 13058;
        local_30 = 0;
        local_22 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 13314;
        local_30 = 0;
        local_22 = 0;
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 13570;
        local_30 = 0;
        local_22 = 0;
        local_38 = 4;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16130;
        local_30 = 0;
        local_22 = 0;
        local_38 = 5;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_38 = 6;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_26_1 = sub_1624024();
        if (call_26_1 != 0) {
            auto call_27_1 = sub_162413c();
            x19 = (int64_t)(call_27_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_28_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_28_1);
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
                *(int64_t*)((char*)(call_28_1) + 0x20) = *(int64_t*)((char*)("RowSpawnInstruction::RowSpawnInstruction") + 0x20);
                *(__int128*)(call_28_1) = *(__int128*)("RowSpawnInstruction::RowSpawnInstruction");
                *(__int128*)((char*)(call_28_1) + 0x10) = *(__int128*)((char*)("RowSpawnInstruction::RowSpawnInstruction") + 0x10);
                *(uint8_t*)((char*)(call_28_1) + 0x28) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_5dd6e8;
            }
            x0 = (int64_t)(x19);
            loc_5dd6e8:
            operator_delete@plt(x0);
        }
        auto call_39_1 = sub_1624024();
        if (call_39_1 != 0) {
            auto call_40_1 = sub_162413c();
            x19 = (int64_t)(call_40_1);
            if (x19 != 0) {
                auto call_41_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_41_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_41_1) + 0xf) = *(__int128*)((char*)("SpawnZombiesJitteredInstruction") + 0xf);
                *(__int128*)(call_41_1) = *(__int128*)("SpawnZombiesJitteredInstruction");
                *(uint8_t*)((char*)(call_41_1) + 0x1f) = 0;
                x19->vfunc_5(&local_20, g_data_0x5dda34, 16, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_43_1 = sub_1624024();
        if (call_43_1 != 0) {
            auto call_44_1 = sub_162413c();
            x19 = (int64_t)(call_44_1);
            if (x19 != 0) {
                auto call_45_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_45_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_45_1) + 0xa) = *(__int128*)((char*)("ZombieSpawnerConditionData") + 0xa);
                *(__int128*)(call_45_1) = *(__int128*)("ZombieSpawnerConditionData");
                *(uint8_t*)((char*)(call_45_1) + 0x1a) = 0;
                x19->vfunc_5(&local_20, g_data_0x5ddd10, 8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_47_1 = sub_1624024();
        x0 = (int64_t)(call_47_1);
        if (x0 != 0) {
            auto call_48_1 = sub_162413c();
            x0 = (int64_t)(call_48_1);
            x19 = (int64_t)(call_48_1);
            if (x0 != 0) {
                auto call_49_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_49_1);
                *(uint8_t*)((char*)(call_49_1) + 0x22) = 115;
                *(uint16_t*)((char*)(call_49_1) + 0x20) = 28783;
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_49_1) = *(__int128*)("SpawnZombiesJitteredWaveActionProps");
                *(__int128*)((char*)(call_49_1) + 0x10) = *(__int128*)((char*)("SpawnZombiesJitteredWaveActionProps") + 0x10);
                *(uint8_t*)((char*)(call_49_1) + 0x23) = 0;
                auto vcall_49_2 = x19->vfunc_5(&local_20, g_data_0x5dde9c, 192, 0);
                x0 = (int64_t)(vcall_49_2);
                if (((local_20) & 1) != 0) {
                    auto call_50_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_50_1);
                }
            }
        }
        return x0;
        // 0x5dd308..0x5dd944: 399 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 80 basic blocks (9 unwind)
    }

    // helper @ 0x8d0610 (224 bytes, 56 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d0610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieSpawnerActionProps") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieSpawnerActionProps");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x8d06f8, 88, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8d0610..0x8d06f0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2379920) ---
    //   [0] 0x5dd260  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5dda2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5e3c78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5e3898  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x5e393c  own implementation (rendered above); introduced by WaveActionProperties
    //   [15] 0x5e120c  own implementation (rendered above); introduced by ZombieSpawnerActionProps
};
