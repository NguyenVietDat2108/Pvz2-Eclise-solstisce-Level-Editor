// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerTileSubsystem | VTable: 0x24972d0 (17 virtual slots) | type_info 0x2497360
// C++ name: PowerTileSubsystem
// Inheritance (RTTI primary bases): PowerTileSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerTileSubsystem : public GameSubSystem {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x110c4c0 (104 bytes, 26 instructions)
    // strings: ["PowerTileSubsystem"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b470));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b470) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("PowerTileSubsystem", call_1_2, g_data_0x110c528);
            sub_110c588();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b470));
        }
        return x0;
        // 0x110c4c0..0x110c528: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x110c758 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x110c758..0x110c760: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11110a4 (248 bytes, 62 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_PowerTileSubsystem;
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x22 = (int64_t)(this->ptr_30);
            if (x22 != x21) {
                do {
                    x23 = (int64_t)((x22 - 72));
                    x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                    if (x24 != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 48));
                                x20 = (int64_t)((x20 - 48));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                            goto loc_1111118;
                        }
                        x0 = (int64_t)(x24);
                        loc_1111118:
                        *(int64_t*)((char*)(x22) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    RtWeakPtr_Reset_0x14d9154((x22 - 48));
                    x22 = (int64_t)(x23);
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_28);
                goto loc_1111140;
            }
            x0 = (int64_t)(x21);
            loc_1111140:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_10);
                goto loc_111117c;
            }
            x0 = (int64_t)(x21);
            loc_111117c:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x11110a4..0x111119c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x111119c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PowerTileSubsystem_vfunc_2_0x11110a4(this);
        return operator_delete@plt(this);
        // 0x111119c..0x11111c0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x110d600 (1000 bytes, 250 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_PlantGroup);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x110d9e8);
        local_30 = (int64_t)(g_data_0x1111df4);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc3497c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x110da5c);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_GridItem);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc34980, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_std_string_const_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x110dad0);
        local_30 = (int64_t)(g_data_0x1111e6c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6e4, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x110dc10);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe694, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x110dc7c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_GridItemLilyPad);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x110dd50);
        local_30 = (int64_t)(g_data_0x1111ee8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xdecc1c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x110de14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b93c, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x110e1d8);
        local_30 = (int64_t)(g_data_0x1111f44);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6d4, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x110e2b0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe60c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x110e4cc);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6e8, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x110e504);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc91c6c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x110e5e8);
        auto call_0_12 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc91c70, &local_8);
        x0 = (int64_t)(call_0_12);
        return x0;
        // 0x110d600..0x110d9e8: 250 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 41 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x110f6b0 (1476 bytes, 369 instructions)
    // strings: ["Play_UI_Future_PowerTile_Nitro_Transfer"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_54 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int64_t)((this->ptr_30 - this->ptr_28)) >> 3) * 0x8e38e38e38e38e39));
        x23 = (int64_t)(this->ptr_28);
        x27 = (int64_t)(this);
        if (((int32_t)((((int64_t)((x0->ptr_30 - x0->ptr_28)) >> 3) * 0x8e38e38e38e38e39))) >= 1) {
            local_18 = (int64_t)(&vtable_TimeMgr);
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
            x10 = (int64_t)(((int32_t)(x8)));
            x21 = 72;
            x28 = 0xaaaaaaaaaaaaaaab;
            loc_110f748:
            local_28 = (int64_t)(x10);
            x8 = (int64_t)(*(int64_t*)(((x23 + ((x10 - 1) * x21)) + 0x30)));
            x22 = (int64_t)(((x23 + ((x10 - 1) * x21)) + 0x30));
            x25 = (int64_t)((x10 - 1));
            x26 = (int64_t)((((x23 + ((x10 - 1) * x21)) + 0x30) + 0x8));
            if (*(int64_t*)((x22 + 0x8)) != x8) {
                x19 = 0;
                x20 = 0;
                do {
                    auto call_5_1 = sub_110fc74((x8 + x19));
                    x0 = (int64_t)(call_5_1);
                    x8 = (int64_t)(*(int64_t*)(x22));
                    x19 = (int64_t)((x19 + 48));
                    x20 = (int64_t)((x20 + 1));
                } while ((uint64_t)((((int64_t)((*(int64_t*)(x26) - x8)) >> 4) * x28)) > (uint64_t)(x20));
            }
            nzcv = arm64_fcmp_nzcv(*(float*)(((x23 + (x25 * x21)) + 0x28)), 0.0f); // 0x110f7a8
            x24 = (int64_t)(((x23 + (x25 * x21)) + 0x28));
            s0 = (float)(*(float*)(((x23 + (x25 * x21)) + 0x28)));
            if (*(float*)(x24) > 0.0f) {
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                if (x20 == 0) {
                    auto call_8_1 = operator_new@plt(104);
                    auto call_8_2 = memset@plt(call_8_1, 0, 104);
                    *(int64_t*)(&g_data_0x256a010) = call_8_1;
                    *(int64_t*)(call_8_1) = local_18;
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)(call_8_1);
                    s0 = (float)(*(float*)(x24));
                }
                nzcv = arm64_fcmp_nzcv((s0 - *(float*)((char*)(x20) + 0x28)), 0.0f); // 0x110f7f0
                *(float*)(x24) = (s0 - *(float*)((char*)(x20) + 0x28));
                s0 = (float)((s0 - *(float*)((char*)(x20) + 0x28)));
                if (s0 < 0.0f) {
                    x20 = (int64_t)(((x23 + (x25 * 72)) + 24));
                    x21 = (int64_t)(call_10_1);
                    x19 = (int64_t)RtWeakPtr_Resolve(((x23 + (x25 * 72)) + 24));
                    x0 = (int64_t)(call_14_1);
                    if (x21 != 0) {
                        if (((int32_t)(*(uint8_t*)((char*)((x23 + (x25 * x19))) + 0x2c))) != 0) {
                            local_50 = (int64_t)(*(int64_t*)((char*)(x21) + 0x120));
                            x21 = (int64_t)RtWeakPtr_Resolve(x20);
                            if (x20 != 0) {
                                sub_8aeb28(x20);
                            }
                            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                            if (x0 == 0) {
                                operator_new@plt(8);
                                sub_9b9a50();
                                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                            }
                            auto call_24_1 = sub_9b9c18(x0, &local_50);
                            auto call_24_2 = sub_1336b30(call_24_1, 1, 0);
                            x0 = (int64_t)(call_24_2);
                            goto loc_110f9e4;
                        }
                        local_50 = (int64_t)(*(int64_t*)((char*)(x21) + 0x120));
                        sub_c93400(x21);
                        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                        if (x0 == 0) {
                            operator_new@plt(8);
                            sub_9b9a50();
                            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                        }
                        auto call_27_1 = sub_9b9c18(x0, &local_50);
                        auto call_27_2 = sub_80cf74(((int32_t)(local_50)), local_54);
                        x0 = (int64_t)(call_27_2);
                        x20 = (int64_t)(call_27_1);
                        x21 = (int64_t)(call_27_2);
                        if (x20 != 0) {
                            auto call_28_1 = sub_1337ef0(x20);
                            x0 = (int64_t)(call_28_1);
                            if (((x0) & 1) != 0) {
                                sub_1338060(x20, 0);
                                auto call_29_2 = operator_new@plt(48);
                                local_40 = (int64_t)(call_29_2);
                                *(int64_t*)((char*)(call_29_2) + 0x1f) = *(int64_t*)((char*)("Play_UI_Future_PowerTile_Nitro_Transfer") + 0x1f);
                                *(__int128*)(call_29_2) = *(__int128*)("Play_UI_Future_PowerTile_Nitro_Transfer");
                                *(__int128*)((char*)(call_29_2) + 0x10) = *(__int128*)((char*)("Play_UI_Future_PowerTile_Nitro_Transfer") + 0x10);
                                *(__int128*)(&local_30) = *(__int128*)(&local_0);
                                *(uint8_t*)((char*)(call_29_2) + 0x27) = 0;
                                auto call_29_3 = sub_10b0608(x20, &local_30, 0.0f);
                                x0 = (int64_t)(call_29_3);
                                if (((local_30) & 1) == 0) goto loc_110f9e4;
                                auto call_30_1 = operator_delete@plt(local_40);
                                x0 = (int64_t)(call_30_1);
                                goto loc_110f9e4;
                            }
                        }
                        if (x21 != 0) {
                            auto call_32_1 = sub_ded33c(x21);
                            x0 = (int64_t)(call_32_1);
                        }
                    }
                    loc_110f9e4:
                    x21 = 72;
                    s0 = (float)(*(float*)(x24));
                }
            }
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x110f9ec
            if (s0 < 0.0f) {
                x9 = (int64_t)((*(int64_t*)(x26) - *(int64_t*)(x22)));
                x10 = (int64_t)(*(int64_t*)(x22));
                if (x9 != 0) {
                    x8 = 0;
                    x9 = (int64_t)((((int64_t)(x9) >> 4) * x28));
                    x10 = (int64_t)((x10 + 32));
                    do {
                        if (((int32_t)(*(uint8_t*)(x10))) == 0) goto loc_110fbdc;
                        x8 = (int64_t)((x8 + 1));
                        x10 = (int64_t)((x10 + 48));
                    } while ((uint64_t)(x9) > (uint64_t)(x8));
                }
                bool cond_39 = (*(int64_t*)((((*(int64_t*)((char*)(x27) + 0x28) + (x25 * x21)) + 0x30) + 0x8)) == *(int64_t*)(((*(int64_t*)((char*)(x27) + 0x28) + (x25 * x21)) + 0x30)));
                x19 = (int64_t)(((*(int64_t*)((char*)(x27) + 0x28) + (x25 * x21)) + 0x30));
                x20 = (int64_t)(*(int64_t*)((((*(int64_t*)((char*)(x27) + 0x28) + (x25 * x21)) + 0x30) + 0x8)));
                int64_t prev_x21_39 = x21;
                x21 = (int64_t)((((*(int64_t*)((char*)(x27) + 0x28) + (x25 * x21)) + 0x30) + 0x8));
                x22 = (int64_t)(*(int64_t*)(((*(int64_t*)((char*)(x27) + 0x28) + (x25 * prev_x21_39)) + 0x30)));
                x26 = 72;
                if (!cond_39) {
                    x23 = 0;
                    x24 = 0;
                    do {
                        sub_1110e60((x22 + x23));
                        x20 = (int64_t)(*(int64_t*)(x21));
                        x22 = (int64_t)(*(int64_t*)(x19));
                        x23 = (int64_t)((x23 + 48));
                        x24 = (int64_t)((x24 + 1));
                    } while ((uint64_t)((((int64_t)((x20 - x22)) >> 4) * x28)) > (uint64_t)(x24));
                }
                loc_110fa90:
                if (x22 != x20) goto loc_110fa84;
                *(int64_t*)(x21) = x22;
                x21 = (int64_t)((*(int64_t*)((char*)(x27) + 0x28) + (x25 * x26)));
                x22 = (int64_t)(((*(int64_t*)((char*)(x27) + 0x28) + (x25 * x26)) + 72));
                x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x30));
                if ((x21 + 72) != x23) {
                    do {
                        *(int64_t*)(x21) = *(int64_t*)(x22);
                        *(int64_t*)((char*)(x21) + 0x8) = *(int64_t*)((char*)(x22) + 0x8);
                        *(int32_t*)((char*)(x21) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x22) + 0x10)));
                        auto call_46_1 = sub_14d91c8((x21 + 24), (x22 + 24));
                        *(int64_t*)((char*)((x21 + 0x30)) - 0x10) = *(int64_t*)((char*)(x22) + 0x20);
                        *(int64_t*)((char*)((x21 + 0x30)) - 0xb) = *(int64_t*)((char*)(x22) + 0x25);
                        x0 = (int64_t)(call_46_1);
                        x24 = (int64_t)((x22 + 48));
                        x26 = (int64_t)((x21 + 0x30));
                        x27 = (int64_t)(*(int64_t*)((x21 + 0x30)));
                        if (*(int64_t*)(x26) != 0) {
                            x19 = (int64_t)((x21 + 0x38));
                            x20 = (int64_t)(*(int64_t*)((x21 + 0x38)));
                            if (*(int64_t*)(x19) == x27) goto loc_110fb2c;
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 48));
                                x20 = (int64_t)((x20 - 48));
                            } while (x27 != x20);
                            x0 = (int64_t)(*(int64_t*)(x26));
                            goto loc_110fb30;
                        }
                        x19 = (int64_t)((x21 + 56));
                        loc_110fb40:
                        *(int64_t*)((char*)(x21) + 0x30) = *(int64_t*)((char*)(x22) + 0x30);
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x22) + 0x38);
                        *(int64_t*)((char*)(x21) + 0x40) = *(int64_t*)((char*)(x22) + 0x40);
                        *(int64_t*)(x24) = 0;
                        *(int64_t*)((char*)(x24) + 0x8) = 0;
                        *(int64_t*)((char*)(x24) + 0x10) = 0;
                        x21 = (int64_t)((x21 + 72));
                        x22 = (int64_t)((x22 + 72));
                    } while (x22 != x23);
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x30));
                    if (x22 == x21) goto loc_110fbd4;
                }
                do {
                    x19 = (int64_t)((x22 - 72));
                    x23 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                    if (x23 != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x20 != x23) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 48));
                                x20 = (int64_t)((x20 - 48));
                            } while (x23 != x20);
                            x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                            goto loc_110fbb8;
                        }
                        x0 = (int64_t)(x23);
                        loc_110fbb8:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    auto call_61_1 = RtWeakPtr_Reset_0x14d9154((x22 - 48));
                    x0 = (int64_t)(call_61_1);
                    x22 = (int64_t)(x19);
                } while (x22 != x21);
                loc_110fbd4:
                *(int64_t*)((char*)(x27) + 0x30) = x21;
                x21 = 72;
            }
            loc_110fbdc:
            if (local_28 >= 2) goto loc_110f740;
        }
        return x0;
        loc_110f740: // loop header
        x10 = (int64_t)(x25);
        x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x28));
        goto loc_110f748;
        loc_110fa84: // loop header
        RtWeakPtr_Reset_0x14d9154((x20 - 48));
        x20 = (int64_t)((x20 - 48));
        goto loc_110fa90;
        loc_110fb2c:
        x0 = (int64_t)(x27);
        loc_110fb30:
        *(int64_t*)(x19) = x27;
        auto call_52_1 = operator_delete@plt(x0);
        *(int64_t*)(x26) = 0;
        *(int64_t*)((char*)(x26) + 0x8) = 0;
        *(int64_t*)((char*)(x26) + 0x10) = 0;
        x0 = (int64_t)(call_52_1);
        goto loc_110fb40;
        // 0x110f6b0..0x110fc74: 369 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 73 basic blocks (3 unwind)
    }

    // vtable[14] @ 0x110ff8c (148 bytes, 37 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1110020);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        auto call_0_1 = sub_135a5cc(arg1, 199999, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x110ff8c..0x1110020: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x110f108 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_110e9f4();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            return sub_8aeb28();
        }
        return x0;
        // 0x110f108..0x110f128: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x110f138 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_110e9f4(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            sub_110f180(this, x20, 1);
            return sub_8aeb28(x20);
        }
        return x0;
        // 0x110f138..0x110f180: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x68c5d0 (324 bytes, 81 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68c5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_68c6f0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_68c67c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_68c67c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_68c688: // loop header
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
        loc_68c6f0:
        x23 = 0;
        goto loc_68c688;
        // 0x68c5d0..0x68c714: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x800550 (16 bytes, 4 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_800550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x20) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))) + 0xc) = farg0;
        return;
        // 0x800550..0x800560: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x806ab4 (88 bytes, 22 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_806ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_800550((arg0 + 128), farg1);
        return sub_8070c0((arg0 + 128), arg0, ((int32_t)(((int32_t)(arg1)))), farg0, 0.0f);
        // 0x806ab4..0x806b0c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8070c0 (420 bytes, 105 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8070c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s10 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x8070f0
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x80710c
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x24 = (int64_t)(((int32_t)(x19)));
            s10 = (float)(3.4028235e+38f);
            if (farg0 != s10) {
                x22 = (int64_t)TimeMgr::GetInstance();
                s10 = (float)((((TimeMgr*)(x22))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x23 + (x24 << 4))) + 0x4), s10); // 0x807168
                if (*(float*)((char*)((x23 + (x24 << 4))) + 0x4) >= s10) {
                    loc_807244:
                    return x0;
                }
            }
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x26 = (int64_t)((x23 + (((int64_t)(int32_t)(((int32_t)x19))) << 4)));
            if (x22 == 0) {
                auto call_8_1 = operator_new@plt(104);
                memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(farg1, 0.0f); // 0x8071b4
            *(int32_t*)(x26) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
            *(float*)((char*)((x23 + (x24 << 4))) + 0x4) = s10;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24) = 1;
            if (farg1 != 0.0f) {
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x21 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_11_1);
                }
                *(float*)((char*)((x23 + (x24 << 4))) + 0x8) = (*(float*)((char*)(x21) + 0x24) + farg1);
            }
            return sub_80749c(arg1, ((int32_t)x19));
        }
        goto loc_807244;
        // 0x8070c0..0x807264: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x80cf74 (248 bytes, 62 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80cf74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = sub_dedb94();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_80cffc;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_80cffc:
            if (x19 != 0) goto loc_80d010;
            goto loc_80d01c;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_80d010:
            operator_delete@plt(x19);
        }
        loc_80d01c:
        return x20;
        // 0x80cf74..0x80d06c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x9ba7f4 (168 bytes, 42 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba7f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        auto call_0_3 = sub_9bbb04(call_0_2, arg1, sp, 0, ((int32_t)(((int32_t)(arg3)))));
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)((((int32_t)(((int32_t)(call_0_3)))) == 0));
        return x0;
        // 0x9ba7f4..0x9ba89c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x9dcbe8 (40 bytes, 10 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dcbe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) == ((int32_t)(arg1))) {
            return (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0xb2))) == 0);
        }
        return 1;
        // 0x9dcbe8..0x9dcc10: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc91e08 (1096 bytes, 274 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c91e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_19 = 0x68706c61;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_1d = 97;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x61746562;
        local_1d = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 97;
        local_28 = 0;
        local_19 = 0x6d6d6167;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 97;
        local_28 = 0;
        local_19 = 0x746c6564;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_19 = 0x6e6f6c69737065;
        local_28 = 0;
        local_30 = 4;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_18_1 = sub_1624024();
        if (call_18_1 != 0) {
            auto call_19_1 = sub_162413c();
            x0 = (int64_t)(call_19_1);
            if (x0 != 0) {
                std::string sso_18 = "PowerTileClass";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_c92120;
            }
            x0 = (int64_t)(x20);
            loc_c92120:
            operator_delete@plt(x0);
        }
        auto call_31_1 = sub_1624024();
        x0 = (int64_t)(call_31_1);
        if (x0 != 0) {
            auto call_32_1 = sub_162413c();
            x0 = (int64_t)(call_32_1);
            if (x0 != 0) {
                sso_18 = "GridItemPowerTileProps";
                auto vcall_33_1 = x0->vfunc_5(&sso_18, g_data_0xc92258, 280, 0);
                x0 = (int64_t)(vcall_33_1);
            }
        }
        return x0;
        // 0xc91e08..0xc92250: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 59 basic blocks (7 unwind)
    }

    // helper @ 0xc93400 (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c93400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        if (x19 != 0) {
            auto call_5_1 = sub_1140aa0();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                auto call_6_2 = sub_1141060(x19);
                x0 = (int64_t)(call_6_2);
                goto loc_c934cc;
            }
        }
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_1);
        loc_c934cc:
        return x0;
        // 0xc93400..0xc93520: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xc93648 (24 bytes, 6 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c93648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c93660();
        return *(int32_t*)((char*)(call_0_1) + 0x100);
        // 0xc93648..0xc93660: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc93660 (348 bytes, 87 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c93660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemPowerTileProps>((void*)(x19));
        }
        return x19;
        // 0xc93660..0xc937bc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xded33c (2136 bytes, 534 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ded33c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_11 = 0, local_15 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        *(__int128*)(&local_60) = *(__int128*)(&g_data_0x1bf7940) /* rodata 0x1bf7940: i32x4={0, -1, 0, 1} */;
        *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1bf7950) /* rodata 0x1bf7950: i32x4={1, 0, -1, 0} */;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        d9 = (double)(*(double*)((char*)(arg0) + 0x120));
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
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 14;
        local_41 = 0x646170796c696c;
        auto call_2_1 = sub_5d08ec((x20 + 8), &local_40);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_8_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((call_8_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_8_1) + 0x38) = 0;
            *(int64_t*)(call_8_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_8_1) + 0x8) = (call_8_1 + 0x10);
            *(int32_t*)((char*)(call_8_1) + 0x3c) = -1;
            x20 = (int64_t)(call_8_1);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 14;
        local_41 = 0x646170796c696c;
        auto call_9_1 = sub_5badac((x20 + 8), &local_40);
        x21 = (int64_t)(call_9_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x20 = (int64_t)((arg0 + 328));
        x23 = 0;
        x25 = 1;
        x26 = (int64_t)((&local_60 | 8));
        d0 = (double)(simd_splat_imm(0xffffffff00000000));
        s8 = (float)(0.75f);
        loc_ded520:
        d0 = (double)(simd_add_2s(d0, d9)); // 0xded524
        *(double*)(&local_40) = d0;
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
        if (x21 == 0) {
            auto call_17_1 = operator_new@plt(8);
            sub_9b9a50(call_17_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_38);
        auto call_18_3 = sub_9ba7f4(x21, &local_40, &local_30, -1);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if ((((int32_t)(((int32_t)(call_18_3)))) & 1) != 0) {
            auto call_19_1 = sub_ce4d8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_58);
            auto call_19_4 = sub_aa2550(call_19_1, &local_28, local_40, local_44);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            *(int64_t*)((char*)(call_19_4) + 0x160) = *(int64_t*)((char*)(x19) + 0x160);
            *(uint8_t*)((char*)(call_19_4) + 0x140) = ((int32_t)x25);
            *(int32_t*)((char*)(call_19_4) + 0x11c) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x11c)));
            *(int32_t*)((char*)(call_19_4) + 0x118) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x11c)));
            sub_806ab4(call_19_4, 1, d8, 0.0f);
            *(int32_t*)((char*)(call_19_4) + 0x118) = ((int32_t)(*(int32_t*)((char*)(call_19_4) + 0x11c)));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_19_4 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_20);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x150));
            if ((uint64_t)(x0) >= (uint64_t)(*(int64_t*)((char*)(x19) + 0x158))) goto loc_ded670;
            sub_14d90ec(x0, &local_8);
            *(int64_t*)((char*)(x19) + 0x150) = (*(int64_t*)((char*)(x19) + 0x150) + 8);
            goto loc_ded67c;
        }
        auto call_21_1 = sub_80cf74(local_40, local_44);
        x21 = (int64_t)(call_21_1);
        if (x21 != 0) {
            sub_806ab4(x21, 1, d8, 0.0f);
            *(int32_t*)((char*)(x21) + 0x118) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x11c)));
        }
        if ((uint64_t)(x23) <= (uint64_t)(2)) goto loc_ded518;
        loc_ded694:
        sub_806ab4(x19, 1, 0.75f, 0.0f);
        *(int32_t*)((char*)(x19) + 0x118) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x11c)));
        std::string sso_40 = "Play_FoodApply";
        sub_10b0608(x19, &sso_40, 0.0f);
        auto call_29_1 = sub_ce4d8c();
        auto call_29_2 = sub_1230edc();
        sub_aa1efc(call_29_1, call_29_2);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_29_4 = operator_new@plt(32);
        local_50 = (int64_t)(call_29_4);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_29_4) + 0xc) = *(__int128*)((char*)("POPANIM_EFFECTS_PLANTFOOD_FX") + 0xc);
        *(__int128*)(call_29_4) = *(__int128*)("POPANIM_EFFECTS_PLANTFOOD_FX");
        *(uint8_t*)((char*)(call_29_4) + 0x1c) = 0;
        sub_105cef0(&local_40, /* sret_x8= */ &local_20);
        x21 = (int64_t)(call_29_6);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_48 = 0;
        *(float*)(&local_40) = (*(float*)((char*)(x19) + 0x18) + -98.0f);
        *(float*)(&local_44) = ((*(float*)((char*)(x19) + 0x1c) - *(float*)((char*)(x19) + 0x20)) + -250.0f);
        sub_ac46dc(x20, &local_40, -1, (*(float*)((char*)(x19) + 0x18) + -98.0f), ((*(float*)((char*)(x19) + 0x1c) - *(float*)((char*)(x19) + 0x20)) + -250.0f), *(float*)((char*)(x19) + 0x20), -98.0f);
        auto vcall_35_2 = x19->vfunc_44();
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_35_2)) - 1)));
        x20->vfunc_14(1.5f);
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 24;
        local_11 = 0x6e6f5f64;
        local_15 = 0;
        sub_1230928(&local_40, &local_8, 0);
        x19 = (int64_t)(*(int64_t*)("plantfood_on"));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std::string sso_8 = "plantfood";
        sub_1230b0c(&local_40, &sso_8, 0, 0.5f);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 24;
        local_11 = 0x6e6f5f64;
        local_15 = 0;
        sub_1230928(&local_40, &local_8, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_1232950(x20, &local_40);
        if (x19 != 0) {
            x8 = (int64_t)(local_48);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_40);
                goto loc_ded978;
            }
            x0 = (int64_t)(x19);
            loc_ded978:
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto call_50_2 = RtWeakPtr_Reset_0x14d9154(&local_58);
        x0 = (int64_t)(call_50_2);
        return x0;
        loc_ded518: // loop header
        int64_t prev_x23_15 = x23;
        x23 = (int64_t)((x23 + 1));
        d0 = (double)(*(double*)((char*)(x26) + (prev_x23_15 << 3)));
        goto loc_ded520;
        loc_ded670:
        sub_10329c4(x20, &local_8);
        loc_ded67c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if ((uint64_t)(x23) <= (uint64_t)(2)) goto loc_ded518;
        goto loc_ded694;
        // 0xded33c..0xdedb94: 534 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 106 basic blocks (23 unwind)
    }

    // helper @ 0xdedb94 (104 bytes, 26 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dedb94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fb8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585fb8) = call_1_1;
            auto call_1_2 = sub_76cdbc();
            call_1_1->vfunc_8("GridItemLilyPad", call_1_2, g_data_0xdedc64);
            sub_dedcd0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585fb8));
        }
        return x0;
        // 0xdedb94..0xdedbfc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdedcd0 (196 bytes, 49 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dedcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemLilyPad";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xdedd9c, 360, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdedcd0..0xdedd94: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10329c4 (496 bytes, 124 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10329c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_1032b30;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_1032a70;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_1032a70:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_1032a7c: // loop header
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
                goto loc_1032ad0;
            }
            x24 = (int64_t)(x23);
            loc_1032ad0:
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
        loc_1032b30:
        x19 = 0;
        goto loc_1032a7c;
        // 0x10329c4..0x1032bb4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x110c588 (464 bytes, 116 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110c588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x19) = *(__int128*)((char*)("PowerTilePropagation_ConnectingDotHandler") + 0x19);
                *(__int128*)(call_2_1) = *(__int128*)("PowerTilePropagation_ConnectingDotHandler");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("PowerTilePropagation_ConnectingDotHandler") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x29) = 0;
                x19->vfunc_5(sp, g_data_0x110c760, 48, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x19 = (int64_t)(call_5_1);
            if (x19 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("PowerTilePropagationInfo") + 0x10);
                *(__int128*)(call_6_1) = *(__int128*)("PowerTilePropagationInfo");
                *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
                x19->vfunc_5(sp, g_data_0x110cc18, 72, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerTileSubsystem";
                auto vcall_10_1 = x0->vfunc_5(sp, g_data_0x110d1f8, 72, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x110c588..0x110c758: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x110e9f4 (536 bytes, 134 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110e9f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x19 != x24) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
                if (((call_1_3) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (x22 != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        if (((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x120)))) {
                            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x124)))) {
                                auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                                RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, &local_8, /* sret_x8= */ &local_10);
                                auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                                x21 = (int64_t)(call_13_1);
                                if (((call_13_3) & 1) != 0) goto loc_110eb88;
                                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                                x0 = (int64_t)(call_14_2);
                                if (x0 == 0) goto loc_110eb88;
                                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                                x21 = (int64_t)(call_15_1);
                                goto loc_110eb8c;
                            }
                        }
                    }
                }
                x22 = 1;
                loc_110eb6c: // loop header
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)x22) & 1) == 0) goto loc_110eba0;
                x19 = (int64_t)((x19 + 8));
            } while (x24 != x19);
        }
        x21 = 0;
        loc_110eba0:
        return x21;
        loc_110eb88:
        x21 = 0;
        loc_110eb8c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x22 = 0;
        goto loc_110eb6c;
        // 0x110e9f4..0x110ec0c: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (5 unwind)
    }

    // helper @ 0x110f180 (1064 bytes, 266 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto sub_110f180(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_90 = 0;
        local_3c = (int64_t)(((int32_t)(arg2)));
        auto call_0_1 = sub_93b624(this);
        local_28 = (int64_t)(call_0_1);
        auto call_0_2 = sub_c93648(arg1);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x124));
        x23 = (int64_t)(((int32_t)(call_0_2)));
        x24 = (int64_t)(this->ptr_10);
        x25 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x120));
        if (this->ptr_18 == x24) {
            loc_110f1e8: // loop header
            return x0;
        }
        local_1c = (int64_t)(((int32_t)((((int32_t)(local_3c)) & 1))));
        local_30 = (int64_t)(((char*)(&local_60) + 24));
        local_10 = (int64_t)(((char*)(&local_60) + 32));
        local_20 = (int64_t)(((char*)(&local_60) + 48));
        local_8 = (int64_t)((this + 40));
        x19 = 0;
        s8 = (float)(((float)((int32_t)x25)));
        s9 = (float)(255.0f);
        s10 = (float)(((float)((int32_t)x20)));
        do {
            x26 = (int64_t)RtWeakPtr_Resolve((x24 + (x19 << 3)));
            x0 = (int64_t)(call_8_1);
            if (x26 != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x26) + 0x28))) & (1ULL << 2)) == 0) {
                    auto call_10_1 = sub_c93648(x26);
                    x0 = (int64_t)(call_10_1);
                    x24 = (int64_t)(*(int32_t*)((char*)(x26) + 0x124));
                    x27 = (int64_t)(*(int32_t*)((char*)(x26) + 0x120));
                    if (((int32_t)(x0)) == ((int32_t)x23)) {
                        if (((int32_t)x25) == ((int32_t)x27)) {
                            if (((int32_t)x20) == ((int32_t)x24)) goto loc_110f4dc;
                        }
                        local_60 = 0;
                        local_68 = 0;
                        RtWeakPtr_InitNull_0x14d90dc(local_30);
                        *(int64_t*)(local_20) = 0;
                        *(int64_t*)((char*)(local_20) + 0x8) = 0;
                        *(int64_t*)((char*)(local_20) + 0x10) = 0;
                        local_88 = 0;
                        local_8c = 0;
                        auto call_13_2 = sub_c93648(x26);
                        float fv13_3 = (((((float)((int32_t)x27)) - s8) * (((float)((int32_t)x27)) - s8)) + ((((float)((int32_t)x24)) - s10) * (((float)((int32_t)x24)) - s10)));
                        nzcv = arm64_fcmp_nzcv(sqrtf(fv13_3), sqrtf(fv13_3)); // 0x110f33c
                        local_70 = (int64_t)(((int32_t)(call_13_2)));
                        s0 = (float)(sqrtf(fv13_3));
                        s1 = (float)(fv13_3);
                        if __overflow(s0, s0) {
                            auto call_14_1 = sqrtf@plt(d1);
                            s0 = (float)(call_14_1);
                        }
                        *(float*)(&local_80) = *(float*)((char*)(local_28) + 0x88);
                        *(float*)(&local_84) = ((s0 * *(float*)((char*)(local_28) + 0x84)) + *(float*)((char*)(local_28) + 0x88));
                        *(float*)(&local_88) = ((s0 * *(float*)((char*)(local_28) + 0x84)) + *(float*)((char*)(local_28) + 0x88));
                        local_8c = (int64_t)(((int32_t)(local_1c)));
                        RtWeakPtr_InitNull_0x14d90dc(&local_40, ((s0 * *(float*)((char*)(local_28) + 0x84)) + *(float*)((char*)(local_28) + 0x88)), *(float*)((char*)(local_28) + 0x84));
                        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x26 + 8));
                        sub_14d90fc(&local_50, &local_40);
                        sub_14d91c8(local_30, &local_50);
                        RtWeakPtr_Reset_0x14d9154(&local_50);
                        RtWeakPtr_Reset_0x14d9154(&local_40);
                        x24 = (int64_t)(this->ptr_30);
                        if (x24 != this->ptr_38) {
                            *(int64_t*)(x24) = local_60;
                            *(int64_t*)((char*)(x24) + 0x8) = local_68;
                            *(int32_t*)((char*)(x24) + 0x10) = ((int32_t)(local_70));
                            RtWeakPtr_InitNull_0x14d90dc((x24 + 24));
                            RtWeakPtr_CopyAssign_0x14d920c((x24 + 24), local_30);
                            *(int64_t*)((char*)(x24) + 0x25) = *(int64_t*)((char*)(local_10) + 0x5);
                            *(int64_t*)((char*)(x24) + 0x20) = *(int64_t*)(local_10);
                            sub_1111cb4((x24 + 48), local_20);
                            this->ptr_30 = (this->ptr_30 + 72);
                        } else {
                            sub_11122cc(local_8, &local_60);
                        }
                        sub_153bb8c(&local_50);
                        if (((local_3c) & 1) != 0) {
                            sub_153bc90(&local_40, 2);
                            *(__int128*)(&local_50) = *(__int128*)(&local_40);
                        } else {
                            auto call_20_1 = sub_c93660(x26);
                            local_50 = (int64_t)(*(int64_t*)((call_20_1 + 260)));
                        }
                        sub_11103bc((this->ptr_30 - 72), &local_50);
                        if (x24 != 0) {
                            if (x26 != x24) {
                                do {
                                    RtWeakPtr_Reset_0x14d9154((x26 - 48));
                                    x26 = (int64_t)((x26 - 48));
                                } while (x24 != x26);
                                x0 = (int64_t)(local_90);
                                goto loc_110f4cc;
                            }
                            x0 = (int64_t)(x24);
                            loc_110f4cc:
                            operator_delete@plt(x0);
                        }
                        auto call_27_1 = RtWeakPtr_Reset_0x14d9154(local_30);
                        x0 = (int64_t)(call_27_1);
                    }
                }
            }
            loc_110f4dc:
            x19 = (int64_t)((x19 + 1));
            x24 = (int64_t)(this->ptr_10);
        } while ((uint64_t)(((int64_t)((this->ptr_18 - x24)) >> 3)) > (uint64_t)(x19));
        goto loc_110f1e8;
        // 0x110f180..0x110f5a8: 266 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 52 basic blocks (8 unwind)
    }

    // helper @ 0x110fc74 (556 bytes, 139 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110fc74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_110fce8;
            }
        }
        x20 = 0;
        loc_110fce8:
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_6_1 = sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        x0 = (int64_t)(call_6_1);
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        if (x20 == 0) {
            auto call_7_1 = operator_new@plt(104);
            auto call_7_2 = memset@plt(call_7_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_7_1;
            *(int64_t*)(call_7_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)(call_7_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), *(float*)((char*)(arg0) + 0x24)); // 0x110fd70
        if (*(float*)((char*)(x20) + 0x24) > *(float*)((char*)(arg0) + 0x24)) {
            auto call_9_1 = sub_1110f20(arg0);
            *(int32_t*)((char*)(arg0) + 0x24) = 0x7f7fffff;
            x0 = (int64_t)(call_9_1);
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        }
        if (x20 == 0) {
            auto call_11_1 = operator_new@plt(104);
            auto call_11_2 = memset@plt(call_11_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_11_1;
            *(int64_t*)(call_11_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_11_2);
            x20 = (int64_t)(call_11_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), *(float*)((char*)(arg0) + 0x28)); // 0x110fdc4
        if (*(float*)((char*)(x20) + 0x24) > *(float*)((char*)(arg0) + 0x28)) {
            auto call_13_1 = sub_1110fe0(arg0);
            *(int32_t*)((char*)(arg0) + 0x28) = 0x7f7fffff;
            x0 = (int64_t)(call_13_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) != -1) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto call_19_2 = sub_9dcbe8(x20, *(int32_t*)((char*)(arg0) + 0x2c));
            x0 = (int64_t)(call_19_2);
            if (((x0) & 1) != 0) {
                *(uint8_t*)((char*)(arg0) + 0x20) = 1;
            }
        }
        return x0;
        // 0x110fc74..0x110fea0: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x11103bc (1716 bytes, 429 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11103bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_64 = 0, local_8 = 0, local_c = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg0 + 0x30));
        x22 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x30)) + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x30)));
        x24 = (int64_t)(__tp_idr_el0());
        if (*(int64_t*)((char*)((x19 + 0x30)) + 0x8) != *(int64_t*)((x19 + 0x30))) {
            x25 = 0;
            x26 = 0;
            x27 = 0xaaaaaaaaaaaaaaab;
            do {
                sub_1110e60((x23 + x25));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                x25 = (int64_t)((x25 + 48));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)((((int64_t)((x22 - x23)) >> 4) * x27)) > (uint64_t)(x26));
        }
        loc_1110450:
        if (x23 != x22) goto loc_1110444;
        *(int64_t*)((char*)(x19) + 0x38) = x23;
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (*(int64_t*)(&g_data_0x258b470) == 0) {
            auto call_7_1 = sub_163a068();
            *(int64_t*)((char*)(x25) + 0x470) = call_7_1;
            auto call_7_2 = sub_d84eec();
            call_7_1->vfunc_8("PowerTileSubsystem", call_7_2, g_data_0x110c528);
            sub_110c588();
        }
        auto call_8_1 = sub_aab864(x22);
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        *(double*)(&local_60) = *(double*)(x19);
        x8 = (int64_t)(std::bit_cast<uint32_t>(*(double*)(x19)));
        x22 = (int64_t)(call_8_1);
        x23 = (int64_t)((&local_60 | 4));
        x25 = 1;
        loc_11104f4: // loop header
        x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x8));
        if (((int32_t)(x9)) == ((int32_t)x8)) {
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0xc))) == ((int32_t)(local_64))) goto loc_1110570;
        }
        if (((int32_t)x8) < ((int32_t)x9)) {
            local_60 = (int64_t)(((int32_t)((((int32_t)x8) + 1))));
        } else {
            if (((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) {
                x8 = (int64_t)((((int32_t)x8) - 1));
                x9 = (int64_t)(&local_60);
            } else {
                auto v16_1 = ((((int32_t)(local_64)) < ((int32_t)(*(int32_t*)((char*)(x19) + 0xc)))) ? ((int32_t)x25) : (-((int32_t)x25)));
                x8 = (int64_t)((((int32_t)(v16_1)) + ((int32_t)(local_64))));
                x9 = (int64_t)(x23);
            }
            *(int32_t*)(x9) = ((int32_t)x8);
        }
        x8 = (int64_t)(local_50);
        if (x8 != local_58) goto loc_11104e4;
        sub_70a7b4(&local_48, &local_60);
        x8 = (int64_t)(local_60);
        goto loc_11104f4;
        loc_1110444: // loop header
        RtWeakPtr_Reset_0x14d9154((x22 - 48));
        x22 = (int64_t)((x22 - 48));
        goto loc_1110450;
        loc_11104e4: // loop header
        *(int64_t*)(x8) = local_60;
        local_50 = (int64_t)((x8 + 0x8));
        x8 = (int64_t)(local_60);
        goto loc_11104f4;
        loc_1110570:
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258b540), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1110588: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258b590), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_11109ac;
            loc_1110598: // loop header
            local_28 = (int64_t)(((int32_t)(*(int32_t*)(x19))));
            x8 = (int64_t)(*(int32_t*)(x19));
            x9 = (int64_t)(local_48);
            x10 = (int64_t)(*(int32_t*)((char*)(x19) + 0x4));
            if (local_50 == x9) {
                x28 = (int64_t)(((char*)(&local_30) + 8));
                loc_11105b4: // loop header
                auto v24_1 = (((int64_t)((*(int64_t*)((char*)(x19) + 0x38) - *(int64_t*)((char*)(x19) + 0x30))) >> 4) * 0xaaaaaaaaaaaaaaab);
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
                x9 = (int64_t)(((int64_t)((*(int64_t*)(x28) - local_30)) >> 3));
                x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
                if ((uint64_t)((x9 - v24_1)) <= (uint64_t)(0)) goto loc_11107b0;
                sub_111253c(x21);
                x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
                goto loc_11107e0;
            }
            x26 = 0;
            x28 = (int64_t)(((char*)(&local_30) + 8));
            do {
                x23 = (int64_t)((x9 + (x26 << 3)));
                if (((int32_t)(*(int32_t*)(x23))) > ((int32_t)x8)) {
                    x27 = 1;
                } else {
                    if ((((nzcv >> 3) & 1u) != (nzcv & 1u))) {
                        x27 = 3;
                    } else {
                        x27 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)((x9 + (x26 << 3))) + 0x4))) > ((int32_t)x10)))) << 1));
                    }
                }
                sub_9b1544(&local_28, /* sret_x8= */ &local_18);
                auto call_32_2 = sub_110e9f4(x22, &local_28);
                d8 = (double)(simd_scvtf_2s(d8)); // 0x1110680
                auto v32_3 = (((call_32_2 != 0) ? g_data_0x258b520 : g_data_0x258b550) + (((uint32_t)(((int32_t)((((int32_t)(((call_32_2 != 0) ? 1 : (1 + 1)))) * ((int32_t)x27)))))) << 3));
                x24 = (int64_t)(x28);
                x25 = (int64_t)(v32_3);
                x28 = (int64_t)(((call_32_2 != 0) ? 1 : (1 + 1)));
                do {
                    double fv33_1 = simd_pack_f32x2((*(float*)((char*)((x25 + (x28 << 3))) - 0x8) + s8), (*(float*)((char*)((x25 + (x28 << 3))) - 0x4) + simd_lane_f32(d8, 1)));
                    *(float*)(&local_8) = (*(float*)((char*)((x25 + (x28 << 3))) - 0x8) + s8);
                    *(float*)(&local_c) = (*(float*)((char*)((x25 + (x28 << 3))) - 0x4) + simd_lane_f32(d8, 1));
                    x8 = (int64_t)(local_38);
                    if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                        *(int64_t*)(x8) = local_8;
                        local_38 = (int64_t)((local_38 + 8));
                    } else {
                        sub_68c5d0(&local_30, &local_8);
                    }
                    x28 = (int64_t)((x28 - 1));
                } while ((x28 + 1) > 1);
                sub_9b1544(x23, /* sret_x8= */ &local_8);
                auto call_37_2 = sub_110e9f4(x22, &local_28);
                d8 = (double)(simd_scvtf_2s(d8)); // 0x1110730
                auto v37_3 = (((call_37_2 != 0) ? g_data_0x258b520 : g_data_0x258b550) + (((uint32_t)(((int32_t)((((int32_t)(((call_37_2 != 0) ? 1 : (1 + 1)))) * ((int32_t)((((int32_t)x27) ^ 2)))))))) << 3));
                x25 = (int64_t)(v37_3);
                x27 = (int64_t)(((call_37_2 != 0) ? 1 : (1 + 1)));
                x28 = 0;
                do {
                    float vl38_1_y = (simd_lane_f32(*(double*)((char*)(x25) + (x28 << 3)), 1) + simd_lane_f32(d8, 1));
                    *(float*)(&local_8) = (simd_lane_f32(*(double*)((char*)(x25) + (x28 << 3)), 0) + s8);
                    *(float*)(&local_c) = vl38_1_y;
                    x8 = (int64_t)(local_38);
                    if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                        *(int64_t*)(x8) = local_8;
                        local_38 = (int64_t)((local_38 + 8));
                    } else {
                        sub_68c5d0(&local_30, &local_8);
                    }
                    x28 = (int64_t)((x28 + 1));
                } while ((uint64_t)(x28) < (uint64_t)(x27));
                local_28 = (int64_t)(*(int64_t*)(x23));
                x8 = (int64_t)(*(int64_t*)(x23));
                x9 = (int64_t)(local_48);
                x10 = (int64_t)(((uint64_t)(*(int64_t*)(x23)) >> 32));
                x26 = (int64_t)((x26 + 1));
                x28 = (int64_t)(x24);
            } while ((uint64_t)(((int64_t)((local_50 - x9)) >> 3)) > (uint64_t)(x26));
            goto loc_11105b4;
        }
        auto call_68_1 = __cxa_guard_acquire@plt(g_data_0x258b540);
        if (((int32_t)(call_68_1)) == 0) goto loc_1110588;
        *(__int128*)(g_data_0x258b520) = *(__int128*)(&g_data_0x1c15520) /* rodata 0x1c15520: f32x4={32.0f, 9.0f, 56.0f, 38.0f} */;
        *(__int128*)((char*)(g_data_0x258b520) + 0x10) = *(__int128*)(&g_data_0x1c15530) /* rodata 0x1c15530: f32x4={32.0f, 67.0f, 8.0f, 38.0f} */;
        __cxa_guard_release@plt(g_data_0x258b540);
        goto loc_1110588;
        loc_11107b0:
        if ((nzcv & 2u) == 0u) {
            x23 = (int64_t)((x8 + (x9 * 48)));
            if (x23 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 48));
                    x22 = (int64_t)((x22 - 48));
                } while (x23 != x22);
            }
            *(int64_t*)((char*)(x19) + 0x38) = x23;
            x22 = (int64_t)(x23);
        }
        loc_11107e0:
        x23 = (int64_t)(*(int64_t*)(x21));
        if (x22 == x23) {
            x21 = 0;
            if (0 != 0) goto loc_111084c;
            goto loc_111091c;
        }
        x22 = 0;
        x25 = 0;
        x26 = 0xaaaaaaaaaaaaaaab;
        do {
            sub_1110ca8((x23 + x22));
            *(int64_t*)((char*)((x23 + x22)) + 0x8) = *(int64_t*)((char*)(local_30) + (x25 << 3));
            *(__int128*)((char*)((x23 + x22)) + 0x10) = *(__int128*)(x20);
            x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(x19) + 0x38) - *(int64_t*)((char*)(x19) + 0x30))) >> 4) * x26));
            x22 = (int64_t)((x22 + 48));
            x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(x21) > (uint64_t)(x25));
        if (x21 != 0) {
            loc_111084c:
            float fv54_1 = ((*(float*)((char*)(x19) + 0x24) - *(float*)((char*)(x19) + 0x20)) / ((float)((uint64_t)((x21 - 1)))));
            int64_t prev_x19_54 = x19;
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x22 = 0;
            x25 = (int64_t)(&vtable_TimeMgr);
            x26 = (int64_t)((x23 + 36));
            x27 = (int64_t)(&vtable_TimeMgr);
            s8 = (float)(*(float*)((char*)(prev_x19_54) + 0x20));
            s9 = (float)(fv54_1);
            do {
                if (x19 == 0) {
                    auto call_56_1 = operator_new@plt(104);
                    memset@plt(call_56_1, 0, 104);
                    *(int64_t*)((char*)(x20) + 0x10) = call_56_1;
                    *(int64_t*)(call_56_1) = x27;
                    x19 = (int64_t)(call_56_1);
                }
                *(float*)(x26) = (s8 + *(float*)((char*)(x19) + 0x24));
                x22 = (int64_t)((x22 + 1));
                x26 = (int64_t)((x26 + 0x30));
                s8 = (float)((s9 + s8));
            } while ((uint64_t)(x21) > (uint64_t)(x22));
            x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            x22 = 0;
            x23 = (int64_t)((x23 + 40));
            x25 = (int64_t)((x25 + 16));
            s9 = (float)((s9 / 3.0f));
            do {
                if (x19 == 0) {
                    auto call_60_1 = operator_new@plt(104);
                    memset@plt(call_60_1, 0, 104);
                    *(int64_t*)((char*)(x20) + 0x10) = call_60_1;
                    *(int64_t*)(call_60_1) = x25;
                    x19 = (int64_t)(call_60_1);
                }
                *(float*)(x23) = (s8 + *(float*)((char*)(x19) + 0x24));
                x22 = (int64_t)((x22 + 1));
                x23 = (int64_t)((x23 + 0x30));
                s8 = (float)((s9 + s8));
            } while ((uint64_t)(x21) > (uint64_t)(x22));
        }
        loc_111091c:
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            *(int64_t*)(x28) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            local_50 = (int64_t)(x0);
            auto call_65_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_65_1);
        }
        return x0;
        loc_11109ac:
        auto call_70_1 = __cxa_guard_acquire@plt(g_data_0x258b590);
        if (((int32_t)(call_70_1)) == 0) goto loc_1110598;
        *(__int128*)(g_data_0x258b550) = *(__int128*)(&g_data_0x1c15540) /* rodata 0x1c15540: f32x4={32.0f, 10.0f, 32.0f, 26.0f} */;
        *(__int128*)((char*)(g_data_0x258b550) + 0x10) = *(__int128*)(&g_data_0x1c15550) /* rodata 0x1c15550: f32x4={56.0f, 38.0f, 43.0f, 38.0f} */;
        *(__int128*)((char*)(g_data_0x258b550) + 0x20) = *(__int128*)(&g_data_0x1c15560) /* rodata 0x1c15560: f32x4={32.0f, 66.0f, 32.0f, 50.0f} */;
        *(__int128*)((char*)(g_data_0x258b550) + 0x30) = *(__int128*)(&g_data_0x1c15570) /* rodata 0x1c15570: f32x4={8.0f, 38.0f, 22.0f, 38.0f} */;
        __cxa_guard_release@plt(g_data_0x258b590);
        goto loc_1110598;
        // 0x11103bc..0x1110a70: 429 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 88 basic blocks (9 unwind)
    }

    // helper @ 0x1110ca8 (440 bytes, 110 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1110ca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_LINKTILE_CONNECT");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_LINKTILE_CONNECT") + 0x10);
        sub_105cef0(sp, /* sret_x8= */ &local_20);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        auto call_4_2 = sub_1140348();
        auto call_4_3 = sub_9da144(x20, call_4_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (call_4_3 + 8));
        sub_14d90fc(&local_30, &local_28);
        sub_14d91c8(arg0, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_10 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_10);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x1110ca8..0x1110e60: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // helper @ 0x1110e60 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1110e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_1110ed0;
            }
        }
        x19 = 0;
        loc_1110ed0:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_8aeb28(x19);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x1110e60..0x1110f20: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1110f20 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1110f20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_1110f90;
            }
        }
        x19 = 0;
        loc_1110f90:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_1140774(x19);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x1110f20..0x1110fe0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1110fe0 (196 bytes, 49 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1110fe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_1111050;
            }
        }
        x20 = 0;
        loc_1111050:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_1140904(x20);
        *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)(call_4_2));
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x1110fe0..0x11110a4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1111bb0 (260 bytes, 65 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1111bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x24 = (int64_t)(x25);
            do {
                *(int64_t*)((char*)(x23) - 0x48) = *(int64_t*)((x24 - 0x48));
                *(int64_t*)((char*)(x23) - 0x40) = *(int64_t*)((char*)((x24 - 0x48)) + 0x8);
                *(int32_t*)((char*)(x23) - 0x38) = ((int32_t)(*(int32_t*)((char*)((x24 - 0x48)) + 0x10)));
                RtWeakPtr_InitNull_0x14d90dc((x23 - 48));
                RtWeakPtr_CopyAssign_0x14d920c((x23 - 48), ((x24 - 0x48) + 24));
                *(int64_t*)((char*)(x23) - 0x23) = *(int64_t*)((char*)(x25) - 0x23);
                *(int64_t*)((char*)(x23) - 0x28) = *(int64_t*)((char*)(x25) - 0x28);
                auto call_2_3 = sub_1111cb4((x23 - 24), (x25 - 24));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 72);
                x0 = (int64_t)(call_2_3);
                x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 72));
                int64_t prev_x24_2 = x24;
                x24 = (int64_t)((x24 - 0x48));
                x25 = (int64_t)((prev_x24_2 - 0x48));
            } while (x22 != x24);
            x22 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1111c54;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_1111c54:
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg1) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x1111bb0..0x1111cb4: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1111cb4 (320 bytes, 80 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1111cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0x555555555555556)) goto loc_1111d84;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 48));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x21 = (int64_t)(*(int64_t*)(arg1));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x21 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x20);
                    RtWeakPtr_CopyAssign_0x14d920c(x20, x21);
                    *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x21) + 0x8);
                    auto call_3_3 = sub_153bb9c((x20 + 16), (x21 + 16));
                    *(__int128*)((char*)(x20) + 0x20) = *(__int128*)((char*)((x21 + 16)) + 0x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                    x0 = (int64_t)(call_3_3);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                    x21 = (int64_t)(((x21 + 16) + 32));
                } while (x21 != x22);
            }
        }
        return x0;
        loc_1111d84:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1111cb4..0x1111df4: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x11122cc (624 bytes, 156 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11122cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x8e38e38e38e38e39;
        x19 = (int64_t)(arg0);
        x21 = 0x38e38e38e38e38e;
        x24 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x8e38e38e38e38e39));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10)) >= (uint64_t)(0x1c71c71c71c71c7));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 3) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x21 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x21 != 0) goto loc_1112380;
                x22 = 0;
                goto loc_1112390;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            loc_1112380:
            auto call_5_1 = operator_new@plt(((x21 + (x21 << 3)) << 3));
            x22 = (int64_t)(call_5_1);
            loc_1112390:
            local_10 = (int64_t)((x22 + (x24 * 72)));
            local_18 = (int64_t)((x22 + (x21 * 72)));
            *(__int128*)((x22 + (x24 * 72))) = *(__int128*)(arg1);
            *(int32_t*)((char*)((x22 + (x24 * 72))) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
            RtWeakPtr_InitNull_0x14d90dc(((x22 + (x24 * 72)) + 24));
            RtWeakPtr_CopyAssign_0x14d920c(((x22 + (x24 * 72)) + 24), (arg1 + 24));
            *(int64_t*)((char*)((x22 + (x24 * 72))) + 0x25) = *(int64_t*)((char*)(arg1) + 0x25);
            *(int64_t*)((char*)((x22 + (x24 * 72))) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
            sub_1111cb4(((x22 + (x24 * 72)) + 48), (arg1 + 48));
            local_10 = (int64_t)((local_10 + 72));
            sub_1111bb0(arg0, sp);
            x21 = (int64_t)(((x22 + (x24 * 72)) + 24));
            loc_1112418:
            if (x21 != arg1) {
                local_10 = (int64_t)((x21 - 72));
                x22 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x22 == 0) goto loc_1112410;
                x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                if (x19 != x22) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x19 - 48));
                        x19 = (int64_t)((x19 - 48));
                    } while (x22 != x19);
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    goto loc_1112460;
                }
                x0 = (int64_t)(x22);
                loc_1112460:
                *(int64_t*)((char*)(x21) - 0x10) = x22;
                operator_delete@plt(x0);
                goto loc_1112410;
            }
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_16_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_16_1);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1112410: // loop header
        RtWeakPtr_Reset_0x14d9154((x21 - 48));
        goto loc_1112418;
        // 0x11122cc..0x111253c: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0x111253c (564 bytes, 141 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111253c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 4) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 4) * prev_x10_1));
            x23 = 0x555555555555555;
            if ((uint64_t)(x10) > (uint64_t)(x23)) goto loc_1112700;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x9) >= (uint64_t)(0x2aaaaaaaaaaaaaa)) goto loc_1112638;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x23 != 0) goto loc_111263c;
            x0 = 0;
            goto loc_1112648;
        }
        x23 = -1;
        d8 = (double)(simd_splat_gpr(0x7f7fffff));
        do {
            RtWeakPtr_InitNull_0x14d90dc(x21);
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            auto call_6_2 = sub_153bb8c((x21 + 16));
            *(uint8_t*)((char*)(x21) + 0x20) = 0;
            *(double*)((char*)(x21) + 0x24) = d8;
            *(int32_t*)((char*)(x21) + 0x2c) = ((int32_t)x23);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
            x0 = (int64_t)(call_6_2);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
        } while (x20 != 0);
        loc_11126d4:
        return x0;
        loc_1112638:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        loc_111263c:
        auto call_9_1 = operator_new@plt(((x23 + (x23 << 1)) << 4));
        x0 = (int64_t)(call_9_1);
        loc_1112648:
        local_0 = (int64_t)(x0);
        x21 = (int64_t)((x0 + (x21 * 48)));
        x23 = -1;
        d8 = (double)(simd_splat_gpr(0x7f7fffff));
        do {
            RtWeakPtr_InitNull_0x14d90dc(x21);
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            sub_153bb8c((x21 + 16));
            *(uint8_t*)((char*)(x21) + 0x20) = 0;
            *(double*)((char*)(x21) + 0x24) = d8;
            *(int32_t*)((char*)(x21) + 0x2c) = ((int32_t)x23);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((local_10 + 48));
        } while (x20 != 0);
        sub_1112770(arg0, sp);
        loc_11126bc:
        x8 = (int64_t)(local_10);
        if (x8 != arg0) goto loc_11126b0;
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        goto loc_11126d4;
        loc_11126b0: // loop header
        local_10 = (int64_t)((x8 - 48));
        RtWeakPtr_Reset_0x14d9154((x8 - 48));
        goto loc_11126bc;
        loc_1112700:
        throw_length_error_0x5ac8b8(arg0);
        // 0x111253c..0x1112770: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x1140774 (200 bytes, 50 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1140774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        *(uint8_t*)((char*)(arg0) + 0x249) = 1;
        std::string sso_0 = "connect_on";
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_1 = sub_9dbce4(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1140774..0x114083c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1140904 (204 bytes, 51 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1140904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0;
        *(uint8_t*)((char*)(arg0) + 0x249) = 0;
        std::string sso_0 = "connect_off";
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_1 = sub_9dbce4(arg0, sp, 0, &local_18);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        return ((int32_t)x19);
        // 0x1140904..0x11409d0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1140aa0 (104 bytes, 26 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1140aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bfc0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258bfc0) = call_1_1;
            auto call_1_2 = sub_9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_LinkedTile", call_1_2, g_data_0x1140b70);
            sub_1140bc8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bfc0));
        }
        return x0;
        // 0x1140aa0..0x1140b08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1140bc8 (224 bytes, 56 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1140bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("EffectAnimRig_LinkedTile") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("EffectAnimRig_LinkedTile");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1140cb0, 592, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1140bc8..0x1140ca8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1141060 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1141060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        std::string sso_0 = "animation2";
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_0_1 = sub_9dbce4(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1141060..0x1141120: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1271678 (16 bytes, 4 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_41();
        // 0x1271678..0x1271688: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x127897c (152 bytes, 38 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x1336b30 (508 bytes, 127 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1336b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_9e9b28(&local_8, (arg0 + 136));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (x19 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_5_2 = x22->vfunc_45();
                x0 = (int64_t)(vcall_5_2);
                if (((int32_t)(x0)) >= ((int32_t)x20)) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x19);
                    auto call_10_2 = sub_1273244(x22, arg1, 0);
                    x0 = (int64_t)(call_10_2);
                }
                x19 = (int64_t)((x19 + 8));
            } while (x24 != x19);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_1336c8c;
            }
            x0 = (int64_t)(x19);
            loc_1336c8c:
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0x1336b30..0x1336d2c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0x1337ef0 (368 bytes, 92 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0x1338060 (992 bytes, 248 instructions, role=helper_d1, classCallers=2)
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

    // --- Complete Virtual Slot Table (17 slots of 0x24972d0) ---
    //   [0] 0x110c4c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x110c758  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11110a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x111119c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x110d600  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x110f6b0  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x110ff8c  own implementation (rendered above); introduced by GameSubSystem
    //   [15] 0x110f108  own implementation (rendered above); introduced by PowerTileSubsystem
    //   [16] 0x110f138  own implementation (rendered above); introduced by PowerTileSubsystem
};
