// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnZombiesDelayedFromGridItemsWaveAction | VTable: 0x24a6bf8 (32 virtual slots) | type_info 0x24a6d00
// C++ name: SpawnZombiesDelayedFromGridItemsWaveAction
// Inheritance (RTTI primary bases): SpawnZombiesDelayedFromGridItemsWaveAction -> SpawnZombiesFromGridItemWaveAction -> SpawnZombiesJitteredWaveAction -> ZombieSpawnerAction -> WaveAction -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveAction)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnZombiesDelayedFromGridItemsWaveAction : public SpawnZombiesFromGridItemWaveAction {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int32_t i32_64; // +0x64
    float f32_68; // +0x68
    float f32_6c; // +0x6c

    // vtable[0] @ 0x11f2b9c (104 bytes, 26 instructions)
    // strings: ["SpawnZombiesDelayedFromGridItemsWaveAction"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d708));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d708) = call_1_1;
            auto call_1_2 = sub_5defb4();
            call_1_1->vfunc_8("SpawnZombiesDelayedFromGridItemsWaveAction", call_1_2, g_data_0x11f2c04);
            sub_11f2c44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d708));
        }
        return x0;
        // 0x11f2b9c..0x11f2c04: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11f2e60 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11f2e60..0x11f2e68: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11f4c90 (212 bytes, 53 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SpawnZombiesDelayedFromGridItemsWaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 112));
        this->vtable = &vtable_SpawnZombiesFromGridItemWaveAction;
        x0 = (int64_t)(this->ptr_48);
        if (x0 != 0) {
            this->ptr_50 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_SpawnZombiesJitteredWaveAction;
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            this->ptr_38 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_11f4d30;
            }
            x0 = (int64_t)(x21);
            loc_11f4d30:
            this->ptr_20 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x11f4c90..0x11f4d64: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11f4b28 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SpawnZombiesDelayedFromGridItemsWaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 112));
        this->vtable = &vtable_SpawnZombiesFromGridItemWaveAction;
        x0 = (int64_t)(this->ptr_48);
        if (x0 != 0) {
            this->ptr_50 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_SpawnZombiesJitteredWaveAction;
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            this->ptr_38 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_11f4bc8;
            }
            x0 = (int64_t)(x21);
            loc_11f4bc8:
            this->ptr_20 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x11f4b28..0x11f4c04: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x11f37b0 (300 bytes, 75 instructions)
    // strings: ["MinigameWhackAZombieModule"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->i32_64 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x3e0));
        if (*(int64_t*)(&g_data_0x258d700) == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d700) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("MinigameWhackAZombieModule", call_1_2, g_data_0x11f1cb8);
            sub_11f1d3c();
        }
        sub_a84a1c(x21);
        sub_11f2a20();
        auto call_2_3 = sub_11f38dc(this);
        auto call_2_4 = sub_11f38dc(this);
        auto v2_5 = ((((int32_t)((((int32_t)(this->i32_64)) + ((int32_t)(*(int32_t*)((char*)(call_2_3) + 0xf8)))))) > ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_2_4) + 0x60) - *(int64_t*)((char*)(call_2_4) + 0x58))) >> 4)))) ? ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_2_4) + 0x60) - *(int64_t*)((char*)(call_2_4) + 0x58))) >> 4))) : ((int32_t)((((int32_t)(this->i32_64)) + ((int32_t)(*(int32_t*)((char*)(call_2_3) + 0xf8)))))));
        sub_11f3cb8(this, ((int32_t)x20), x2, this->i32_64, ((int32_t)(v2_5)));
        this->i32_64 = ((int32_t)(v2_5));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x21 = (int64_t)(call_2_3);
        if (x20 == 0) {
            auto call_3_1 = operator_new@plt(104);
            memset@plt(call_3_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_3_1;
            *(int64_t*)(call_3_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_3_1);
        }
        double fv4_1 = simd_pack_f32x2((*(float*)((char*)(x20) + 0x24) + *(float*)((char*)(x21) + 0xfc)), (*(float*)((char*)((x20 + 36)) + 0) + *(float*)((char*)(x21) + 0x100)));
        this->f32_68 = (*(float*)((char*)(x20) + 0x24) + *(float*)((char*)(x21) + 0xfc));
        this->f32_6c = (*(float*)((char*)((x20 + 36)) + 0) + *(float*)((char*)(x21) + 0x100));
        return sub_8cd6a0(this, fv4_1, *(double*)((char*)(x21) + 0xfc));
        // 0x11f37b0..0x11f38dc: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x11f39f8 (440 bytes, 110 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_11f38dc(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x60) - *(int64_t*)((char*)(x0) + 0x58))) >> 4)) > (uint64_t)(this->i32_64)) {
            x22 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x22))->m_curTime, this->f32_68); // 0x11f3a74
            if (((TimeMgr*)(x22))->m_curTime > this->f32_68) {
                auto call_4_1 = sub_11f38dc(this);
                auto v4_2 = ((((int32_t)((((int32_t)(this->i32_64)) + ((int32_t)(*(int32_t*)((char*)(x21) + 0xf8)))))) > ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_4_1) + 0x60) - *(int64_t*)((char*)(call_4_1) + 0x58))) >> 4)))) ? ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_4_1) + 0x60) - *(int64_t*)((char*)(call_4_1) + 0x58))) >> 4))) : ((int32_t)((((int32_t)(this->i32_64)) + ((int32_t)(*(int32_t*)((char*)(x21) + 0xf8)))))));
                auto call_4_3 = sub_11f3cb8(this, ((int32_t)x20), x2, this->i32_64, ((int32_t)(v4_2)));
                this->i32_64 = ((int32_t)(v4_2));
                x0 = (int64_t)(call_4_3);
                x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x22 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    auto call_5_2 = memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_5_2);
                    x22 = (int64_t)(call_5_1);
                }
                this->f32_68 = (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x21) + 0xfc));
            }
            if (x22 == 0) {
                auto call_8_1 = operator_new@plt(104);
                auto call_8_2 = memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_8_2);
                x22 = (int64_t)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x22))->m_curTime, this->f32_6c); // 0x11f3b34
            if (((TimeMgr*)(x22))->m_curTime > this->f32_6c) {
                auto call_10_1 = sub_11f38dc(this);
                x0 = (int64_t)(call_10_1);
                x8 = (int64_t)(this->i32_64);
                x9 = (int64_t)((*(int64_t*)((char*)(call_10_1) + 0x60) - *(int64_t*)((char*)(call_10_1) + 0x58)));
                if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x60) - *(int64_t*)((char*)(x0) + 0x58))) >> 4)) > (uint64_t)(x8)) {
                    auto call_11_1 = sub_11f38dc(this);
                    auto v11_2 = ((((int32_t)((((int32_t)(this->i32_64)) + ((int32_t)((((int32_t)(((uint64_t)(x9) >> 4))) - ((int32_t)x8))))))) > ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_11_1) + 0x60) - *(int64_t*)((char*)(call_11_1) + 0x58))) >> 4)))) ? ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_11_1) + 0x60) - *(int64_t*)((char*)(call_11_1) + 0x58))) >> 4))) : ((int32_t)((((int32_t)(this->i32_64)) + ((int32_t)((((int32_t)(((uint64_t)(x9) >> 4))) - ((int32_t)x8))))))));
                    auto call_11_3 = sub_11f3cb8(this, ((int32_t)x20), x2, this->i32_64, ((int32_t)(v11_2)));
                    this->i32_64 = ((int32_t)(v11_2));
                    x0 = (int64_t)(call_11_3);
                }
            }
        }
        return x0;
        // 0x11f39f8..0x11f3bb0: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x11f3c34 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0;
        auto call_0_1 = sub_11f38dc(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->i32_64);
        x9 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x60) - *(int64_t*)((char*)(call_0_1) + 0x58)));
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x60) - *(int64_t*)((char*)(x0) + 0x58))) >> 4)) > (uint64_t)(x8)) {
            auto call_1_1 = sub_11f38dc(this);
            auto v1_2 = ((((int32_t)((((int32_t)(this->i32_64)) + ((int32_t)((((int32_t)(((uint64_t)(x9) >> 4))) - ((int32_t)x8))))))) > ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_1_1) + 0x60) - *(int64_t*)((char*)(call_1_1) + 0x58))) >> 4)))) ? ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_1_1) + 0x60) - *(int64_t*)((char*)(call_1_1) + 0x58))) >> 4))) : ((int32_t)((((int32_t)(this->i32_64)) + ((int32_t)((((int32_t)(((uint64_t)(x9) >> 4))) - ((int32_t)x8))))))));
            auto call_1_3 = sub_11f3cb8(this, ((int32_t)x20), x2, this->i32_64, ((int32_t)(v1_2)));
            this->i32_64 = ((int32_t)(v1_2));
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x11f3c34..0x11f3cb8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x11f4080 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
        sub_628058(arg2, &local_8);
        local_8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
        auto vcall_0_2 = arg2->vfunc_57(&local_8, 1);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x11f4080..0x11f4114: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5dcdfc (224 bytes, 56 instructions, role=helper_d2, classCallers=10)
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

    // helper @ 0x5defb4 (176 bytes, 44 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5defb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a600));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a600) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256a5d8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x5d8) = call_2_1;
                auto call_2_2 = sub_8d025c();
                call_2_1->vfunc_8("SpawnZombiesJitteredWaveAction", call_2_2, g_data_0x5dcd78);
                sub_5dcdfc();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d8));
            }
            ((auto(*)(...))(x22))(x19, "SpawnZombiesFromGridItemWaveAction", x2, g_data_0x5df068);
            sub_5df100();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a600));
        }
        return x0;
        // 0x5defb4..0x5df064: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5df100 (224 bytes, 56 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5df100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 28271;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("SpawnZombiesFromGridItemWaveAction");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("SpawnZombiesFromGridItemWaveAction") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x5df1e8, 104, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x5df100..0x5df1e0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6619ac (368 bytes, 92 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6619ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_661b1c(arg0);
        sub_1232824(call_0_1, arg1, 2);
        sub_ac4638(call_0_1, 1);
        *(int32_t*)((char*)(arg0) + 0x28) = 2;
        x0 = (int64_t)((arg0 + 48));
        if (x0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        *(float*)((char*)(arg0) + 0x48) = farg0;
        *(float*)((char*)(arg0) + 0x4c) = farg1;
        auto call_2_1 = sub_14ceebc();
        auto v2_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_4 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624)) << 3));
        auto v2_5 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397) - (((uint64_t)(v2_3) >> 1) * 624)) << 3));
        auto v2_6 = ((v2_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v2_4)) & 1)))) & 0x9908b0df) ^ v2_5) ^ ((uint64_t)(v2_6) >> 1));
        *(int64_t*)((char*)(call_2_1) + 0x1380) = ((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624));
        auto v2_7 = (((uint64_t)(*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v2_8 = (0x9d2c5680 & ((v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) << 7));
        auto v2_9 = (0xefc60000 & ((v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))) << 15));
        auto v2_10 = (v2_9 ^ (v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))));
        float fv2_11 = ((*(float*)((char*)(arg0) + 0x4c) - *(float*)((char*)(arg0) + 0x48)) * ((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0x50) = (*(float*)((char*)(arg0) + 0x48) + fv2_11);
        return call_2_1;
        // 0x6619ac..0x661b1c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8cd6a0 (596 bytes, 149 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd6a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 16));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                x0 = (int64_t)(call_10_1);
                if (*(int64_t*)((char*)(x20) + 0x40) != *(int64_t*)((char*)(x20) + 0x48)) {
                    x21 = (int64_t)(call_11_1);
                    x20 = (int64_t)RtWeakPtr_Resolve(x19);
                    sub_603560(&local_8, (x19 + 64));
                    auto call_15_3 = sub_8cd8f4(x20, g_data_0x8ccd08, &local_8);
                    x0 = (int64_t)(call_15_3);
                    if (x19 != 0) {
                        x8 = (int64_t)(local_10);
                        if (x8 != x19) {
                            x20 = (int64_t)(x8);
                            do {
                                x20 = (int64_t)((x20 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x20);
                            } while (x19 != x8);
                            x0 = (int64_t)(local_8);
                            goto loc_8cd848;
                        }
                        x0 = (int64_t)(x19);
                        loc_8cd848:
                        auto call_23_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_23_1);
                    }
                }
            }
        }
        return x0;
        // 0x8cd6a0..0x8cd8f4: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0x8cd8f4 (344 bytes, 86 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        auto call_0_2 = sub_603560(sp, arg2);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x20 != x21) {
            do {
                auto vcall_1_1 = x20->vfunc_5(sp);
                x0 = (int64_t)(vcall_1_1);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_4_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_8cd9c4;
            }
            x0 = (int64_t)(arg0);
            loc_8cd9c4:
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x8cd8f4..0x8cda4c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0xc4c34c (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(arg1));
        return;
        // 0xc4c34c..0xc4c354: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11f1d3c (224 bytes, 56 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f1d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("MinigameWhackAZombieModule") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("MinigameWhackAZombieModule");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x11f1e24, 80, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11f1d3c..0x11f1e1c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11f2a20 (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f2a20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)((arg0 + 0x30));
        x21 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x30)) + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x30)));
        if (*(int64_t*)((char*)(x20) + 0x8) != *(int64_t*)(x20)) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x22 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x38) = x22;
        local_8 = 0;
        auto call_2_1 = sub_14ceebc();
        auto call_2_2 = sub_5ccfd0(&local_8, call_2_1, &local_8);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)((call_2_2 << 32)) >> 29)));
        if (x21 != *(int64_t*)((char*)(arg0) + 0x40)) {
            RtWeakPtr_InitNull_0x14d90dc(x21);
            auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x22);
            *(int64_t*)((char*)(arg0) + 0x38) = (*(int64_t*)((char*)(arg0) + 0x38) + 8);
            x0 = (int64_t)(call_3_2);
        } else {
            auto call_4_1 = sub_c18990(arg0, x22);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x11f2a20..0x11f2b24: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x11f2c44 (224 bytes, 56 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f2c44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x1a) = *(__int128*)((char*)("SpawnZombiesDelayedFromGridItemsWaveAction") + 0x1a);
                *(__int128*)(call_2_1) = *(__int128*)("SpawnZombiesDelayedFromGridItemsWaveAction");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("SpawnZombiesDelayedFromGridItemsWaveAction") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x2a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x11f2e68, 120, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11f2c44..0x11f2d24: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11f38dc (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto sub_11f38dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_11f394c;
            }
        }
        x19 = 0;
        loc_11f394c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x11f38dc..0x11f3998: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x11f3cb8 (968 bytes, 242 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto sub_11f3cb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        local_1c = (int64_t)(((int32_t)(arg1)));
        this->vfunc_30(/* sret_x8= */ &local_48) /* SpawnZombiesFromGridItemWaveAction::vfunc_30 */;
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(((int32_t)(arg3)));
        if (x27 != x26) {
            x21 = (int64_t)((this + 112));
            loc_11f3d18: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, (*(int64_t*)(x26) + 8));
            sub_14d90fc(&local_68, &local_60);
            auto call_2_4 = sub_14d9234(&local_68, x21);
            RtWeakPtr_Reset_0x14d9154(&local_68);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            if ((((int32_t)(((int32_t)(call_2_4)))) & 1) == 0) {
                x26 = (int64_t)((x26 + 8));
                if (x27 != x26) goto loc_11f3d18;
            }
        }
        if (x27 != x26) {
            local_10 = (int64_t)(((int64_t)((x26 - local_48)) >> 3));
        } else {
            local_10 = 0;
        }
        auto call_8_1 = sub_11f38dc(this);
        sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_823230(/* sret_x8= */ &local_60);
        x21 = (int64_t)(call_8_1);
        x26 = 0x2593760;
        x28 = (int64_t)(*(int32_t*)((char*)(call_8_1) + 0x70));
        if (((int32_t)x24) < ((int32_t)x23)) {
            local_8 = (int64_t)((this + 112));
            local_0 = (int64_t)(((int32_t)(x23)));
            x22 = (int64_t)(((int32_t)(x24)));
            x27 = (int64_t)((((int64_t)((uint64_t)(x24) << 32)) >> 28));
            s8 = (float)(3.4028235e+38f);
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, (*(int64_t*)((char*)(x21) + 0x58) + x27));
                auto call_10_3 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8), &local_40, local_1c, 7, -1);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                sub_c4c35c(call_10_3, ((int32_t)((((int32_t)x28) > 0))));
                this->vfunc_20(/* sret_x8= */ &local_28) /* SpawnZombiesJitteredWaveAction::vfunc_20 */;
                sub_c4c34c(call_10_3, *(int32_t*)((char*)(local_28) + (x22 << 2)));
                x0 = (int64_t)(local_28);
                x20 = (int64_t)(x26);
                x23 = (int64_t)(call_10_3);
                x24 = (int64_t)((((int32_t)x28) > 0));
                x26 = (int64_t)((((int32_t)x28) > 0));
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x1 = (int64_t)(*(int32_t*)((char*)(x21) + 0x104));
                if (((int32_t)(x1)) != -1) {
                    sub_c40cc0(x23, x1, 0, d8, 0.0f);
                }
                x8 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x21) + 0x58) + x27)) + 0x8));
                if (((int32_t)(x8)) == 5) {
                    local_68 = 0;
                    auto call_15_1 = sub_14ceebc();
                    auto call_15_2 = sub_5ccfd0(&local_68, call_15_1, &local_68);
                    x24 = (int64_t)(call_15_2);
                } else {
                    if (((int32_t)x8) <= 4) {
                        x24 = (int64_t)((local_10 + x8));
                    }
                }
                x8 = (int64_t)(local_48);
                x9 = (int64_t)(((int64_t)((local_50 - local_48)) >> 3));
                if ((uint64_t)(x24) >= (uint64_t)(((int64_t)((local_50 - x8)) >> 3))) {
                    x24 = (int64_t)((x24 - (((uint64_t)(x24) / (uint64_t)(x9)) * x9)));
                }
                this->vfunc_31(*(int64_t*)((char*)(x8) + (x24 << 3)), x23) /* SpawnZombiesDelayedFromGridItemsWaveAction::vfunc_31 */;
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (*(int64_t*)((char*)(local_48) + (x24 << 3)) + 8));
                sub_14d90fc(&local_68, &local_20);
                sub_14d91c8(local_8, &local_68);
                RtWeakPtr_Reset_0x14d9154(&local_68);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x22 = (int64_t)((x22 + 1));
                int64_t prev_x26_20 = x26;
                x26 = (int64_t)(x20);
                x27 = (int64_t)((x27 + 16));
                x28 = (int64_t)((((int32_t)x28) - ((int32_t)prev_x26_20)));
            } while (x22 < local_0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            local_50 = (int64_t)(x0);
            auto call_22_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        // 0x11f3cb8..0x11f4080: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 47 basic blocks (10 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x24a6bf8) ---
    //   [0] 0x11f2b9c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11f2e60  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11f4c90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11f4b28  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11f37b0  own implementation (rendered above); introduced by WaveAction
    //   [14] 0x11f39f8  own implementation (rendered above); introduced by WaveAction
    //   [15] 0x11f3c34  own implementation (rendered above); introduced by WaveAction
    //   [16] 0x5e0bc0  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by WaveAction
    //   [17] 0x5e0724  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by WaveAction
    //   [18] 0x5e0ca4  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by ZombieSpawnerAction
    //   [19] 0x5e0dac  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by ZombieSpawnerAction
    //   [20] 0x5e3a74  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by ZombieSpawnerAction
    //   [21] 0x5e0dc8  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by ZombieSpawnerAction
    //   [22] 0x5e14bc  inherited, implemented by SpawnZombiesFromGridItemWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [23] 0x5e1aa0  inherited, implemented by SpawnZombiesFromGridItemWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [24] 0x5e1b30  inherited, implemented by SpawnZombiesFromGridItemWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [25] 0x5e1bf8  inherited, implemented by SpawnZombiesFromGridItemWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [26] 0x5e3f3c  inherited, implemented by SpawnZombiesFromGridItemWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [27] 0x5e1098  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [28] 0x5e1b3c  inherited, implemented by SpawnZombiesFromGridItemWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [29] 0x5e011c  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [30] 0x5e1850  inherited, implemented by SpawnZombiesFromGridItemWaveAction; introduced by SpawnZombiesFromGridItemWaveAction
    //   [31] 0x11f4080  own implementation (rendered above); introduced by SpawnZombiesDelayedFromGridItemsWaveAction
};
