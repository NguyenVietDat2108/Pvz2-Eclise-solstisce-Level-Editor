// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustGameModule | VTable: 0x23c8710 (19 virtual slots) | type_info 0x23c8870
// C++ name: JoustGameModule
// Inheritance (RTTI primary bases): JoustGameModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class JoustGameModule : public LevelModule {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0xa62f64 (104 bytes, 26 instructions)
    // strings: ["JoustGameModule"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ca8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577ca8) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("JoustGameModule", call_1_2, g_data_0xa62fcc);
            sub_a6300c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ca8));
        }
        return x0;
        // 0xa62f64..0xa62fcc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa630d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa630d0..0xa630d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa638ac (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_JoustGameModule;
        if (this->ptr_18 != 0) {
            auto call_1_1 = sub_ce4e00();
            call_1_1->vfunc_12(this->ptr_18);
            x0 = (int64_t)(this->ptr_18);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_18 = 0;
            }
        }
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_30);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_28);
                goto loc_a63938;
            }
            x0 = (int64_t)(x21);
            loc_a63938:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xa638ac..0xa63988: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xa63988 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        JoustGameModule_vfunc_2_0xa638ac(this);
        return operator_delete@plt(this);
        // 0xa63988..0xa639ac: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xa63fc0 (1308 bytes, 327 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_c0 = 0, local_c8 = 0, local_f0 = 0, local_f8 = 0;
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(&local_98) + 0x68) = simd_insert_u64(0.0, 0, g_data_0xa644dc);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_120 = (int64_t)(g_data_0xa65db8);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x970d14, &local_f8);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xa64590);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_f0 = (int64_t)(g_data_0xa65db8);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xe8));
        x21 = (int64_t)(&local_98);
        x22 = 0x2513070;
        x23 = (int64_t)(&vtable_Sexy_Delegate0);
        x24 = (int64_t)(g_data_0xa65db8);
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_c8) + 8)) + 0xc);
            *(int64_t*)(x8) = (x23 + 16);
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_c8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_f0;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_c8);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)((char*)(x21) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xa64884);
        local_98 = (int64_t)((x23 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x23 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x128));
        if (*(int64_t*)((char*)(x0) + 0x128) != *(int64_t*)((char*)(x0) + 0x130)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_98) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_98) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_c0;
            *(int64_t*)((char*)(x0) + 0x128) = (*(int64_t*)((char*)(x0) + 0x128) + 48);
        } else {
            sub_5c433c((x0 + 288), &local_98);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xa64888);
        local_68 = (int64_t)((x23 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x23 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x108));
        if (*(int64_t*)((char*)(x0) + 0x108) != *(int64_t*)((char*)(x0) + 0x110)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0x108) = (*(int64_t*)((char*)(x0) + 0x108) + 48);
        } else {
            sub_5c433c((x0 + 256), &local_68);
        }
        auto call_9_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xa64980);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        local_60 = (int64_t)(g_data_0xa65dd4);
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x268));
        x9 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
        if (*(int64_t*)((char*)(x0) + 0x268) != *(int64_t*)((char*)(x0) + 0x270)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x268) = (*(int64_t*)((char*)(x0) + 0x268) + 48);
        } else {
            sub_5f5c04((x0 + 608), &local_38);
        }
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x21) + 0x68) = simd_insert_u64(0.0, 0, g_data_0xa64988);
        local_f8 = (int64_t)((x23 + 16));
        local_120 = (int64_t)(x24);
        sub_96c3ec(*(int64_t*)(x22), 0x5fe6fc, &local_f8);
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x21) + 0x68) = simd_insert_u64(0.0, 0, g_data_0xa64994);
        local_f8 = (int64_t)((x23 + 16));
        local_120 = (int64_t)(x24);
        sub_96c3ec(*(int64_t*)(x22), 0x5fe700, &local_f8);
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x21) + 0x68) = simd_insert_u64(0.0, 0, g_data_0xa6499c);
        local_f8 = (int64_t)((x23 + 16));
        local_120 = (int64_t)(x24);
        sub_96c3ec(*(int64_t*)(x22), 0x5fe704, &local_f8);
        auto call_12_4 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa649d0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        local_30 = (int64_t)(g_data_0xa65df0);
        x0 = (int64_t)(call_12_4);
        x8 = (int64_t)(*(int64_t*)((char*)(call_12_4) + 0x2a8));
        x9 = (int64_t)(&vtable_Sexy_Delegate1_RenderQueue);
        if (*(int64_t*)((char*)(x0) + 0x2a8) != *(int64_t*)((char*)(x0) + 0x2b0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x2a8) = (*(int64_t*)((char*)(x0) + 0x2a8) + 48);
        } else {
            sub_681de8((x0 + 672), &local_8);
        }
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x21) + 0x68) = simd_insert_u64(0.0, 0, g_data_0xa64a64);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate2_unsigned_long_float);
        local_120 = (int64_t)(g_data_0xa65e0c);
        sub_96c4d8(*(int64_t*)(x22), 0x6dec2c, &local_f8);
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x21) + 0x68) = simd_insert_u64(0.0, 0, g_data_0xa64a74);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate2_unsigned_long_float);
        local_120 = (int64_t)(g_data_0xa65e0c);
        auto call_15_2 = sub_96c4d8(*(int64_t*)(x22), 0x1301b84, &local_f8);
        x0 = (int64_t)(call_15_2);
        return x0;
        // 0xa63fc0..0xa644dc: 327 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xa63bcc (824 bytes, 206 instructions)
    // strings: ["Playing level %s\n","Bot Match Test: Creating AI GeneratedReplay\n"," Bot Reason: %s\n","GameModuleProperties : "]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_75202c(this, /* sret_x8= */ &local_8);
        sub_14d5764("Playing level %s\n", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        this->ptr_18 = 0;
        auto call_4_1 = sub_ce4d8c();
        auto call_4_2 = sub_130211c();
        sub_aab864(call_4_1, call_4_2);
        auto call_4_4 = sub_749cc4();
        if (((call_4_4) & 1) != 0) {
            auto call_5_1 = sub_ce4d8c();
            auto call_5_2 = sub_13047c4();
            auto call_5_3 = sub_aab864(call_5_1, call_5_2);
            x20 = (int64_t)(call_5_3);
            if (x20 != 0) goto loc_a63d64;
            goto loc_a63d6c;
        }
        auto call_7_1 = sub_752b64();
        if (((call_7_1) & 1) != 0) {
            sub_14d5764("Bot Match Test: Creating AI GeneratedReplay\n", /* sret_x8= */ &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            auto call_10_1 = sub_ce4d8c();
            auto call_10_2 = sub_1305ccc();
            auto call_10_3 = sub_aab864(call_10_1, call_10_2);
            auto call_10_4 = sub_74c8ac();
            x20 = (int64_t)(call_10_3);
            if (((int32_t)(call_10_4)) > 1) goto loc_a63d18;
            auto call_11_1 = sub_ce4d8c();
            auto call_11_2 = sub_1305ccc();
            auto call_11_3 = sub_aabca0(call_11_1, call_11_2);
            *(int32_t*)((char*)(call_11_3) + 0xbc) = 0;
            goto loc_a63d18;
        }
        auto call_12_1 = sub_ce4d8c();
        auto call_12_2 = sub_1305854();
        auto call_12_3 = sub_aab864(call_12_1, call_12_2);
        x20 = (int64_t)(call_12_3);
        loc_a63d18:
        sub_74bf78(/* sret_x8= */ &local_8);
        sub_14d5764(" Bot Reason: %s\n", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_20) & 1) == 0) {
            if (((local_8) & 1) != 0) goto loc_a63eb0;
            loc_a63d58: // loop header
            auto call_15_1 = sub_ce7424();
            if (((call_15_1) & 1) == 0) goto loc_a63ec0;
            loc_a63d60: // loop header
            if (x20 != 0) {
                loc_a63d64: // loop header
                sub_13045cc(x20);
            }
            loc_a63d6c: // loop header
            auto call_18_1 = sub_ce4d8c();
            auto call_18_2 = sub_1303eb0();
            auto call_18_3 = sub_aabca0(call_18_1, call_18_2);
            auto call_18_4 = sub_5f5ebc(this);
            auto call_18_5 = sub_7511b0(*(float*)((char*)(call_18_4) + 0x7c));
            auto call_18_6 = sub_5f5ebc(this);
            auto v18_7 = (((int64_t)((*(int64_t*)((char*)(call_18_6) + 0xd8) - *(int64_t*)((char*)(call_18_6) + 0xd0))) >> 2) * 0xaaaaaaaaaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(call_18_6) + 0xd0));
            x10 = (int64_t)(v18_7);
            x20 = (int64_t)(call_18_3);
            x21 = (int64_t)(((int32_t)(call_18_5)));
            x23 = (int64_t)(((int64_t)(*(float*)((char*)(call_18_4) + 0x7c))));
            if ((uint64_t)(x10) >= (uint64_t)(2)) {
                x9 = 0;
                x11 = (int64_t)((x8 + 12));
                loc_a63dd0: // loop header
                if (((int32_t)x21) >= ((int32_t)(*(int32_t*)(x11)))) {
                    bool cond_21 = ((uint64_t)(x10) > (uint64_t)((x9 + 2)));
                    int64_t prev_x9_21 = x9;
                    x9 = (int64_t)((x9 + 1));
                    x11 = (int64_t)((x11 + 12));
                    x12 = (int64_t)((prev_x9_21 + 1));
                    if (cond_21) goto loc_a63dd0;
                    x9 = (int64_t)(((int32_t)x12));
                }
                if (((int32_t)x9) != 0) {
                    if ((x8 + ((int64_t)(int32_t)(((int32_t)x9)) * (int64_t)(int32_t)(12))) != 0) {
                        x23 = (int64_t)((*(int32_t*)((char*)((x8 + (((int32_t)(x9)) * 12))) + 0x8) + x23));
                    }
                }
            }
            *(float*)((char*)(x20) + 0x20) = ((float)((int64_t)(x23)));
            sub_5f5ebc(this);
            sub_a62dd4(/* sret_x8= */ &local_20);
            auto call_26_3 = sub_757acc(&local_20, 0, "GameModuleProperties : ", 23);
            *(int64_t*)((char*)(call_26_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_26_3) + 0x10) = 0;
            *(int64_t*)(call_26_3) = 0;
            x0 = (int64_t)(call_26_3);
            x8 = (int64_t)(*(int64_t*)((char*)(call_26_3) + 0x10));
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) {
                auto call_27_1 = operator_delete@plt(x8);
                x0 = (int64_t)(call_27_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_29_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_29_1);
            }
            return x0;
        }
        operator_delete@plt(local_30);
        if (((local_8) & 1) == 0) goto loc_a63d58;
        loc_a63eb0:
        operator_delete@plt(local_18);
        auto call_33_2 = sub_ce7424();
        if (((call_33_2) & 1) != 0) goto loc_a63d60;
        loc_a63ec0:
        sub_751370();
        if (x20 != 0) goto loc_a63d64;
        goto loc_a63d6c;
        // 0xa63bcc..0xa63f04: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (2 unwind)
    }

    // vtable[18] @ 0xa63fbc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa63fbc..0xa63fc0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b67ac (88 bytes, 22 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b67ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))) >= 1) {
            x0 = (int64_t)(((x8 + ((int64_t)((x9 << 29)) >> 29)) - 8));
            x8 = (int64_t)(((((int64_t)((uint64_t)(x9) << 29)) >> 32) + 1));
            do {
                if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)x1)) {
                    return x0;
                }
                x0 = (int64_t)((x0 - 8));
                x8 = (int64_t)((x8 - 1));
            } while (x8 >= 2);
            return 0;
        }
        return 0;
        // 0x5b67ac..0x5b6804: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x5b6928 (208 bytes, 52 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b6928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_5b69f8(arg1, (arg0 + 56));
        auto call_0_2 = sub_153df2c(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if (((int32_t)(x21)) >= 1) {
            do {
                auto call_1_1 = sub_153dd38(arg1);
                local_0 = (int64_t)(((int32_t)((((int32_t)(call_1_1)) & 255))));
                auto call_1_2 = sub_153e0fc(arg1);
                *(float*)(&local_4) = call_1_2;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x8 != *(int64_t*)((char*)(arg0) + 0x10)) {
                    *(int64_t*)(x8) = local_0;
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                } else {
                    sub_5b71c4(arg0, sp);
                }
                x21 = (int64_t)((((int32_t)x21) - 1));
            } while (x21 != 0);
        }
        return 1;
        // 0x5b6928..0x5b69f8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x5b6b40 (356 bytes, 89 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b6b40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = sub_153c814(arg0);
        x19 = (int64_t)(arg1);
        if (((int32_t)(call_0_1)) != 0) {
            *(double*)(&local_0) = simd_splat_imm(0xffffffff);
            local_8 = 0;
            local_18 = 0;
            local_10 = 0;
            sub_5b69f8(arg0, sp);
            if (((int32_t)(local_0)) != 4) goto loc_5b6bf0;
            if ((((int32_t)(local_4)) & (1ULL << 31)) != 0) goto loc_5b6c08;
            if (((int32_t)(local_8)) <= 0) goto loc_5b6c20;
            if (local_18 != local_10) goto loc_5b6c70;
            sub_5afa28(arg1, "Level Replay Data No Plants", 27);
            goto loc_5b6c34;
        }
        sub_5afa28(arg1, "Level Replay Data Empty", 23);
        x19 = 0;
        loc_5b6c48: // loop header
        return ((int32_t)x19);
        loc_5b6bf0:
        sub_5afa28(arg1, "Level Replay Data Version Mismatch", 34);
        loc_5b6c34:
        x0 = (int64_t)(local_10);
        x19 = 0;
        if (x0 != 0) {
            loc_5b6c40: // loop header
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_5b6c48;
        loc_5b6c08:
        sub_5afa28(arg1, "Level Replay Data Invalid Max Zombie Level", 42);
        goto loc_5b6c34;
        loc_5b6c20:
        sub_5afa28(arg1, "Level Replay Data Invalid Max Zombie Wave", 41);
        goto loc_5b6c34;
        loc_5b6c70:
        x0 = (int64_t)(local_10);
        x19 = 1;
        if (x0 != 0) goto loc_5b6c40;
        goto loc_5b6c48;
        // 0x5b6b40..0x5b6ca4: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x5b6ca4 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b6ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b6ca4..0x5b6ca8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x715bf0 (460 bytes, 115 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_715bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_14d8934(call_2_1, "J");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_715dbc(x19, 107, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x715bf0..0x715dbc: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x715dbc (280 bytes, 70 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_715dbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x715dbc..0x715ed4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x749a78 (276 bytes, 69 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b26c(x19);
        if (((call_2_1) & 1) == 0) {
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_5_1 = sub_111b4fc(x19);
            if (((call_5_1) & 1) == 0) goto loc_749b74;
        }
        auto call_6_1 = sub_14592b8();
        x19 = (int64_t)(call_6_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(((float)((int64_t)(call_6_1))));
        if (x20 == 0) {
            auto call_7_1 = operator_new@plt(104);
            memset@plt(call_7_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_7_1;
            *(int64_t*)(call_7_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_7_1);
        }
        auto call_8_1 = sub_111b408(x20);
        nzcv = arm64_fcmp_nzcv(((float)((int64_t)(call_8_1))), s8); // 0x749b5c
        x0 = (int64_t)((((int32_t)((x19 == 0))) | ((int32_t)((((float)((int64_t)(call_8_1))) >= s8)))));
        loc_749b78:
        return x0;
        loc_749b74:
        x0 = 0;
        goto loc_749b78;
        // 0x749a78..0x749b8c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x749cc4 (88 bytes, 22 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0x78))) == 0);
        // 0x749cc4..0x749d1c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x74bf78 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74bf78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(sret_x8);
        if (x9 == 0) {
            operator_new@plt(584);
            auto call_1_2 = sub_8db6ac();
            x0 = (int64_t)(call_1_2);
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x9) + 0x168))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x9 + 360)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x9 + 360));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x9) + 0x170));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_74c040;
            x21 = (int64_t)(*(int64_t*)((char*)(x9) + 0x178));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_74c01c;
                goto loc_74c02c;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_74c01c:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_74c02c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_74c040:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x74bf78..0x74c05c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x74c140 (1900 bytes, 475 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74c140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_18 = 0, local_24 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0;
        x19 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg0);
        x27 = (int64_t)(arg1);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x20) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        auto call_2_1 = sub_715bf0();
        x0 = (int64_t)(call_2_1);
        x25 = 0x55d4a80;
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v3_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v3_1)) > ((int32_t)x21)) {
                x25 = (int64_t)(*(int64_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24)))) + 0x10));
            }
        }
        auto call_5_1 = sub_715bf0();
        sub_75728c(&local_78, (call_5_1 + 160));
        local_90 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_5_1) + 0xb8))));
        auto call_5_3 = sub_715bf0();
        x0 = (int64_t)(call_5_3);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v6_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v6_1)) > ((int32_t)x21)) {
                auto v7_1 = (((int32_t)(*(int32_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24)))) + 0x4))) - 1);
                x8 = (int64_t)(v7_1);
                goto loc_74c270;
            }
        }
        x8 = 19;
        loc_74c270:
        local_34 = (int64_t)(((int32_t)x8));
        auto call_9_1 = sub_715bf0();
        x0 = (int64_t)(call_9_1);
        x24 = (int64_t)(((uint64_t)((x23 - x20)) >> 4));
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v10_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v10_1)) > ((int32_t)x21)) {
                x8 = (int64_t)(*(int32_t*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24)))) + 0xc));
                if (((int32_t)x24) >= 1) goto loc_74c2d0;
                loc_74c2b8: // loop header
                s8 = (float)(0.0f);
                s10 = (float)(0.0f);
                goto loc_74c60c;
            }
        }
        x8 = 200;
        if (((int32_t)x24) < 1) goto loc_74c2b8;
        loc_74c2d0:
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)(*(int64_t*)(arg0));
        if (x25 != x22) {
            local_24 = (int64_t)(((int32_t)x8));
            local_18 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            s8 = (float)(0.0f);
            s9 = (float)(0.0f);
            do {
                auto call_16_1 = sub_1182b6c();
                sub_1175f5c(call_16_1, ((int32_t)(*(int32_t*)(x25))), /* sret_x8= */ &local_60);
                x20 = (int64_t)(*(int32_t*)((char*)(x25) + 0x8));
                x23 = (int64_t)(*(int32_t*)((char*)(x25) + 0x4));
                if (((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68) != 0) {
                    auto call_17_1 = sub_74e338(&local_60, &local_78);
                    if (((call_17_1) & 1) == 0) goto loc_74c378;
                    sub_695840("Found Plant Restricted By Tournament ", &local_60, /* sret_x8= */ &local_48);
                    if ((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) goto loc_74c3e4;
                    *(uint16_t*)(arg3) = 0;
                    goto loc_74c3f0;
                }
                sub_5afa28(arg3, "Found Empty Plant Type", 22);
                loc_74c3bc:
                x26 = 1;
                if (((local_60) & 1) != 0) {
                    loc_74c3c8: // loop header
                    operator_delete@plt(local_70);
                }
                loc_74c3d0: // loop header
                if (((int32_t)x26) != 0) goto loc_74c6b4;
                x25 = (int64_t)((x25 + 16));
            } while (x25 != x22);
            goto loc_74c5fc;
        }
        s8 = (float)(0.0f);
        s9 = (float)(0.0f);
        loc_74c5fc:
        float prev_s8_57 = s8;
        s8 = (float)((s9 / ((float)((int32_t)x24))));
        s10 = (float)((prev_s8_57 / ((float)((int32_t)x24))));
        loc_74c60c:
        auto call_58_1 = sub_715bf0();
        x0 = (int64_t)(call_58_1);
        s11 = (float)(19.0f);
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v59_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v59_1)) > ((int32_t)x21)) {
                auto v60_1 = ((int32_t)((*(float*)((char*)(x8) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24))) + -1.0f)));
                s11 = (float)(((float)((int32_t)(((int32_t)(v60_1))))));
            }
        }
        auto call_61_1 = sub_715bf0();
        x0 = (int64_t)(call_61_1);
        s9 = (float)(200.0f);
        if ((((int32_t)x21) & (1ULL << 31)) == 0) {
            auto v62_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0xc8) - *(int64_t*)((char*)(x0) + 0xc0))) >> 3))) * 0xaaaaaaab);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc0));
            if (((int32_t)(v62_1)) > ((int32_t)x21)) {
                auto v63_1 = ((int32_t)(*(float*)((char*)((x8 + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(24)))) + 0x8)));
                s9 = (float)(((float)((int32_t)(((int32_t)(v63_1))))));
            }
        }
        nzcv = arm64_fcmp_nzcv(s10, s11); // 0x74c698
        if (s10 > s11) {
            sub_5afa28(arg3, "Plant Level Average Beyond Maximum In League Filter", 51);
            loc_74c6b4: // loop header
            x19 = 0;
            if (x20 != 0) goto loc_74c748;
            goto loc_74c788;
        }
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0x74c6c8
        x20 = (int64_t)(local_90);
        if (s8 > s9) {
            sub_5afa28(arg3, "Plant Mastery Average Beyond Maximum In League Filter", 53);
            if ((uint64_t)(x25) < (uint64_t)(x27)) goto loc_74c6b4;
            goto loc_74c72c;
        }
        if ((uint64_t)(x25) < (uint64_t)(x27)) {
            sub_5afa28(arg3, "Has Higher Score than Allowed In League Filter", 46);
            goto loc_74c6b4;
        }
        if (((int32_t)x20) < ((int32_t)x24)) {
            sub_5afa28(arg3, "Has More Plants than Allowed In Battlez Filter", 46);
        }
        loc_74c72c:
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0x74c734
        x19 = (int64_t)((((int32_t)((s8 <= s9))) & ((int32_t)((((int32_t)x20) >= ((int32_t)x24))))));
        if (x20 != 0) {
            loc_74c748:
            x8 = (int64_t)(local_80);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_78);
                goto loc_74c780;
            }
            x0 = (int64_t)(x20);
            loc_74c780:
            operator_delete@plt(x0);
        }
        loc_74c788:
        return ((int32_t)x19);
        loc_74c378:
        if (((int32_t)x23) > ((int32_t)(local_34))) {
            sub_5afa28(arg3, "Found Plant Level Beyond Maximum In League Filter", 49);
        } else {
            if (((int32_t)x20) <= ((int32_t)(local_24))) goto loc_74c41c;
            sub_5afa28(arg3, "Found Plant Mastery Beyond Maximum In League Filter", 51);
        }
        goto loc_74c3bc;
        loc_74c3e4:
        *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
        *(int64_t*)((char*)(arg3) + 0x8) = 0;
        loc_74c3f0:
        sub_5c4644(arg3, 0);
        *(int64_t*)((char*)(arg3) + 0x10) = local_58;
        *(__int128*)(arg3) = *(__int128*)(&local_48);
        x26 = 1;
        if (((local_60) & 1) != 0) goto loc_74c3c8;
        goto loc_74c3d0;
        loc_74c41c:
        x26 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x26 == 0) {
            auto call_34_1 = operator_new@plt(64);
            *(int64_t*)(&g_data_0x256a018) = call_34_1;
            *(int64_t*)((char*)(call_34_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x20) = 0;
            *(int64_t*)(call_34_1) = local_18;
            *(int64_t*)((call_34_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x8) = (call_34_1 + 0x10);
            *(int64_t*)((char*)(call_34_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_34_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_34_1) + 0x38) = 0;
            *(int32_t*)((char*)(call_34_1) + 0x3c) = -1;
            x26 = (int64_t)(call_34_1);
        }
        auto call_35_1 = sub_5badac((x26 + 8), &local_60);
        x27 = (int64_t)(call_35_1);
        if ((x26 + 16) != x27) {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x27 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
        }
        auto call_38_1 = sub_5d8abc(&local_40);
        if (((call_38_1) & 1) != 0) {
            auto call_39_1 = sub_147d698();
            sub_147dcd8(call_39_1, &local_60, /* sret_x8= */ &local_38);
            auto call_39_3 = sub_5d8abc(&local_38);
            if (((call_39_3) & 1) == 0) goto loc_74c574;
            auto call_40_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_40_1, &local_38, /* sret_x8= */ &local_48);
            auto call_40_3 = RtWeakPtr_IsNull_0x14d926c(&local_48);
            x26 = (int64_t)(call_40_1);
            if (((call_40_3) & 1) != 0) goto loc_74c58c;
            auto call_41_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
            auto call_41_2 = RtObjectIdMgr_GetTable_0x14f31a4(x26, ((int32_t)(call_41_1)));
            x0 = (int64_t)(call_41_2);
            if (x0 == 0) goto loc_74c58c;
            auto call_42_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
            x26 = (int64_t)(call_42_1);
            goto loc_74c590;
        }
        sub_695840("Found Invalid Plant Type ", &local_60, /* sret_x8= */ &local_48);
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            *(uint16_t*)(arg3) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg3) + 0x10)) = 0;
            *(int64_t*)((char*)(arg3) + 0x8) = 0;
        }
        sub_5c4644(arg3, 0);
        *(int64_t*)((char*)(arg3) + 0x10) = local_58;
        *(__int128*)(arg3) = *(__int128*)(&local_48);
        x26 = 1;
        loc_74c5e0:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((local_60) & 1) != 0) goto loc_74c3c8;
        goto loc_74c3d0;
        loc_74c574:
        sub_5afa28(arg3, "Leveling Stats Are Invalid", 26);
        loc_74c5d4:
        x26 = 1;
        loc_74c5d8:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        goto loc_74c5e0;
        loc_74c58c:
        x26 = 0;
        loc_74c590:
        RtWeakPtr_Reset_0x14d9154(&local_48);
        auto call_49_2 = sub_775664(x26);
        if (((int32_t)x23) < ((int32_t)(call_49_2))) {
            x26 = 0;
            s8 = (float)((s8 + ((float)((int32_t)x23))));
            s9 = (float)((s9 + ((float)((int32_t)x20))));
        } else {
            sub_5afa28(arg3, "Plant Level Beyond Maximum In Plant Data", 40);
            goto loc_74c5d4;
        }
        goto loc_74c5d8;
        // 0x74c140..0x74c8ac: 475 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 118 basic blocks (12 unwind)
    }

    // helper @ 0x74c8ac (160 bytes, 40 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74c8ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x19 = (int64_t)(*(int64_t*)((char*)(x8) + 0x220));
            if (x19 != 0) goto loc_74c8ec;
            goto loc_74c920;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x220));
        if (x19 != 0) {
            loc_74c8ec:
            auto call_4_1 = sub_106b140();
            auto call_4_2 = sub_106aecc(call_4_1, x19);
            if (call_4_2 != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                if (x8 == 0) {
                    operator_new@plt(584);
                    sub_8db6ac();
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                }
                x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x40));
                goto loc_74c924;
            }
        }
        loc_74c920:
        x0 = -1;
        loc_74c924:
        return x0;
        // 0x74c8ac..0x74c94c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x74e454 (480 bytes, 120 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0x10) = *(int64_t*)((char*)("JoustLevelSeedValidation") + 0x10);
        *(__int128*)(call_0_2) = *(__int128*)("JoustLevelSeedValidation");
        *(uint8_t*)((char*)(call_0_2) + 0x18) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x20) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x256f930) == 0) {
                operator_new@plt(584);
                sub_8db6ac();
            }
            auto call_5_1 = sub_8db5d0();
            sub_74e634(/* sret_x8= */ sp);
            auto v5_3 = (((((int32_t)(*(uint8_t*)((call_5_1 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_5_1 + 0x28))) >> 1) : *(int64_t*)((char*)(call_5_1) + 0x30));
            x2 = (int64_t)(v5_3);
            x8 = (int64_t)((call_5_1 + 0x28));
            x9 = (int64_t)(*(uint8_t*)((call_5_1 + 0x28)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_5_1 + 0x28))) >> 1));
            x20 = (int64_t)(call_5_1);
            x22 = (int64_t)(local_0);
            x23 = (int64_t)(sp);
            if (x2 == ((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_8)) {
                x1 = (int64_t)((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : x20));
                if ((((int32_t)x9) & 1) == 0) {
                    if (x2 == 0) goto loc_74e5cc;
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_74e5a0;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_74e5cc;
                }
                if (x2 == 0) goto loc_74e5cc;
                auto call_13_1 = memcmp@plt();
                if (((int32_t)(call_13_1)) == 0) goto loc_74e5cc;
            }
            loc_74e5a0:
            sub_5afa28(arg0, "Level Seed Mismatch", 19);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x0 = 0;
            goto loc_74e5dc;
        }
        loc_74e5d8:
        x0 = 1;
        loc_74e5dc:
        return x0;
        loc_74e5cc:
        if ((((int32_t)x22) & 1) != 0) {
            operator_delete@plt(x20);
        }
        goto loc_74e5d8;
        // 0x74e454..0x74e634: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x7511b0 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7511b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_74c8ac(arg0);
        // 0x7511b0..0x7511b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x751370 (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_751370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_749a78();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_715bf0();
            x19 = (int64_t)(call_1_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = sub_111b408(x20);
            sub_14592d8(((int64_t)((*(float*)((char*)(x19) + 0x30) + ((float)((int64_t)(call_3_1)))))), (*(float*)((char*)(x19) + 0x30) + ((float)((int64_t)(call_3_1)))), ((float)((int64_t)(call_3_1))));
            auto call_3_3 = sub_96c79c(*(int64_t*)(0x2513070), g_data_0x74977c);
            x0 = (int64_t)(call_3_3);
            x20 = 1;
            goto loc_751414;
        }
        auto call_4_1 = sub_8bf6fc();
        auto call_4_2 = sub_123e958(call_4_1, 1);
        x0 = (int64_t)(call_4_2);
        x20 = 0;
        loc_751414:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            auto call_6_2 = sub_8db6ac();
            x0 = (int64_t)(call_6_2);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        }
        *(uint8_t*)((char*)(x8) + 0x1ec) = ((int32_t)x20);
        return x0;
        // 0x751370..0x75145c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x75202c (392 bytes, 98 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75202c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(sret_x8);
        if (x9 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        }
        auto call_2_1 = sub_106b140();
        auto call_2_2 = sub_106aecc(call_2_1, *(int64_t*)((char*)(x9) + 0x220));
        auto call_2_3 = sub_106cc28((call_2_2 + 64));
        auto call_2_4 = sub_7521b4(/* sret_x8= */ sp);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto v2_5 = ((((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8) == 0) ? (call_2_3 + 40) : sp);
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_2_4);
        x8 = (int64_t)(local_0);
        x9 = (int64_t)(v2_5);
        if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x9);
            if (((int32_t)((((int32_t)x8) & 1))) != 0) {
                loc_7520e4: // loop header
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
            loc_7520ec: // loop header
            return x0;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_75215c;
                goto loc_75216c;
            }
            auto call_11_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_11_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_11_1);
            loc_75215c:
            auto call_12_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_12_1);
            loc_75216c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            if (((int32_t)((((int32_t)(local_0)) & 1))) != 0) goto loc_7520e4;
            goto loc_7520ec;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x75202c..0x7521b4: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x7521b4 (228 bytes, 57 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7521b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(sret_x8);
        if (x9 == 0) {
            operator_new@plt(584);
            auto call_1_2 = sub_8db6ac();
            x0 = (int64_t)(call_1_2);
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x9) + 0x150))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x9 + 336)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x9 + 336));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x9) + 0x158));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_75227c;
            x21 = (int64_t)(*(int64_t*)((char*)(x9) + 0x160));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_752258;
                goto loc_752268;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_752258:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_752268:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_75227c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x7521b4..0x752298: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x752b64 (308 bytes, 77 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752b64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        auto call_0_1 = sub_752c98(sp);
        x22 = (int64_t)(sp);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_752db0(sp);
            x19 = (int64_t)(((int32_t)(call_1_1)));
        } else {
            x19 = 1;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            auto call_4_1 = operator_new@plt(584);
            sub_8db6ac(call_4_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x930));
        }
        x0 = (int64_t)((x8 + 360));
        if (x0 != sp) {
            sub_5afa28(x0, ((((local_0) & 1) == 0) ? (x22 | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x752b64..0x752c98: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x752c98 (280 bytes, 70 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        x19 = (int64_t)(arg0);
        if (x8 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x78))) == 0) goto loc_752d40;
            loc_752cd0: // loop header
            if (x8 == 0) {
                operator_new@plt(584);
                sub_8db6ac();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            }
            auto call_4_1 = sub_8db5d0(x8);
            if (call_4_1 == 0) goto loc_752d40;
            auto call_5_1 = sub_74e454(arg0);
            sub_752fac(/* sret_x8= */ &local_8);
            auto call_5_3 = sub_5b6b40(&local_8, arg0);
            Sexy_Buffer_vfunc_0_0x153c1bc(&local_8);
            x19 = (int64_t)((((int32_t)(((int32_t)(call_5_1)))) & ((int32_t)(call_5_3))));
            goto loc_752d58;
        }
        operator_new@plt(584);
        sub_8db6ac();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x78))) != 0) goto loc_752cd0;
        loc_752d40:
        sub_5afa28(arg0, "No Current Match", 16);
        x19 = 0;
        loc_752d58:
        return (((int32_t)x19) & 1);
        // 0x752c98..0x752db0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x752db0 (508 bytes, 127 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0;
        sub_752fac(arg0, /* sret_x8= */ &local_68);
        auto call_0_2 = sub_5b6b40(&local_68, arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)(call_2_1) = &vtable_CheatManager;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int64_t*)((call_2_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x20) + 0xd0) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_2_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = (call_2_1 + 0x28);
                *(uint8_t*)((char*)(call_2_1) + 0x3c) = 0;
            }
            *(__int128*)(&local_28) = 0.0;
            *(__int128*)(&local_18) = 0.0;
            *(__int128*)(&local_8) = 0.0;
            *(double*)(&local_40) = simd_splat_imm(0xffffffff);
            *(__int128*)(&local_58) = 0.0;
            local_50 = 0;
            sub_5b6928(&local_8, &local_68);
            sub_5b6ca4(&local_8);
            auto call_3_3 = sub_5b67ac(&local_8, 1);
            x0 = (int64_t)(call_3_3);
            x20 = (int64_t)(&local_8);
            if (x0 == 0) goto loc_752ed4;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x4), 0.0f); // 0x752e8c
            s8 = (float)(*(float*)((char*)(x0) + 0x4));
            if (s8 <= 0.0f) goto loc_752ed4;
            auto call_5_1 = sub_74c8ac();
            auto call_5_2 = sub_74c140((x20 + 72), ((uint64_t)(s8)), ((int32_t)(call_5_1)), arg0);
            auto call_5_3 = sub_74e454(arg0);
            x0 = (int64_t)(local_50);
            x19 = (int64_t)((((int32_t)((((int32_t)(((int32_t)(call_5_2)))) | ((int32_t)(call_5_3))))) ^ 1));
            if (x0 != 0) goto loc_752ee0;
            goto loc_752ee8;
        }
        x19 = 1;
        loc_752f08:
        Sexy_Buffer_vfunc_0_0x153c1bc(&local_68);
        return (((int32_t)x19) & 1);
        loc_752ed4:
        x0 = (int64_t)(local_50);
        x19 = 1;
        if (x0 != 0) {
            loc_752ee0:
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_752ee8:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        goto loc_752f08;
        // 0x752db0..0x752fac: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x752fac (192 bytes, 48 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752fac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        if (*(int64_t*)(&g_data_0x256f930) == 0) {
            operator_new@plt(584);
            sub_8db6ac();
        }
        auto call_2_1 = sub_8db5d0();
        sub_153c19c(sret_x8);
        sub_15311b8(sp);
        auto call_2_4 = sub_15318bc(sp, sret_x8, (call_2_1 + 104));
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0x752fac..0x75306c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x8db5d0 (20 bytes, 5 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) == 0) ? 0 : (arg0 + 128));
        // 0x8db5d0..0x8db5e4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa62dd4 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a62dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_14d5764("[TimeLimit %f]\n", ((double)(*(float*)((char*)(arg0) + 0x7c))), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        if (x22 != x23) {
            x20 = (int64_t)("[League <= %d] [ZombieLevel +%d] [TimerLimit +%d]\n");
            x24 = (int64_t)((sp | 1));
            do {
                sub_14d5764(x20, *(int32_t*)(x22), *(int32_t*)((char*)(x22) + 0x4), *(int32_t*)((char*)(x22) + 0x8), /* sret_x8= */ sp);
                auto call_2_2 = sub_60fb50(sret_x8, ((((local_0) & 1) == 0) ? x24 : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x0 = (int64_t)(call_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
                x22 = (int64_t)((x22 + 12));
            } while (x22 != x23);
        }
        return x0;
        // 0xa62dd4..0xa62efc: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xa6300c (196 bytes, 49 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6300c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "JoustGameModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa630d8, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa6300c..0xa630d0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa637a8 (108 bytes, 27 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a637a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_a637fc;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a63800;
        }
        return x0;
        loc_a637fc:
        x0 = (int64_t)(x21);
        loc_a63800:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xa637a8..0xa63814: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xaabca0 (180 bytes, 45 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0xce7424 (8 bytes, 2 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce7424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xce7424..0xce742c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x106aecc (104 bytes, 26 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106aecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x9 != x8) {
            x10 = (int64_t)(x8);
            loc_106aedc: // loop header
            if (*(int64_t*)(x10) != x1) {
                x10 = (int64_t)((x10 + 136));
                if (x9 != x10) goto loc_106aedc;
                goto loc_106af18;
            }
            x10 = (int64_t)((((int64_t)((x10 - x8)) >> 3) * 0xf0f0f0f0f0f0f0f1));
            if ((((int32_t)(x10)) & (1ULL << 31)) == 0) {
                x10 = (int64_t)(((int32_t)(x10)));
                goto loc_106af28;
            }
        }
        loc_106af18:
        x0 = 0;
        x10 = 0;
        if (x8 != x9) {
            loc_106af28:
            x0 = (int64_t)((x8 + (x10 * 136)));
        }
        return x0;
        // 0x106aecc..0x106af34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x106b30c (280 bytes, 70 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106b30c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x106b30c..0x106b424: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x106cc28 (572 bytes, 143 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106cc28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_14cfa34(arg0, /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_106ce64(x19, 111, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x106cc28..0x106ce64: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x106ce64 (280 bytes, 70 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106ce64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x106ce64..0x106cf7c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x111b4fc (8 bytes, 2 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b4fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x64);
        // 0x111b4fc..0x111b504: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123e958 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) < ((int32_t)(arg1))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) : ((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) - ((int32_t)(v0_1)))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cc8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_2));
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x20 != x22) {
            x21 = (int64_t)((-((int32_t)x21)));
            do {
                x20->vfunc_5(((int32_t)x21), 0);
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123e958..0x123ea38: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1301c98 (224 bytes, 56 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1301c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("LevelRecordingBaseSubsystem") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("LevelRecordingBaseSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1301d80, 24, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1301c98..0x1301d78: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x130211c (176 bytes, 44 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130211c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bd8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590bd8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2590bd0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xbd0) = call_2_1;
                auto call_2_2 = sub_d84eec();
                call_2_1->vfunc_8("LevelRecordingBaseSubsystem", call_2_2, g_data_0x1301c58);
                sub_1301c98();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbd0));
            }
            ((auto(*)(...))(x22))(x19, "LevelRecordSubsystem", x2, g_data_0x13021d0);
            sub_1302244();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bd8));
        }
        return x0;
        // 0x130211c..0x13021cc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1302244 (1244 bytes, 311 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1302244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_22 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 29698;
        local_22 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 29442;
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
        local_20 = 27906;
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
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x19 = (int64_t)(call_11_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_12_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_12_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_12_1) + 0xb) = *(__int128*)((char*)("LevelReplayEvent::EventType") + 0xb);
                *(__int128*)(call_12_1) = *(__int128*)("LevelReplayEvent::EventType");
                *(uint8_t*)((char*)(call_12_1) + 0x1b) = 0;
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
                goto loc_1302440;
            }
            x0 = (int64_t)(x19);
            loc_1302440:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        if (call_23_1 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                std::string sso_20 = "LevelReplayEvent";
                x0->vfunc_5(&sso_20, g_data_0x1302728, 8, 0);
            }
        }
        auto call_27_1 = sub_1624024();
        if (call_27_1 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_20 = "JoustPlayerLoadoutData";
                x0->vfunc_5(&sso_20, g_data_0x13028b0, 24, 0);
            }
        }
        auto call_31_1 = sub_1624024();
        if (call_31_1 != 0) {
            auto call_32_1 = sub_162413c();
            x0 = (int64_t)(call_32_1);
            if (x0 != 0) {
                sso_20 = "LevelReplayHeader";
                x0->vfunc_5(&sso_20, g_data_0x13029f8, 40, 0);
            }
        }
        auto call_35_1 = sub_1624024();
        if (call_35_1 != 0) {
            auto call_36_1 = sub_162413c();
            x0 = (int64_t)(call_36_1);
            if (x0 != 0) {
                sso_20 = "LevelReplayData";
                x0->vfunc_5(&sso_20, g_data_0x1302b20, 96, 0);
            }
        }
        auto call_39_1 = sub_1624024();
        x0 = (int64_t)(call_39_1);
        if (x0 != 0) {
            auto call_40_1 = sub_162413c();
            x0 = (int64_t)(call_40_1);
            if (x0 != 0) {
                sso_20 = "LevelRecordSubsystem";
                auto vcall_41_1 = x0->vfunc_5(&sso_20, g_data_0x1302e14, 144, 0);
                x0 = (int64_t)(vcall_41_1);
            }
        }
        return x0;
        // 0x1302244..0x1302720: 311 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 70 basic blocks (7 unwind)
    }

    // helper @ 0x1303eb0 (176 bytes, 44 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1303eb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590be0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590be0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2590bd0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xbd0) = call_2_1;
                auto call_2_2 = sub_d84eec();
                call_2_1->vfunc_8("LevelRecordingBaseSubsystem", call_2_2, g_data_0x1301c58);
                sub_1301c98();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbd0));
            }
            ((auto(*)(...))(x22))(x19, "LevelReplaySubsystem", x2, g_data_0x1303f64);
            sub_130404c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590be0));
        }
        return x0;
        // 0x1303eb0..0x1303f60: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x130404c (204 bytes, 51 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130404c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelReplaySubsystem";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1304120, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x130404c..0x1304118: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13045cc (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13045cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_25();
        // 0x13045cc..0x13045d8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13047c4 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13047c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590be8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590be8) = call_1_1;
            auto call_1_2 = sub_1303eb0();
            call_1_1->vfunc_8("MimicPlayerReplaySubsystem", call_1_2, g_data_0x1304894);
            sub_130498c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590be8));
        }
        return x0;
        // 0x13047c4..0x130482c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x130498c (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130498c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("MimicPlayerReplaySubsystem") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("MimicPlayerReplaySubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1304a74, 56, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x130498c..0x1304a6c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1304edc (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1304edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("DataDrivenLevelReplaySubsystem") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("DataDrivenLevelReplaySubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1304fc4, 160, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1304edc..0x1304fbc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1305854 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1305854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bf8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590bf8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2590bf0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xbf0) = call_2_1;
                auto call_2_2 = sub_1303eb0();
                call_2_1->vfunc_8("DataDrivenLevelReplaySubsystem", call_2_2, g_data_0x1304dc4);
                sub_1304edc();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbf0));
            }
            ((auto(*)(...))(x22))(x19, "SavedLevelReplaySubsystem", x2, g_data_0x1305908);
            sub_1305a24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bf8));
        }
        return x0;
        // 0x1305854..0x1305904: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1305a24 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1305a24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("SavedLevelReplaySubsystem") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("SavedLevelReplaySubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1305b0c, 160, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1305a24..0x1305b04: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1305ccc (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1305ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590c00));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2590c00) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2590bf0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xbf0) = call_2_1;
                auto call_2_2 = sub_1303eb0();
                call_2_1->vfunc_8("DataDrivenLevelReplaySubsystem", call_2_2, g_data_0x1304dc4);
                sub_1304edc();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbf0));
            }
            ((auto(*)(...))(x22))(x19, "GeneratedLevelReplaySubsystem", x2, g_data_0x1305d80);
            sub_1305ebc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590c00));
        }
        return x0;
        // 0x1305ccc..0x1305d7c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1305ebc (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1305ebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("GeneratedLevelReplaySubsystem") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("GeneratedLevelReplaySubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1305fa4, 192, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1305ebc..0x1305f9c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14574ac (648 bytes, 162 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14574ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0;
        sub_14595ec(/* sret_x8= */ &local_38);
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
            x20 = (int64_t)((call_1_1 + 0x80));
        }
        sub_11be8f4(x19, 96, &local_38, 0, 0);
        local_20 = 0;
        local_30 = 0;
        if (((local_38) & 1) == 0) {
            local_30 = (int64_t)(local_48);
            *(__int128*)(&local_20) = *(__int128*)(&local_38);
        } else {
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_14576b4;
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_14575e4;
                goto loc_14575f4;
            }
            auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_8_1);
            loc_14575e4:
            memcpy@plt(x21, x20, x19);
            loc_14575f4:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        local_0 = 0;
        local_10 = 0;
        auto call_11_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_11_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_11_1) + 0xe) = *(__int128*)((char*)("No Vendor Id for this platform") + 0xe);
        *(__int128*)(call_11_1) = *(__int128*)("No Vendor Id for this platform");
        *(uint8_t*)((char*)(call_11_1) + 0x1e) = 0;
        auto call_11_2 = sub_dc2c48(&local_50, &local_20, sp);
        x0 = (int64_t)(call_11_2);
        if (((local_0) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_145769c;
            loc_1457654: // loop header
            if (((local_38) & 1) != 0) {
                loc_145765c: // loop header
                auto call_14_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_14_1);
            }
            loc_1457664: // loop header
            return x0;
        }
        auto call_17_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_17_1);
        if (((local_20) & 1) == 0) goto loc_1457654;
        loc_145769c:
        auto call_18_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_18_1);
        if (((local_38) & 1) != 0) goto loc_145765c;
        goto loc_1457664;
        loc_14576b4:
        throw_length_error_0x5ac64c(&local_20);
        // 0x14574ac..0x1457734: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0x14592b8 (32 bytes, 8 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14592b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x110));
        }
        return x0;
        // 0x14592b8..0x14592d8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14592d8 (40 bytes, 10 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14592d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(int64_t*)((char*)(call_0_1) + 0x110) = arg0;
        return sub_14574ac();
        // 0x14592d8..0x1459300: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x23c8710) ---
    //   [0] 0xa62f64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa630d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa638ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa63988  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xa63fc0  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0xa63bcc  own implementation (rendered above); introduced by LevelModule
    //   [18] 0xa63fbc  own implementation (rendered above); introduced by LevelModule
};
