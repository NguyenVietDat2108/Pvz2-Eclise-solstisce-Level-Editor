// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustGameModule | VTable: 0x23c8710 (19 virtual slots) | type_info 0x23c8870 | sizeof: 0x40 (64 bytes)
// C++ name: JoustGameModule
// Inheritance (RTTI primary bases): JoustGameModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class JoustGameModule : public LevelModule {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    int64_t ptr_18; // +0x18
    bool m_cheatDetected; // +0x24 (JoustGameModule :: bool, default=false)
    bool m_waitingForLastStand; // +0x25 (JoustGameModule :: bool, default=false)
    int64_t m_lockedPlants; // +0x28 (JoustGameModule :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_lockedPlants_end; // +0x30 (JoustGameModule::m_lockedPlants.__end_ :: int64_t)

    // vtable[0] @ 0xa62f64 (104 bytes, 26 instructions)
    // strings: ["JoustGameModule"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ca8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577ca8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("JoustGameModule", call_1_2, &JoustGameModule_construct_0xa62fcc);
            JoustGameModule_registerClass_0xa6300c();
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
        x21 = (int64_t)(this->m_lockedPlants);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_lockedPlants_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_lockedPlants);
                goto loc_a63938;
            }
            x0 = (int64_t)(x21);
            loc_a63938:
            this->m_lockedPlants_end = x21;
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
        auto call_4_2 = LevelRecordSubsystem_getRtClass_0x130211c();
        sub_aab864(call_4_1, call_4_2);
        auto call_4_4 = sub_749cc4();
        if (((call_4_4) & 1) != 0) {
            auto call_5_1 = sub_ce4d8c();
            auto call_5_2 = MimicPlayerReplaySubsystem_getRtClass_0x13047c4();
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
            auto call_10_2 = GeneratedLevelReplaySubsystem_getRtClass_0x1305ccc();
            auto call_10_3 = sub_aab864(call_10_1, call_10_2);
            auto call_10_4 = sub_74c8ac();
            x20 = (int64_t)(call_10_3);
            if (((int32_t)(call_10_4)) > 1) goto loc_a63d18;
            auto call_11_1 = sub_ce4d8c();
            auto call_11_2 = GeneratedLevelReplaySubsystem_getRtClass_0x1305ccc();
            auto call_11_3 = sub_aabca0(call_11_1, call_11_2);
            *(int32_t*)((char*)(call_11_3) + 0xbc) = 0;
            goto loc_a63d18;
        }
        auto call_12_1 = sub_ce4d8c();
        auto call_12_2 = SavedLevelReplaySubsystem_getRtClass_0x1305854();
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
            auto call_18_2 = LevelReplaySubsystem_getRtClass_0x1303eb0();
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
    // helper @ 0x5b67ac (88 bytes, 22 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x5b6914 (8 bytes, 2 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b6914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x3c) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(arg2));
        return;
        // 0x5b6914..0x5b691c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5b6928 (208 bytes, 52 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x5b69f8 (328 bytes, 82 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b69f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        sub_153cca0(arg0);
        auto call_0_2 = sub_153dd38(arg0);
        *(int32_t*)(arg1) = ((int32_t)((((int32_t)(call_0_2)) & 255)));
        if (((int32_t)((((int32_t)(call_0_2)) & 255))) == 4) {
            auto call_1_1 = sub_153dd38(arg0);
            *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)((((int32_t)(call_1_1)) & 255)));
            auto call_1_2 = sub_153dd38(arg0);
            *(int32_t*)((char*)(arg1) + 0x4) = ((int32_t)((((int32_t)(call_1_2)) & 255)));
            auto call_1_3 = sub_153df2c(arg0);
            *(int64_t*)((char*)((arg1 + 0x10)) + 0x8) = *(int64_t*)((arg1 + 0x10));
            x21 = (int64_t)((arg1 + 0x10));
            x22 = (int64_t)(((int32_t)(call_1_3)));
            if (((int32_t)(x22)) >= 1) {
                loc_5b6a84: // loop header
                auto call_2_1 = sub_153de38(arg0);
                auto call_2_2 = sub_153dd38(arg0);
                auto call_2_3 = sub_153dd38(arg0);
                auto call_2_4 = sub_153dd38(arg0);
                local_8 = (int64_t)(((int32_t)(((int16_t)(((int32_t)(call_2_1)))))));
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if (x8 != *(int64_t*)((char*)(arg1) + 0x20)) {
                    *(__int128*)(x8) = *(__int128*)(&local_8);
                    *(int64_t*)((char*)(arg1) + 0x18) = (*(int64_t*)((char*)(arg1) + 0x18) + 16);
                    x22 = (int64_t)((((int32_t)x22) - 1));
                    if (x22 != 0) goto loc_5b6a84;
                    goto loc_5b6b04;
                }
                sub_5b707c(x21, &local_8);
                x22 = (int64_t)((((int32_t)x22) - 1));
                if (x22 != 0) goto loc_5b6a84;
            }
            loc_5b6b04:
            x0 = 1;
            goto loc_5b6b10;
        }
        x0 = 0;
        loc_5b6b10:
        return x0;
        // 0x5b69f8..0x5b6b40: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x5b6b40 (356 bytes, 89 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x5b6ca4 (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b6ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b6ca4..0x5b6ca8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5b707c (328 bytes, 82 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b707c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_5b71a0;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_5b7128;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_5b7128:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5b7134: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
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
        loc_5b71a0:
        x23 = 0;
        goto loc_5b7134;
        // 0x5b707c..0x5b71c4: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x5b71c4 (324 bytes, 81 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b71c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_5b72e4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5b7270;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5b7270:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5b727c: // loop header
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
        loc_5b72e4:
        x23 = 0;
        goto loc_5b727c;
        // 0x5b71c4..0x5b7308: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6ec (4 bytes, 1 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6ec..0x5fe6f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6fc (4 bytes, 1 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6fc..0x5fe700: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe704 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe704..0x5fe708: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x677200 (8 bytes, 2 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_677200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)(arg1));
        return;
        // 0x677200..0x677208: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6dec2c (4 bytes, 1 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6dec2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6dec2c..0x6dec30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x716cb4 (460 bytes, 115 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_716cb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_716e80(x19, 133, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x716cb4..0x716e80: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x716e80 (280 bytes, 70 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_716e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x716e80..0x716f98: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x71a84c (32 bytes, 8 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71a84c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int32_t*)((char*)(arg0) + 0x70) = 0;
        *(double*)((char*)(arg0) + 0x30) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)((char*)(arg0) + 0x41) = 0;
        return;
        // 0x71a84c..0x71a86c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x71aae8 (300 bytes, 75 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71aae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x23 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x40) = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)TimeMgr::GetInstance();
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(arg1);
        *(float*)((char*)(arg0) + 0x30) = ((TimeMgr*)(x23))->m_curTime;
        *(float*)((char*)(arg0) + 0x34) = (((TimeMgr*)(x23))->m_curTime + farg0);
        *(uint8_t*)((char*)(arg0) + 0x41) = 0;
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(arg2);
        if (*(int64_t*)((char*)(arg0) + 0x68) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x58) == 0) goto loc_71abd0;
        }
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg0) + 0x64);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg0) + 0x58);
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        auto vcall_4_1 = ((RtObject*)(&local_8))->vfunc_15();
        x0 = (int64_t)(vcall_4_1);
        loc_71abd0:
        *(int32_t*)((char*)(arg0) + 0x3c) = ((int32_t)x19);
        *(uint8_t*)((char*)(arg0) + 0x38) = 1;
        return x0;
        // 0x71aae8..0x71ac14: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x71ac14 (20 bytes, 5 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71ac14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x44) = farg0;
        *(float*)((char*)(arg0) + 0x48) = farg1;
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(arg1));
        *(uint8_t*)((char*)(arg0) + 0x41) = 1;
        return;
        // 0x71ac14..0x71ac28: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74976c (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74976c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x74976c..0x749770: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74977c (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74977c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x74977c..0x749780: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x749a78 (276 bytes, 69 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x749cc4 (88 bytes, 22 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0x74ad68 (80 bytes, 20 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74ad68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        return (x8 + 32);
        // 0x74ad68..0x74adb8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x74b6e4 (224 bytes, 56 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b6e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_10eaaf4(arg0);
        sub_10eba68(call_0_1, (((int32_t)(((int32_t)(arg0)))) & 1));
        auto call_0_3 = sub_ce4d8c();
        auto call_0_4 = LevelRecordSubsystem_getRtClass_0x130211c();
        auto call_0_5 = sub_aab864(call_0_3, call_0_4);
        auto call_0_6 = sub_ce4d8c();
        auto call_0_7 = LevelDifficultyScalingSubsystem_getRtClass_0x149685c();
        auto call_0_8 = sub_aab864(call_0_6, call_0_7);
        sub_ce4d8c();
        auto call_0_10 = sub_aa1ba8();
        sub_1303ae4(call_0_5, ((int32_t)(*(int32_t*)((char*)(call_0_8) + 0x24))), *(int32_t*)((char*)(call_0_10) + 0x28));
        auto call_0_12 = sub_ce4d8c();
        auto call_0_13 = LevelScoringSubsystem_getRtClass_0x6dec30();
        auto call_0_14 = sub_aab864(call_0_12, call_0_13);
        auto call_0_15 = sub_1459298();
        x0 = (int64_t)(call_0_15);
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_14) + 0x18));
        if ((uint64_t)(x0) < (uint64_t)(x19)) {
            auto call_1_1 = sub_1459270(x19);
            x0 = (int64_t)(call_1_1);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            auto call_3_2 = sub_8db6ac();
            x0 = (int64_t)(call_3_2);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x930));
        }
        *(uint8_t*)((char*)(x8) + 0x1ec) = 0;
        return x0;
        // 0x74b6e4..0x74b7c4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x74b8e0 (44 bytes, 11 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b8e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = LevelDifficultyScalingSubsystem_getRtClass_0x149685c();
        return sub_aab864(call_0_1, call_0_2);
        // 0x74b8e0..0x74b90c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74bf78 (228 bytes, 57 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0x74c140 (1900 bytes, 475 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x74c8ac (160 bytes, 40 instructions, role=helper_d1, classCallers=11)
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

    // helper @ 0x74e338 (284 bytes, 71 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x21 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x21));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x19 == 0) goto loc_74e3ec;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_74e3d8;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_74e3ec;
                    }
                    if (x19 == 0) goto loc_74e3ec;
                    auto call_10_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_10_1)) == 0) goto loc_74e3ec;
                }
                loc_74e3d8:
                x21 = (int64_t)((x21 + 32));
            } while (x21 != x22);
        }
        x0 = 0;
        loc_74e444:
        return x0;
        loc_74e3ec:
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
        if (x20 != 0) {
            x19 = (int64_t)TimeMgr::GetInstance();
            auto call_16_1 = sub_111b408(x19);
            x0 = (int64_t)((x20 > call_16_1));
            goto loc_74e444;
        }
        x0 = 1;
        goto loc_74e444;
        // 0x74e338..0x74e454: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x74e454 (480 bytes, 120 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x74e634 (268 bytes, 67 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74e634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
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
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(call_2_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_2_3) + 0x40));
        if (*(int64_t*)((char*)(x0) + 0x40) != *(int64_t*)((char*)(x0) + 0x48)) {
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_74e6b8;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_74e714;
        }
        *(uint16_t*)(sret_x8) = 0;
        loc_74e714:
        return x0;
        loc_74e6b8:
        x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_74e700;
                goto loc_74e710;
            }
            auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_10_1);
            loc_74e700:
            auto call_11_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_11_1);
            loc_74e710:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_74e714;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x74e634..0x74e740: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x74edb0 (244 bytes, 61 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74edb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_74eea4(arg0, /* sret_x8= */ sp);
        x20 = (int64_t)(((int32_t)(arg0)));
        if ((((int32_t)(((int32_t)(arg1)))) & 1) == 0) {
            auto call_1_1 = sub_716cb4();
            x8 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x48));
            x9 = (int64_t)((((int32_t)x20) + 1));
            loc_74edfc:
            x10 = (int64_t)(*(int32_t*)(x8));
            x11 = (int64_t)(*(int32_t*)((char*)(x8) + 0x4));
            if (((int32_t)(x11)) != -1) {
                if (((int32_t)x11) <= ((int32_t)x20)) goto loc_74edf8;
                if (((int32_t)x9) < ((int32_t)x10)) goto loc_74edf8;
                goto loc_74ee24;
            }
            if (((int32_t)x9) != ((int32_t)x10)) goto loc_74edf8;
            loc_74ee24:
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x44))) != 0) {
                sub_5afa28(sp, "IMAGE_UI_JOUST_AVATARS_AVATAR_MYSTERY", 37);
            }
        }
        auto call_10_1 = sub_5b3d24(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_10_1);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_74edf8: // loop header
        x8 = (int64_t)((x8 + 72));
        goto loc_74edfc;
        // 0x74edb0..0x74eea4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x74eea4 (228 bytes, 57 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74eea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_716cb4(arg0);
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x28))) <= ((int32_t)(((int32_t)(arg0))))) ? 1 : (((int32_t)(((int32_t)(arg0)))) + 1));
        sub_14d5764("%d", v0_2, /* sret_x8= */ sp);
        auto v0_4 = (((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x60))) & 1) == 0) ? (call_0_1 + 97) : *(int64_t*)((char*)(call_0_1) + 0x70));
        auto v0_5 = (((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(call_0_1) + 0x60)) >> 1) : *(int64_t*)((char*)(call_0_1) + 0x68));
        auto call_0_6 = sub_757acc(sp, 0, v0_4, v0_5);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_6) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_6);
        *(int64_t*)((char*)(call_0_6) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_6) + 0x10) = 0;
        *(int64_t*)(call_0_6) = 0;
        x0 = (int64_t)(call_0_6);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x74eea4..0x74ef88: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x74f0f4 (148 bytes, 37 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74f0f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_716cb4();
        sub_66f5bc((call_0_1 + 96), "PRACTICE", /* sret_x8= */ sp);
        auto call_0_3 = sub_5b3d24(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x74f0f4..0x74f188: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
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

    // helper @ 0x7527c4 (76 bytes, 19 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7527c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (*(int64_t*)(&g_data_0x256f930) == 0) {
            operator_new@plt(584);
            sub_8db6ac();
        }
        return sub_8db5d0();
        // 0x7527c4..0x752810: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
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

    // helper @ 0x752db0 (508 bytes, 127 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x752fac (192 bytes, 48 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x75728c (388 bytes, 97 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_75728c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x21 = (int64_t)(arg1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 5));
            if (((uint64_t)(x22) >> 59) != 0) goto loc_7573b0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x22 << 5));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x25 = (int64_t)(*(int64_t*)(arg1));
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x25 != x26) {
                do {
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                    *(int64_t*)((char*)(x20) + 0x10) = 0;
                    *(int64_t*)(x20) = 0;
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                        *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x25) + 0x10);
                        *(__int128*)(x20) = *(__int128*)(x25);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_7573a8;
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                            x23 = (int64_t)((x20 + 0x1));
                            if (x21 != 0) goto loc_75735c;
                            goto loc_75736c;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        *(int64_t*)((char*)(x20) + 0x8) = x21;
                        *(int64_t*)((char*)(x20) + 0x10) = call_9_1;
                        *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
                        x23 = (int64_t)(call_9_1);
                        loc_75735c:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_75736c:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int64_t*)((char*)(x20) + 0x18) = *(int64_t*)((char*)(x25) + 0x18);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                    x25 = (int64_t)((x25 + 32));
                } while (x26 != x25);
            }
        }
        return x0;
        loc_7573a8:
        throw_length_error_0x5ac64c(x20);
        loc_7573b0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x75728c..0x757410: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x7600fc (484 bytes, 121 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7600fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        *(float*)((char*)(arg0) + 0x34) = farg0;
        *(float*)((char*)(arg0) + 0x38) = farg0;
        *(uint8_t*)((char*)(arg0) + 0x20) = ((int32_t)((((int32_t)(arg1)) & 1)));
        *(uint8_t*)((char*)(arg0) + 0x21) = ((int32_t)((((int32_t)(arg2)) & 1)));
        *(__int128*)((char*)(arg0) + 0x54) = *(__int128*)((char*)(arg3) + 0x14);
        *(__int128*)((char*)(arg0) + 0x48) = *(__int128*)((char*)(arg3) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x68) = *(int64_t*)((char*)(arg3) + 0x28);
        if (((arg1) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            auto call_1_2 = sub_5ab660((arg0 + 40), &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if ((((int32_t)(((int32_t)(call_1_2)))) & 1) != 0) {
                auto call_2_1 = sub_14d8788();
                auto call_2_2 = sub_14d8934(call_2_1, "U");
                local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
                auto call_2_3 = sub_14d8788();
                sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
                auto call_2_5 = sub_14d8788();
                auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
                local_10 = (int64_t)(call_2_6);
                auto call_2_7 = sub_5beed8(&local_8, 1);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, (call_2_7 + 8));
                sub_14d90fc(&local_20, &local_18);
                sub_14d91c8((arg0 + 40), &local_20);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_2_14 = sub_14d8788();
                sub_14d89ec(call_2_14, local_8);
                local_10 = (int64_t)(g_data_0x1c48058);
            }
        }
        auto call_3_1 = sub_760364(arg0);
        *(int32_t*)((char*)(arg0) + 0x18) = 0x41200000;
        x0 = (int64_t)(call_3_1);
        x8 = -1;
        x9 = (int64_t)((g_data_0x256fb58 + 24));
        s0 = (float)(*(float*)((char*)(arg0) + 0x34));
        loc_760234: // loop header
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x760238
        x8 = (int64_t)((((int32_t)x8) + 1));
        int64_t prev_x9_4 = x9;
        x9 = (int64_t)((x9 + 0x20));
        s1 = (float)(*(float*)(prev_x9_4));
        if (s0 > 0.0f) {
            s1 = (float)(simd_scvtf(s1)); // 0x760244
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0x760248
            if (s0 <= s1) goto loc_760234;
        }
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)x8);
        return x0;
        // 0x7600fc..0x7602e0: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x760364 (320 bytes, 80 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_760364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x20))) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 40));
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)((arg0 + 40));
            if (((x0) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_6_1);
                if (x21 != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_11_2 = sub_677200(x20, ((int32_t)(*(float*)((char*)(arg0) + 0x34))), *(float*)((char*)(arg0) + 0x34));
                    x0 = (int64_t)(call_11_2);
                }
            }
        }
        return x0;
        // 0x760364..0x7604a4: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x80c95c (256 bytes, 64 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0x81cbe8 (156 bytes, 39 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81cbe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = HotUIImage_getRtClass_0x14210f4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                sub_153bb9c(&local_8, arg2);
                *(__int128*)((x20 + 632)) = *(__int128*)(&local_8);
                x0 = 1;
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0x81cbe8..0x81cc84: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x8ccd0c (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ccd0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8ccd0c..0x8ccd10: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8db5d0 (20 bytes, 5 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) == 0) ? 0 : (arg0 + 128));
        // 0x8db5d0..0x8db5e4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x93dc74 (16 bytes, 4 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_93dc74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (x0 != 0) {
            return sub_16517d0();
        }
        return x0;
        // 0x93dc74..0x93dc84: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x958854 (56 bytes, 14 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_958854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 3064));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x958854..0x95888c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x970d14 (4 bytes, 1 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_970d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x970d14..0x970d18: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa25cc8 (4 bytes, 1 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cc8..0xa25ccc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xa62efc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto JoustGameModule_getRtClass_0xa62efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ca8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577ca8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("JoustGameModule", call_1_2, &JoustGameModule_construct_0xa62fcc);
            JoustGameModule_registerClass_0xa6300c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ca8));
        }
        return x0;
        // 0xa62efc..0xa62f64: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa62fcc (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto JoustGameModule_construct_0xa62fcc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_a63420();
        return call_0_1;
        // 0xa62fcc..0xa6300c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa6300c (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto JoustGameModule_registerClass_0xa6300c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "JoustGameModule";
                auto vcall_2_1 = x0->vfunc_5(sp, &JoustGameModule_buildSymbols_0xa630d8, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa6300c..0xa630d0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa630d8 (840 bytes, 210 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto JoustGameModule_buildSymbols_0xa630d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577ca8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577ca8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("JoustGameModule", call_1_2, &JoustGameModule_construct_0xa62fcc);
            JoustGameModule_registerClass_0xa6300c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577ca8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577ca8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577ca8) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("JoustGameModule", call_3_2, &JoustGameModule_construct_0xa62fcc);
            JoustGameModule_registerClass_0xa6300c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577ca8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_cheatDetected";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 36, vcall_6_2);
        sso_20 = "m_waitingForLastStand";
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 37, vcall_8_1);
        sso_20 = "m_lockedPlants";
        local_0 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject>>");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject>>") + 0x10);
        auto call_10_2 = sub_63fcbc(arg0, sp);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_20, 40, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xa630d8..0xa63420: 210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0xa63420 (420 bytes, 105 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a63420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)(arg0) = &vtable_JoustGameModule;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_WaveManagerProperties);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa635c4);
        local_30 = (int64_t)(g_data_0xa65b7c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x8ccd0c, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_DamageInfo_const);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa636bc);
        local_30 = (int64_t)(g_data_0xa65bd8);
        auto call_0_4 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc3573c, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xa63420..0xa635c4: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // helper @ 0xa635c4 (248 bytes, 62 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a635c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto call_0_1 = sub_5f5ebc();
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x80));
        x9 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x84));
        x10 = (int64_t)(*(int64_t*)((arg1 + 0x28)));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg1 + 0x28));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x80))) >= 1) {
            x22 = 0;
            x23 = 0x100000000;
            x24 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x10)) >> 3) * 0xaaaaaaaaaaaaaaab) + 0x100000000));
            x25 = 24;
            do {
                if (((int32_t)x9) >= 1) {
                    x26 = (int64_t)(((((int32_t)x24) - ((int32_t)x9)) << 32));
                    x27 = (int64_t)((((int32_t)(x9)) + 1));
                    do {
                        if (*(int64_t*)((char*)(arg1) + 0x30) != *(int64_t*)((char*)(arg1) + 0x38)) {
                            auto call_5_1 = sub_80c95c();
                            *(int64_t*)((char*)(arg1) + 0x30) = (*(int64_t*)((char*)(arg1) + 0x30) + 24);
                            x0 = (int64_t)(call_5_1);
                        } else {
                            auto call_6_1 = sub_a65bf4(arg1);
                            x0 = (int64_t)(call_6_1);
                        }
                        x26 = (int64_t)((x26 + x23));
                        x27 = (int64_t)((x27 - 1));
                    } while (x27 > 1);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x80));
                    x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x84));
                }
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (((int32_t)(x22)) < ((int32_t)x8));
        }
        *(int32_t*)((char*)(arg1) + 0x60) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x60))) + (((int32_t)x9) * ((int32_t)x8)))));
        return x0;
        // 0xa635c4..0xa636bc: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xa636bc (228 bytes, 57 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a636bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_ce4d8c();
                auto call_2_2 = BoardTimer_getRtClass_0x75f3d4();
                auto call_2_3 = sub_a84a1c(*(int64_t*)((char*)(call_2_1) + 0x3e0), call_2_2);
                *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa63814);
                local_8 = (int64_t)(&vtable_Sexy_Delegate0);
                sub_7600fc(call_2_3, 0, 1, &local_8, 10.0f);
                auto call_2_5 = sub_130bd60(*(int64_t*)((char*)(arg0) + 0x18), 0);
                x0 = (int64_t)(call_2_5);
            }
        }
        return x0;
        // 0xa636bc..0xa637a0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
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

    // helper @ 0xa63814 (152 bytes, 38 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a63814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_ce7424(arg0);
        sub_130b86c(*(int64_t*)((char*)(arg0) + 0x18), 0);
        auto call_0_3 = sub_749cc4();
        x0 = (int64_t)(call_0_3);
        if ((uint64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x18)) + 0x110)) < (uint64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x18)) + 0x118))) {
            if ((((int32_t)x0) & 1) == 0) {
                sub_74b6e4(0);
            }
            auto call_3_1 = sub_ce4d8c();
            return sub_aa4748(call_3_1, 0);
        }
        if ((((int32_t)x0) & 1) == 0) {
            sub_74b6e4(1);
        }
        auto call_6_1 = sub_ce7424();
        if (((call_6_1) & 1) != 0) {
            return sub_96c79c(*(int64_t*)(0x2513070), 0x5fe6ec);
        }
        sub_ce4d8c();
        return sub_ab3960();
        // 0xa63814..0xa638ac: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xa639ac (332 bytes, 83 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a639ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_7511b0(arg0);
        auto call_0_2 = sub_5f5ebc(arg0);
        auto v0_3 = (((int64_t)((*(int64_t*)((char*)(call_0_2) + 0xd8) - *(int64_t*)((char*)(call_0_2) + 0xd0))) >> 2) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xd0));
        x10 = (int64_t)(v0_3);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if ((uint64_t)(x10) >= (uint64_t)(2)) {
            x9 = 0;
            x11 = (int64_t)((x8 + 12));
            loc_a63a08: // loop header
            if (((int32_t)x19) >= ((int32_t)(*(int32_t*)(x11)))) {
                bool cond_3 = ((uint64_t)(x10) > (uint64_t)((x9 + 2)));
                int64_t prev_x9_3 = x9;
                x9 = (int64_t)((x9 + 1));
                x11 = (int64_t)((x11 + 12));
                x12 = (int64_t)((prev_x9_3 + 1));
                if (cond_3) goto loc_a63a08;
                x9 = (int64_t)(((int32_t)x12));
            }
            if (((int32_t)x9) != 0) {
                x20 = (int64_t)((x8 + ((int64_t)(int32_t)(((int32_t)x9)) * (int64_t)(int32_t)(12))));
                goto loc_a63a44;
            }
        }
        x20 = 0;
        loc_a63a44:
        auto call_8_1 = sub_7511b0();
        sub_14d5764("Applying league parameters for player's league %d\n", ((int32_t)(call_8_1)), /* sret_x8= */ sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_10_1 = sub_74b8e0();
        x0 = (int64_t)(call_10_1);
        x19 = (int64_t)(call_10_1);
        if (x20 != 0) {
            if (x19 == 0) goto loc_a63ad0;
            sub_14d5764("Adding zombie level +%d\n", *(int32_t*)((char*)(x20) + 0x4), /* sret_x8= */ sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_14_1 = sub_1498bac(x19, *(int32_t*)((char*)(x20) + 0x4));
            x0 = (int64_t)(call_14_1);
            goto loc_a63ad0;
        }
        auto call_15_1 = sub_14d5764("No league parameters in level for player's league.\n", /* sret_x8= */ sp);
        x0 = (int64_t)(call_15_1);
        if (((local_0) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_16_1);
        }
        loc_a63ad0:
        return x0;
        // 0xa639ac..0xa63af8: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xa644dc (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a644dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        std::string sso_0 = "UICoinBank";
        auto call_0_1 = sub_5beb44(sp);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            auto call_3_1 = sub_5bfbbc(x19, 0);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xa644dc..0xa64590: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa64590 (756 bytes, 189 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a64590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        std::string sso_10 = "UICoinBank";
        auto call_0_1 = sub_5beb44(&sso_10);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            sub_5bfbbc(x20, 0);
        }
        auto call_4_1 = operator_new@plt(352);
        sub_81c094();
        *(int64_t*)((char*)(call_4_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_4_1) + 0x118) = 0;
        *(uint16_t*)((char*)(call_4_1) + 0x150) = 0;
        double fv4_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustPlayMeterHUD + 840)), 1, (&vtable_AdaptorJoustPlayMeterHUD + 928));
        *(__int128*)((char*)(call_4_1) + 0xb8) = fv4_3;
        *(int64_t*)((char*)(call_4_1) + 0x130) = 0x404000007f7fffff;
        *(uint8_t*)((char*)(call_4_1) + 0x158) = 0;
        *(int32_t*)((char*)(call_4_1) + 0x138) = 4;
        *(int64_t*)(call_4_1) = &vtable_AdaptorJoustPlayMeterHUD;
        *(__int128*)((char*)(call_4_1) + 0x120) = *(__int128*)(&g_data_0x1bc97f0) /* rodata 0x1bc97f0: u32x4={0x3f000000, 0x3f000000, 0x3f000000, 0x7f7fffff} */;
        *(int64_t*)((char*)(arg0) + 0x18) = call_4_1;
        sub_81c4fc(call_4_1);
        sub_130b568(*(int64_t*)((char*)(arg0) + 0x18), 0);
        sub_130b7b4(*(int64_t*)((char*)(arg0) + 0x18), 0);
        sub_130b86c(*(int64_t*)((char*)(arg0) + 0x18), 1);
        sub_130b330(*(int64_t*)((char*)(arg0) + 0x18), 1);
        auto call_4_9 = sub_749cc4();
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (((call_4_9) & 1) != 0) {
            sub_130c048(x20);
        } else {
            auto call_6_1 = sub_74ad68();
            auto call_6_2 = sub_7527c4();
            sub_130be00(x20, ((int32_t)(*(int32_t*)((char*)(call_6_1) + 0x8))), *(int32_t*)((char*)(call_6_2) + 0x5c));
        }
        auto call_7_1 = sub_81c668(*(int64_t*)((char*)(arg0) + 0x18));
        call_7_1->vfunc_44(0);
        sub_a64e44(arg0);
        sub_a639ac(arg0);
        sso_10 = "UIProgressBar";
        auto call_7_5 = sub_5beb44(&sso_10);
        x19 = (int64_t)(call_7_5);
        if (x19 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x19 + 8));
            auto call_10_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_10_3) & 1) != 0) {
                auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &local_8, /* sret_x8= */ &local_10);
                auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x20 = (int64_t)(call_11_1);
                if (((call_11_3) & 1) != 0) goto loc_a647cc;
                auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_12_1)));
                x0 = (int64_t)(call_12_2);
                if (x0 == 0) goto loc_a647cc;
                auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_13_1);
                goto loc_a647d0;
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        loc_a647ec:
        auto call_18_1 = sub_96c79c(*(int64_t*)(0x2513070), 0x74976c);
        x0 = (int64_t)(call_18_1);
        return x0;
        loc_a647cc:
        x20 = 0;
        loc_a647d0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x20 != 0) {
            sub_8aeb28(x19);
        }
        goto loc_a647ec;
        // 0xa64590..0xa64884: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xa64884 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a64884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa64884..0xa64888: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa64888 (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a64888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x30b))) != 0) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = BoardTimer_getRtClass_0x75f3d4();
            auto call_1_3 = sub_a84a1c(*(int64_t*)((char*)(call_1_1) + 0x3e0), call_1_2);
            x0 = (int64_t)(call_1_3);
            if (x0 != 0) {
                sub_130bc50(*(int64_t*)((char*)(arg0) + 0x18), ((int32_t)(*(float*)((char*)(x0) + 0x34))), *(float*)((char*)(x0) + 0x34));
            }
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        if (x0 == 0) {
            operator_new@plt(40);
            sub_1094f04();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd00));
        }
        auto call_5_1 = sub_1095244(x0, 0);
        auto v5_2 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) < ((int32_t)(call_5_1))) ? ((int32_t)(call_5_1)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(v5_2));
        x0 = (int64_t)(call_5_1);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_6_1 = operator_new@plt(64);
            *(int64_t*)(call_6_1) = &vtable_CheatManager;
            *(int64_t*)((call_6_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
            *(int64_t*)((call_6_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_6_1;
            *(int32_t*)((char*)(call_6_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x20) = (call_6_1 + 0x28);
            *(uint8_t*)((char*)(call_6_1) + 0x3c) = 0;
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xa64888..0xa64980: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa64980 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a64980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xa64980..0xa64988: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa64988 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a64988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x25) = 1;
        return;
        // 0xa64988..0xa64994: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa64994 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a64994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x25) = 0;
        return sub_a64b38(arg0);
        // 0xa64994..0xa6499c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa6499c (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6499c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x27))) == 0) {
            auto call_1_1 = sub_a64c8c(arg0);
            *(uint8_t*)((char*)(arg0) + 0x27) = 1;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xa6499c..0xa649d0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa649d0 (148 bytes, 37 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a649d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa6525c);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        auto call_0_1 = sub_135a5cc(arg1, 700000, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xa649d0..0xa64a64: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa64a64 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a64a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x0 != 0) {
            return sub_130b568();
        }
        return x0;
        // 0xa64a64..0xa64a74: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa64a74 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a64a74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x0 != 0) {
            return sub_130b7b4();
        }
        return x0;
        // 0xa64a74..0xa64a84: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa64b38 (340 bytes, 85 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a64b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_5_2 = Plant_getRtClass_0x126b964();
                auto vcall_5_3 = x21->vfunc_4(call_5_2);
                *(uint8_t*)((char*)(((((vcall_5_3) & 1) != 0) ? x21 : 0)) + 0x129) = 0;
                auto call_5_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_5_4);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            if (x21 != x20) {
                do {
                    auto call_7_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_7_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        return x0;
        // 0xa64b38..0xa64c8c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xa64c8c (440 bytes, 110 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a64c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        local_20 = 0;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bb0160) /* rodata 0x1bb0160: i32x4={0, 0, 9, 5} */;
        auto call_0_1 = sub_86f180(&local_20, 1, &local_10);
        x0 = (int64_t)(call_0_1);
        if (x20 != x24) {
            x21 = (int64_t)((arg0 + 40));
            x25 = 1;
            do {
                x22 = (int64_t)(*(int64_t*)(x20));
                if (x22 != 0) {
                    auto call_3_1 = Plant_getRtClass_0x126b964();
                    auto vcall_3_2 = x22->vfunc_4(call_3_1);
                    x0 = (int64_t)(vcall_3_2);
                    if (((x0) & 1) != 0) {
                        auto call_4_1 = Plant_getRtClass_0x126b964();
                        auto vcall_4_2 = x22->vfunc_4(call_4_1);
                        *(uint8_t*)((char*)(((((vcall_4_2) & 1) != 0) ? x22 : 0)) + 0x129) = ((int32_t)x25);
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
                        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x38))) {
                            sub_14d90ec(x0, &local_8);
                            *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 8);
                        } else {
                            sub_7ca3c0(x21, &local_8);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        auto call_7_2 = RtWeakPtr_Reset_0x14d9154(sp);
                        x0 = (int64_t)(call_7_2);
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        if (x20 != 0) {
            auto call_11_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xa64c8c..0xa64e44: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0xa64e44 (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a64e44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = BoardTimer_getRtClass_0x75f3d4();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        auto call_0_4 = sub_5f5ebc(arg0);
        auto call_0_5 = sub_7511b0(*(float*)((char*)(call_0_4) + 0x7c));
        auto call_0_6 = sub_5f5ebc(arg0);
        auto v0_7 = (((int64_t)((*(int64_t*)((char*)(call_0_6) + 0xd8) - *(int64_t*)((char*)(call_0_6) + 0xd0))) >> 2) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_6) + 0xd0));
        x10 = (int64_t)(v0_7);
        x20 = (int64_t)(call_0_3);
        x21 = (int64_t)(((int32_t)(call_0_5)));
        x23 = (int64_t)(((int64_t)(*(float*)((char*)(call_0_4) + 0x7c))));
        if ((uint64_t)(x10) >= (uint64_t)(2)) {
            x9 = 0;
            x11 = (int64_t)((x8 + 12));
            loc_a64ed0: // loop header
            if (((int32_t)x21) >= ((int32_t)(*(int32_t*)(x11)))) {
                bool cond_3 = ((uint64_t)(x10) > (uint64_t)((x9 + 2)));
                int64_t prev_x9_3 = x9;
                x9 = (int64_t)((x9 + 1));
                x11 = (int64_t)((x11 + 12));
                x12 = (int64_t)((prev_x9_3 + 1));
                if (cond_3) goto loc_a64ed0;
                x9 = (int64_t)(((int32_t)x12));
            }
            if (((int32_t)x9) != 0) {
                if ((x8 + ((int64_t)(int32_t)(((int32_t)x9)) * (int64_t)(int32_t)(12))) != 0) {
                    x23 = (int64_t)((*(int32_t*)((char*)((x8 + (((int32_t)(x9)) * 12))) + 0x8) + x23));
                }
            }
        }
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xa63814);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_7600fc(x20, 0, 1, &local_8, ((float)((int64_t)(x23))));
        sub_130bd60(*(int64_t*)((char*)(arg0) + 0x18), 1);
        auto call_8_3 = sub_130bc50(*(int64_t*)((char*)(arg0) + 0x18), ((int32_t)(*(float*)((char*)(x20) + 0x34))), *(float*)((char*)(x20) + 0x34));
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xa64e44..0xa64fb8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xa6525c (176 bytes, 44 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a6525c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d0 = 0.0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x18) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x25))) == 0) {
                sub_154e9ac(arg1);
                *(int64_t*)((char*)(arg1) + 0x10) = 0;
                auto call_2_2 = sub_81c668(*(int64_t*)((char*)(arg0) + 0x18));
                d0 = (double)(simd_scvtf_2s(*(double*)((char*)(call_2_2) + 0x44))); // 0xa652b8
                double fv2_3 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0)), (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1)));
                *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + simd_lane_f32(d0, 0));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + simd_lane_f32(d0, 1));
                *(double*)(&local_8) = simd_splat_imm(0xc0000000c);
                call_2_2->vfunc_38(&local_8, arg1, fv2_3, *(double*)((char*)(arg1) + 0x10));
                auto call_2_5 = sub_154eb48(arg1);
                x0 = (int64_t)(call_2_5);
            }
        }
        return x0;
        // 0xa6525c..0xa6530c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa65b7c (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a65b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa65b7c..0xa65b98: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa65bd8 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a65bd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0xa65bd8..0xa65bf4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa65bf4 (452 bytes, 113 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a65bf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x24 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x24 == 0) goto loc_a65d90;
            }
            auto call_3_1 = operator_new@plt(((x24 + (x24 << 1)) << 3));
            x22 = (int64_t)(call_3_1);
            loc_a65c84: // loop header
            auto call_4_1 = sub_80c95c((x22 + (x21 * 24)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x24 * 24)));
            x9 = (int64_t)(((x22 + (x21 * 24)) + 24));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)((x22 + (x21 * 24)));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x23) {
                x10 = 0;
                x12 = (int64_t)((x23 - x11));
                do {
                    *(int64_t*)((char*)((x21 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x21 + x10)) - 0x18) = 0;
                    *(__int128*)((char*)((x21 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x21 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 24));
                } while (x12 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((x21 + x10));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_a65cfc;
            }
            x20 = (int64_t)(x23);
            loc_a65cfc:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x23 != x20) {
                x21 = (int64_t)(x23);
                do {
                    int64_t prev_x21_11 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x22 = (int64_t)(*(int64_t*)((prev_x21_11 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x19 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x19 != x22) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                x19 = (int64_t)((x19 - 8));
                            } while (x22 != x19);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_a65d44;
                        }
                        x0 = (int64_t)(x22);
                        loc_a65d44:
                        *(int64_t*)((char*)(x23) - 0x10) = x22;
                        auto call_16_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_16_1);
                    }
                    x23 = (int64_t)(x21);
                } while (x23 != x20);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a65d90:
        x22 = 0;
        goto loc_a65c84;
        // 0xa65bf4..0xa65db8: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0xa65db8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a65db8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa65db8..0xa65dd4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa65dd4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a65dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa65dd4..0xa65df0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa65df0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a65df0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa65df0..0xa65e0c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa65e0c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a65e0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa65e0c..0xa65e28: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa65e28 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a65e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xa65e28..0xa65e44: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa842e8 (4 bytes, 1 instructions, role=helper_d8, classCallers=13)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a842e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa842e8..0xa842ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa85a5c (952 bytes, 238 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a85a5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg1);
        sub_a873fc(*(int64_t*)(0x2513070), g_data_0xa842e8, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto call_0_5 = sub_5d8abc(arg1);
        x19 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if (((call_0_5) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (x22 != 0) {
                auto call_6_1 = LevelModuleProperties_getRtClass_0x11c7604();
                auto vcall_6_2 = x22->vfunc_4(call_6_1);
                if (((vcall_6_2) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                    auto vcall_11_2 = x22->vfunc_14();
                    auto call_11_3 = sub_8ae4cc(vcall_11_2, 78, 1);
                    local_30 = (int64_t)(call_11_3);
                    x0 = (int64_t)(call_11_3);
                    x8 = (int64_t)(local_48);
                    if (x8 != local_50) {
                        *(int64_t*)(x8) = x0;
                        local_48 = (int64_t)((local_48 + 8));
                    } else {
                        sub_a892f8(&local_40, &local_30);
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
                    sub_10b918c(x22, &local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    local_10 = 0;
                    local_30->vfunc_13(&local_10);
                    if (arg1 != x22) {
                        do {
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
                            RtWeakPtr_InitNull_0x14d90dc(sp);
                            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                            sub_a85a5c(arg0, sp, &local_40);
                            RtWeakPtr_Reset_0x14d9154(sp);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                            x21 = (int64_t)((x21 + 8));
                        } while (x22 != x21);
                    }
                    sub_a874e0(arg2, *(int64_t*)((char*)(arg2) + 0x8), local_40, local_48);
                    if (arg0 != 0) {
                        if (arg2 != arg0) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                x19 = (int64_t)((x19 - 8));
                            } while (arg0 != x19);
                            x0 = (int64_t)(local_10);
                            goto loc_a85ce4;
                        }
                        x0 = (int64_t)(arg0);
                        loc_a85ce4:
                        operator_delete@plt(x0);
                    }
                }
            }
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0xa85a5c..0xa85e14: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 57 basic blocks (10 unwind)
    }

    // helper @ 0xa85e14 (228 bytes, 57 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a85e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_a89578((arg0 + 8), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_3_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_3_2);
        return x0;
        // 0xa85e14..0xa85ef8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xa85fdc (280 bytes, 70 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a85fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 16));
        x21->vfunc_13(arg2);
        auto vcall_4_4 = arg1->vfunc_14(arg2);
        x0 = (int64_t)(vcall_4_4);
        return x0;
        // 0xa85fdc..0xa860f4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xa860f4 (396 bytes, 99 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a860f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        sub_a85a5c(arg0, &local_18, &local_20);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(arg1);
        if (x20 != x22) {
            do {
                auto call_1_1 = sub_a85e14(arg0, *(int64_t*)(x20));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            if (x22 != x20) {
                do {
                    auto call_3_1 = sub_10b9210(*(int64_t*)(x22));
                    x0 = (int64_t)(call_3_1);
                    x22 = (int64_t)((x22 + 8));
                } while (x20 != x22);
                goto loc_a861a0;
            }
        }
        x22 = (int64_t)(x20);
        loc_a861a0:
        local_8 = 0;
        if (x22 != x20) {
            do {
                auto call_7_1 = sub_a85fdc(x0, *(int64_t*)(x22), sp);
                x0 = (int64_t)(call_7_1);
                x22 = (int64_t)((x22 + 8));
            } while (x20 != x22);
        }
        sub_a86280(arg0, sp);
        sub_5c95e4(sp, local_8);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xa860f4..0xa86280: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xa86280 (308 bytes, 77 instructions, role=helper_d7, classCallers=14)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a86280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_6b8c40(sp, *(int64_t*)(arg1), (arg1 + 0x8));
        sub_956c78(*(int64_t*)(0x2593760), sp);
        x20 = (int64_t)((arg1 + 0x8));
        x22 = (int64_t)(*(int64_t*)(0x2593760));
        if (x22 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x22) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(local_0);
                goto loc_a86318;
            }
            x0 = (int64_t)(x22);
            loc_a86318:
            operator_delete@plt(x0);
        }
        auto call_9_1 = sub_a86cc0((arg0 + 32), *(int64_t*)((char*)(arg0) + 0x28), *(int64_t*)(arg1), arg1);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xa86280..0xa863b4: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xa863b4 (316 bytes, 79 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a863b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = OutroModule_getRtClass_0x105f848();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x20 = (int64_t)(call_0_3);
        if (x20 != 0) {
            auto call_1_1 = OutroModule_getRtClass_0x105f848();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) goto loc_a864a0;
        }
        auto call_2_1 = sub_a864f0(arg0);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 136));
            sub_a860f4(arg0, &local_8);
            auto call_7_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_7_5);
        }
        loc_a864a0:
        return x0;
        // 0xa863b4..0xa864f0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xa864f0 (496 bytes, 124 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a864f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        sub_ce4d8c(arg0);
        auto call_0_2 = sub_a9f6f0();
        if (((call_0_2) & 1) != 0) {
            local_30 = 2;
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "E");
            local_20 = (int64_t)(((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_7 = sub_14d8788();
            auto call_1_8 = sub_14d8934(call_1_7, "L");
            local_10 = (int64_t)(((int32_t)(call_1_8)));
            auto call_1_9 = sub_14d8788();
            sub_14d89c4(call_1_9, local_10);
            auto call_1_11 = sub_14d8788();
            auto call_1_12 = sub_14d896c(call_1_11, local_10);
            sub_14d913c(((char*)(&local_30) + 8), &local_20, &local_10, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, ((char*)(&local_30) + 8));
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_30) + 8));
            auto call_1_17 = sub_14d8788();
            sub_14d89ec(call_1_17, local_10);
            auto call_1_19 = sub_14d8788();
            sub_14d89ec(call_1_19, local_20);
            auto call_1_21 = sub_5d8abc(&local_40);
            if (((call_1_21) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_40);
                sub_a860f4(arg0, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                x0 = 1;
                goto loc_a86628;
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
        }
        x0 = 0;
        loc_a86628:
        return x0;
        // 0xa864f0..0xa866e0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (5 unwind)
    }

    // helper @ 0xa866e0 (576 bytes, 144 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a866e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = OutroModule_getRtClass_0x105f848();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_3);
        if (x21 != 0) {
            auto call_1_1 = OutroModule_getRtClass_0x105f848();
            auto vcall_1_2 = x21->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                x24 = 0;
                goto loc_a86760;
            }
        }
        auto call_3_1 = sub_a864f0(arg0);
        x0 = (int64_t)(call_3_1);
        if (((x0) & 1) == 0) {
            x24 = 1;
            loc_a86760:
            x22 = (int64_t)(call_5_1);
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
            auto call_9_2 = sub_5d8abc((x22 + 144));
            if (((int32_t)((((int32_t)x24) & ((int32_t)(call_9_2))))) == 1) {
                auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, x21, /* sret_x8= */ &local_10);
                auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x20 = (int64_t)(call_10_1);
                if (((call_10_3) & 1) != 0) goto loc_a86860;
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 == 0) goto loc_a86860;
                auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_12_1);
                goto loc_a86864;
            }
            sub_10f0550(((int32_t)x20), /* sret_x8= */ &local_10);
            if (((int32_t)x24) != 0) {
                auto call_14_1 = sub_5d8abc(&local_10);
                if (((call_14_1) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
                    sub_a860f4(arg0, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                }
            }
            loc_a86894:
            auto call_19_1 = RtWeakPtr_Reset_0x14d9154();
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_a86860:
        x20 = 0;
        loc_a86864:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 144));
        sub_a860f4(arg0, &local_8);
        goto loc_a86894;
        // 0xa866e0..0xa86920: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (6 unwind)
    }

    // helper @ 0xa873fc (228 bytes, 57 instructions, role=helper_d8, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a873fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x20 != x21) {
            do {
                x20->vfunc_5(sp);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(arg0);
        }
        auto call_5_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0xa873fc..0xa874e0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa874e0 (756 bytes, 189 instructions, role=helper_d8, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a874e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x25 = (int64_t)((arg3 - arg2));
        if ((x21 - x22) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x25) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)));
                x24 = (int64_t)(*(int64_t*)(arg0));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_a877b8;
                x9 = (int64_t)((x9 - x24));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_a87664;
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_a877b0;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_a87668;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x12 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg2 + (x9 << 3)) == arg3);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x11 = (int64_t)((arg2 + (prev_x9_8 << 3)));
                if (!cond_8) {
                    x13 = (int64_t)(x11);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)(x13);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x13 = (int64_t)((x13 + 0x8));
                    } while (arg3 != x13);
                }
                if (x12 < 1) {
                    loc_a87790:
                    return x19;
                }
                x21 = (int64_t)(x11);
                goto loc_a87600;
            }
            x9 = (int64_t)(x8);
            loc_a87600:
            x2 = (int64_t)((x9 - (arg1 + (x10 << 3))));
            x10 = (int64_t)((x9 - (x10 << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)(x11) = *(int64_t*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x10 = (int64_t)((x10 + 0x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x9 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            if ((x21 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        goto loc_a87790;
        loc_a87664:
        x26 = 0x1fffffffffffffff;
        loc_a87668:
        auto call_22_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_22_1);
        loc_a87674: // loop header
        x12 = (int64_t)(((int64_t)((arg1 - x24)) >> 3));
        x27 = (int64_t)((x23 + (((int64_t)((arg1 - x24)) >> 3) << 3)));
        if (arg2 != arg3) {
            x8 = (int64_t)(((x12 + ((uint64_t)((x25 - 8)) >> 3)) + 1));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            x10 = (int64_t)(x27);
            x11 = (int64_t)(arg2);
            x13 = (int64_t)((x12 + ((uint64_t)((x25 - 8)) >> 3)));
            x14 = (int64_t)(((uint64_t)((x25 - 8)) >> 3));
            if ((uint64_t)(x9) >= (uint64_t)(4)) {
                if ((uint64_t)(x27) < (uint64_t)(((arg2 + (x14 << 3)) + 8))) {
                    x10 = (int64_t)(x27);
                    x11 = (int64_t)(arg2);
                    if ((uint64_t)(x11) < (uint64_t)(((x23 + (x13 << 3)) + 8))) goto loc_a87714;
                }
                x10 = (int64_t)((x27 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((arg2 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x12 = (int64_t)(((x23 + (x12 << 3)) + 16));
                x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
                x14 = (int64_t)((arg2 + 16));
                x15 = (int64_t)((x9 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)(x12) = *(__int128*)(x14);
                    x12 = (int64_t)((x12 + 32));
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 4));
                } while (x15 != 0);
                if (x9 == x13) goto loc_a87724;
            }
            loc_a87714: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x11);
            x10 = (int64_t)((x10 + 0x8));
            x11 = (int64_t)((x11 + 0x8));
            if (arg3 != x11) goto loc_a87714;
            loc_a87724:
            x21 = (int64_t)((x23 + (x8 << 3)));
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a87734;
        }
        x21 = (int64_t)(x27);
        loc_a87734:
        x22 = (int64_t)((x27 - (arg1 - x24)));
        if ((arg1 - x24) >= 1) {
            memcpy@plt(x22, x24);
        }
        x23 = (int64_t)((x23 + (x26 << 3)));
        x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x25 >= 1) {
            memcpy@plt(x21, arg1, x25);
            x21 = (int64_t)((x21 + x25));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x19 = (int64_t)(x27);
        goto loc_a87790;
        loc_a877b0:
        x23 = 0;
        goto loc_a87674;
        loc_a877b8:
        throw_length_error_0x5ac8b8(arg0);
        // 0xa874e0..0xa877d4: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0xa892f8 (324 bytes, 81 instructions, role=helper_d8, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a892f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_a89418;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a893a4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a893a4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a893b0: // loop header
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
        loc_a89418:
        x23 = 0;
        goto loc_a893b0;
        // 0xa892f8..0xa8943c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa89578 (496 bytes, 124 instructions, role=helper_d8, classCallers=12)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a89578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_a896e4;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_a89624;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_a89624:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_a89630: // loop header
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
                goto loc_a89684;
            }
            x24 = (int64_t)(x23);
            loc_a89684:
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
        loc_a896e4:
        x19 = 0;
        goto loc_a89630;
        // 0xa89578..0xa89768: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xa9f1a8 (848 bytes, 212 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9f1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x4f8))) == ((uint8_t)(((int32_t)(x21))))) {
            if ((((int32_t)x2) & 1) == 0) goto loc_a9f494;
        }
        auto call_2_1 = sub_71a84c((arg0 + 1352));
        *(uint8_t*)((char*)(arg0) + 0x4f8) = ((int32_t)x21);
        x0 = (int64_t)(call_2_1);
        x19 = (int64_t)((arg0 + 1352));
        x23 = (int64_t)(((int8_t)(((int32_t)x21))));
        if ((uint64_t)(((int32_t)(x23))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x23)))) { // jump table @ 0x1bcbf3c
                case 0: goto loc_a9f214;
                case 1: goto loc_a9f280;
                case 2: goto loc_a9f244;
                case 3: goto loc_a9f384;
                default: goto loc_a9f494;
            }
            loc_a9f214:
            sub_71aae8(x19, g_data_0x25780b8, g_data_0x25780c8, 8, 0.35f);
            loc_a9f270:
            auto call_6_1 = sub_71ac14(x19, 0);
            x0 = (int64_t)(call_6_1);
        }
        loc_a9f494:
        return x0;
        loc_a9f244:
        sub_71aae8(x19, g_data_0x25780d8, g_data_0x25780e8, 8, 0.65f);
        goto loc_a9f270;
        loc_a9f280:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_8_1 = operator_new@plt(72);
            memset@plt(call_8_1, 0, 72);
            *(int64_t*)(call_8_1) = &vtable_AudioMgr;
            *(int64_t*)((call_8_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
            auto call_8_3 = operator_new@plt(16);
            *(int32_t*)(call_8_3) = 0;
            *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
            *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        sub_a38d18(x8, "Play_Game_150_Speed", 0);
        x19 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(x19) + 0x30) = 0x3fc00000;
        std::string sso_0 = "FastForward";
        auto call_11_1 = sub_1687b88(sp, 1);
        x0 = (int64_t)(call_11_1);
        loc_a9f484:
        goto loc_a9f494;
        loc_a9f384:
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_13_1 = operator_new@plt(72);
            memset@plt(call_13_1, 0, 72);
            *(int64_t*)(call_13_1) = &vtable_AudioMgr;
            *(int64_t*)((call_13_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = (call_13_1 + 0x18);
            auto call_13_3 = operator_new@plt(16);
            *(int32_t*)(call_13_3) = 0;
            *(int64_t*)((char*)(call_13_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_13_1 + 56)), call_13_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_13_1 + 48)), call_13_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_13_1) + 0x28) = call_13_3;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        sub_a38d18(x8, "Play_Game_Normal_Speed", 0);
        x19 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(x19) + 0x30) = 0x3f800000;
        sso_0 = "FastForward";
        auto call_16_1 = sub_1687b88(sp, 0);
        x0 = (int64_t)(call_16_1);
        goto loc_a9f484;
        // 0xa9f1a8..0xa9f4f8: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0xaa44c8 (628 bytes, 157 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa44c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        sub_aa4824(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_LoseMusic", 0);
        sub_a9f1a8(arg0, 3, 0);
        *(int32_t*)((char*)(arg0) + 0x3b0) = 2;
        auto call_2_3 = sub_ce4d8c();
        auto call_2_4 = JoustGameModule_getRtClass_0xa62efc();
        auto call_2_5 = sub_a84a1c(*(int64_t*)((char*)(call_2_3) + 0x3e0), call_2_4);
        if (call_2_5 == 0) {
            auto call_3_1 = sub_ce4d8c();
            auto call_3_2 = ZombossRiftBattleModule_getRtClass_0x7eb84c();
            auto call_3_3 = sub_a84a1c(*(int64_t*)((char*)(call_3_1) + 0x3e0), call_3_2);
            if (call_3_3 == 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x708))) == -1) goto loc_aa471c;
            }
        }
        loc_aa45cc: // loop header
        sub_a9b244(arg0);
        sub_a866e0(*(int64_t*)((char*)(arg0) + 0x3e0), ((int32_t)x20));
        *(uint8_t*)((char*)(arg0) + 0x30b) = 0;
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe610);
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe634);
        auto v6_5 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x128) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x8 = (int64_t)((((int64_t)(v6_5) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x21 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x21 != 0) {
                x22 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x120) + x22) - 0x28)))->vfunc_36();
                    x21 = (int64_t)((x21 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x21 != 0);
            }
        }
        auto call_10_1 = sub_ce4d8c();
        auto call_10_2 = OutroModule_getRtClass_0x105f848();
        auto call_10_3 = sub_a84a1c(*(int64_t*)((char*)(call_10_1) + 0x3e0), call_10_2);
        x20 = (int64_t)(call_10_3);
        if (x20 != 0) {
            auto call_11_1 = OutroModule_getRtClass_0x105f848();
            auto vcall_11_2 = x20->vfunc_4(call_11_1);
            if (((vcall_11_2) & 1) != 0) {
                auto v12_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x188) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x180));
                x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x180));
                x8 = (int64_t)((((int64_t)(v12_1) >> 4) * 0xaaaaaaaaaaaaaaab));
                x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
                if (((int32_t)(x8)) >= 1) {
                    auto vcall_13_1 = x0->vfunc_5();
                    x0 = (int64_t)(vcall_13_1);
                    x20 = (int64_t)(((x8 & 0xffffffff) - 1));
                    if (x20 != 0) {
                        x21 = 88;
                        do {
                            auto vcall_15_1 = ((RtObject*)(((*(int64_t*)((char*)(x19) + 0x180) + x21) - 0x28)))->vfunc_48();
                            x0 = (int64_t)(vcall_15_1);
                            x20 = (int64_t)((x20 - 1));
                            x21 = (int64_t)((x21 + 48));
                        } while (x20 != 0);
                    }
                }
                return x0;
            }
        }
        return sub_aa49bc(arg0);
        loc_aa471c:
        goto loc_aa45cc;
        // 0xaa44c8..0xaa473c: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xaa4748 (220 bytes, 55 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa4748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) == 5) {
            sub_a866e0(*(int64_t*)((char*)(arg0) + 0x3e0), ((int32_t)x20));
            auto v1_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x168) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x160));
            x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x160));
            x8 = (int64_t)((((int64_t)(v1_2) >> 4) * 0xaaaaaaaaaaaaaaab));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
            if (((int32_t)(x8)) >= 1) {
                x0->vfunc_5();
                x22 = (int64_t)(((x8 & 0xffffffff) - 1));
                if (x22 != 0) {
                    x23 = 88;
                    do {
                        ((RtObject*)(((*(int64_t*)((char*)(x21) + 0x160) + x23) - 0x28)))->vfunc_44();
                        x22 = (int64_t)((x22 - 1));
                        x23 = (int64_t)((x23 + 48));
                    } while (x22 != 0);
                }
            }
            auto call_5_1 = sub_ce7424();
            if (((call_5_1) & 1) == 0) goto loc_aa47f4;
        }
        x0 = 0;
        loc_aa47e0: // loop header
        return x0;
        loc_aa47f4:
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) & 0xfffffffe))) == 8) {
            *(int32_t*)((char*)(arg0) + 0x544) = ((int32_t)x20);
            x0 = 0;
            goto loc_aa47e0;
        }
        sub_aa44c8(arg0, ((int32_t)x20));
        x0 = 1;
        goto loc_aa47e0;
        // 0xaa4748..0xaa4824: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xab0e98 (496 bytes, 124 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab0e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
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
        sub_11beef0(x19, 72, /* sret_x8= */ &local_18);
        loc_ab0f48: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x19->vfunc_51();
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_ab0f48;
        }
        auto call_9_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xab0e98..0xab1088: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (6 unwind)
    }

    // helper @ 0xab3960 (616 bytes, 154 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab3960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_ab0e98(arg0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(arg0);
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        x20 = (int64_t)(vcall_2_1);
        if (x20 != 0) {
            sub_1240f14(x20, /* sret_x8= */ sp);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x308))) == 0) {
                auto call_4_1 = sub_1429ba8();
                auto call_4_2 = sub_d95710(call_4_1, sp);
                if (call_4_2 != 0) {
                    sub_958854(*(int64_t*)(0x2593760), sp);
                }
            }
            auto call_6_1 = sub_6300f4();
            if (((call_6_1) & 1) == 0) {
                sub_1241678(x20, sp, 1);
            }
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        auto call_10_1 = sub_ce4d8c();
        auto call_10_2 = JoustGameModule_getRtClass_0xa62efc();
        auto call_10_3 = sub_a84a1c(*(int64_t*)((char*)(call_10_1) + 0x3e0), call_10_2);
        if (call_10_3 == 0) {
            auto call_11_1 = sub_ce4d8c();
            auto call_11_2 = ZombossRiftBattleModule_getRtClass_0x7eb84c();
            auto call_11_3 = sub_a84a1c(*(int64_t*)((char*)(call_11_1) + 0x3e0), call_11_2);
            if (call_11_3 == 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x708))) == -1) goto loc_ab3b94;
            }
        }
        loc_ab3a68: // loop header
        sub_a9b244(arg0);
        sub_141cb50((arg0 + 232));
        *(int32_t*)((char*)(arg0) + 0x3b0) = 1;
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe60c);
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe634);
        sub_ab3bc8(arg0);
        sub_a863b4(*(int64_t*)((char*)(arg0) + 0x3e0));
        *(uint8_t*)((char*)(arg0) + 0x30b) = 0;
        auto v14_7 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x128) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x120));
        x8 = (int64_t)((((int64_t)(v14_7) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = 0xaaaaaaaaaaaaaaab;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x23 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x23 != 0) {
                x24 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x22) + 0x120) + x24) - 0x28)))->vfunc_36();
                    x23 = (int64_t)((x23 - 1));
                    x24 = (int64_t)((x24 + 48));
                } while (x23 != 0);
            }
        }
        auto v18_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x148) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x140));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x140));
        x8 = (int64_t)((((int64_t)(v18_1) >> 4) * x20));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x22 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x19) + 0x140) + x22) - 0x28)))->vfunc_40();
                    x20 = (int64_t)((x20 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x20 != 0);
            }
        }
        sub_d6f850();
        auto call_22_2 = sub_d6f728();
        x0 = (int64_t)(call_22_2);
        return x0;
        loc_ab3b94:
        goto loc_ab3a68;
        // 0xab3960..0xab3bc8: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0xab3bc8 (3580 bytes, 895 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab3bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x51a))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51b))) == 0) goto loc_ab3c64;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x518))) != 0) {
            loc_ab3c0c: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x519))) == 0) {
                auto call_4_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_4_2 = strlen@plt(*(int64_t*)(0x25132b0));
                x20 = (int64_t)(call_4_1);
                x21 = (int64_t)(*(int64_t*)(0x25132b0));
                x22 = (int64_t)(call_4_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_ab3d7c;
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab3d9c;
                goto loc_ab3dac;
            }
        }
        loc_ab3d1c:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51e))) != 0) {
            loc_ab3d24: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51f))) == 0) {
                auto call_19_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_19_2 = strlen@plt(*(int64_t*)(0x2513368));
                x20 = (int64_t)(call_19_1);
                x21 = (int64_t)(*(int64_t*)(0x2513368));
                x22 = (int64_t)(call_19_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_ab3e50;
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab3e70;
                goto loc_ab3e80;
            }
        }
        loc_ab3de4:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51d))) != 0) {
            loc_ab3dec: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51c))) == 0) {
                sub_8bf6fc();
                sub_12412fc(/* sret_x8= */ sp);
                x20 = (int64_t)(local_0);
                x21 = (int64_t)(sp);
                if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_8) == 5) {
                    auto call_31_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x21 | 1) : local_10), "beach", 5);
                    x21 = (int64_t)((((int32_t)(call_31_1)) == 0));
                    if ((((int32_t)x20) & 1) != 0) goto loc_ab3ec4;
                    goto loc_ab3ecc;
                }
                x21 = 0;
                if ((((int32_t)x20) & 1) != 0) {
                    loc_ab3ec4:
                    operator_delete@plt(local_10);
                }
                loc_ab3ecc:
                if (((int32_t)x21) != 0) {
                    auto call_42_1 = sub_8a52f4();
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 0;
                    auto call_42_2 = strlen@plt(*(int64_t*)(0x25132f0));
                    x20 = (int64_t)(call_42_1);
                    x21 = (int64_t)(*(int64_t*)(0x25132f0));
                    x22 = (int64_t)(call_42_2);
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x22 << 1))));
                        x23 = (int64_t)((sp | 1));
                        if (x22 != 0) goto loc_ab3f40;
                        goto loc_ab3f50;
                    }
                    auto call_46_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_46_1);
                    loc_ab3f40:
                    memcpy@plt(x23, x21, x22);
                    loc_ab3f50:
                    *(uint8_t*)((char*)(x23) + x22) = 0;
                    sub_8a8538(x20, sp, 100.0f);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    sub_8a52f4();
                    sub_8a8674();
                }
            }
        }
        loc_ab3f80:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x520))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x521))) == 0) goto loc_ab3ff0;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x523))) != 0) {
            loc_ab3f98: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x522))) == 0) {
                auto call_55_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_55_2 = strlen@plt(*(int64_t*)(0x2513320));
                x20 = (int64_t)(call_55_1);
                x21 = (int64_t)(*(int64_t*)(0x2513320));
                x22 = (int64_t)(call_55_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) >= (uint64_t)(23)) goto loc_ab4178;
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab4198;
                goto loc_ab41a8;
            }
        }
        loc_ab40a8:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x528))) != 0) {
            loc_ab40b0: // loop header
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x524))) >= 5) {
                auto call_70_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_70_2 = strlen@plt(*(int64_t*)(0x2513318));
                x20 = (int64_t)(call_70_1);
                x21 = (int64_t)(*(int64_t*)(0x2513318));
                x22 = (int64_t)(call_70_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x22 != 0) goto loc_ab412c;
                    goto loc_ab413c;
                }
                auto call_74_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_74_1);
                loc_ab412c:
                memcpy@plt(x23, x21, x22);
                loc_ab413c:
                *(uint8_t*)((char*)(x23) + x22) = 0;
                sub_8a8538(x20, sp, 100.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_8a52f4();
                sub_8a8674();
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x529))) != 0) goto loc_ab41e8;
                goto loc_ab42a0;
            }
        }
        loc_ab41e0:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x529))) != 0) {
            loc_ab41e8:
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x52a))) == 0) {
                auto call_87_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_87_2 = strlen@plt(*(int64_t*)(0x2513338));
                x20 = (int64_t)(call_87_1);
                x21 = (int64_t)(*(int64_t*)(0x2513338));
                x22 = (int64_t)(call_87_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x22 != 0) goto loc_ab4260;
                    goto loc_ab4270;
                }
                auto call_91_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_91_1);
                loc_ab4260:
                memcpy@plt(x23, x21, x22);
                loc_ab4270:
                *(uint8_t*)((char*)(x23) + x22) = 0;
                sub_8a8538(x20, sp, 100.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_8a52f4();
                sub_8a8674();
            }
        }
        loc_ab42a0:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x530))) >= 3) {
            auto call_97_1 = sub_8a52f4();
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            auto call_97_2 = strlen@plt(*(int64_t*)(0x2513348));
            x20 = (int64_t)(call_97_1);
            x21 = (int64_t)(*(int64_t*)(0x2513348));
            x22 = (int64_t)(call_97_2);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab431c;
                goto loc_ab432c;
            }
            auto call_101_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_101_1);
            loc_ab431c:
            memcpy@plt(x23, x21, x22);
            loc_ab432c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x538))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x539))) == 0) goto loc_ab43cc;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x53a))) != 0) {
            loc_ab4374: // loop header
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x53b))) == 0) {
                auto call_110_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_110_2 = strlen@plt(*(int64_t*)(0x2513390));
                x20 = (int64_t)(call_110_1);
                x21 = (int64_t)(*(int64_t*)(0x2513390));
                x22 = (int64_t)(call_110_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x22 != 0) goto loc_ab44a8;
                    goto loc_ab44b8;
                }
                auto call_124_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_124_1);
                loc_ab44a8:
                memcpy@plt(x23, x21, x22);
                loc_ab44b8:
                *(uint8_t*)((char*)(x23) + x22) = 0;
                sub_8a8538(x20, sp, 100.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_8a52f4();
                sub_8a8674();
            }
        }
        loc_ab44e8:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x540))) >= 10) {
            auto call_130_1 = sub_8a52f4();
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            auto call_130_2 = strlen@plt(*(int64_t*)(0x25133a8));
            x20 = (int64_t)(call_130_1);
            x21 = (int64_t)(*(int64_t*)(0x25133a8));
            x22 = (int64_t)(call_130_2);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab4564;
                goto loc_ab4574;
            }
            auto call_134_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_134_1);
            loc_ab4564:
            memcpy@plt(x23, x21, x22);
            loc_ab4574:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x52b))) != 0) {
            auto call_140_1 = sub_8a52f4();
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            auto call_140_2 = strlen@plt(*(int64_t*)(0x25133c0));
            x20 = (int64_t)(call_140_1);
            x21 = (int64_t)(*(int64_t*)(0x25133c0));
            x22 = (int64_t)(call_140_2);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab461c;
                goto loc_ab462c;
            }
            auto call_144_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_144_1);
            loc_ab461c:
            memcpy@plt(x23, x21, x22);
            loc_ab462c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x53c))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x53d))) == 0) {
                auto call_151_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_151_2 = strlen@plt(*(int64_t*)(0x25133d8));
                x20 = (int64_t)(call_151_1);
                x21 = (int64_t)(*(int64_t*)(0x25133d8));
                x22 = (int64_t)(call_151_2);
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x22 << 1))));
                    x23 = (int64_t)((sp | 1));
                    if (x22 != 0) goto loc_ab46dc;
                    goto loc_ab46ec;
                }
                auto call_155_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_155_1);
                loc_ab46dc:
                memcpy@plt(x23, x21, x22);
                loc_ab46ec:
                *(uint8_t*)((char*)(x23) + x22) = 0;
                sub_8a8538(x20, sp, 100.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_8a52f4();
                sub_8a8674();
            }
        }
        auto call_160_1 = sub_ab49c4();
        if (((int32_t)(call_160_1)) >= 20) {
            auto call_161_1 = sub_8a52f4();
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            auto call_161_2 = strlen@plt(*(int64_t*)(0x25133e0));
            x20 = (int64_t)(call_161_1);
            x21 = (int64_t)(*(int64_t*)(0x25133e0));
            x22 = (int64_t)(call_161_2);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_ab495c;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab4798;
                goto loc_ab47a8;
            }
            auto call_165_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_165_1);
            loc_ab4798:
            memcpy@plt(x23, x21, x22);
            loc_ab47a8:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
        }
        auto call_170_1 = sub_ab4bbc(arg0);
        x0 = (int64_t)(call_170_1);
        if (((x0) & 1) != 0) {
            sub_8bf6fc();
            auto call_171_2 = sub_12412fc(/* sret_x8= */ sp);
            x0 = (int64_t)(call_171_2);
            x20 = (int64_t)(local_0);
            x21 = (int64_t)(sp);
            if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_8) == 6) {
                auto call_172_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x21 | 1) : local_10), "modern", 6);
                x0 = (int64_t)(call_172_1);
                if (((int32_t)(x0)) == 0) goto loc_ab4844;
            }
            if ((((int32_t)x20) & 1) != 0) {
                auto call_174_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_174_1);
            }
        }
        loc_ab4930:
        return x0;
        loc_ab3c64:
        auto call_8_1 = sub_8a52f4();
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        auto call_8_2 = strlen@plt(*(int64_t*)(0x25132c0));
        x20 = (int64_t)(call_8_1);
        x21 = (int64_t)(*(int64_t*)(0x25132c0));
        x22 = (int64_t)(call_8_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab3cd4;
                goto loc_ab3ce4;
            }
            auto call_12_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_12_1);
            loc_ab3cd4:
            memcpy@plt(x23, x21, x22);
            loc_ab3ce4:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x518))) != 0) goto loc_ab3c0c;
            goto loc_ab3d1c;
        }
        loc_ab495c:
        throw_length_error_0x5ac64c(sp);
        loc_ab3d7c:
        auto call_23_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_23_1);
        loc_ab3d9c:
        memcpy@plt(x23, x21, x22);
        loc_ab3dac:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        sub_8a8538(x20, sp, 100.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_8a52f4();
        sub_8a8674();
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51e))) != 0) goto loc_ab3d24;
        goto loc_ab3de4;
        loc_ab3e50:
        auto call_33_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_33_1);
        loc_ab3e70:
        memcpy@plt(x23, x21, x22);
        loc_ab3e80:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        sub_8a8538(x20, sp, 100.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_8a52f4();
        sub_8a8674();
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x51d))) != 0) goto loc_ab3dec;
        goto loc_ab3f80;
        loc_ab3ff0:
        auto call_59_1 = sub_8a52f4();
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        auto call_59_2 = strlen@plt(*(int64_t*)(0x25132e8));
        x20 = (int64_t)(call_59_1);
        x21 = (int64_t)(*(int64_t*)(0x25132e8));
        x22 = (int64_t)(call_59_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab4060;
                goto loc_ab4070;
            }
            auto call_63_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_63_1);
            loc_ab4060:
            memcpy@plt(x23, x21, x22);
            loc_ab4070:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x523))) != 0) goto loc_ab3f98;
            goto loc_ab40a8;
        }
        goto loc_ab495c;
        loc_ab4178:
        auto call_80_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_80_1);
        loc_ab4198:
        memcpy@plt(x23, x21, x22);
        loc_ab41a8:
        *(uint8_t*)((char*)(x23) + x22) = 0;
        sub_8a8538(x20, sp, 100.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_8a52f4();
        sub_8a8674();
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x528))) != 0) goto loc_ab40b0;
        goto loc_ab41e0;
        loc_ab43cc:
        auto call_114_1 = sub_8a52f4();
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        auto call_114_2 = strlen@plt(*(int64_t*)(0x2513378));
        x20 = (int64_t)(call_114_1);
        x21 = (int64_t)(*(int64_t*)(0x2513378));
        x22 = (int64_t)(call_114_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_ab443c;
                goto loc_ab444c;
            }
            auto call_118_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_118_1);
            loc_ab443c:
            memcpy@plt(x23, x21, x22);
            loc_ab444c:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_8a8538(x20, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            sub_8a8674();
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x53a))) != 0) goto loc_ab4374;
            goto loc_ab44e8;
        }
        goto loc_ab495c;
        loc_ab4844:
        auto call_175_1 = sub_ce4d8c();
        auto call_175_2 = BeghouledModule_getRtClass_0x127f8e0();
        auto call_175_3 = sub_a84a1c(*(int64_t*)((char*)(call_175_1) + 0x3e0), call_175_2);
        x0 = (int64_t)(call_175_3);
        x20 = (int64_t)(call_175_3);
        if (((local_0) & 1) != 0) {
            auto call_176_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_176_1);
        }
        if (x20 == 0) {
            auto call_178_1 = sub_ab4ecc(arg0);
            x0 = (int64_t)(call_178_1);
            if (((x0) & 1) != 0) {
                auto call_179_1 = sub_8a52f4();
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                auto call_179_2 = strlen@plt(*(int64_t*)(0x25133c8));
                x19 = (int64_t)(call_179_1);
                x20 = (int64_t)(*(int64_t*)(0x25133c8));
                x21 = (int64_t)(call_179_2);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ab495c;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_ab48f0;
                    goto loc_ab4900;
                }
                auto call_183_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_183_1);
                loc_ab48f0:
                memcpy@plt(x22, x20, x21);
                loc_ab4900:
                *(uint8_t*)((char*)(x22) + x21) = 0;
                sub_8a8538(x19, sp, 100.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_8a52f4();
                auto call_187_2 = sub_8a8674();
                x0 = (int64_t)(call_187_2);
            }
        }
        goto loc_ab4930;
        // 0xab3bc8..0xab49c4: 895 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 210 basic blocks (15 unwind)
    }

    // helper @ 0xab49c4 (504 bytes, 126 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab49c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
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
        sub_11beef0(x19, 70, /* sret_x8= */ &local_18);
        x19 = 0;
        loc_ab4a84:
        auto call_4_1 = sub_14ea3cc(&local_18);
        if (((call_4_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_9_2 = sub_127bbdc(x20);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            x20 = (int64_t)(((int32_t)(call_9_2)));
            goto loc_ab4a7c;
        }
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        loc_ab4a7c: // loop header
        x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)x20) & 1)))));
        goto loc_ab4a84;
        // 0xab49c4..0xab4bbc: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0xab4ecc (1232 bytes, 308 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab4ecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_8 = 0;
        auto call_0_1 = sub_aa1be8();
        local_3c = 0;
        x19 = (int64_t)(call_0_1);
        x21 = 0;
        x23 = (int64_t)(*(int8_t*)((char*)(call_0_1) + 0x1f8));
        if (((int32_t)(*(int8_t*)((char*)(x19) + 0x1f8))) >= 1) {
            do {
                sub_12d2374(x19, &local_3c, /* sret_x8= */ &local_30);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
                sub_1225590(x20, /* sret_x8= */ &local_28);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
                x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x98));
                if (((x8) & 1) == 0) {
                    x20 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0xa0));
                }
                RtWeakPtr_Reset_0x14d9154(&local_28);
                if (x20 != 0) {
                    x8 = (int64_t)(local_3c);
                    loc_ab5004:
                    local_24 = (int64_t)(((int32_t)((((int32_t)x8) + 1))));
                    if (((int32_t)((((int32_t)x8) + 1))) < ((int32_t)x23)) {
                        sub_12d2374(x19, &local_24, /* sret_x8= */ &local_18);
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
                        sub_1225590(x20, /* sret_x8= */ &local_10);
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                        sub_1225590(x21, /* sret_x8= */ &local_8);
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        auto v32_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x98)) >> 1) : *(int64_t*)((char*)(x20) + 0xa0));
                        auto v32_3 = (((((int32_t)(*(uint8_t*)((x21 + 0x98)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x98))) >> 1) : *(int64_t*)((char*)((x21 + 0x98)) + 0x8));
                        x2 = (int64_t)(v32_2);
                        x8 = (int64_t)((x21 + 0x98));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(x20) + 0x98)) >> 1));
                        x10 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x98));
                        x11 = (int64_t)(*(uint8_t*)((x21 + 0x98)));
                        if (x2 == v32_3) {
                            x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0xa8) : ((x20 + 152) + 1)));
                            x8 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0xa8) : (x8 + 1)));
                            x12 = (int64_t)((x20 + 152));
                            if ((((int32_t)x10) & 1) != 0) goto loc_ab523c;
                            if (x2 == 0) goto loc_ab5290;
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)((x12 + 1));
                            loc_ab51fc: // loop header
                            if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x8)))) {
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                                if (x9 != 0) goto loc_ab51fc;
                                goto loc_ab5290;
                            }
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        goto loc_ab5000;
                    }
                    x21 = 1;
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                local_3c = (int64_t)(((int32_t)((((int32_t)(local_3c)) + 1))));
            } while (((int32_t)((((int32_t)(local_3c)) + 1))) < ((int32_t)x23));
        }
        loc_ab52b4:
        return (((int32_t)x21) & 1);
        loc_ab5000: // loop header
        x8 = (int64_t)(local_24);
        goto loc_ab5004;
        loc_ab523c:
        if (x2 != 0) {
            auto call_41_1 = memcmp@plt(x0, x8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (((int32_t)(((int32_t)(call_41_1)))) != 0) goto loc_ab5000;
            goto loc_ab52a8;
        }
        loc_ab5290:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        loc_ab52a8:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x21 = 0;
        goto loc_ab52b4;
        // 0xab4ecc..0xab539c: 308 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 75 basic blocks (12 unwind)
    }

    // helper @ 0xce7424 (8 bytes, 2 instructions, role=helper_d1, classCallers=27)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce7424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xce7424..0xce742c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x106cc28 (572 bytes, 143 instructions, role=helper_d2, classCallers=9)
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

    // helper @ 0x106ce64 (280 bytes, 70 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0x10b918c (132 bytes, 33 instructions, role=helper_d8, classCallers=12)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b918c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_14d91c8((arg0 + 16), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_0_4 = arg0->vfunc_17();
        x0 = (int64_t)(vcall_0_4);
        return x0;
        // 0x10b918c..0x10b9210: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10b9210 (12 bytes, 3 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b9210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_18();
        // 0x10b9210..0x10b921c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10eba68 (296 bytes, 74 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10eba68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) + 1)));
            *(int32_t*)((char*)(arg0) + 0x6c) = 0;
            *(int32_t*)((char*)(arg0) + 0x70) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x70))) + 1)));
        } else {
            *(int32_t*)((char*)(arg0) + 0x68) = 0;
            *(int32_t*)((char*)(arg0) + 0x6c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x6c))) + 1)));
            *(int32_t*)((char*)(arg0) + 0x74) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x74))) + 1)));
        }
        x20 = (int64_t)((arg0 + 168));
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b374(x21);
        local_8 = (int64_t)(call_5_1);
        sub_10ebff8(x20, *(int64_t*)((char*)(arg0) + 0xa8), &local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xb0) - *(int64_t*)((char*)(arg0) + 0xa8))) >> 4));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0xb0) - *(int64_t*)((char*)(arg0) + 0xa8)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xb0) - x8)) >> 4)) <= (uint64_t)(4)) {
            sub_10ecab0(x20, (5 - x9));
        } else {
            if (x10 != 80) {
                *(int64_t*)((char*)(arg0) + 0xb0) = (x8 + 80);
            }
        }
        auto call_9_1 = sub_10ea9e0();
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x10eba68..0x10ebb90: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x10f0550 (492 bytes, 123 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f0550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_1 + 984));
        x21 = (int64_t)(call_0_4);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 144));
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_4_5) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 != 0) {
                sub_14d90ec(sret_x8, &local_8);
                goto loc_10f06a0;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, ((g_data_0x258afe0 + (((int64_t)(int32_t)(((int32_t)x20))) << 4)) + 8));
        loc_10f06a0:
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x10f0550..0x10f073c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0x111b4fc (8 bytes, 2 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b4fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x64);
        // 0x111b4fc..0x111b504: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x123e958 (224 bytes, 56 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x1241678 (104 bytes, 26 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1241678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95710(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            return sub_12416e0(arg0, (x0 + 32), arg1, (((((int32_t)x21) & 1) != 0) ? 3 : (0 + 1)), 1);
        }
        return x0;
        // 0x1241678..0x12416e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12416e0 (820 bytes, 205 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12416e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        auto call_0_1 = sub_12421c0(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(arg0);
        x23 = (int64_t)(((int32_t)(arg3)));
        if (((x0) & 1) != 0) {
            sub_14cf3cc(arg1, /* sret_x8= */ &local_28);
            auto call_1_2 = sub_1429ba8();
            auto call_1_3 = sub_d95908(call_1_2, &local_28);
            x0 = (int64_t)(call_1_3);
            if (x0 != 0) {
                x24 = 0;
                x25 = (int64_t)(*(int32_t*)((char*)(x0) + 0x14));
                if ((uint64_t)(((int32_t)(x25))) > (uint64_t)(12)) goto loc_1241910;
                x8 = (int64_t)((1 << (((int32_t)x25) & 31)));
                if ((((int32_t)(x8)) & 6400) == 0) {
                    if ((((int32_t)x8) & 12) == 0) goto loc_12417a0;
                    x1 = (int64_t)((x0 + 56));
                    if (((int32_t)x23) < 3) goto loc_12417e4;
                    auto call_6_1 = sub_1242314(arg0, x1, 2, 0);
                    x0 = (int64_t)(call_6_1);
                    x24 = 0;
                    goto loc_1241910;
                }
                if (((int32_t)x23) == 2) {
                    goto loc_12418f4;
                }
            }
            loc_12417d4:
            x24 = 0;
            if (((local_28) & 1) == 0) {
            } else {
                loc_1241918:
                auto call_33_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_33_1);
            }
            loc_1241920:
            if (((int32_t)x24) == 0) {
                if ((((int32_t)x19) & 1) != 0) {
                    if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                        operator_new@plt(232);
                        sub_9ea554();
                    }
                    auto call_38_1 = sub_9ebcec();
                    x0 = (int64_t)(call_38_1);
                }
            }
        }
        return x0;
        loc_12417a0:
        if (((int32_t)x25) == 4) {
            if (((int32_t)x23) == 2) {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_1241808;
                local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg2);
                goto loc_124186c;
            }
            goto loc_12417d4;
        }
        loc_1241910:
        if (((local_28) & 1) == 0) goto loc_1241920;
        goto loc_1241918;
        loc_12417e4:
        auto call_15_1 = sub_1242534(arg0);
        x0 = (int64_t)(call_15_1);
        x24 = 0;
        if (((int32_t)x23) == 2) {
            if (((int32_t)((((int32_t)x25) & 0xfffffffe))) != 2) {
            } else {
                loc_12418f4:
                auto call_31_1 = sub_12416e0(arg0, arg1, arg2, 3, 1);
                x0 = (int64_t)(call_31_1);
                x24 = 1;
            }
        }
        goto loc_1241910;
        loc_1241808:
        x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((sp | 1));
                if (x23 != 0) goto loc_1241858;
                goto loc_1241868;
            }
            auto call_22_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_22_1);
            loc_1241858:
            memcpy@plt(x25, x24, x23);
            loc_1241868:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            loc_124186c:
            sub_10813b4(sp, /* sret_x8= */ &local_20);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_12425fc(arg0, *(int32_t*)((char*)(x23) + 0x68));
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            goto loc_12418f4;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x12416e0..0x1241a14: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 58 basic blocks (6 unwind)
    }

    // helper @ 0x1241a6c (648 bytes, 162 instructions, role=helper_d8, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1241a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(arg0);
        if (((int32_t)(arg3)) <= 2) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
            if (x20 != x8) {
                do {
                    if (((int32_t)(*(uint8_t*)(x20))) == ((uint8_t)(((int32_t)x1)))) {
                        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        if (x19 != x9) {
                            do {
                                if (((int32_t)(*(uint16_t*)(x19))) == ((uint16_t)(((int32_t)x2)))) goto loc_1241bc8;
                                x19 = (int64_t)((x19 + 2));
                            } while (x9 != x19);
                        }
                    }
                    x20 = (int64_t)((x20 + 40));
                } while (x20 != x8);
            }
            x0 = 0;
            goto loc_1241c5c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
        if (x9 != x8) {
            do {
                if (((int32_t)(*(uint8_t*)(x9))) == ((uint8_t)(((int32_t)x1)))) goto loc_1241bec;
                x9 = (int64_t)((x9 + 40));
            } while (x8 != x9);
        }
        local_30 = 0;
        local_10 = (int64_t)(((int32_t)x1));
        local_8 = (int64_t)(((int32_t)x2));
        sub_125402c(((char*)(&local_10) + 8), &local_8, /* sret_x8= */ &local_10);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        if (x25 != *(int64_t*)((char*)(arg0) + 0x1e0)) {
            *(int64_t*)((char*)(x25) + 0x10) = 0;
            *(int64_t*)((char*)(x25) + 0x18) = 0;
            *(uint8_t*)(x25) = ((int32_t)(local_10));
            *(int64_t*)((x25 + 0x8)) = 0;
            x21 = (int64_t)((x25 + 0x8));
            x23 = (int64_t)((local_10 - x20));
            if (x23 != 0) {
                if ((x23 & (1ULL << 63)) != 0) goto loc_1241c9c;
                auto call_14_1 = operator_new@plt(x23);
                *(int64_t*)((char*)(x25) + 0x8) = call_14_1;
                *(int64_t*)((char*)(x25) + 0x10) = call_14_1;
                *(int64_t*)((char*)(x25) + 0x18) = (call_14_1 + (((int64_t)(x23) >> 1) << 1));
                x21 = (int64_t)(((call_14_1 + (((int64_t)(x23) >> 1) << 1)) - x20));
                x22 = (int64_t)(call_14_1);
                if (x21 >= 1) {
                    memcpy@plt(x22, x20, x21);
                    *(int64_t*)((char*)(x25) + 0x10) = (x22 + x21);
                }
            }
            *(uint8_t*)((char*)(x25) + 0x20) = ((int32_t)(local_30));
            *(int64_t*)((char*)(arg0) + 0x1d8) = (*(int64_t*)((char*)(arg0) + 0x1d8) + 40);
            if (x20 != 0) goto loc_1241c4c;
            goto loc_1241c58;
        }
        sub_1254168((arg0 + 464), &local_10);
        if (x20 != 0) {
            loc_1241c4c:
            operator_delete@plt(x20);
        }
        loc_1241c58: // loop header
        x0 = 1;
        loc_1241c5c:
        return x0;
        loc_1241bc8:
        x21 = (int64_t)(((int64_t)((x9 - (x19 + 2))) >> 1));
        if ((x9 - (x19 + 2)) != 0) {
            memmove@plt(x19);
        }
        *(int64_t*)((char*)(x20) + 0x10) = (x19 + (x21 << 1));
        goto loc_1241c58;
        loc_1241bec:
        x8 = (int64_t)((x9 + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)((x9 + 0x8)) + 0x8));
        x11 = (int64_t)(*(int64_t*)((x9 + 0x8)));
        if (*(int64_t*)(x8) != *(int64_t*)((char*)(x8) + 0x8)) {
            do {
                bool cond_22 = (((int32_t)(*(uint16_t*)(x11))) == ((uint16_t)(((int32_t)x2))));
                x0 = (int64_t)((((int32_t)x0) & ((int32_t)((((int32_t)(*(uint16_t*)(x11))) != ((uint16_t)(((int32_t)x2))))))));
                x11 = (int64_t)((x11 + 0x2));
                if (cond_22) goto loc_1241c5c;
            } while (x10 != x11);
        }
        local_10 = (int64_t)(((int32_t)x2));
        if (x10 != *(int64_t*)((char*)(x9) + 0x18)) {
            *(uint16_t*)(x10) = ((int32_t)x2);
            *(int64_t*)((char*)(x9) + 0x10) = (x10 + 0x2);
            goto loc_1241c58;
        }
        sub_125402c(x8, &local_10);
        goto loc_1241c58;
        loc_1241c9c:
        throw_length_error_0x5ac8b8(x21);
        // 0x1241a6c..0x1241cf4: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 40 basic blocks (2 unwind)
    }

    // helper @ 0x12421c0 (340 bytes, 85 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12421c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf3cc(arg2, /* sret_x8= */ sp);
        auto call_0_2 = sub_1429ba8();
        auto call_0_3 = sub_d95908(call_0_2, arg1);
        auto call_0_4 = sub_1144714(call_0_3);
        x0 = (int64_t)(call_0_4);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1d8));
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(call_0_3);
        x22 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(call_0_3) + 0x168)) + 0x6c));
        if (x8 == x9) {
        } else {
            loc_1242238:
            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)x22)) goto loc_124222c;
            x10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            x11 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if (x10 == x11) goto loc_124222c;
            loc_1242250: // loop header
            bool cond_5 = (((int32_t)(*(uint16_t*)(x10))) == ((uint16_t)(((int32_t)x0))));
            x10 = (int64_t)((x10 + 0x2));
            if (!cond_5) {
                if (x11 != x10) goto loc_1242250;
                goto loc_124222c;
            }
            if (3 >= ((int32_t)x19)) goto loc_12422e4;
            loc_1242274: // loop header
            auto call_9_1 = sub_1144714(x21);
            auto call_9_2 = sub_1241a6c(arg0, ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x21) + 0x168)) + 0x6c))), ((int32_t)(call_9_1)), ((int32_t)x19));
            x19 = (int64_t)(((int32_t)(call_9_2)));
            if (((local_0) & 1) != 0) {
                loc_12422a4: // loop header
                operator_delete@plt(local_10);
            }
            loc_12422ac: // loop header
            return (((int32_t)x19) & 1);
        }
        do {
            if (0 < ((int32_t)x19)) goto loc_1242274;
            loc_12422e4:
            x19 = 0;
            if (((local_0) & 1) != 0) goto loc_12422a4;
            goto loc_12422ac;
            loc_124222c: // loop header
            x8 = (int64_t)((x8 + 40));
        } while (x8 == x9);
        goto loc_1242238;
        // 0x12421c0..0x1242314: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x1242534 (200 bytes, 50 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        if (x8 == *(int64_t*)((char*)(x19) + 0x188)) {
        } else {
            loc_1242574:
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x0)) goto loc_1242568;
        }
        do {
            if (x8 != x20) {
                x21 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
                if ((x8 - (x20 + 4)) != 0) {
                    memmove@plt(x20);
                }
                *(int64_t*)((char*)(x19) + 0x190) = (x20 + (x21 << 2));
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                return sub_9ebcec();
            }
            return x0;
            loc_1242568: // loop header
            x20 = (int64_t)((x20 + 4));
        } while (x8 == x20);
        goto loc_1242574;
        // 0x1242534..0x12425fc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x125402c (316 bytes, 79 instructions, role=helper_d9, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125402c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) > -3) {
            auto v1_1 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) < (uint64_t)((((int64_t)(x21) >> 1) + 1))) ? (((int64_t)(x21) >> 1) + 1) : (*(int64_t*)((char*)(arg0) + 0x10) - x20));
            auto v1_2 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 1)) < (uint64_t)(0x3fffffffffffffff)) ? v1_1 : 0x7fffffffffffffff);
            x24 = (int64_t)(((int64_t)(x21) >> 1));
            x25 = (int64_t)(v1_2);
            if (x25 != 0) {
                if ((x25 & (1ULL << 63)) != 0) goto loc_1254114;
                auto call_3_1 = operator_new@plt((x25 << 1));
                x0 = (int64_t)(call_3_1);
                x23 = (int64_t)(call_3_1);
                goto loc_12540a4;
            }
            x23 = 0;
            loc_12540a4:
            *(uint16_t*)((x23 + (x24 << 1))) = ((int32_t)(*(uint16_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 1)));
            x24 = (int64_t)(((x23 + (x24 << 1)) + 0x2));
            if (x21 >= 1) {
                auto call_6_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_6_1);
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
        loc_1254114:
        auto call_11_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_11_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_11_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_11_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x125402c..0x1254168: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1254168 (616 bytes, 154 instructions, role=helper_d9, classCallers=12)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1254168(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x26 = 0x666666666666666;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_1254384;
            }
            auto call_3_1 = operator_new@plt(((x26 + (x26 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_12541fc: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 40))) + 0x18) = 0;
            *(uint8_t*)((x0 + (x22 * 40))) = ((int32_t)(*(uint8_t*)(arg1)));
            *(int64_t*)(((x0 + (x22 * 40)) + 0x8)) = 0;
            x9 = 40;
            x23 = (int64_t)((x0 + (x22 * 40)));
            x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x28 = (int64_t)(((x0 + (x22 * 40)) + 0x8));
            if (x24 != 0) {
                if ((x24 & (1ULL << 63)) != 0) goto loc_1254394;
                auto call_6_1 = operator_new@plt(x24);
                *(int64_t*)((char*)((arg0 + (x22 * 40))) + 0x10) = call_6_1;
                *(int64_t*)((char*)((arg0 + (x22 * 40))) + 0x18) = (call_6_1 + (((int64_t)(x24) >> 1) << 1));
                *(int64_t*)(x28) = call_6_1;
                memcpy@plt(call_6_1, x25, x24);
                *(int64_t*)((char*)((arg0 + (x22 * 40))) + 0x10) = (call_6_1 + x24);
                x0 = (int64_t)(arg0);
                x9 = 40;
                x21 = (int64_t)(x22);
                x26 = (int64_t)(call_6_1);
            }
            *(uint8_t*)((char*)((x0 + (x22 * 40))) + 0x20) = ((int32_t)(*(uint8_t*)((char*)(x21) + 0x20)));
            x8 = (int64_t)((x0 + (x26 * x9)));
            x9 = (int64_t)((x23 + 40));
            if (x27 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x27));
                do {
                    *(int64_t*)((char*)((x23 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x10)) - 0x20) = 0;
                    *(uint8_t*)((char*)((x23 + x10)) - 0x28) = ((int32_t)(*(uint8_t*)((char*)((x27 + x10)) - 0x28)));
                    *(__int128*)((char*)((x23 + x10)) - 0x20) = *(__int128*)((char*)((x27 + x10)) - 0x20);
                    *(int64_t*)((char*)((x23 + x10)) - 0x10) = *(int64_t*)((char*)((x27 + x10)) - 0x10);
                    *(int64_t*)((char*)((x27 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x27 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x27 + x10)) - 0x20) = 0;
                    *(uint8_t*)((char*)((x23 + x10)) - 0x8) = ((int32_t)(*(uint8_t*)((char*)((x27 + x10)) - 0x8)));
                    x10 = (int64_t)((x10 - 40));
                } while (x11 != x10);
                *(int64_t*)(arg0) = (x23 + x10);
                *(int64_t*)((char*)(arg0) + 0x8) = x9;
                *(int64_t*)((char*)(arg0) + 0x10) = x8;
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                if (x11 != x20) {
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)(x11) - 0x20));
                        x19 = (int64_t)((x11 - 40));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x11) - 0x18) = x0;
                            auto call_12_1 = operator_delete@plt(x0);
                            x0 = (int64_t)(call_12_1);
                        }
                        x11 = (int64_t)(x19);
                    } while (x20 != x11);
                }
                if (x20 == 0) {
                    loc_1254364:
                    return x0;
                }
                loc_1254334: // loop header
                return operator_delete@plt(x20);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != 0) goto loc_1254334;
            goto loc_1254364;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1254384:
        x0 = 0;
        goto loc_12541fc;
        loc_1254394:
        throw_length_error_0x5ac8b8(x28);
        // 0x1254168..0x12543d0: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x127bbdc (36 bytes, 9 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127bbdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0xc))) != 0);
        // 0x127bbdc..0x127bc00: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1301b84 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1301b84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1301b84..0x1301b88: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1303ae4 (8 bytes, 2 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1303ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5b6914((arg0 + 48));
        // 0x1303ae4..0x1303aec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13045cc (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13045cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_25();
        // 0x13045cc..0x13045d8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x130b330 (312 bytes, 78 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130b330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        if (((arg1) & 1) != 0) {
            auto call_1_1 = sub_75c2b8();
            std::string sso_0 = "JoustStruggleBorder";
            auto call_1_2 = sub_75c7c0(call_1_1, sp);
            x20 = (int64_t)(((int32_t)(call_1_2)));
            if (((local_0) & 1) == 0) goto loc_130b3ac;
            operator_delete@plt(local_10);
            goto loc_130b3ac;
        }
        x20 = 0;
        loc_130b3ac:
        *(uint8_t*)((char*)(arg0) + 0x151) = ((int32_t)((((int32_t)x20) & 1)));
        auto call_4_1 = sub_81cc84(arg0, g_data_0x2590d70, (((int32_t)x20) & 1));
        x0 = (int64_t)(call_4_1);
        if ((((int32_t)x20) & 1) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x152) = 0;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x154) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            *(uint8_t*)((char*)(arg0) + 0x152) = ((int32_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x110)) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x118)))));
            auto call_7_1 = sub_130c1b8(arg0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x130b330..0x130b468: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x130b568 (168 bytes, 42 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130b568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = arg1;
        sub_130b6b0(arg0);
        sub_14d296c(arg1, /* sret_x8= */ sp);
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x140)))->vfunc_103(sp);
        x0 = (int64_t)(vcall_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x130b568..0x130b610: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x130b6b0 (260 bytes, 65 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130b6b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x118));
        if ((*(int64_t*)((char*)(x0) + 0x110) | *(int64_t*)((char*)(x0) + 0x118)) != 0) {
            float fv1_1 = (fabsf((0.5f - (((float)((uint64_t)(x8))) / ((float)((uint64_t)((x9 + x8))))))) + fabsf((0.5f - (((float)((uint64_t)(x8))) / ((float)((uint64_t)((x9 + x8))))))));
            nzcv = arm64_fcmp_nzcv((fv1_1 + fv1_1), 0.0f); // 0x130b6f8
            s0 = (float)((fv1_1 + fv1_1));
            s1 = (float)(0.0f);
            s8 = (float)(0.5f);
            s9 = (float)((((float)((uint64_t)(x8))) / ((float)((uint64_t)((x9 + x8))))));
            if (s0 > s1) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x130b708
                if (s0 < 1.0f) {
                    auto call_3_1 = sub_7ca638(3);
                    x0 = (int64_t)(call_3_1);
                    s1 = (float)(((call_3_1 * *(float*)((char*)(x20) + 0x3d0)) + 0.0f));
                } else {
                    s1 = (float)(*(float*)((char*)(x20) + 0x3d0));
                }
            }
            nzcv = arm64_fcmp_nzcv(s9, s8); // 0x130b73c
            s0 = (float)(((s9 > s8) ? s1 : (-s1))); // 0x130b740
            *(float*)((char*)(arg0) + 0x124) = (s0 + s8);
            *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x128)));
            x20 = (int64_t)TimeMgr::GetInstance();
            float fv7_1 = (*(float*)((char*)(arg0) + 0x134) + std::bit_cast<float>(((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)))));
            *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            *(float*)((char*)(arg0) + 0x130) = fv7_1;
        }
        return x0;
        // 0x130b6b0..0x130b7b4: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x130b7b4 (168 bytes, 42 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130b7b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = arg1;
        sub_14d296c(arg1, /* sret_x8= */ sp);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x148)))->vfunc_103(sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_130b6b0(arg0);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x130b7b4..0x130b85c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x130b86c (96 bytes, 24 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130b86c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(uint8_t*)((char*)(arg0) + 0x150) = ((int32_t)((((int32_t)(arg1)) & 1)));
        x0 = (int64_t)(arg0);
        if (((arg1) & 1) != 0) {
            return x0;
        }
        sub_93dc74(*(int64_t*)((char*)(arg0) + 0x140), 1.0f, 1.0f);
        return sub_93dc74(*(int64_t*)((char*)(arg0) + 0x148), 1.0f, 1.0f);
        // 0x130b86c..0x130b8cc: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x130bc50 (272 bytes, 68 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130bc50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "TimerLabel";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        auto v2_1 = (((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(0x88888889))) >> 32))) + ((int32_t)x20));
        auto v2_2 = (((int32_t)x20) + (((int32_t)((((int32_t)(((int32_t)(((int32_t)(v2_1))) >> 5))) + ((uint32_t)(((int32_t)(v2_1))) >> 31)))) * -60));
        sub_14d5980("%", (((int32_t)(((int32_t)(((int32_t)(v2_1))) >> 5))) + ((uint32_t)(((int32_t)(v2_1))) >> 31)), v2_2, /* sret_x8= */ sp);
        auto vcall_2_4 = x19->vfunc_103(sp);
        x0 = (int64_t)(vcall_2_4);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x130bc50..0x130bd60: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x130bd60 (160 bytes, 40 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130bd60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "TimerRoot";
        auto call_0_1 = sub_81cc84(arg0, sp, (((int32_t)(arg1)) & 1));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x130bd60..0x130be00: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x130be00 (332 bytes, 83 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130be00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        std::string sso_10 = "LeftAvatarIcon";
        sub_74edb0(((int32_t)(((int32_t)(arg1)))), 1, /* sret_x8= */ &local_8);
        sub_81ca6c(arg0, &sso_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)(((int32_t)(arg2)));
        sso_10 = "RightAvatarIcon";
        sub_74edb0(((int32_t)x20), 1, /* sret_x8= */ sp);
        sub_81ca6c(arg0, &sso_10, sp);
        auto call_2_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x130be00..0x130bf4c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x130c048 (368 bytes, 92 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130c048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_30 = 0, local_8 = 0;
        sub_74f0f4(arg0, /* sret_x8= */ &local_30);
        std::string sso_18 = "LeftAvatarIcon";
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_30);
        sub_81ca6c(arg0, &sso_18, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sso_18 = "RightAvatarIcon";
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
        sub_81ca6c(arg0, &sso_18, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x130c048..0x130c1b8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x130c1b8 (300 bytes, 75 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130c1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_18 = 0, local_8 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = fmod@plt(((double)((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x154)))), 3.0);
        nzcv = arm64_fcmp_nzcv((((float)(call_2_1)) / 3.0f), 0.0f); // 0x130c238
        x20 = 0;
        s0 = (float)((((float)(call_2_1)) / 3.0f));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x130c248
            if (s0 < 1.0f) {
                auto call_4_1 = sub_7ca638(12);
                x20 = (int64_t)(((int32_t)((((call_4_1 * 0.45f) + 0.0f) * 255.0f))));
            }
        }
        sub_153bc90(&local_18, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x152))) == 0) ? 2 : 6));
        sub_153bb9c(&local_8, &local_18);
        auto call_5_3 = sub_81cbe8(arg0, g_data_0x2590d70, &local_8);
        x0 = (int64_t)(call_5_3);
        return x0;
        // 0x130c1b8..0x130c2e4: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x141cb50 (424 bytes, 106 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_141cb50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
        x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt(((((int32_t)x21) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "egypt7", 6);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                auto call_2_1 = sub_8c538c(52);
                x0 = (int64_t)(call_2_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
                x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            }
        }
        if (((((int32_t)x21) == 0) ? x22 : x20) == 7) {
            auto call_4_1 = memcmp@plt(((((int32_t)x21) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "egypt14", 7);
            x0 = (int64_t)(call_4_1);
            if (((int32_t)(x0)) == 0) {
                auto call_5_1 = sub_8c538c(53);
                x0 = (int64_t)(call_5_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
                x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            }
        }
        if (((((int32_t)x21) == 0) ? x22 : x20) == 8) {
            if (*(int64_t*)(((((int32_t)x21) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))) == 0x3231657461726970) {
                auto call_8_1 = sub_8c538c(54);
                x0 = (int64_t)(call_8_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
                x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            }
        }
        if (((((int32_t)x21) == 0) ? x22 : x20) == 8) {
            if (*(int64_t*)(((((int32_t)x21) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1))) == 0x3631796f62776f63) {
                auto call_11_1 = sub_8c538c(55);
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)((((int32_t)(*(uint8_t*)(arg0))) & 1));
                x22 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
            }
        }
        if (((((int32_t)x21) == 0) ? x22 : x20) == 7) {
            auto call_13_1 = memcmp@plt(((((int32_t)x21) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "iceage4", 7);
            x0 = (int64_t)(call_13_1);
            if (((int32_t)(x0)) == 0) goto loc_141cce4;
        }
        return x0;
        loc_141cce4:
        return sub_8c538c(56);
        // 0x141cb50..0x141ccf8: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1459270 (40 bytes, 10 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(int64_t*)((char*)(call_0_1) + 0x108) = arg0;
        return sub_14574ac();
        // 0x1459270..0x1459298: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1459298 (32 bytes, 8 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459298(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x108));
        }
        return x0;
        // 0x1459298..0x14592b8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14592b8 (32 bytes, 8 instructions, role=helper_d3, classCallers=3)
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

    // helper @ 0x1498bac (124 bytes, 31 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1498bac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_14d5764("League Zombie Level Added +%d", /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x14))) + ((int32_t)x19))));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)x19);
        return x0;
        // 0x1498bac..0x1498c28: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x15311b8 (124 bytes, 31 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15311b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"), 1, g_data_0x2599c1c);
        *(int32_t*)(arg0) = 0;
        *(__int128*)((char*)(arg0) + 0x8) = fv0_1;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)(g_data_0x2599c1c))) == 0) {
            auto call_1_1 = memset@plt(g_data_0x2599c1c, 65, 0x100);
            x0 = (int64_t)(call_1_1);
            x8 = 0;
            do {
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x8)) = ((int32_t)x8);
                x8 = (int64_t)((x8 + 1));
            } while (x8 != 64);
        }
        *(uint8_t*)((char*)(arg0) + 0x4) = 61;
        return x0;
        // 0x15311b8..0x1531234: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x15317b4 (264 bytes, 66 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15317b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto v0_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((arg3 + 2)) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
        sub_153cd48(arg1, (((int32_t)((((int32_t)(v0_1)) << 1))) & 0xfffffffc));
        auto call_0_3 = sub_153fce4(arg1);
        x0 = (int64_t)(call_0_3);
        if (arg3 != 0) {
            x8 = 0;
            loc_1531804: // loop header
            x9 = (int64_t)(*(uint8_t*)((char*)(arg2) + x8));
            if (((int32_t)(x9)) != ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x4)))) {
                x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + x9));
                if (((int32_t)(x9)) != 65) {
                    bool cond_4 = (((int32_t)((((int32_t)x8) & 3))) == 1);
                    int64_t prev_x8_4 = x8;
                    x8 = (int64_t)((x8 + 1));
                    x10 = (int64_t)((((int32_t)prev_x8_4) & 3));
                    if (!cond_4) {
                        if (((int32_t)x10) == 2) goto loc_153187c;
                        if (((int32_t)x10) != 3) goto loc_153189c;
                        *(uint8_t*)(x0) = ((int32_t)((((int32_t)(*(uint8_t*)(x0))) | ((int32_t)x9))));
                        x0 = (int64_t)((x0 + 0x1));
                        if ((uint64_t)(x8) < (uint64_t)(arg3)) goto loc_1531804;
                        goto loc_15318ac;
                    }
                    *(uint8_t*)(x0) = ((int32_t)((((int32_t)(*(uint8_t*)(x0))) | ((uint32_t)(((int32_t)x9)) >> 4))));
                    *(uint8_t*)((x0 + 0x1)) = ((int32_t)((((int32_t)x9) << 4)));
                    x0 = (int64_t)((x0 + 0x1));
                    if ((uint64_t)(x8) < (uint64_t)(arg3)) goto loc_1531804;
                }
            }
        }
        loc_15318ac:
        return x0;
        loc_153187c:
        *(uint8_t*)(x0) = ((int32_t)((((int32_t)(*(uint8_t*)(x0))) | ((uint32_t)(((int32_t)x9)) >> 2))));
        *(uint8_t*)((x0 + 0x1)) = ((int32_t)((((int32_t)x9) << 6)));
        x0 = (int64_t)((x0 + 0x1));
        if ((uint64_t)(x8) < (uint64_t)(arg3)) goto loc_1531804;
        goto loc_15318ac;
        loc_153189c:
        *(uint8_t*)(x0) = ((int32_t)((((int32_t)x9) << 2)));
        if ((uint64_t)(x8) < (uint64_t)(arg3)) goto loc_1531804;
        goto loc_15318ac;
        // 0x15317b4..0x15318bc: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x15318bc (80 bytes, 20 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15318bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_153c804(arg2);
        auto call_0_2 = sub_153c814(arg2);
        return sub_15317b4(arg0, arg1, call_0_1, ((int32_t)(call_0_2)));
        // 0x15318bc..0x153190c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153cca0 (8 bytes, 2 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x24) = 0;
        return;
        // 0x153cca0..0x153cca8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153cd48 (36 bytes, 9 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153cd48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        *(int32_t*)((char*)((arg0 + 0x8)) + 0x1c) = 0;
        *(int32_t*)((char*)((arg0 + 0x8)) + 0x20) = 0;
        *(int32_t*)((char*)((arg0 + 0x8)) + 0x18) = ((int32_t)((((int32_t)(arg1)) << 3)));
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x8) = *(int64_t*)((arg0 + 0x8));
        x0 = (int64_t)((arg0 + 0x8));
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 0) {
            return sub_807e00(x0, ((int32_t)x1));
        }
        return x0;
        // 0x153cd48..0x153cd6c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x153dd38 (128 bytes, 32 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153dd38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 3))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x10) + (((int64_t)((uint64_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x9) - ((int32_t)((((int32_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x9) - ((int32_t)((((int32_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9)))) & 0xfffffff8)))) == 0);
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(v1_1);
            x11 = (int64_t)(v1_2);
            x12 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x9) < 0) ? ((int32_t)prev_x8_1) : ((int32_t)x9))) << 32)) >> 35));
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x10 + x12)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x8)) >> (((int32_t)x11) & 31)))));
                x8 = (int64_t)(v2_1);
            }
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x9) + 8)));
            return ((int32_t)x8);
        }
        return 0;
        // 0x153dd38..0x153ddb8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x153de38 (244 bytes, 61 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153de38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x13 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 3));
        if (((int32_t)(x13)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x9) + (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)x8) : ((int32_t)x11))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)x8) : ((int32_t)x11)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)x8) : ((int32_t)x11)))) & 0xfffffff8)))) == 0);
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(v1_1);
            x12 = (int64_t)(v1_2);
            x13 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)prev_x8_1) : ((int32_t)x11))) << 32)) >> 35));
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x9 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x8)) >> (((int32_t)x12) & 31)))));
                x8 = (int64_t)(v2_1);
            }
            auto v3_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x12 = (int64_t)((((int32_t)x11) + 8));
            if (((int32_t)(((int32_t)(((int32_t)(v3_1))) >> 3))) < ((int32_t)x10)) goto loc_153ded8;
            loc_153dec0: // loop header
            x10 = 0;
            goto loc_153df1c;
        }
        x8 = 0;
        x12 = (int64_t)(((int32_t)x11));
        if (((int32_t)x13) >= ((int32_t)x10)) goto loc_153dec0;
        loc_153ded8:
        auto v6_1 = (((int64_t)((uint64_t)(((((int32_t)x12) < 0) ? ((int32_t)((((int32_t)x12) + 7))) : ((int32_t)x12))) << 32)) >> 35);
        auto v6_2 = (((int32_t)x12) - ((int32_t)((((int32_t)(((((int32_t)x12) < 0) ? ((int32_t)((((int32_t)x12) + 7))) : ((int32_t)x12)))) & 0xfffffff8))));
        x10 = (int64_t)(*(uint8_t*)((char*)(x9) + v6_1));
        x11 = (int64_t)(v6_2);
        x13 = (int64_t)(v6_1);
        if ((((int32_t)x12) - ((int32_t)((((int32_t)(((((int32_t)x12) < 0) ? ((int32_t)((((int32_t)x12) + 7))) : ((int32_t)x12)))) & 0xfffffff8)))) != 0) {
            auto v7_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x9 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x10)) >> (((int32_t)x11) & 31)))));
            x10 = (int64_t)(v7_1);
        }
        *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x12) + 8)));
        loc_153df1c:
        auto v9_1 = (((uint32_t)(((int32_t)((((int32_t)x8) & 255)))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)x10) & 255)))) & 0xffULL)) << 8));
        return v9_1;
        // 0x153de38..0x153df2c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x153df2c (464 bytes, 116 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153df2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x12 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 3));
        if (((int32_t)(x12)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x8) + (((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8)))) == 0);
            int64_t prev_x11_1 = x11;
            x11 = (int64_t)(v1_2);
            x12 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)prev_x11_1) : ((int32_t)x10))) << 32)) >> 35));
            x13 = (int64_t)(v1_1);
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x12)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x11) & 31)))));
                x13 = (int64_t)(v2_1);
            }
            auto v3_1 = ((((int32_t)((((int32_t)x10) + 15))) < 0) ? ((int32_t)((((int32_t)x10) + 22))) : ((int32_t)((((int32_t)x10) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x10) + 8)));
            x11 = (int64_t)((((int32_t)x10) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v3_1))) >> 3));
            goto loc_153dfb8;
        }
        x11 = (int64_t)(((int32_t)x10));
        x13 = 0;
        loc_153dfb8:
        x10 = (int64_t)((((int32_t)x13) & 255));
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v6_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v6_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v6_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v6_1));
            x14 = (int64_t)(v6_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v7_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v7_1);
            }
            auto v8_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v8_1))) >> 3));
            goto loc_153e024;
        }
        x13 = 0;
        loc_153e024:
        auto v10_1 = (((uint32_t)(((int32_t)x10)) & ~0xff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 8));
        x10 = (int64_t)(v10_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v11_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v11_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v11_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v11_1));
            x14 = (int64_t)(v11_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v12_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v12_1);
            }
            auto v13_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v13_1))) >> 3));
            goto loc_153e094;
        }
        x13 = 0;
        loc_153e094:
        auto v15_1 = (((uint32_t)(((int32_t)x10)) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 16));
        x10 = (int64_t)(v15_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v16_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v16_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x9 = (int64_t)(*(uint8_t*)((char*)(x8) + v16_1));
            x12 = (int64_t)(v16_2);
            x13 = (int64_t)(v16_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v17_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x9)) >> (((int32_t)x12) & 31)))));
                x9 = (int64_t)(v17_1);
            }
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            return (((int32_t)x10) | (((int32_t)x9) << 24));
        }
        return (((int32_t)x10) | (0 << 24));
        // 0x153df2c..0x153e0fc: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x153e0fc (464 bytes, 116 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153e0fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x12 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 3));
        if (((int32_t)(x12)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x8) + (((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8)))) == 0);
            int64_t prev_x11_1 = x11;
            x11 = (int64_t)(v1_2);
            x12 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)prev_x11_1) : ((int32_t)x10))) << 32)) >> 35));
            x13 = (int64_t)(v1_1);
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x12)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x11) & 31)))));
                x13 = (int64_t)(v2_1);
            }
            auto v3_1 = ((((int32_t)((((int32_t)x10) + 15))) < 0) ? ((int32_t)((((int32_t)x10) + 22))) : ((int32_t)((((int32_t)x10) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x10) + 8)));
            x11 = (int64_t)((((int32_t)x10) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v3_1))) >> 3));
            goto loc_153e188;
        }
        x11 = (int64_t)(((int32_t)x10));
        x13 = 0;
        loc_153e188:
        x10 = (int64_t)((((int32_t)x13) & 255));
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v6_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v6_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v6_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v6_1));
            x14 = (int64_t)(v6_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v7_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v7_1);
            }
            auto v8_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v8_1))) >> 3));
            goto loc_153e1f4;
        }
        x13 = 0;
        loc_153e1f4:
        auto v10_1 = (((uint32_t)(((int32_t)x10)) & ~0xff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 8));
        x10 = (int64_t)(v10_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v11_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v11_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v11_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v11_1));
            x14 = (int64_t)(v11_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v12_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v12_1);
            }
            auto v13_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v13_1))) >> 3));
            goto loc_153e264;
        }
        x13 = 0;
        loc_153e264:
        auto v15_1 = (((uint32_t)(((int32_t)x10)) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 16));
        x10 = (int64_t)(v15_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v16_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v16_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x9 = (int64_t)(*(uint8_t*)((char*)(x8) + v16_1));
            x12 = (int64_t)(v16_2);
            x13 = (int64_t)(v16_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v17_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x9)) >> (((int32_t)x12) & 31)))));
                x9 = (int64_t)(v17_1);
            }
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            goto loc_153e2c0;
        }
        x9 = 0;
        loc_153e2c0:
        return std::bit_cast<float>(((int32_t)((((int32_t)x10) | (((int32_t)x9) << 24)))));
        // 0x153e0fc..0x153e2cc: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x1687b88 (44 bytes, 11 instructions, role=helper_d7, classCallers=13)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1687b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_168793c((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), ((((arg1) & 1) != 0) ? "true" : "false"));
        // 0x1687b88..0x1687bb4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
