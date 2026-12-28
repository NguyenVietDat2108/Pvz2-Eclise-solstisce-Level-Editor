// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::AndroidGL20StateManager | VTable: 0x24ec960 (19 virtual slots) | type_info 0x24eca00
// C++ name: Sexy::AndroidGL20StateManager
// Inheritance (RTTI primary bases): Sexy::AndroidGL20StateManager -> N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE -> Sexy::RenderStateManager
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_AndroidGL20StateManager : public Sexy_BaseOpenGLStateManager_L {
public:
    // Member Fields (18 RtClass / accessed offsets):
    int64_t ptr_2b8; // +0x2b8
    int64_t ptr_2f0; // +0x2f0
    int64_t ptr_2f8; // +0x2f8
    int64_t ptr_300; // +0x300
    int32_t i32_308; // +0x308
    int32_t i32_30c; // +0x30c
    int32_t i32_314; // +0x314
    int32_t i32_318; // +0x318
    int32_t i32_344; // +0x344
    int32_t i32_348; // +0x348
    int64_t ptr_360; // +0x360
    int64_t ptr_368; // +0x368
    __int128 u8_370; // +0x370
    __int128 u8_380; // +0x380
    __int128 u8_390; // +0x390
    __int128 u8_3a0; // +0x3a0
    int32_t i32_3b0; // +0x3b0
    int32_t i32_3b4; // +0x3b4

    // vtable[0] @ 0x17d17b8 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x8)))) <= (uint64_t)(9)) {
            x8 = (int64_t)((*(int32_t*)((char*)(g_data_0x1c7ddb0) + (x8 << 2)) + g_data_0x1c7ddb0));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c7ddb0) + (x8 << 2)) + g_data_0x1c7ddb0)))))) { // jump table @ 0x1c7ddb0
                case 0: {
                    return g_data_0x17d303c;
                }
                case 1: case 2: case 3: case 4: case 5: {
                    loc_17d17f8:
                    return g_data_0x17d36c0;
                }
                case 6: {
                    return g_data_0x17d34a4;
                }
                case 7: {
                    return g_data_0x17d353c;
                }
                case 8: break;
                case 9: {
                    return g_data_0x17d3608;
                }
                default: goto loc_17d17e4;
            }
            x0 = (int64_t)(g_data_0x17d15f8);
            x8 = (int64_t)(*(int32_t*)((char*)(x1) + 0xc));
            if (((int32_t)(x8)) == 0) {
                loc_17d1834:
                return x0;
            }
            if (((int32_t)x8) != 14) {
                return (((uint64_t)(((int32_t)((((int32_t)x8) - 25)))) < (uint64_t)(2)) ? 0 : g_data_0x17d314c);
            }
            goto loc_17d1834;
        }
        loc_17d17e4:
        if (((int32_t)x8) == 100) {
            return g_data_0x17d1560;
        }
        goto loc_17d17f8;
        // 0x17d17b8..0x17d185c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x17ce404 (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_Sexy_AndroidGL20StateManager;
        x20 = (int64_t)(this->ptr_2f0);
        if (x20 != 0) {
            x22 = (int64_t)(this->ptr_2f8);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_3 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x8 != x23) {
                            do {
                                x24 = (int64_t)((x8 - 184));
                                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_17ce484;
                        }
                        x0 = (int64_t)(x23);
                        loc_17ce484:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(this->ptr_2f0);
                goto loc_17ce4a4;
            }
            x0 = (int64_t)(x20);
            loc_17ce4a4:
            this->ptr_2f8 = x20;
            operator_delete@plt(x0);
        }
        return Sexy_BaseOpenGLStateManager_Sexy_OPENGL_VERSION_2_vfunc_1_0x17d2550(this);
        // 0x17ce404..0x17ce4c4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x17ce4c4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_AndroidGL20StateManager_vfunc_1_0x17ce404(this);
        return operator_delete@plt(this);
        // 0x17ce4c4..0x17ce4e8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x17d1f58 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_9() /* Sexy::AndroidGL20StateManager::vfunc_9 */;
        this->ptr_368 = 0;
        sub_14cd4e4((this + 880));
        this->i32_3b0 = 0;
        return sub_17d18d0(this);
        // 0x17d1f58..0x17d1f94: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x17d1fa0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_10() /* Sexy::AndroidGL20StateManager::vfunc_10 */;
        // 0x17d1fa0..0x17d1fac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x17d2248 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_17d1e4c(this);
        // 0x17d2248..0x17d224c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x17d224c (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_4() /* Sexy::AndroidGL20StateManager::vfunc_4 */;
        return sub_17d18d0(this);
        // 0x17d224c..0x17d2278: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x17ce4e8 (1340 bytes, 335 instructions)
    // strings: ["GL20:SHADERPROGRAM_ORTHO","GL20:SHADERPROGRAM_3D"]
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_98 = 0, local_9c = 0, local_a0 = 0, local_a4 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0;
        Sexy_BaseOpenGLStateManager_Sexy_OPENGL_VERSION_2_vfunc_9_0x17cea24(this);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x8 = (int64_t)(this->ptr_2f8);
        x20 = (int64_t)((this + 752));
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_300)) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            this->ptr_2f8 = (this->ptr_2f8 + 24);
        } else {
            sub_17d2b38(x20, &local_20);
            if (x21 != 0) {
                x8 = (int64_t)(local_28);
                if (x8 != x21) {
                    do {
                        x23 = (int64_t)((x8 - 184));
                        if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x23);
                    } while (x21 != x8);
                    x0 = (int64_t)(local_20);
                    goto loc_17ce5b4;
                }
                x0 = (int64_t)(x21);
                loc_17ce5b4:
                operator_delete@plt(x0);
            }
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(this->ptr_2f8);
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_300)) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            this->ptr_2f8 = (this->ptr_2f8 + 24);
        } else {
            sub_17d2b38(x20, &local_20);
            if (x21 != 0) {
                x8 = (int64_t)(local_28);
                if (x8 != x21) {
                    do {
                        x23 = (int64_t)((x8 - 184));
                        if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x23);
                    } while (x21 != x8);
                    x0 = (int64_t)(local_20);
                    goto loc_17ce650;
                }
                x0 = (int64_t)(x21);
                loc_17ce650:
                operator_delete@plt(x0);
            }
        }
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)(this->ptr_2f8);
        if ((uint64_t)(x8) < (uint64_t)(this->ptr_300)) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            this->ptr_2f8 = (this->ptr_2f8 + 24);
        } else {
            sub_17d2b38(x20, &local_20);
            if (x21 != 0) {
                x8 = (int64_t)(local_28);
                if (x8 != x21) {
                    do {
                        x23 = (int64_t)((x8 - 184));
                        if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x23);
                    } while (x21 != x8);
                    x0 = (int64_t)(local_20);
                    goto loc_17ce6ec;
                }
                x0 = (int64_t)(x21);
                loc_17ce6ec:
                operator_delete@plt(x0);
            }
        }
        x21 = 0;
        x23 = 0;
        x25 = (int64_t)(((char*)(&local_20) + 152));
        x26 = 100;
        do {
            *(__int128*)(&local_50) = 0.0;
            local_60 = 0;
            *(__int128*)(&local_68) = 0.0;
            local_78 = 0;
            *(__int128*)(&local_80) = 0.0;
            local_90 = 0;
            *(__int128*)(&local_98) = 0.0;
            *(__int128*)(x25) = 0.0;
            *(__int128*)((char*)(x25) + 0x10) = 0.0;
            local_28 = (int64_t)(((int32_t)x26));
            local_2c = (int64_t)(((int32_t)x23));
            local_30 = 0;
            x0 = (int64_t)((this->ptr_2f0 + x21));
            x8 = (int64_t)(*(int64_t*)((char*)((this->ptr_2f0 + x21)) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) {
                *(int64_t*)(x8) = this;
                *(int32_t*)((char*)(x8) + 0x28) = 0;
                *(int32_t*)((char*)(x8) + 0x30) = ((int32_t)(local_50));
                *(int32_t*)((char*)(x8) + 0x34) = ((int32_t)(local_54));
                *(int32_t*)((char*)(x8) + 0x38) = ((int32_t)(local_58));
                *(int32_t*)((char*)(x8) + 0x3c) = ((int32_t)(local_5c));
                *(int32_t*)((char*)(x8) + 0x40) = ((int32_t)(local_60));
                *(int32_t*)((char*)(x8) + 0x48) = ((int32_t)(local_68));
                *(int32_t*)((char*)(x8) + 0x4c) = ((int32_t)(local_6c));
                *(int32_t*)((char*)(x8) + 0x50) = ((int32_t)(local_70));
                *(int32_t*)((char*)(x8) + 0x54) = ((int32_t)(local_74));
                *(int32_t*)((char*)(x8) + 0x58) = ((int32_t)(local_78));
                *(int32_t*)((char*)(x8) + 0x60) = ((int32_t)(local_80));
                *(int32_t*)((char*)(x8) + 0x64) = ((int32_t)(local_84));
                *(int32_t*)((char*)(x8) + 0x68) = ((int32_t)(local_88));
                *(int32_t*)((char*)(x8) + 0x6c) = ((int32_t)(local_8c));
                *(int32_t*)((char*)(x8) + 0x70) = ((int32_t)(local_90));
                *(int32_t*)((char*)(x8) + 0x78) = ((int32_t)(local_98));
                *(int32_t*)((char*)(x8) + 0x7c) = ((int32_t)(local_9c));
                *(int32_t*)((char*)(x8) + 0x80) = ((int32_t)(local_a0));
                *(int32_t*)((char*)(x8) + 0x84) = ((int32_t)(local_a4));
                *(int64_t*)((char*)(x8) + 0xa8) = 0;
                *(int64_t*)((char*)(x8) + 0xb0) = 0;
                *(int64_t*)((char*)(x8) + 0x18) = x8;
                *(int64_t*)((char*)(x8) + 0x20) = x8;
                *(int64_t*)((char*)(x8) + 0x88) = x8;
                *(int64_t*)((char*)(x8) + 0x90) = x8;
                *(int64_t*)((char*)(x8) + 0x98) = local_b8;
                *(int64_t*)((char*)(x8) + 0xa0) = 0;
                *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x26);
                *(int32_t*)((char*)(x8) + 0xc) = ((int32_t)(local_2c));
                *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(local_30));
                *(int32_t*)((char*)(x8) + 0x14) = ((int32_t)(local_34));
                *(int64_t*)((char*)(x0) + 0x8) = (*(int64_t*)((char*)(x0) + 0x8) + 184);
                if (((local_c0) & 1) != 0) goto loc_17ce850;
                goto loc_17ce858;
            }
            sub_17d2cf0(x0, &local_20);
            if (((local_c0) & 1) != 0) {
                loc_17ce850:
                operator_delete@plt(local_d0);
            }
            loc_17ce858:
            x21 = (int64_t)((x21 + 24));
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)(x23) < (uint64_t)(3));
        local_20 = 2;
        local_28 = 0;
        local_30 = 0;
        auto call_37_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_37_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_37_1) + 0x10) = *(int64_t*)((char*)("GL20:SHADERPROGRAM_ORTHO") + 0x10);
        *(__int128*)(call_37_1) = *(__int128*)("GL20:SHADERPROGRAM_ORTHO");
        *(uint8_t*)((char*)(call_37_1) + 0x18) = 0;
        sub_17cc260(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x18), &local_20, sp, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_0 = 42;
        local_20 = 2;
        local_28 = 0;
        local_30 = 0;
        std::string sso_0 = "GL20:SHADERPROGRAM_3D";
        sub_17cc260(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x30), &local_20, sp, 0);
        sub_17cc3b0(*(int64_t*)((char*)(this->ptr_2f0) + 0x18));
        local_20 = 2;
        sub_17cc444(*(int64_t*)((char*)(this->ptr_2f0) + 0x18), &local_20);
        auto call_41_3 = sub_17cc3c4(*(int64_t*)((char*)(this->ptr_2f0) + 0x18));
        x0 = (int64_t)(call_41_3);
        return x0;
        // 0x17ce4e8..0x17cea24: 335 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 57 basic blocks (3 unwind)
    }

    // vtable[10] @ 0x17d1424 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = Sexy_BaseOpenGLStateManager_Sexy_OPENGL_VERSION_2_vfunc_10_0x17d1490(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(this->ptr_2f0);
        x21 = (int64_t)(this->ptr_2f8);
        if (x20 == x21) {
        } else {
            loc_17d145c:
            x19 = (int64_t)(*(int64_t*)(x20));
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (x19 == x22) goto loc_17d1450;
            do {
                auto call_4_1 = sub_17cc3b0(x19);
                x0 = (int64_t)(call_4_1);
                x19 = (int64_t)((x19 + 184));
            } while (x22 != x19);
            goto loc_17d1450;
        }
        do {
            return x0;
            loc_17d1450: // loop header
            x20 = (int64_t)((x20 + 24));
        } while (x20 == x21);
        goto loc_17d145c;
        // 0x17d1424..0x17d1490: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x17d1fb8 (188 bytes, 47 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_14 = 0, local_8 = 0;
        local_0 = 0;
        local_14 = 0;
        auto v0_1 = (*(int64_t*)((char*)(this->ptr_2b8) + 0x150) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(184)));
        local_8 = (int64_t)(((int32_t)(arg2)));
        sub_17cc444(v0_1, sp);
        local_0 = 0;
        local_14 = 0;
        auto v0_3 = (*(int64_t*)((char*)(this->ptr_2b8) + 0x168) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(184)));
        local_8 = (int64_t)(((int32_t)(((int32_t)(arg3)))));
        auto call_0_4 = sub_17cc444(v0_3, sp);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x17d1fb8..0x17d2074: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 15 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x17d2130 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        this->u8_3a0 = *(__int128*)((char*)(arg1) + 0x30);
        this->u8_390 = *(__int128*)((char*)(arg1) + 0x20);
        this->u8_380 = *(__int128*)((char*)(arg1) + 0x10);
        this->i32_3b0 = ((int32_t)((((int32_t)(this->i32_3b0)) + 1)));
        this->u8_370 = *(__int128*)(arg1);
        x0 = (int64_t)(this);
        x8 = (int64_t)(arg1);
        x9 = (int64_t)(this->ptr_368);
        if (x0->ptr_368 != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x28));
            if (x9 != 0) {
                auto call_2_1 = glUniformMatrix4fv@plt(*(int32_t*)((char*)(x9) + 0x4), 1, 0, x8);
                *(int32_t*)((char*)(*(int64_t*)((char*)(this->ptr_368) + 0x28)) + 0x8) = ((int32_t)(this->i32_3b0));
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x17d2130..0x17d21b0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x17d2530 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_18((this + 776)) /* Sexy::AndroidGL20StateManager::vfunc_18 */;
        // 0x17d2530..0x17d2540: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x17d2540 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_18((this + 824)) /* Sexy::AndroidGL20StateManager::vfunc_18 */;
        // 0x17d2540..0x17d2550: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x17d21ec (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_17cc444(*(int64_t*)((char*)(this->ptr_2f0) + 0x18), sp);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x17d21ec..0x17d2248: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14cd4e4 (44 bytes, 11 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd4e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xc) = 0;
        *(int64_t*)((char*)(arg0) + 0x4) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x34) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c) = 0;
        *(int32_t*)((char*)(arg0) + 0x3c) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x28) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x14) = 0x3f800000;
        *(int32_t*)(arg0) = 0x3f800000;
        return;
        // 0x14cd4e4..0x14cd510: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1675eb4 (388 bytes, 97 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1675eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((arg0 + 0x68));
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1676030;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_1675f5c;
                goto loc_1675f6c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_1675f5c:
            memcpy@plt(x23, x22, x21);
            loc_1675f6c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x8 != x9) {
            loc_1675f7c: // loop header
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x19)) {
                x9 = (int64_t)((x9 + 4));
                if (x8 != x9) goto loc_1675f7c;
            }
            if (x8 == x9) goto loc_1675fec;
            loc_1675f9c: // loop header
            x19 = 0;
            if (((local_0) & 1) != 0) {
                loc_1675fa8: // loop header
                operator_delete@plt(local_10);
            }
            loc_1675fb0: // loop header
            return ((int32_t)x19);
        }
        if (x8 != x8) goto loc_1675f9c;
        loc_1675fec:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != x9) {
            do {
                if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x19)) goto loc_1676018;
                x9 = (int64_t)((x9 + 4));
            } while (x8 != x9);
            goto loc_1676018;
        }
        x9 = (int64_t)(x8);
        loc_1676018:
        x19 = (int64_t)((x8 != x9));
        if (((local_0) & 1) != 0) goto loc_1675fa8;
        goto loc_1675fb0;
        loc_1676030:
        throw_length_error_0x5ac64c(sp);
        // 0x1675eb4..0x1676038: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x1676228 (324 bytes, 81 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1676228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        x27 = (int64_t)((arg0 + 0x68));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x68)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg0);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1676348;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_16762d8;
                goto loc_16762e8;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_16762d8:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_16762e8:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto call_9_1 = sub_167636c(x0, arg0, (arg0 - 80), ((int32_t)x21), arg2, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_1676348:
        throw_length_error_0x5ac64c(sp);
        // 0x1676228..0x167636c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x167636c (280 bytes, 70 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_167636c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        if (((int32_t)(x3)) >= 1) {
            x23 = (int64_t)("WARNING!! - Registering %s %d in the GLIdRegistry that was already there!!");
            x25 = 0;
            x26 = (int64_t)((arg5 + 1));
            x27 = (int64_t)(((int32_t)x3));
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x9 = (int64_t)(*(int64_t*)(arg1));
                x24 = (int64_t)((arg4 + (x25 << 2)));
                if (x8 != x9) {
                    x10 = (int64_t)(*(int32_t*)(x24));
                    loc_16763dc: // loop header
                    if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x10)) {
                        x9 = (int64_t)((x9 + 4));
                        if (x8 != x9) goto loc_16763dc;
                    }
                }
                if (x8 != x9) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    if (x8 == *(int64_t*)((char*)(arg2) + 0x10)) goto loc_1676434;
                    *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x24)));
                    *(int64_t*)((char*)(arg2) + 0x8) = (x8 + 0x4);
                    goto loc_1676440;
                }
                if (x8 == *(int64_t*)((char*)(arg1) + 0x10)) goto loc_16763b8;
                *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x24)));
                *(int64_t*)((char*)(arg1) + 0x8) = (x8 + 0x4);
                loc_167645c:
                x25 = (int64_t)((x25 + 1));
            } while (x25 != x27);
        }
        return x0;
        loc_16763b8: // loop header
        auto call_2_1 = sub_14f7458(arg1, x24);
        x0 = (int64_t)(call_2_1);
        goto loc_167645c;
        loc_1676434:
        sub_14f7458(arg2, x24);
        loc_1676440:
        x1 = (int64_t)(x26);
        if ((((int32_t)(*(uint8_t*)(arg5))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x10));
        }
        auto call_15_1 = sub_14d5a1c(x23, x1, *(int32_t*)(x24));
        x0 = (int64_t)(call_15_1);
        goto loc_167645c;
        // 0x167636c..0x1676484: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x1676484 (312 bytes, 78 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1676484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x26 = (int64_t)((arg0 + 0x80));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x80)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg0);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1676598;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_167652c;
                goto loc_167653c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_167652c:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_167653c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        auto call_9_1 = sub_167636c(x0, (arg0 - 80), (arg0 - 56), ((int32_t)x20), arg2, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_1676598:
        throw_length_error_0x5ac64c(sp);
        // 0x1676484..0x16765bc: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x16765bc (504 bytes, 126 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16765bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg0 + 0x68));
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x68)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
            if (((int32_t)x21) >= 1) goto loc_1676690;
            goto loc_1676768;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_1676674;
                goto loc_1676684;
            }
            auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_1676674:
            auto call_8_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_8_1);
            loc_1676684:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            if (((int32_t)x21) >= 1) {
                loc_1676690:
                x22 = 0;
                x23 = (int64_t)((arg0 + 32));
                x24 = (int64_t)((arg0 + 8));
                x25 = (int64_t)(((int32_t)x21));
                do {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                    if (x9 != x8) {
                        x10 = (int64_t)(*(int32_t*)((char*)(arg2) + (x22 << 2)));
                        x11 = (int64_t)(x8);
                        loc_16766b4: // loop header
                        if (((int32_t)(*(int32_t*)(x11))) != ((int32_t)x10)) {
                            x11 = (int64_t)((x11 + 4));
                            if (x9 != x11) goto loc_16766b4;
                        }
                        x10 = (int64_t)(x11);
                        goto loc_16766dc;
                    }
                    x10 = (int64_t)(x8);
                    x11 = (int64_t)(x9);
                    loc_16766dc:
                    x27 = (int64_t)(x23);
                    if (x9 == x11) {
                        x8 = (int64_t)(*(int64_t*)(arg0));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                        if (x9 != x8) {
                            x10 = (int64_t)(*(int32_t*)((char*)(arg2) + (x22 << 2)));
                            x11 = (int64_t)(x8);
                            loc_16766fc: // loop header
                            if (((int32_t)(*(int32_t*)(x11))) != ((int32_t)x10)) {
                                x11 = (int64_t)((x11 + 4));
                                if (x9 != x11) goto loc_16766fc;
                            }
                            x10 = (int64_t)(x11);
                            goto loc_1676724;
                        }
                        x10 = (int64_t)(x8);
                        x11 = (int64_t)(x9);
                        loc_1676724:
                        x27 = (int64_t)(x24);
                        if (x9 == x11) goto loc_167675c;
                    }
                    x21 = (int64_t)((x8 + (x10 - x8)));
                    x28 = (int64_t)(((int64_t)((*(int64_t*)(x27) - ((x8 + (x10 - x8)) + 4))) >> 2));
                    if ((*(int64_t*)(x27) - (x21 + 4)) != 0) {
                        auto call_26_1 = memmove@plt(x21);
                        x0 = (int64_t)(call_26_1);
                    }
                    *(int64_t*)(x27) = (x21 + (x28 << 2));
                    loc_167675c:
                    x22 = (int64_t)((x22 + 1));
                } while (x22 != x25);
            }
            loc_1676768:
            if (((local_0) & 1) != 0) {
                auto call_30_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_30_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x16765bc..0x16767b4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // helper @ 0x16768c8 (504 bytes, 126 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16768c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg0 + 0x80));
        x21 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x80)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
            if (((int32_t)x21) >= 1) goto loc_167699c;
            goto loc_1676a74;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_1676980;
                goto loc_1676990;
            }
            auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_1676980:
            auto call_8_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_8_1);
            loc_1676990:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            if (((int32_t)x21) >= 1) {
                loc_167699c:
                x22 = 0;
                x23 = (int64_t)((arg0 + 80));
                x24 = (int64_t)((arg0 + 56));
                x25 = (int64_t)(((int32_t)x21));
                do {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                    if (x9 != x8) {
                        x10 = (int64_t)(*(int32_t*)((char*)(arg2) + (x22 << 2)));
                        x11 = (int64_t)(x8);
                        loc_16769c0: // loop header
                        if (((int32_t)(*(int32_t*)(x11))) != ((int32_t)x10)) {
                            x11 = (int64_t)((x11 + 4));
                            if (x9 != x11) goto loc_16769c0;
                        }
                        x10 = (int64_t)(x11);
                        goto loc_16769e8;
                    }
                    x10 = (int64_t)(x8);
                    x11 = (int64_t)(x9);
                    loc_16769e8:
                    x27 = (int64_t)(x23);
                    if (x9 == x11) {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                        if (x9 != x8) {
                            x10 = (int64_t)(*(int32_t*)((char*)(arg2) + (x22 << 2)));
                            x11 = (int64_t)(x8);
                            loc_1676a08: // loop header
                            if (((int32_t)(*(int32_t*)(x11))) != ((int32_t)x10)) {
                                x11 = (int64_t)((x11 + 4));
                                if (x9 != x11) goto loc_1676a08;
                            }
                            x10 = (int64_t)(x11);
                            goto loc_1676a30;
                        }
                        x10 = (int64_t)(x8);
                        x11 = (int64_t)(x9);
                        loc_1676a30:
                        x27 = (int64_t)(x24);
                        if (x9 == x11) goto loc_1676a68;
                    }
                    x21 = (int64_t)((x8 + (x10 - x8)));
                    x28 = (int64_t)(((int64_t)((*(int64_t*)(x27) - ((x8 + (x10 - x8)) + 4))) >> 2));
                    if ((*(int64_t*)(x27) - (x21 + 4)) != 0) {
                        auto call_26_1 = memmove@plt(x21);
                        x0 = (int64_t)(call_26_1);
                    }
                    *(int64_t*)(x27) = (x21 + (x28 << 2));
                    loc_1676a68:
                    x22 = (int64_t)((x22 + 1));
                } while (x22 != x25);
            }
            loc_1676a74:
            if (((local_0) & 1) != 0) {
                auto call_30_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_30_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x16768c8..0x1676ac0: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // helper @ 0x17cc260 (148 bytes, 37 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cc260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x68) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x58) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x28) = *(__int128*)(arg1);
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_0(arg0);
        *(int64_t*)((char*)(arg0) + 0x98) = vcall_0_1;
        x0 = (int64_t)((arg0 + 160));
        if (x0 != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x17cc260..0x17cc2f4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17cc3b0 (20 bytes, 5 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cc3b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)((char*)(arg0) + 0x50);
        *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg0) + 0x40);
        return;
        // 0x17cc3b0..0x17cc3c4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17cc3c4 (60 bytes, 15 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cc3c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x18) != x0) {
            return x0;
        }
        *(int64_t*)((char*)(x0) + 0x18) = (*(int64_t*)(x0) + 8);
        *(int64_t*)((char*)(x0) + 0x20) = *(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28);
        *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28)) + 0x18) = x0;
        *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + 0x20) = x0;
        *(uint8_t*)((char*)(*(int64_t*)(x0)) + 0x1f0) = 1;
        return x0;
        // 0x17cc3c4..0x17cc400: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x17cc400 (68 bytes, 17 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cc400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != x0) {
            if ((((int32_t)x1) & 1) != 0) {
                *(int64_t*)((char*)(x0) + 0x80) = *(int64_t*)((char*)(x0) + 0x38);
                *(__int128*)((char*)(x0) + 0x70) = *(__int128*)((char*)(x0) + 0x28);
            }
            *(int64_t*)((char*)(x8) + 0x20) = *(int64_t*)((char*)(x0) + 0x20);
            *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x18) = x8;
            *(int64_t*)((char*)(x0) + 0x18) = x0;
            *(int64_t*)((char*)(x0) + 0x20) = x0;
            *(uint8_t*)((char*)(*(int64_t*)(x0)) + 0x1f0) = 1;
        }
        return x0;
        // 0x17cc400..0x17cc444: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x17cc444 (408 bytes, 102 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cc444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) == ((int32_t)(*(int32_t*)((char*)(x0) + 0x30)))) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c)))) {
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x34)))) {
                    if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x38)))) goto loc_17cc5b4;
                }
            }
        }
        ((RtObject*)(*(int64_t*)(arg0)))->vfunc_6();
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x178));
        x22 = (int64_t)((arg0 + 40));
        if (x0 != 0) {
            sub_17cc5dc();
            *(__int128*)(&local_10) = *(__int128*)((char*)(arg0) + 0x30);
            local_20 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            *(__int128*)(&local_28) = *(__int128*)((char*)(arg1) + 0x8);
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x178));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x178)) + 0x8));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
            if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x8)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x10))) {
                *(int64_t*)(x8) = arg0;
                *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x9);
                *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)(local_10));
                *(int32_t*)((char*)(x8) + 0x14) = ((int32_t)(local_14));
                *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_18));
                *(int32_t*)((char*)(x8) + 0x1c) = ((int32_t)(local_1c));
                *(int32_t*)((char*)(x8) + 0x20) = ((int32_t)(local_20));
                *(int32_t*)((char*)(x8) + 0x28) = ((int32_t)(local_28));
                *(int32_t*)((char*)(x8) + 0x2c) = ((int32_t)(local_2c));
                *(int32_t*)((char*)(x8) + 0x30) = ((int32_t)(local_30));
                *(int32_t*)((char*)(x8) + 0x34) = ((int32_t)(local_34));
                *(int64_t*)((char*)(x0) + 0x8) = (*(int64_t*)((char*)(x0) + 0x8) + 56);
            } else {
                auto call_7_1 = sub_17cd830(x0, sp);
                x0 = (int64_t)(call_7_1);
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(x22) = *(__int128*)(arg1);
        if (*(int64_t*)((char*)(arg0) + 0x18) == arg0) {
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)(arg0) + 8);
            *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x28);
            *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x28)) + 0x18) = arg0;
            *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x18)) + 0x20) = arg0;
            *(uint8_t*)((char*)(*(int64_t*)(arg0)) + 0x1f0) = 1;
        }
        loc_17cc5b4:
        return x0;
        // 0x17cc444..0x17cc5dc: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x17cc5dc (676 bytes, 169 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cc5dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (*(int64_t*)((char*)(x0) + 0x50) != *(int64_t*)((char*)(x0) + 0x58)) {
            x9 = (int64_t)((x9 - x8));
            if (((int32_t)(((uint64_t)(x9) >> 3))) >= 1) {
                double fv2_1 = simd_splat_gpr((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
                *(__int128*)(&local_0) = fv2_1;
                x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
                x24 = 0;
                x25 = 0x6db6db6db6db6db7;
                x26 = (int64_t)((((int64_t)((uint64_t)(x9) << 29)) >> 32));
                x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
                x28 = 56;
                loc_17cc664:
                local_30 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
                if (x20 != 0) {
                    local_18 = 0;
                    local_20 = 0;
                    x8 = (int64_t)((x0 + 0x8));
                    x21 = (int64_t)((*(int64_t*)((x0 + 0x8)) - *(int64_t*)(x0)));
                    x22 = (int64_t)((((int64_t)((*(int64_t*)((x0 + 0x8)) - *(int64_t*)(x0))) >> 3) * x25));
                    if ((*(int64_t*)(x8) - *(int64_t*)(x0)) != 0) {
                        sub_17cddac(&local_18, x22);
                        memcpy@plt(local_18, *(int64_t*)(local_30), x21);
                        x0 = (int64_t)(local_30);
                        x8 = (int64_t)((local_30 + 8));
                    }
                    x9 = (int64_t)(*(int64_t*)(x0));
                    x10 = (int64_t)((x22 + x27));
                    if ((uint64_t)((x10 - (((int64_t)((*(int64_t*)(x8) - x9)) >> 3) * x25))) > (uint64_t)(0)) {
                        sub_17cdfa4();
                        x0 = (int64_t)(local_30);
                    } else {
                        if ((nzcv & 2u) == 0u) {
                            *(int64_t*)(x8) = (x9 + (x10 * x28));
                        }
                    }
                    memcpy@plt(*(int64_t*)(x0), *(int64_t*)(arg0), x20);
                    if (x21 != 0) {
                        memcpy@plt((*(int64_t*)(local_30) + (x27 * x28)), local_18, x21);
                    }
                    *(int32_t*)((char*)(local_30) + 0x20) = ((int32_t)((((int32_t)x27) + ((int32_t)(*(int32_t*)((char*)(local_30) + 0x20))))));
                    x0 = (int64_t)(local_30);
                    x8 = (int64_t)(*(int64_t*)((char*)(local_30) + 0x28));
                    x9 = (int64_t)((*(int64_t*)((char*)(local_30) + 0x30) - *(int64_t*)((char*)(local_30) + 0x28)));
                    d4 = (double)(*(__int128*)(&local_0));
                    if ((*(int64_t*)((char*)(x0) + 0x30) - *(int64_t*)((char*)(x0) + 0x28)) != 0) {
                        int64_t prev_x9_14 = x9;
                        x9 = (int64_t)(((int64_t)(x9) >> 2));
                        x11 = (int64_t)((((uint64_t)(((int64_t)(prev_x9_14) >> 2)) > (uint64_t)(1)) ? ((int64_t)(prev_x9_14) >> 2) : (0 + 1)));
                        if ((uint64_t)((((uint64_t)(x9) > (uint64_t)(1)) ? x9 : (0 + 1))) <= (uint64_t)(7)) {
                            x10 = 0;
                        } else {
                            x10 = (int64_t)((x11 & 0xfffffffffffffff8));
                            x12 = (int64_t)((x8 + 16));
                            x13 = (int64_t)((x11 & 0xfffffffffffffff8));
                            do {
                                d2 = (double)(simd_uaddw2_2d(d4, *(__int128*)((char*)(x12) - 0x10))); // 0x17cc774
                                d0 = (double)(simd_uaddw_2d(d4, *(__int128*)((char*)(x12) - 0x10))); // 0x17cc778
                                d3 = (double)(simd_uaddw2_2d(d4, *(__int128*)(x12))); // 0x17cc77c
                                d1 = (double)(simd_uaddw_2d(d4, *(__int128*)(x12))); // 0x17cc780
                                d0 = (double)(simd_xtn_2s(d0)); // 0x17cc784
                                d1 = (double)(simd_xtn_2s(d1)); // 0x17cc788
                                d0 = (double)(simd_xtn2_4s(d0, d2)); // 0x17cc78c
                                d1 = (double)(simd_xtn2_4s(d1, d3)); // 0x17cc790
                                *(__int128*)((char*)(x12) - 0x10) = d0;
                                *(__int128*)(x12) = d1;
                                x12 = (int64_t)((x12 + 32));
                                x13 = (int64_t)((x13 - 8));
                            } while (x13 != 0);
                            if (x11 == x10) goto loc_17cc7c4;
                        }
                        do {
                            *(int32_t*)((char*)(x8) + (x10 << 2)) = ((int32_t)((((int32_t)x27) + ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2)))))));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x9) > (uint64_t)(x10));
                    }
                    loc_17cc7c4:
                    x8 = (int64_t)(local_18);
                    if (x8 != 0) {
                        local_20 = (int64_t)(x8);
                        operator_delete@plt(x8);
                        x0 = (int64_t)(local_30);
                    }
                }
                *(int64_t*)((char*)(x0) + 0x48) = *(int64_t*)((char*)(arg0) + 0x48);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                if (x8 != 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x58));
                    if (x9 != *(int64_t*)((char*)(x8) + 0x60)) {
                        *(int64_t*)(x9) = x0;
                        *(int64_t*)((char*)(x8) + 0x58) = (*(int64_t*)((char*)(x8) + 0x58) + 8);
                    } else {
                        auto call_25_1 = sub_17ce1d8((x8 + 80), &local_30);
                        x0 = (int64_t)(call_25_1);
                    }
                }
                x24 = (int64_t)((x24 + 1));
                if (x24 < x26) goto loc_17cc660;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
            }
            *(int64_t*)((char*)(arg0) + 0x58) = x8;
        }
        return x0;
        loc_17cc660: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        goto loc_17cc664;
        // 0x17cc5dc..0x17cc880: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // helper @ 0x17cd830 (512 bytes, 128 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cd830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7) + 1)) >> 32);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x6db6db6db6db6db7;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
        if (v0_1 == 0) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x7ffffffe)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 != 0) goto loc_17cd8ac;
                x0 = 0;
                goto loc_17cd8e0;
            }
            x21 = -1;
            loc_17cd8ac:
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x8 = (int64_t)((x21 * 56));
            if (x0 != 0) {
                if ((uint64_t)(x8) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17cd8d4;
            }
            auto call_7_1 = operator_new_array@plt(x8);
            x0 = (int64_t)(call_7_1);
            loc_17cd8e0:
            *(int64_t*)((x0 + (x22 * 56))) = *(int64_t*)(arg1);
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x14) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x1c) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x28) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x2c) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x2c)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
            *(int32_t*)((char*)((x0 + (x22 * 56))) + 0x34) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x34)));
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((x0 + (x22 * 56)));
            x10 = (int64_t)((x0 + (x21 * 56)));
            x11 = (int64_t)(((x0 + (x22 * 56)) + 56));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x12 != x8) {
                x8 = (int64_t)((x8 - x12));
                x13 = 0;
                do {
                    *(int64_t*)((char*)((x9 + x13)) - 0x38) = *(int64_t*)((char*)((x12 + x13)) - 0x38);
                    *(int32_t*)((char*)((x9 + x13)) - 0x30) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x30)));
                    *(int32_t*)((char*)((x9 + x13)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x28)));
                    *(int32_t*)((char*)((x9 + x13)) - 0x24) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x24)));
                    *(int32_t*)((char*)((x9 + x13)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x20)));
                    *(int32_t*)((char*)((x9 + x13)) - 0x1c) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x1c)));
                    *(int32_t*)((char*)((x9 + x13)) - 0x18) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x18)));
                    *(int32_t*)((char*)((x9 + x13)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x10)));
                    *(int32_t*)((char*)((x9 + x13)) - 0xc) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0xc)));
                    *(int32_t*)((char*)((x9 + x13)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x8)));
                    *(int32_t*)((char*)((x9 + x13)) - 0x4) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x4)));
                    x13 = (int64_t)((x13 - 56));
                } while (x8 != x13);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x9 = (int64_t)((x9 + x13));
            }
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x11;
            *(int64_t*)((char*)(arg0) + 0x10) = x10;
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x0 != 0) {
                    if ((uint64_t)((x12 - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17cda0c;
                }
                return operator_delete_array@plt(x8);
            }
            loc_17cda14:
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_17cd8d4:
        auto call_8_1 = sub_150a014(x0, (((int32_t)x21) * 56));
        x0 = (int64_t)(call_8_1);
        goto loc_17cd8e0;
        loc_17cda0c:
        auto call_17_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_17_1);
        goto loc_17cda14;
        // 0x17cd830..0x17cda30: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x17cddac (504 bytes, 126 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cddac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x6db6db6db6db6db7);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x6db6db6db6db6db7;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10));
            x23 = 0x492492492492492;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) > (uint64_t)(x23)) goto loc_17cdf9c;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x6db6db6db6db6db7));
            if ((uint64_t)(x8) <= (uint64_t)(0x249249249249248)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
                if (x23 == 0) goto loc_17cdf94;
            }
            auto call_4_1 = operator_new@plt((x23 * 56));
            x0 = (int64_t)(call_4_1);
            loc_17cde6c: // loop header
            x8 = (int64_t)((x0 + (x22 * 56)));
            x9 = (int64_t)((x0 + (x23 * 56)));
            x10 = (int64_t)((x0 + (x22 * 56)));
            d0 = (double)(0.0);
            do {
                *(int64_t*)(x8) = 0;
                *(int32_t*)((char*)(x8) + 0x8) = 0;
                *(__int128*)((char*)(x8) + 0x10) = d0;
                *(int32_t*)((char*)(x8) + 0x20) = 0;
                *(__int128*)((char*)(x8) + 0x28) = d0;
                x8 = (int64_t)((x8 + 56));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x11 = (int64_t)((x0 + (x21 * 56)));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x12 != x8) {
                x8 = (int64_t)((x8 - x12));
                x13 = 0;
                do {
                    *(int64_t*)((char*)((x10 + x13)) - 0x38) = *(int64_t*)((char*)((x12 + x13)) - 0x38);
                    *(int32_t*)((char*)((x10 + x13)) - 0x30) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x30)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x28)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x24) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x24)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x20)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x1c) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x1c)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x18) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x18)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x10)));
                    *(int32_t*)((char*)((x10 + x13)) - 0xc) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0xc)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x8)));
                    *(int32_t*)((char*)((x10 + x13)) - 0x4) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x4)));
                    x13 = (int64_t)((x13 - 56));
                } while (x8 != x13);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x10 = (int64_t)((x10 + x13));
            }
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x11;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x8 == 0) {
                loc_17cdf80:
                return x0;
            }
            return operator_delete@plt(x8);
        }
        d0 = (double)(0.0);
        do {
            *(int64_t*)(x8) = 0;
            *(int32_t*)((char*)(x8) + 0x8) = 0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(int32_t*)((char*)(x8) + 0x20) = 0;
            *(__int128*)((char*)(x8) + 0x28) = d0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 56);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 56));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        goto loc_17cdf80;
        loc_17cdf94:
        x0 = 0;
        goto loc_17cde6c;
        loc_17cdf9c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x17cddac..0x17cdfa4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x17cdfa4 (564 bytes, 141 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17cdfa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d0 = 0.0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x6db6db6db6db6db7);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0x6db6db6db6db6db7;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x22 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10));
            if (((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) >> 32) != 0) goto loc_17ce1cc;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0x6db6db6db6db6db7));
            if ((uint64_t)(x8) > (uint64_t)(0x7ffffffe)) goto loc_17ce074;
            x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x21)) ? x21 : (x8 << 1)));
            if (x23 != 0) goto loc_17ce078;
            x0 = 0;
            goto loc_17ce0ac;
        }
        d0 = (double)(0.0);
        do {
            *(int64_t*)(x8) = 0;
            *(int32_t*)((char*)(x8) + 0x8) = 0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(int32_t*)((char*)(x8) + 0x20) = 0;
            *(__int128*)((char*)(x8) + 0x28) = d0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 56);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 56));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_17ce1b8:
        return x0;
        loc_17ce074:
        x23 = -1;
        loc_17ce078:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x8 = (int64_t)((x23 * 56));
        if (x0 != 0) {
            if ((uint64_t)(x8) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ce0a0;
        }
        auto call_11_1 = operator_new_array@plt(x8);
        x0 = (int64_t)(call_11_1);
        loc_17ce0ac:
        x8 = (int64_t)((x0 + (x22 * 56)));
        x9 = (int64_t)((x0 + (x22 * 56)));
        x10 = (int64_t)((x0 + (x23 * 56)));
        d0 = (double)(0.0);
        do {
            *(int64_t*)(x8) = 0;
            *(int32_t*)((char*)(x8) + 0x8) = 0;
            *(__int128*)((char*)(x8) + 0x10) = d0;
            *(int32_t*)((char*)(x8) + 0x20) = 0;
            *(__int128*)((char*)(x8) + 0x28) = d0;
            x8 = (int64_t)((x8 + 56));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x11 = (int64_t)((x0 + (x21 * 56)));
        x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x12 != x8) {
            x8 = (int64_t)((x8 - x12));
            x13 = 0;
            do {
                *(int64_t*)((char*)((x9 + x13)) - 0x38) = *(int64_t*)((char*)((x12 + x13)) - 0x38);
                *(int32_t*)((char*)((x9 + x13)) - 0x30) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x30)));
                *(int32_t*)((char*)((x9 + x13)) - 0x28) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x28)));
                *(int32_t*)((char*)((x9 + x13)) - 0x24) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x24)));
                *(int32_t*)((char*)((x9 + x13)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x20)));
                *(int32_t*)((char*)((x9 + x13)) - 0x1c) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x1c)));
                *(int32_t*)((char*)((x9 + x13)) - 0x18) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x18)));
                *(int32_t*)((char*)((x9 + x13)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x10)));
                *(int32_t*)((char*)((x9 + x13)) - 0xc) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0xc)));
                *(int32_t*)((char*)((x9 + x13)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x8)));
                *(int32_t*)((char*)((x9 + x13)) - 0x4) = ((int32_t)(*(int32_t*)((char*)((x12 + x13)) - 0x4)));
                x13 = (int64_t)((x13 - 56));
            } while (x8 != x13);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((x9 + x13));
        }
        *(int64_t*)(arg0) = x9;
        *(int64_t*)((char*)(arg0) + 0x8) = x11;
        *(int64_t*)((char*)(arg0) + 0x10) = x10;
        x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x8 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x0 != 0) {
                if ((uint64_t)((x12 - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ce1b0;
            }
            return operator_delete_array@plt(x8);
        }
        goto loc_17ce1b8;
        loc_17ce0a0:
        auto call_12_1 = sub_150a014(x0, (((int32_t)x23) * 56));
        x0 = (int64_t)(call_12_1);
        goto loc_17ce0ac;
        loc_17ce1b0:
        auto call_23_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_23_1);
        goto loc_17ce1b8;
        loc_17ce1cc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x17cdfa4..0x17ce1d8: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x17ce1d8 (432 bytes, 108 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17ce1d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)(x8) >> 32) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0x7ffffffe)) {
                x22 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x22 != 0) goto loc_17ce23c;
                x0 = 0;
                goto loc_17ce268;
            }
            x22 = -1;
            loc_17ce23c:
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x8 = (int64_t)((x22 << 3));
            if (x0 != 0) {
                if ((uint64_t)(x8) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ce260;
            }
            auto call_7_1 = operator_new_array@plt(x8);
            x0 = (int64_t)(call_7_1);
            loc_17ce268:
            *(int64_t*)((x0 + (x21 << 3))) = *(int64_t*)(arg1);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(((x0 + (x21 << 3)) + 0x8));
            x10 = (int64_t)((x0 + (x22 << 3)));
            x11 = (int64_t)((x0 + (x21 << 3)));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x8) {
                x12 = (int64_t)(((x21 - 1) - ((uint64_t)(((x13 - 8) - x8)) >> 3)));
                x15 = (int64_t)(((uint64_t)(((x13 - 8) - x8)) >> 3));
                x16 = (int64_t)((((uint64_t)(((x13 - 8) - x8)) >> 3) + 1));
                if ((uint64_t)((x15 + 1)) >= (uint64_t)(4)) {
                    if ((uint64_t)((x0 + (x12 << 3))) < (uint64_t)(x13)) {
                        if ((uint64_t)((x13 + ((x15 << 3) ^ 0xfffffffffffffff8))) < (uint64_t)(x11)) goto loc_17ce30c;
                    }
                    x11 = (int64_t)((x11 + ((((x16 & 3) - 1) - x15) << 3)));
                    int64_t prev_x13_13 = x13;
                    x13 = (int64_t)((x13 + ((((x16 & 3) - 1) - x15) << 3)));
                    x14 = (int64_t)((x16 & 3));
                    x15 = (int64_t)(((x0 + (x21 << 3)) - 16));
                    x16 = (int64_t)((x16 - (x16 & 3)));
                    x17 = (int64_t)((prev_x13_13 - 16));
                    do {
                        *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x17) - 0x10);
                        *(__int128*)(x15) = *(__int128*)(x17);
                        x15 = (int64_t)((x15 - 32));
                        x16 = (int64_t)((x16 - 4));
                        x17 = (int64_t)((x17 - 32));
                    } while (x16 != 0);
                    if (x14 == 0) goto loc_17ce320;
                }
                loc_17ce30c:
                x11 = (int64_t)((x11 - 8));
                do {
                    *(int64_t*)(x11) = *(int64_t*)((x13 - 0x8));
                    x11 = (int64_t)((x11 - 0x8));
                    x13 = (int64_t)((x13 - 0x8));
                } while (x8 != x13);
                loc_17ce320:
                x8 = (int64_t)(*(int64_t*)(arg0));
                x11 = (int64_t)((x0 + (x12 << 3)));
            }
            *(int64_t*)(arg0) = x11;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x10;
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 != 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x0 != 0) {
                    if ((uint64_t)((x12 - x8)) <= (uint64_t)(*(int32_t*)((char*)(x0) + 0x8))) goto loc_17ce364;
                }
                return operator_delete_array@plt(x8);
            }
            loc_17ce36c:
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_17ce260:
        auto call_8_1 = sub_150a014(x0, (((int32_t)x22) << 3));
        x0 = (int64_t)(call_8_1);
        goto loc_17ce268;
        loc_17ce364:
        auto call_23_1 = sub_150a0e4(x0, x8);
        x0 = (int64_t)(call_23_1);
        goto loc_17ce36c;
        // 0x17ce1d8..0x17ce388: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x17d1560 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d1560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) {
                loc_17d15e4:
                return 1;
            }
            *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x368) = *(int64_t*)((char*)(arg0) + 0x30);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2b8))) + 0x30));
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x8 != 0) {
                *(int64_t*)((char*)(x8) + 0x28) = (((((int32_t)x9) & 1) == 0) ? (x8 + 12) : x8);
                glUseProgram@plt(*(int32_t*)((((((int32_t)x9) & 1) == 0) ? (x8 + 12) : x8)));
                glUniformMatrix4fv@plt(*(int32_t*)((char*)((((((int32_t)x9) & 1) == 0) ? (x8 + 12) : x8)) + 0x4), 1, 0, (x20 + 880));
                *(int32_t*)((char*)((((((int32_t)x9) & 1) == 0) ? (x8 + 12) : x8)) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x3b0)));
            }
        }
        sub_17cc400(arg0, 0);
        goto loc_17d15e4;
        // 0x17d1560..0x17d15f8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x17d15f8 (448 bytes, 112 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d15f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
        x23 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(x8)) != 14) {
            if (((int32_t)x8) != 0) goto loc_17d1788;
            sub_17cc3b0(*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x2f0)) + 0x18));
            sub_17cc444(*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x2f0)) + 0x18), sp);
            sub_17cc3c4(*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x2f0)) + 0x18));
            goto loc_17d177c;
        }
        glActiveTexture@plt((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) + 33984));
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
        if (((int32_t)(x20)) != 0) {
            auto v4_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x2b8)) + 0x168) + (x21 * 184))) + 0x30);
            glBindTexture@plt(((int32_t)(v4_1)), ((int32_t)x20));
            auto v4_3 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x2b8)) + 0x180) + (x21 * 184))) + 0x30);
            glTexParameteri@plt(((int32_t)(v4_1)), 10242, v4_3);
            auto v4_5 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x2b8)) + 0x198) + (x21 * 184))) + 0x30);
            glTexParameteri@plt(((int32_t)(v4_1)), 10243, v4_5);
            auto v4_7 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x2b8)) + 0x1c8) + (x21 * 184))) + 0x30);
            glTexParameteri@plt(((int32_t)(v4_1)), 10240, v4_7);
            auto v4_9 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x2b8)) + 0x1b0) + (x21 * 184))) + 0x30);
            glTexParameteri@plt(((int32_t)(v4_1)), 10241, v4_9);
            sub_17cc400((*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x2b8)) + 0x180) + (x21 * 184)), 1);
            sub_17cc400((*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x2b8)) + 0x198) + (x21 * 184)), 1);
            sub_17cc400((*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x2b8)) + 0x1c8) + (x21 * 184)), 1);
            sub_17cc400((*(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x2b8)) + 0x1b0) + (x21 * 184)), 1);
        } else {
            glBindTexture@plt(3553, *(int32_t*)((char*)(x23) + 0x3b4));
        }
        loc_17d177c:
        sub_17cc400(arg0, 0);
        loc_17d1788:
        return 1;
        // 0x17d15f8..0x17d17b8: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x17d18d0 (1404 bytes, 351 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    auto sub_17d18d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_c = 0;
        auto call_0_1 = glCreateProgram@plt(this);
        this->i32_308 = ((int32_t)(call_0_1));
        auto call_0_2 = glCreateProgram@plt();
        this->i32_314 = ((int32_t)(call_0_2));
        auto call_0_3 = glCreateProgram@plt();
        this->i32_344 = ((int32_t)(call_0_3));
        x0 = (int64_t)(*(int64_t*)(0x25a4f48));
        x19 = (int64_t)(this);
        x20 = (int64_t)((this + 836));
        x24 = 0x25a4f48;
        if (x0 != 0) {
            sub_1676484(x0, 1, (this + 776));
            x0 = (int64_t)(*(int64_t*)(x24));
            if (x0 != 0) {
                sub_1676484(x0, 1, (this + 788));
                x0 = (int64_t)(*(int64_t*)(x24));
                if (x0 != 0) {
                    sub_1676484(x0, 1, x20);
                }
            }
        }
        auto call_4_1 = glCreateShader@plt(35633);
        glShaderSource@plt(call_4_1, 1, &local_10, 0);
        glCompileShader@plt(((int32_t)(((int32_t)(call_4_1)))));
        glGetShaderiv@plt(((int32_t)(((int32_t)(call_4_1)))), 35713, &local_c);
        x21 = (int64_t)(((int32_t)(call_4_1)));
        x26 = (int64_t)((this + 824));
        if (((int32_t)(local_c)) == 0) {
            glDeleteShader@plt(((int32_t)x21));
        }
        local_10 = (int64_t)("varying lowp vec4 colorVarying;\nvarying mediump vec2 texVarying0;\nuniform sampler2D Tex0;\nuniform sampler2D Tex1;\nvoid main()\n{\n\t gl_FragColor.a = texture2D(Tex1,texVarying0.xy).a * colorVarying.a;\n\t gl_FragColor.rgb = texture2D(Tex0,texVarying0.xy).rgb * colorVarying.rgb * gl_FragColor.a;\n}\n");
        auto call_6_1 = glCreateShader@plt(35632);
        glShaderSource@plt(call_6_1, 1, &local_10, 0);
        glCompileShader@plt(((int32_t)(((int32_t)(call_6_1)))));
        glGetShaderiv@plt(((int32_t)(((int32_t)(call_6_1)))), 35713, &local_c);
        x22 = (int64_t)(((int32_t)(call_6_1)));
        if (((int32_t)(local_c)) == 0) {
            glDeleteShader@plt(((int32_t)x22));
        }
        glAttachShader@plt(this->i32_344, ((int32_t)x21));
        glAttachShader@plt(this->i32_344, ((int32_t)x22));
        glBindAttribLocation@plt(this->i32_344, 0, "position");
        glBindAttribLocation@plt(this->i32_344, 2, "texcoord0");
        glBindAttribLocation@plt(this->i32_344, 1, "color");
        glLinkProgram@plt(((int32_t)(this->i32_344)));
        glGetProgramiv@plt(((int32_t)(this->i32_344)), 35714, &local_10);
        auto call_8_8 = glGetUniformLocation@plt(this->i32_344, "screenMatrix");
        this->i32_348 = ((int32_t)(call_8_8));
        this->ptr_368 = x26;
        this->ptr_360 = x20;
        glUseProgram@plt(((int32_t)(this->i32_344)));
        auto call_8_10 = glGetUniformLocation@plt(this->i32_344, "Tex0");
        x0 = (int64_t)(call_8_10);
        if (((int32_t)(x0)) != -1) {
            glUniform1i@plt(x0, 0);
        }
        auto call_10_1 = glGetUniformLocation@plt(*(int32_t*)(x20), "Tex1");
        x0 = (int64_t)(call_10_1);
        if (((int32_t)(x0)) != -1) {
            glUniform1i@plt(x0, 1);
        }
        auto call_12_1 = glGetUniformLocation@plt(*(int32_t*)(x20), "Tex2");
        x0 = (int64_t)(call_12_1);
        if (((int32_t)(x0)) != -1) {
            glUniform1i@plt(x0, 2);
        }
        auto call_14_1 = glCreateShader@plt(35633);
        glShaderSource@plt(call_14_1, 1, &local_10, 0);
        glCompileShader@plt(((int32_t)(((int32_t)(call_14_1)))));
        glGetShaderiv@plt(((int32_t)(((int32_t)(call_14_1)))), 35713, &local_c);
        x20 = (int64_t)(((int32_t)(call_14_1)));
        if (((int32_t)(local_c)) == 0) {
            glDeleteShader@plt(((int32_t)x20));
        }
        auto call_16_1 = glCreateShader@plt(35632);
        glShaderSource@plt(call_16_1, 1, &local_10, 0);
        glCompileShader@plt(((int32_t)(((int32_t)(call_16_1)))));
        glGetShaderiv@plt(((int32_t)(((int32_t)(call_16_1)))), 35713, &local_c);
        x21 = (int64_t)(((int32_t)(call_16_1)));
        if (((int32_t)(local_c)) == 0) {
            glDeleteShader@plt(((int32_t)x21));
        }
        glAttachShader@plt(this->i32_314, ((int32_t)x20));
        glAttachShader@plt(this->i32_314, ((int32_t)x21));
        glBindAttribLocation@plt(this->i32_314, 0, "position");
        glBindAttribLocation@plt(this->i32_314, 2, "texcoord0");
        glBindAttribLocation@plt(this->i32_314, 1, "color");
        glLinkProgram@plt(((int32_t)(this->i32_314)));
        glGetProgramiv@plt(((int32_t)(this->i32_314)), 35714, &local_10);
        auto call_18_8 = glGetUniformLocation@plt(this->i32_314, "screenMatrix");
        this->i32_318 = ((int32_t)(call_18_8));
        local_10 = (int64_t)("attribute vec4 position;\nattribute vec4 color;\nattribute vec2 texcoord0;\nvarying lowp vec4 colorVarying;\nvarying mediump vec2 texVarying0;\nuniform mat4  screenMatrix;\nvoid main()\n{\ngl_Position = screenMatrix * vec4(position.x * 1.0/8.0,position.y * 1.0/8.0, position.z * 1.0/8.0,1.0);\ncolorVarying = color;\ntexVarying0 = texcoord0 * 1.0/8192.0;\n}\n");
        auto call_18_9 = glCreateShader@plt(35633);
        glShaderSource@plt(call_18_9, 1, &local_10, 0);
        glCompileShader@plt(((int32_t)(((int32_t)(call_18_9)))));
        glGetShaderiv@plt(((int32_t)(((int32_t)(call_18_9)))), 35713, &local_c);
        x20 = (int64_t)(((int32_t)(call_18_9)));
        if (((int32_t)(local_c)) == 0) {
            glDeleteShader@plt(((int32_t)x20));
        }
        auto call_20_1 = glCreateShader@plt(35632);
        glShaderSource@plt(call_20_1, 1, &local_10, 0);
        glCompileShader@plt(((int32_t)(((int32_t)(call_20_1)))));
        glGetShaderiv@plt(((int32_t)(((int32_t)(call_20_1)))), 35713, &local_c);
        x21 = (int64_t)(((int32_t)(call_20_1)));
        if (((int32_t)(local_c)) == 0) {
            glDeleteShader@plt(((int32_t)x21));
        }
        glAttachShader@plt(this->i32_308, ((int32_t)x20));
        glAttachShader@plt(this->i32_308, ((int32_t)x21));
        glBindAttribLocation@plt(this->i32_308, 0, "position");
        glBindAttribLocation@plt(this->i32_308, 2, "texcoord0");
        glBindAttribLocation@plt(this->i32_308, 1, "color");
        glLinkProgram@plt(((int32_t)(this->i32_308)));
        glGetProgramiv@plt(((int32_t)(this->i32_308)), 35714, &local_10);
        auto call_22_8 = glGetUniformLocation@plt(this->i32_308, "screenMatrix");
        this->i32_30c = ((int32_t)(call_22_8));
        x19 = (int64_t)((this + 948));
        if (((int32_t)(this->i32_3b4)) != 0) {
            if (*(int64_t*)(x24) != 0) {
                auto call_24_1 = sub_1675eb4();
                if (((call_24_1) & 1) == 0) goto loc_17d1d58;
            }
            glDeleteTextures@plt(1, x19);
            loc_17d1d58:
            x0 = (int64_t)(*(int64_t*)(x24));
            if (x0 != 0) {
                sub_16765bc(x0, 1, x19);
            }
            *(int32_t*)(x19) = 0;
        }
        glGenTextures@plt(1, x19);
        x0 = (int64_t)(*(int64_t*)(x24));
        if (x0 != 0) {
            sub_1676228(x0, 1, x19);
        }
        glBindTexture@plt(3553, *(int32_t*)(x19));
        local_10 = -1;
        glTexParameteri@plt(3553, 10242, 33071);
        glTexParameteri@plt(3553, 10243, 33071);
        glTexParameteri@plt(3553, 10240, 9728);
        glTexParameteri@plt(3553, 10241, 9728);
        glTexImage2D@plt(3553, 0, 6408, 1, 1, 0, 6408, /* sret_x8= */ &local_10);
        auto call_31_7 = glBindTexture@plt(3553, 0);
        x0 = (int64_t)(call_31_7);
        return x0;
        // 0x17d18d0..0x17d1e4c: 351 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x17d1e4c (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    auto sub_17d1e4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = glIsProgram@plt(this->i32_308);
        x20 = (int64_t)((this + 776));
        if ((((int32_t)(call_0_1)) & 255) != 0) {
            glDeleteProgram@plt(*(int32_t*)(x20));
        }
        x0 = (int64_t)(*(int64_t*)(0x25a4f48));
        x21 = 0x25a4f48;
        if (x0 != 0) {
            sub_16768c8(x0, 1, x20);
        }
        this->i32_308 = 0;
        auto call_4_1 = glIsProgram@plt(this->i32_314);
        x20 = (int64_t)((this + 788));
        if ((((int32_t)(call_4_1)) & 255) != 0) {
            glDeleteProgram@plt(*(int32_t*)(x20));
        }
        x0 = (int64_t)(*(int64_t*)(x21));
        if (x0 != 0) {
            sub_16768c8(x0, 1, x20);
        }
        this->i32_314 = 0;
        auto call_8_1 = glIsProgram@plt(this->i32_344);
        x20 = (int64_t)((this + 836));
        if ((((int32_t)(call_8_1)) & 255) != 0) {
            glDeleteProgram@plt(*(int32_t*)(x20));
        }
        x0 = (int64_t)(*(int64_t*)(x21));
        if (x0 != 0) {
            auto call_11_1 = sub_16768c8(x0, 1, x20);
            x0 = (int64_t)(call_11_1);
        }
        this->i32_344 = 0;
        if (((int32_t)(this->i32_3b4)) != 0) {
            x20 = (int64_t)((this + 948));
            if (*(int64_t*)(x21) != 0) {
                auto call_14_1 = sub_1675eb4();
                if (((call_14_1) & 1) == 0) goto loc_17d1f2c;
            }
            glDeleteTextures@plt(1, x20);
            loc_17d1f2c:
            x0 = (int64_t)(*(int64_t*)(x21));
            if (x0 != 0) {
                auto call_17_1 = sub_16765bc(x0, 1, x20);
                x0 = (int64_t)(call_17_1);
            }
            *(int32_t*)(x20) = 0;
        }
        this->ptr_368 = 0;
        return x0;
        // 0x17d1e4c..0x17d1f58: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x17d2b38 (440 bytes, 110 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d2b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x22 == 0) goto loc_17d2ce0;
            }
            auto call_3_1 = operator_new@plt(((x22 + (x22 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_17d2bc0: // loop header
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
                goto loc_17d2c48;
            }
            x20 = (int64_t)(x21);
            loc_17d2c48:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x21 != x20) {
                x19 = (int64_t)(x21);
                do {
                    int64_t prev_x19_11 = x19;
                    x19 = (int64_t)((x19 - 0x18));
                    x22 = (int64_t)(*(int64_t*)((prev_x19_11 - 0x18)));
                    if (*(int64_t*)(x19) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x8 != x22) {
                            do {
                                x23 = (int64_t)((x8 - 184));
                                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x23);
                            } while (x22 != x8);
                            x0 = (int64_t)(*(int64_t*)(x19));
                            goto loc_17d2c9c;
                        }
                        x0 = (int64_t)(x22);
                        loc_17d2c9c:
                        *(int64_t*)((char*)(x21) - 0x10) = x22;
                        auto call_18_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_18_1);
                    }
                    x21 = (int64_t)(x19);
                } while (x21 != x20);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_17d2ce0:
        x0 = 0;
        goto loc_17d2bc0;
        // 0x17d2b38..0x17d2cf0: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x17d2cf0 (524 bytes, 131 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d2cf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xd37a6f4de9bd37a7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xd37a6f4de9bd37a7;
        x22 = 0x1642c8590b21642;
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xd37a6f4de9bd37a7));
        if ((uint64_t)(x8) <= (uint64_t)(x22)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10)) >= (uint64_t)(0xb21642c8590b21));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 3) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x22 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x22 != 0) goto loc_17d2da4;
                x0 = 0;
                goto loc_17d2db0;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            loc_17d2da4:
            auto call_5_1 = operator_new@plt((x22 * 184));
            x0 = (int64_t)(call_5_1);
            loc_17d2db0:
            local_10 = (int64_t)((x0 + (x23 * 184)));
            local_18 = (int64_t)((x0 + (x22 * 184)));
            local_0 = (int64_t)(x0);
            *(int64_t*)((x0 + (x23 * 184))) = *(int64_t*)(arg1);
            *(int32_t*)((char*)((x0 + (x23 * 184))) + 0x28) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)));
            *(__int128*)((char*)((x0 + (x23 * 184))) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            *(int32_t*)((char*)((x0 + (x23 * 184))) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            *(__int128*)((char*)((x0 + (x23 * 184))) + 0x48) = *(__int128*)((char*)(arg1) + 0x48);
            *(int32_t*)((char*)((x0 + (x23 * 184))) + 0x58) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x58)));
            *(__int128*)((char*)((x0 + (x23 * 184))) + 0x60) = *(__int128*)((char*)(arg1) + 0x60);
            *(int32_t*)((char*)((x0 + (x23 * 184))) + 0x70) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x70)));
            *(__int128*)((char*)((x0 + (x23 * 184))) + 0x78) = *(__int128*)((char*)(arg1) + 0x78);
            *(int64_t*)((char*)((x0 + (x23 * 184))) + 0xa8) = 0;
            *(int64_t*)((char*)((x0 + (x23 * 184))) + 0xb0) = 0;
            *(int64_t*)((char*)((x0 + (x23 * 184))) + 0x18) = (x0 + (x23 * 184));
            *(int64_t*)((char*)((x0 + (x23 * 184))) + 0x20) = (x0 + (x23 * 184));
            *(int64_t*)((char*)((x0 + (x23 * 184))) + 0x88) = (x0 + (x23 * 184));
            *(int64_t*)((char*)((x0 + (x23 * 184))) + 0x90) = (x0 + (x23 * 184));
            *(int64_t*)((char*)((x0 + (x23 * 184))) + 0x98) = *(int64_t*)((char*)(arg1) + 0x98);
            *(int64_t*)((char*)((x0 + (x23 * 184))) + 0xa0) = 0;
            *(__int128*)((char*)((x0 + (x23 * 184))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            local_10 = (int64_t)(((x0 + (x23 * 184)) + 184));
            sub_17d2efc(arg0, sp);
            if (x8 != arg0) {
                do {
                    local_10 = (int64_t)((x8 - 184));
                    x9 = (int64_t)((x8 - 184));
                    if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        x9 = (int64_t)(local_10);
                    }
                    x8 = (int64_t)(x9);
                } while (x8 != arg0);
            }
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_11_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_11_1);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x17d2cf0..0x17d2efc: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x17d2efc (320 bytes, 80 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d2efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            do {
                *(int64_t*)((x9 - 0xb8)) = *(int64_t*)((x10 - 0xb8));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x28) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x28)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x30) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x30)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x34) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x34)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x38) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x38)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x3c) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x3c)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x40) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x40)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x48) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x48)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x4c) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x4c)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x50) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x50)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x54) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x54)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x58) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x58)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x60) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x60)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x64) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x64)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x68) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x68)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x6c) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x6c)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x70) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x70)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x78) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x78)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x7c) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x7c)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x80) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x80)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x84) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x84)));
                *(int64_t*)((char*)((x9 - 0xb8)) + 0xa8) = 0;
                *(int64_t*)((char*)((x9 - 0xb8)) + 0xb0) = 0;
                *(int64_t*)((char*)((x9 - 0xb8)) + 0x18) = (x9 - 0xb8);
                *(int64_t*)((char*)((x9 - 0xb8)) + 0x20) = (x9 - 0xb8);
                *(int64_t*)((char*)((x9 - 0xb8)) + 0x88) = (x9 - 0xb8);
                *(int64_t*)((char*)((x9 - 0xb8)) + 0x90) = (x9 - 0xb8);
                *(int64_t*)((char*)((x9 - 0xb8)) + 0x98) = *(int64_t*)((char*)((x10 - 0xb8)) + 0x98);
                *(int64_t*)((char*)((x9 - 0xb8)) + 0xa0) = 0;
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x8)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0xc) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0xc)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x10) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x10)));
                *(int32_t*)((char*)((x9 - 0xb8)) + 0x14) = ((int32_t)(*(int32_t*)((char*)((x10 - 0xb8)) + 0x14)));
                *(int64_t*)((char*)(x1) + 0x8) = (*(int64_t*)((char*)(x1) + 0x8) - 184);
                x9 = (int64_t)((*(int64_t*)((char*)(x1) + 0x8) - 184));
                x10 = (int64_t)((x10 - 0xb8));
            } while (x8 != x10);
            x8 = (int64_t)(*(int64_t*)(x0));
            goto loc_17d3008;
        }
        x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        loc_17d3008:
        *(int64_t*)(x0) = x9;
        *(int64_t*)((char*)(x1) + 0x8) = x8;
        *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(x1) + 0x10);
        *(int64_t*)((char*)(x1) + 0x10) = *(int64_t*)((char*)(x0) + 0x8);
        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x1) + 0x18);
        *(int64_t*)((char*)(x1) + 0x18) = *(int64_t*)((char*)(x0) + 0x10);
        *(int64_t*)(x1) = *(int64_t*)((char*)(x1) + 0x8);
        return x0;
        // 0x17d2efc..0x17d303c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x17d303c (272 bytes, 68 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d303c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0;
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) - 7));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
        x19 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(18)) {
            x9 = (int64_t)(g_data_0x1c7de00);
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c7de00) + (x8 << 2)) + g_data_0x1c7de00)))))) { // jump table @ 0x1c7de00
                case 0: goto loc_17d30c8;
                case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 9: case 10: case 11: case 14: case 15: goto loc_17d3130;
                case 7: goto loc_17d30dc;
                case 12: case 13: goto loc_17d3070;
                case 16: goto loc_17d30ec;
                case 17: case 18: goto loc_17d313c;
                default: goto loc_17d30a4;
            }
            loc_17d30c8:
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) == 0) goto loc_17d311c;
            glEnable@plt(2929);
            goto loc_17d3130;
        }
        loc_17d30a4:
        if (((int32_t)x9) == 168) {
            glColorMask@plt((((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)))) >> 3) & 0x1), (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)))) >> 2) & 0x1), (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)))) >> 1) & 0x1), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) & 1));
        }
        loc_17d3130:
        loc_17d3138:
        sub_17cc400();
        loc_17d313c:
        return 1;
        loc_17d3070:
        sub_17d36c8(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x1f8)) + 0xdd8), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x1f8)) + 0xe90));
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x1f8) + 3496), 1);
        goto loc_17d3138;
        loc_17d30dc:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) != 0) {
        } else {
        }
        glDepthMask@plt();
        goto loc_17d3130;
        loc_17d30ec:
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(6)) {
            glDepthFunc@plt(*(int32_t*)((char*)(g_data_0x1c7e640) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
        } else {
            glDepthFunc@plt(519);
        }
        goto loc_17d3130;
        loc_17d311c:
        glDisable@plt(2929);
        goto loc_17d3130;
        // 0x17d303c..0x17d314c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x17d314c (856 bytes, 214 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d314c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
        x19 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(19)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c7de4c) + (x8 << 2)) + g_data_0x1c7de4c)))))) { // jump table @ 0x1c7de4c
                case 0: case 1: case 2: case 5: case 6: case 7: case 8: case 9: case 10: case 13: case 15: goto loc_17d3404;
                case 3: goto loc_17d318c;
                case 4: goto loc_17d31ac;
                case 11: goto loc_17d31cc;
                case 12: goto loc_17d3228;
                case 14: goto loc_17d3244;
                case 16: goto loc_17d3340;
                case 17: goto loc_17d3370;
                case 18: goto loc_17d33a0;
                case 19: goto loc_17d33d0;
                default: goto loc_17d3404;
            }
        }
        loc_17d3404: // loop header
        x0 = (int64_t)(arg0);
        loc_17d3408: // loop header
        sub_17cc400(x0, 0);
        return 1;
        loc_17d318c:
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x108)) + 0x30))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) == 0) goto loc_17d347c;
            glUseProgram@plt();
        }
        goto loc_17d3404;
        loc_17d31ac:
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x108)) + 0x30))) == 1) {
            glUseProgram@plt(*(int32_t*)((char*)(arg0) + 0x30));
        }
        goto loc_17d3404;
        loc_17d31cc:
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2b8));
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x108)) + 0x30))) == 1) {
            sub_17cc3c4(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x288)));
            sub_17cc3c4(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x288)) + 0x18));
            sub_17cc3c4(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x288)) + 0x30));
            sub_17cc3c4(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x60));
            sub_17d34a4(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x288)));
        } else {
            sub_17cc3c4(*(int64_t*)((char*)(x8) + 0x48));
            sub_17cc3c4(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x288)) + 0x108));
        }
        sub_17d34a4();
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x108));
        goto loc_17d3408;
        loc_17d3228:
        x19 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
        if (((int32_t)(x19)) != 0) {
            glEnable@plt(2884);
            if ((((int32_t)x19) & 1) != 0) goto loc_17d3470;
            goto loc_17d3494;
        }
        glDisable@plt(2884);
        loc_17d3498:
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x120));
        goto loc_17d3408;
        loc_17d3244:
        glActiveTexture@plt((((int32_t)x22) + 33984));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
        if (((int32_t)(x21)) != 0) {
            auto v13_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x168) + (x22 * 184))) + 0x30);
            glBindTexture@plt(((int32_t)(v13_1)), ((int32_t)x21));
            auto v13_3 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x180) + (x22 * 184))) + 0x30);
            glTexParameteri@plt(((int32_t)(v13_1)), 10242, v13_3);
            auto v13_5 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x198) + (x22 * 184))) + 0x30);
            glTexParameteri@plt(((int32_t)(v13_1)), 10243, v13_5);
            auto v13_7 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x1c8) + (x22 * 184))) + 0x30);
            glTexParameteri@plt(((int32_t)(v13_1)), 10240, v13_7);
            auto v13_9 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x1b0) + (x22 * 184))) + 0x30);
            glTexParameteri@plt(((int32_t)(v13_1)), 10241, v13_9);
            sub_17cc400((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x180) + (x22 * 184)), 1);
            sub_17cc400((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x198) + (x22 * 184)), 1);
            sub_17cc400((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x1c8) + (x22 * 184)), 1);
            sub_17cc400((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x1b0) + (x22 * 184)), 1);
            goto loc_17d3404;
        }
        glBindTexture@plt(3553, 0);
        goto loc_17d3404;
        loc_17d3340:
        auto v14_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x168) + (x22 * 184))) + 0x30);
        glActiveTexture@plt((((int32_t)x22) + 33984));
        x20 = (int64_t)(v14_1);
        loc_17d33fc:
        glTexParameteri@plt(((int32_t)x20));
        goto loc_17d3404;
        loc_17d3370:
        auto v15_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x168) + (x22 * 184))) + 0x30);
        glActiveTexture@plt((((int32_t)x22) + 33984));
        x20 = (int64_t)(v15_1);
        goto loc_17d33fc;
        loc_17d33a0:
        auto v16_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x168) + (x22 * 184))) + 0x30);
        glActiveTexture@plt((((int32_t)x22) + 33984));
        x20 = (int64_t)(v16_1);
        goto loc_17d33fc;
        loc_17d33d0:
        auto v17_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x2b8)) + 0x168) + (x22 * 184))) + 0x30);
        glActiveTexture@plt((((int32_t)x22) + 33984));
        x20 = (int64_t)(v17_1);
        goto loc_17d33fc;
        loc_17d3470:
        if ((((int32_t)x19) & (1ULL << 1)) == 0) {
        } else {
        }
        loc_17d3494:
        glCullFace@plt();
        goto loc_17d3498;
        loc_17d347c:
        x20->vfunc_16();
        goto loc_17d3404;
        // 0x17d314c..0x17d34a4: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 4 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x17d34a4 (152 bytes, 38 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d34a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
        x19 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(x8)) != 11) {
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x2b8)) + 0x108)) + 0x30))) == 0) {
                goto loc_17d3528;
            }
        }
        sub_17cc400(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x288)) + ((x8 + (x8 << 1)) << 3)), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x288)) + ((x8 + (x8 << 1)) << 3)) + 184), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x288)) + ((x8 + (x8 << 1)) << 3)) + 368), 1);
        loc_17d3528:
        sub_17cc400();
        return 1;
        // 0x17d34a4..0x17d353c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x17d353c (204 bytes, 51 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d353c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_17cc400(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0) + 184), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0) + 368), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0) + 552), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0) + 736), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0) + 920), 1);
        glViewport@plt(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0)) + 0x30))), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0)) + 0xe8))), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0)) + 0x1a0))), ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0)) + 0x258))));
        glDepthRangef@plt(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0)) + 0x310), *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2a0)) + 0x3c8));
        return 1;
        // 0x17d353c..0x17d3608: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17d3608 (184 bytes, 46 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d3608(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0) + 184), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0) + 368), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0) + 552), 1);
        sub_17cc400((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0) + 736), 1);
        sub_17cc400(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0), 1);
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0)) + 0xe8));
        x20 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0)) + 0x1a0));
        x21 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0)) + 0x258));
        x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0)) + 0x310));
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x2d0)) + 0x30))) != 0) {
            glEnable@plt();
        } else {
            glDisable@plt();
        }
        glScissor@plt(((int32_t)x19), ((int32_t)x20), ((int32_t)x21), ((int32_t)x22));
        return 1;
        // 0x17d3608..0x17d36c0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x17d36c0 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d36c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x17d36c0..0x17d36c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x17d36c8 (132 bytes, 33 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    static auto sub_17d36c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((((int32_t)(arg0)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(10)) {
            x19 = (int64_t)(*(int32_t*)((char*)(g_data_0x1c7e660) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
        } else {
            x19 = 1;
        }
        x8 = (int64_t)((((int32_t)x1) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(10)) {
            x20 = (int64_t)(*(int32_t*)((char*)(g_data_0x1c7e660) + (((int64_t)(int32_t)(((int32_t)x8))) << 2)));
        } else {
            x20 = 1;
        }
        glBlendFunc@plt(((int32_t)x19), ((int32_t)x20));
        if (((int32_t)x19) == 1) {
            if (((int32_t)x20) == 0) {
                return glDisable@plt(3042);
            }
        }
        return glEnable@plt(3042);
        // 0x17d36c8..0x17d374c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24ec960) ---
    //   [0] 0x17d17b8  own implementation (rendered above); introduced by Sexy::RenderStateManager
    //   [1] 0x17ce404  own implementation (rendered above); introduced by Sexy::RenderStateManager; deleting destructor (calls operator delete)
    //   [2] 0x17ce4c4  own implementation (rendered above); introduced by Sexy::RenderStateManager; deleting destructor (calls operator delete)
    //   [3] 0x17d1f58  own implementation (rendered above); introduced by Sexy::RenderStateManager
    //   [4] 0x17d1fa0  own implementation (rendered above); introduced by Sexy::RenderStateManager
    //   [5] 0x17cd81c  inherited, implemented by Sexy::RenderStateManager; introduced by Sexy::RenderStateManager
    //   [6] 0x17cd634  inherited, implemented by Sexy::RenderStateManager; introduced by Sexy::RenderStateManager
    //   [7] 0x17d2248  own implementation (rendered above); introduced by Sexy::RenderStateManager
    //   [8] 0x17d224c  own implementation (rendered above); introduced by Sexy::RenderStateManager
    //   [9] 0x17ce4e8  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
    //   [10] 0x17d1424  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
    //   [11] 0x17d1fb8  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
    //   [12] 0x17d2278  inherited, implemented by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE; introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
    //   [13] 0x17d22a0  inherited, implemented by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE; introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
    //   [14] 0x17d2424  inherited, implemented by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE; introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
    //   [15] 0x17d2130  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
    //   [16] 0x17d2530  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
    //   [17] 0x17d2540  own implementation (rendered above); introduced by N4Sexy22BaseOpenGLStateManagerILNS_14OPENGL_VERSIONE2EEE
    //   [18] 0x17d21ec  own implementation (rendered above); introduced by Sexy::AndroidGL20StateManager
};
