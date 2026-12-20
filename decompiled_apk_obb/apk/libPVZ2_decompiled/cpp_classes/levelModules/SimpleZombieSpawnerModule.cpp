// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SimpleZombieSpawnerModule | VTable: 0x2490608 (22 virtual slots) | type_info 0x24906c0
// C++ name: SimpleZombieSpawnerModule
// Inheritance (RTTI primary bases): SimpleZombieSpawnerModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class SimpleZombieSpawnerModule : public LevelModule {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int32_t i32_18; // +0x18
    int32_t i32_1c; // +0x1c
    double f64_20; // +0x20
    int32_t i32_24; // +0x24
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x10b3bd0 (104 bytes, 26 instructions)
    // strings: ["SimpleZombieSpawnerModule"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a398));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258a398) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("SimpleZombieSpawnerModule", call_1_2, g_data_0x10b3c38);
            sub_10b3cb8();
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
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x23 = (int64_t)(this->ptr_30);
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
                x0 = (int64_t)(this->ptr_28);
                goto loc_6ad888;
            }
            x0 = (int64_t)(x21);
            loc_6ad888:
            this->ptr_30 = x21;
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
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x23 = (int64_t)(this->ptr_30);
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
                x0 = (int64_t)(this->ptr_28);
                goto loc_10b56e4;
            }
            x0 = (int64_t)(x21);
            loc_10b56e4:
            this->ptr_30 = x21;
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
        x8 = (int64_t)(this->ptr_28);
        x9 = (int64_t)(this->ptr_30);
        if (x0->ptr_30 == x0->ptr_28) {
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
            auto v16_2 = ((int64_t)((*(int64_t*)((char*)((this->ptr_28 + (x23 * x24))) + 0x8) - *(int64_t*)((this->ptr_28 + (x23 * x24))))) >> 3);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)(this->ptr_28);
            x26 = (int64_t)((x26 + 8));
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)(v16_2) > (uint64_t)(x27));
        x9 = (int64_t)(this->ptr_30);
        goto loc_10b4b50;
        // 0x10b4998..0x10b4ba4: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // vtable[17] @ 0x10b4264 (1844 bytes, 461 instructions)
    // strings: ["\\W^","random"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        this->i32_18 = 0x7f7fffff;
        this->f64_20 = simd_splat_imm(0xffffffff);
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
        nzcv = arm64_fcmp_nzcv(this->f32_18, 3.4028235e+38f); // 0x10b4f44
        x0 = (int64_t)(this);
        s8 = (float)(this->f32_18);
        if (x0->f32_18 < 3.4028235e+38f) {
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
                this->i32_20 = ((int32_t)((((int32_t)(this->i32_20)) - 1)));
                float fv6_1 = (*(float*)((char*)(x22) + 0x24) + *(float*)((char*)((*(int64_t*)((char*)(x21) + 0x80) + (((int32_t)(this->i32_24)) * 40))) + 0x1c));
                this->f32_18 = fv6_1;
                x8 = (int64_t)((((int32_t)(this->i32_20)) - 1));
                if (x8 == 0) {
                    auto vcall_7_1 = this->vfunc_21() /* SimpleZombieSpawnerModule::vfunc_21 */;
                    x0 = (int64_t)(vcall_7_1);
                    x8 = (int64_t)(this->i32_20);
                }
                if (((int32_t)x8) == ((int32_t)(this->i32_1c))) {
                    sub_c4c35c(x20, 1);
                    auto call_9_2 = sub_5f5ebc(this);
                    auto v9_3 = (((int32_t)(this->i32_1c)) - ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(call_9_2) + 0x80) + (this->i32_24 * 40))) + 0x20))));
                    this->i32_1c = ((int32_t)(v9_3));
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
        this->f32_18 = (*(float*)((char*)(x20) + 0x24) + s8);
        auto call_2_1 = sub_5f5ebc(this);
        this->i32_20 = ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(call_2_1) + 0x80) + (this->i32_24 * 40))) + 0x18)));
        auto call_2_2 = sub_5f5ebc(this);
        auto v2_3 = (((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(call_2_1) + 0x80) + (this->i32_24 * 40))) + 0x18))) - ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(call_2_2) + 0x80) + (this->i32_24 * 40))) + 0x20))));
        this->i32_1c = ((int32_t)(v2_3));
        return call_2_2;
        // 0x10b4e50..0x10b4f10: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x10b4f10 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->i32_18 = 0x7f7fffff;
        return;
        // 0x10b4f10..0x10b4f1c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6619ac (368 bytes, 92 instructions, role=helper_d2, classCallers=14)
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

    // helper @ 0x6f718c (100 bytes, 25 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f718c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e008));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256e008) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("LevelMutatorZombieCountdownFirstWaveSecsModule", call_1_2, g_data_0x6f7254);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e008));
        }
        return x0;
        // 0x6f718c..0x6f71f0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6f72d4 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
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

    // helper @ 0x8dae14 (528 bytes, 132 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0xa38dbc (28 bytes, 7 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38dbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        s0 = (float)(farg0);
        if (x0 != 0) {
            return x0->vfunc_11(((float)(d0)));
        }
        return x0;
        // 0xa38dbc..0xa38dd8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa290c (364 bytes, 91 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa290c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x22 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 73, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_805fc8(call_7_2, &local_10, ((int32_t)x20), ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) << 6))) + 232))))));
        *(float*)(&local_4) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) * 76))) + 222))))));
        sub_628058(call_7_2, sp);
        x22 = (int64_t)(call_7_2);
        return x22;
        // 0xaa290c..0xaa2a78: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xaabca0 (180 bytes, 45 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aabca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) != 13) {
            x20 = (int64_t)((x0 + 1208));
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x4b0));
            loc_aabcd0: // loop header
            if (x21 != x20) {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)((char*)(x21) + 0x20)))->vfunc_7(arg1);
                if (((vcall_4_1) & 1) != 0) goto loc_aabd4c;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_6 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_6);
                    } while (x21 != 0);
                    goto loc_aabcd0;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_aabccc;
                do {
                    bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_9 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_9) + 0x10)));
                } while (cond_9);
                goto loc_aabcd0;
            }
        }
        x0 = 0;
        loc_aabd3c: // loop header
        return x0;
        loc_aabccc: // loop header
        x21 = (int64_t)(x9);
        goto loc_aabcd0;
        loc_aabd4c:
        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
        goto loc_aabd3c;
        // 0xaabca0..0xaabd54: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xaaf0a8 (804 bytes, 201 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0xab01f4 (260 bytes, 65 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0xab02f8 (304 bytes, 76 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0xc3d144 (168 bytes, 42 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3d144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3))) != 0) {
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(arg0);
            sub_8ddfcc(props_1_1, 1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2d))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2f))) == 0) goto loc_c3d198;
        }
        ZombieAnimRig* props_4_1 = Zombie_GetAnimRig_0x6de754(arg0);
        sub_8de068(props_4_1, 1);
        loc_c3d198:
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)))) != 0) {
            ((RtObject*)((arg0 + 560)))->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 0;
        }
        Zombie_GetAnimRig_0x6de754(arg0, *(float*)((char*)(arg0) + 0x268), *(float*)((char*)(arg0) + 0x188));
        auto call_7_2 = sub_8ddbbc((*(float*)((char*)(arg0) + 0x268) * *(float*)((char*)(arg0) + 0x188)));
        *(float*)((char*)(arg0) + 0x168) = (*(float*)((char*)(arg0) + 0x268) * *(float*)((char*)(arg0) + 0x188));
        return call_7_2;
        // 0xc3d144..0xc3d1ec: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1069208 (76 bytes, 19 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1069208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x38)));
        x19 = (int64_t)((arg0 + 0x38));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x38)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) {
                loc_1069244:
                return 1;
            }
            loc_1069228: // loop header
            auto call_2_1 = sub_14291c4();
            return sub_d94a3c(call_2_1, arg0);
        }
        if (*(int64_t*)((char*)(x0) + 0x40) != 0) goto loc_1069228;
        goto loc_1069244;
        // 0x1069208..0x1069254: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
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
        auto call_0_2 = sub_149685c();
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

    // helper @ 0x10b3cb8 (224 bytes, 56 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b3cb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x10b3da0, 64, 0);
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

    // helper @ 0x10b5078 (1000 bytes, 250 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_10b5078(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        local_58 = 0;
        local_60 = 0;
        local_38 = 0;
        x8 = (int64_t)(this->i32_24);
        x9 = (int64_t)((this->ptr_28 + (this->i32_24 * 24)));
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)((x19->ptr_28 + (x8 * 24))) + 0x8) == *(int64_t*)((x19->ptr_28 + (x8 * 24)))) {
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
            auto v18_2 = (*(int64_t*)((char*)((this->ptr_28 + (this->i32_24 * x26))) + 0x8) - *(int64_t*)((this->ptr_28 + (this->i32_24 * x26))));
            x8 = (int64_t)(this->i32_24);
            x9 = (int64_t)((this->ptr_28 + (this->i32_24 * x26)));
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

    // helper @ 0x11401b0 (48 bytes, 12 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11401b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_75770c((arg0 + 72));
        return ((arg0 + 80) != call_0_1);
        // 0x11401b0..0x11401e0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1160a10 (104 bytes, 26 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1160a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c730) = call_1_1;
            auto call_1_2 = sub_133de20();
            call_1_1->vfunc_8("GridItemZombieConditionTarget", call_1_2, g_data_0x1160ae0);
            sub_1160b38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        }
        return x0;
        // 0x1160a10..0x1160a78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x133e6c4 (48 bytes, 12 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133e6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 352));
        return arg0->vfunc_72();
        // 0x133e6c4..0x133e6f4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1375654 (176 bytes, 44 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1375654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d60));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591d60) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2591d48));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xd48) = call_2_1;
                auto call_2_2 = sub_8add74();
                call_2_1->vfunc_8("PennyPerk", call_2_2, g_data_0x1374480);
                sub_13744f0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd48));
            }
            ((auto(*)(...))(x22))(x19, "PennyPerkTrafficJam", x2, g_data_0x1375708);
            sub_1375788();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d60));
        }
        return x0;
        // 0x1375654..0x1375704: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1375acc (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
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

    // helper @ 0x1405278 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1405278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_6f718c();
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

    // helper @ 0x14052e4 (656 bytes, 164 instructions, role=helper_d2, classCallers=1)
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
            auto call_8_2 = sub_1375654();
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
            auto call_16_1 = sub_1375654();
            auto vcall_16_2 = x19->vfunc_4(call_16_1);
            x19 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_14054dc;
        // 0x14052e4..0x1405574: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0x149685c (104 bytes, 26 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149685c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ed0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595ed0) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("LevelDifficultyScalingSubsystem", call_1_2, g_data_0x149692c);
            sub_149696c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ed0));
        }
        return x0;
        // 0x149685c..0x14968c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x149a29c (484 bytes, 121 instructions, role=helper_d3, classCallers=1)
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

    // helper @ 0x1655f60 (388 bytes, 97 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1655f60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != -1) {
            if ((((int32_t)x1) & (1ULL << 28)) != 0) goto loc_1655fa4;
            auto v2_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(x0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x1)) * (uint64_t)(uint32_t)(200)))) + 0x18);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x78));
            x9 = (int64_t)((((int32_t)(v2_1)) - 1));
            if ((uint64_t)(((int32_t)(x9))) >= (uint64_t)(3)) goto loc_1656078;
            return (((int32_t)(((uint32_t)(6) >> (((int32_t)((((int32_t)x9) & 7))) & 31)))) & 1);
        }
        return 0;
        loc_1655fa4:
        auto v5_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x1) & 0xfffffff))));
        auto v5_2 = ((*(int64_t*)((char*)(x0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x38)) + v5_1);
        x8 = (int64_t)(v5_2);
        x9 = (int64_t)(*(int32_t*)((char*)(v5_2) + 0x480));
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x480))) != 0) {
            x10 = 0;
            x11 = 200;
            loc_1655fcc: // loop header
            x12 = (int64_t)((x8 + (x10 << 4)));
            x13 = (int64_t)(*(int32_t*)((char*)((x8 + (x10 << 4))) + 0x84));
            if (((int32_t)(*(int32_t*)((char*)(x12) + 0x84))) != 0) {
                if (((int32_t)x13) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_165602c;
            }
            x12 = (int64_t)(*(int32_t*)((char*)(x12) + 0x88));
            if (((int32_t)(x12)) != 0) {
                if (((int32_t)x12) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_165602c;
            }
            auto v11_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(x0) + 0x78) + (*(int32_t*)((char*)((x8 + (x10 << 4))) + 0x80) * x11))) + 0x18);
            x12 = (int64_t)(*(int64_t*)((char*)(x0) + 0x78));
            x13 = (int64_t)(*(int32_t*)((char*)((x8 + (x10 << 4))) + 0x80));
            x14 = (int64_t)(v11_1);
            if ((uint64_t)(((int32_t)((((int32_t)(x14)) - 2)))) < (uint64_t)(2)) {
                loc_165602c: // loop header
                x10 = (int64_t)((x10 + 1));
                if ((uint64_t)(x10) < (uint64_t)(x9)) goto loc_1655fcc;
                goto loc_16560cc;
            }
            if (((int32_t)x14) == 1) {
                return 0;
            }
            int64_t prev_x12_15 = x12;
            x12 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)((x12 + (x13 * x11))) + 0x38)) + 0x1c));
            x13 = (int64_t)(*(int64_t*)((char*)((prev_x12_15 + (x13 * x11))) + 0x38));
            if (((int32_t)(x12)) == 0) {
                return 0;
            }
            x13 = (int64_t)(*(int64_t*)((char*)(x13) + 0x30));
            x14 = 0;
            do {
                if (*(int64_t*)((char*)(x13) + (((uint64_t)(uint32_t)(((int32_t)x14))) << 3)) == 0) goto loc_165602c;
                x14 = (int64_t)((((int32_t)x14) + 1));
            } while ((uint64_t)(((int32_t)(x14))) < (uint64_t)(((int32_t)x12)));
            return 0;
        }
        return 1;
        loc_1656078:
        int64_t prev_x8_20 = x8;
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)((x8 + (((int32_t)x1) * 200))) + 0x38)) + 0x1c));
        x9 = (int64_t)(*(int64_t*)((char*)((prev_x8_20 + (((int32_t)x1) * 200))) + 0x38));
        if (((int32_t)(x8)) != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x30));
            x10 = 0;
            do {
                if (*(int64_t*)((char*)(x9) + (((uint64_t)(uint32_t)(((int32_t)x10))) << 3)) == 0) {
                    return 1;
                }
                x10 = (int64_t)((((int32_t)x10) + 1));
            } while ((uint64_t)(((int32_t)(x10))) < (uint64_t)(((int32_t)x8)));
            return 0;
        }
        return 0;
        loc_16560cc:
        return 1;
        // 0x1655f60..0x16560e4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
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

    // helper @ 0x1753cc0 (144 bytes, 36 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1753cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != 0) {
            x21 = (int64_t)(*(int64_t*)(x0));
            if (x21 != 0) {
                x20 = (int64_t)(x21);
                loc_1753cf0:
                auto call_4_1 = toupper@plt(*(uint8_t*)(x19));
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)((((int32_t)(call_4_1)) & 255));
                loc_1753d04:
                x9 = (int64_t)(*(int32_t*)(x20));
                if (((int32_t)((((int32_t)(x9)) & 255))) != ((uint8_t)(((int32_t)x0)))) {
                    if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((uint8_t)(((int32_t)x9))))) goto loc_1753d38;
                    x9 = (int64_t)(((uint32_t)(((int32_t)x9)) >> 8));
                    if (((int32_t)(x9)) != 0) goto loc_1753d00;
                    goto loc_1753d38;
                }
                x20 = (int64_t)((x20 + 4));
                if ((((int32_t)x9) & 255) != 0) goto loc_1753cec;
                goto loc_1753d3c;
            }
        }
        loc_1753d38:
        x20 = 0;
        loc_1753d3c:
        return x20;
        loc_1753cec: // loop header
        x19 = (int64_t)((x19 + 1));
        goto loc_1753cf0;
        loc_1753d00: // loop header
        x20 = (int64_t)((x21 + (((uint32_t)(((int32_t)x9))) << 2)));
        goto loc_1753d04;
        // 0x1753cc0..0x1753d50: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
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
