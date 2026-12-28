// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomModule | VTable: 0x24d0700 (20 virtual slots) | type_info 0x24d09a0 | sizeof: 0x138 (312 bytes)
// C++ name: DangerRoomModule
// Inheritance (RTTI primary bases): DangerRoomModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomModule : public LevelModule {
public:
    // Member Fields (30 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    int64_t m_cachedDangerRoomInfo; // +0x18 (DangerRoomModule :: DangerRoomInfo, default={"wn":"","cl":1,"hl":1,"pfco":0,"l":255,"sb":[],"ts":0,"pl":0,"hr":true,"hm":false})
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int32_t i32_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_58; // +0x58
    int64_t ptr_5e; // +0x5e
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    bool m_dangerRoomArmed; // +0x80 (DangerRoomModule :: bool)
    int64_t m_lawnMowerInRow; // +0x88 (DangerRoomModule :: std::vector<unsigned char>, default=[])
    int64_t m_lawnMowerInRow_end; // +0x90 (DangerRoomModule::m_lawnMowerInRow.__end_ :: int64_t)
    int64_t m_lawnMowerInRowRetry; // +0xa0 (DangerRoomModule :: std::vector<unsigned char>, default=[])
    int64_t m_lawnMowerInRowRetry_end; // +0xa8 (DangerRoomModule::m_lawnMowerInRowRetry.__end_ :: int64_t)
    bool m_purchasedReplay; // +0xb8 (DangerRoomModule :: bool)
    bool m_EASquaredRetry; // +0xb9 (DangerRoomModule :: bool)
    int8_t m_PlantFoodRetry; // +0xba (DangerRoomModule :: char)
    int32_t DangerRoomState; // +0xbc (DangerRoomModule :: long)
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    int64_t ptr_108; // +0x108
    int64_t ptr_110; // +0x110
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128

    // vtable[0] @ 0x13df930 (104 bytes, 26 instructions)
    // strings: ["DangerRoomModule"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bd0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593bd0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("DangerRoomModule", call_1_2, &DangerRoomModule_construct_0x13df998);
            DangerRoomModule_registerClass_0x13df9d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bd0));
        }
        return x0;
        // 0x13df930..0x13df998: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13dfa98 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13dfa98..0x13dfaa0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13e0290 (572 bytes, 143 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        this->vtable = &vtable_DangerRoomModule;
        sub_5c95e4((this + 288), this->ptr_128);
        *(int64_t*)((this + 0xc0)) = &vtable_DangerRoomObstaclePlacer;
        x20 = (int64_t)((this + 0xc0));
        x22 = (int64_t)(*(int64_t*)((char*)((this + 0xc0)) + 0x48));
        if (*(int64_t*)((char*)(x20) + 0x48) != 0) {
            x24 = (int64_t)(this->ptr_110);
            if (x24 != x22) {
                x23 = (int64_t)(x24);
                do {
                    int64_t prev_x23_3 = x23;
                    x23 = (int64_t)((x23 - 0x18));
                    x25 = (int64_t)(*(int64_t*)((prev_x23_3 - 0x18)));
                    if (*(int64_t*)(x23) != 0) {
                        x21 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
                        if (x21 != x25) {
                            do {
                                sub_875438((x21 - 24), *(int64_t*)((char*)(x21) - 0x10));
                                x21 = (int64_t)((x21 - 24));
                            } while (x25 != x21);
                            x0 = (int64_t)(*(int64_t*)(x23));
                            goto loc_13e032c;
                        }
                        x0 = (int64_t)(x25);
                        loc_13e032c:
                        *(int64_t*)((char*)(x24) - 0x10) = x25;
                        operator_delete@plt(x0);
                    }
                    x24 = (int64_t)(x23);
                } while (x24 != x22);
                x0 = (int64_t)(this->ptr_108);
                goto loc_13e034c;
            }
            x0 = (int64_t)(x22);
            loc_13e034c:
            this->ptr_110 = x22;
            operator_delete@plt(x0);
        }
        *(int64_t*)((this + 0xc8)) = &vtable_BoardGridMapProps;
        x21 = (int64_t)((this + 0xc8));
        x22 = (int64_t)(*(int64_t*)((char*)((this + 0xc8)) + 0x28));
        if (*(int64_t*)((char*)(x21) + 0x28) != 0) {
            x8 = (int64_t)(this->ptr_f8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x23 - 0x18)));
                    x23 = (int64_t)((x23 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_f0);
                goto loc_13e03a8;
            }
            x0 = (int64_t)(x22);
            loc_13e03a8:
            this->ptr_f8 = x22;
            operator_delete@plt(x0);
        }
        this->ptr_c8 = &vtable_PropertySheetBase;
        x22 = (int64_t)(this->ptr_d8);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_e0);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_d8);
                goto loc_13e0400;
            }
            x0 = (int64_t)(x22);
            loc_13e0400:
            this->ptr_e0 = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x21);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        x0 = (int64_t)(this->m_lawnMowerInRowRetry);
        if (x0 != 0) {
            this->m_lawnMowerInRowRetry_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_lawnMowerInRow);
        if (x0 != 0) {
            this->m_lawnMowerInRow_end = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_68);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_70);
            if (x8 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_68);
                goto loc_13e0470;
            }
            x0 = (int64_t)(x20);
            loc_13e0470:
            this->ptr_70 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            this->ptr_48 = x0;
            operator_delete@plt(x0);
        }
        if (((this->m_cachedDangerRoomInfo) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x13e0290..0x13e04cc: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13e04cc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DangerRoomModule_vfunc_2_0x13e0290(this);
        return operator_delete@plt(this);
        // 0x13e04cc..0x13e04f0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13e07a4 (1040 bytes, 260 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_c0 = 0, local_c8 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x13e0bb4);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_f0 = (int64_t)(g_data_0x13e3ef4);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xa8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(&local_98);
        x23 = (int64_t)(&vtable_Sexy_Delegate0);
        x24 = (int64_t)(g_data_0x13e3ef4);
        if (x8 != *(int64_t*)((char*)(x20) + 0xb0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_c8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_c8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_f0;
            *(int64_t*)((char*)(x20) + 0xa8) = (*(int64_t*)((char*)(x20) + 0xa8) + 48);
        } else {
            sub_5c433c((x20 + 160), &local_c8);
        }
        *(__int128*)((char*)(x22) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x13e0cf4);
        local_98 = (int64_t)((x23 + 16));
        x8 = (int64_t)((x23 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0xc8));
        if (x9 != *(int64_t*)((char*)(x20) + 0xd0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_98) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_98) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_c0;
            *(int64_t*)((char*)(x20) + 0xc8) = (*(int64_t*)((char*)(x20) + 0xc8) + 48);
        } else {
            sub_5c433c((x20 + 192), &local_98);
        }
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x13e0cfc);
        local_68 = (int64_t)((x23 + 16));
        x8 = (int64_t)((x23 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0xe8));
        if (x9 != *(int64_t*)((char*)(x20) + 0xf0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_90;
            *(int64_t*)((char*)(x20) + 0xe8) = (*(int64_t*)((char*)(x20) + 0xe8) + 48);
        } else {
            sub_5c433c((x20 + 224), &local_68);
        }
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x13e0d24);
        local_38 = (int64_t)((x23 + 16));
        x8 = (int64_t)((x23 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x128));
        if (x9 != *(int64_t*)((char*)(x20) + 0x130)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x20) + 0x128) = (*(int64_t*)((char*)(x20) + 0x128) + 48);
        } else {
            sub_5c433c((x20 + 288), &local_38);
        }
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13e11ac);
        local_8 = (int64_t)((x23 + 16));
        x8 = (int64_t)((x23 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1c8));
        if (x9 != *(int64_t*)((char*)(x20) + 0x1d0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x20) + 0x1c8) = (*(int64_t*)((char*)(x20) + 0x1c8) + 48);
        } else {
            sub_5c433c((x20 + 448), &local_8);
        }
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x22) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x13e11b0);
        local_f8 = (int64_t)((x23 + 16));
        local_120 = (int64_t)(x24);
        sub_96c3ec(*(int64_t*)(0x2513070), 0xc2dac4, &local_f8);
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x22) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x13e12f4);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate1_LawnMower);
        local_120 = (int64_t)(g_data_0x13e3f10);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc67928, &local_f8);
        local_110 = (int64_t)(this);
        local_118 = 1;
        *(__int128*)((char*)(x22) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x13e1324);
        local_f8 = (int64_t)(&vtable_Sexy_Delegate1_LawnMower);
        local_120 = (int64_t)(g_data_0x13e3f10);
        auto call_15_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc67930, &local_f8);
        x0 = (int64_t)(call_15_3);
        return x0;
        // 0x13e07a4..0x13e0bb4: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x13e1bb0 (328 bytes, 82 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x24 = (int64_t)((this + 296));
        x25 = (int64_t)(this->ptr_120);
        if (x0->ptr_120 != (x0 + 296)) {
            x20 = (int64_t)((arg1 + 8));
            loc_13e1bf0: // loop header
            auto call_2_1 = sub_8daa04(arg1, x20, &local_8, sp, (x25 + 32));
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)((x25 + 32));
            if (*(int64_t*)(x0) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) goto loc_13e1c74;
                goto loc_13e1c84;
            }
            sub_5d0634(arg1, x22, /* sret_x8= */ &local_10);
            *(int64_t*)(local_10) = 0;
            *(int64_t*)((char*)(local_10) + 0x8) = 0;
            *(int64_t*)((char*)(local_10) + 0x10) = local_8;
            *(int64_t*)(x21) = local_10;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
            if (x8 != 0) {
                *(int64_t*)(arg1) = x8;
            }
            auto call_7_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 != 0) {
                loc_13e1c74: // loop header
                int64_t prev_x8_8 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x25 = (int64_t)(prev_x8_8);
                if (x25 != 0) goto loc_13e1c74;
                goto loc_13e1cb0;
            }
            loc_13e1c84:
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                do {
                    bool cond_11 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_11 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_11) + 0x10)));
                } while (cond_11);
                loc_13e1cb0:
                if (x25 != x24) goto loc_13e1bf0;
                goto loc_13e1cc8;
            }
            x25 = (int64_t)(x9);
            if (x25 != x24) goto loc_13e1bf0;
        }
        loc_13e1cc8:
        return x0;
        // 0x13e1bb0..0x13e1cf8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x13e04f0 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_purchasedReplay = 0;
        this->m_dangerRoomArmed = 0;
        this->m_PlantFoodRetry = 0;
        this->DangerRoomState = 0;
        return this->vfunc_19(0, 1) /* DangerRoomModule::vfunc_19 */;
        // 0x13e04f0..0x13e0514: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x13e1358 (2136 bytes, 534 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_8e = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_1429ba8();
        sub_1240f14(vcall_2_1, /* sret_x8= */ &local_d0);
        auto call_2_4 = sub_d95710(call_2_2, &local_d0);
        x20 = (int64_t)(vcall_2_1);
        x21 = (int64_t)(call_2_4);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        auto call_4_1 = sub_1429ba8();
        auto call_4_2 = sub_d95894(call_4_1, x21);
        sub_14cf3cc((call_4_2 + 56), /* sret_x8= */ &local_b0);
        auto call_4_4 = sub_12443f4(x20, &local_b0);
        sub_8200bc(&local_48, call_4_4);
        auto call_4_6 = sub_d6b90c(&local_48);
        if (((call_4_6) & 1) != 0) {
            sub_d6ba94(&local_48);
        }
        sub_aa390c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), local_68);
        sub_ab9d94(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), local_60);
        auto call_6_3 = sub_ce4d8c();
        auto call_6_4 = WaveManagerModule_getRtClass_0x8cf3dc();
        auto call_6_5 = sub_a84a1c(*(int64_t*)((char*)(call_6_3) + 0x3e0), call_6_4);
        x20 = (int64_t)(call_6_5);
        x26 = 0x2593760;
        if (x20 != 0) {
            auto call_7_1 = sub_aa3184(1);
            sub_1557d34(&local_d0, ((int32_t)(call_7_1)));
            auto call_7_3 = WaveManagerProperties_getRtClass_0x8ce544();
            auto call_7_4 = sub_8ae4cc(call_7_3, 79, 1);
            auto call_7_5 = sub_5f5ebc(this);
            sub_10b921c(this);
            auto call_7_7 = sub_13338d8();
            local_28 = (int64_t)(((int32_t)(local_60)));
            local_38 = (int64_t)((this + 192));
            x21 = (int64_t)(call_7_4);
            x22 = (int64_t)(call_7_5);
            x23 = (int64_t)(*(int64_t*)((char*)(call_7_5) + 0x88));
            x27 = (int64_t)(*(int64_t*)((char*)(call_7_5) + 0x90));
            if (*(int64_t*)((char*)(x22) + 0x88) != *(int64_t*)((char*)(x22) + 0x90)) {
                do {
                    x24 = (int64_t)RtWeakPtr_Resolve(x23);
                    x24->vfunc_15(&local_28);
                    x23 = (int64_t)((x23 + 8));
                } while (x27 != x23);
            }
            sub_10b921c(this);
            auto call_13_2 = sub_13338d8();
            auto call_13_3 = sub_874ae4(local_38);
            sub_10ee850(call_13_2, call_13_3);
            x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x88));
            x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x90));
            if (x23 != x27) {
                do {
                    x24 = (int64_t)RtWeakPtr_Resolve(x23);
                    x24->vfunc_16(&local_28);
                    x23 = (int64_t)((x23 + 8));
                } while (x27 != x23);
                x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x88));
                x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x90));
                if (x23 != x27) {
                    do {
                        x24 = (int64_t)RtWeakPtr_Resolve(x23);
                        x24->vfunc_19(&local_28, x21);
                        x23 = (int64_t)((x23 + 8));
                    } while (x27 != x23);
                    x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x88));
                    x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x90));
                    if (x23 != x27) {
                        do {
                            x24 = (int64_t)RtWeakPtr_Resolve(x23);
                            x24->vfunc_20(&local_28, x21);
                            x23 = (int64_t)((x23 + 8));
                        } while (x27 != x23);
                        bool cond_31 = (*(int64_t*)((char*)(x22) + 0x88) == *(int64_t*)((char*)(x22) + 0x90));
                        int64_t prev_x22_31 = x22;
                        x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x88));
                        x27 = (int64_t)(*(int64_t*)((char*)(prev_x22_31) + 0x90));
                        if (!cond_31) {
                            x23 = (int64_t)((this + 288));
                            do {
                                x24 = (int64_t)RtWeakPtr_Resolve(x22);
                                x24->vfunc_14(&local_28, x23);
                                x22 = (int64_t)((x22 + 8));
                            } while (x27 != x22);
                        }
                    }
                }
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x9a8) + 984));
            x21 = (int64_t)RtWeakPtr_Resolve((x22 + 184));
            sub_8d14d4((x20 + 24), &local_20, x21, 0);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_46_6 = sub_aa3184(1);
            sub_8d60f8((x20 + 24), ((int32_t)(call_46_6)));
        }
        x0 = (int64_t)(&this->m_cachedDangerRoomInfo);
        x8 = (int64_t)(&local_48);
        x20 = (int64_t)(((char*)(&local_48) + 24));
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_48) & 1) == 0) ? (x8 | 1) : local_58), ((((local_48) & 1) == 0) ? ((uint64_t)(local_48) >> 1) : local_50));
            this->i32_38 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
            this->ptr_30 = *(int64_t*)(x20);
            sub_7c3464((this + 64), local_70, local_78);
            this->ptr_5e = local_8e;
            this->ptr_58 = local_88;
            sub_9f560c((this + 104), local_98, local_a0);
            if (this == 0) goto loc_13e19a8;
            loc_13e1954: // loop header
            x8 = (int64_t)(local_a0);
            if (x8 == this) goto loc_13e1a0c;
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x8 = (int64_t)((x8 - 16));
            } while (this != x8);
            x0 = (int64_t)(local_98);
            goto loc_13e1a10;
        }
        this->i32_38 = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
        this->ptr_30 = *(int64_t*)(x20);
        this->ptr_58 = local_88;
        this->ptr_5e = local_8e;
        if (this != 0) goto loc_13e1954;
        loc_13e19a8:
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            loc_13e19b0: // loop header
            local_78 = (int64_t)(x0);
            auto call_54_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_54_1);
        }
        loc_13e19b8: // loop header
        if (((local_48) & 1) != 0) {
            auto call_56_1 = operator_delete@plt(local_58);
            x0 = (int64_t)(call_56_1);
        }
        if (((local_b0) & 1) != 0) {
            auto call_58_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_58_1);
        }
        return x0;
        loc_13e1a0c:
        x0 = (int64_t)(this);
        loc_13e1a10:
        operator_delete@plt(x0);
        x0 = (int64_t)(local_70);
        if (x0 != 0) goto loc_13e19b0;
        goto loc_13e19b8;
        // 0x13e1358..0x13e1bb0: 534 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 119 basic blocks (30 unwind)
    }

    // vtable[19] @ 0x13e07a0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13e07a0..0x13e07a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5e473c (388 bytes, 97 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e473c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(x19) + 0x8))) >> 2)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 2) + arg1));
            x20 = (int64_t)(*(int64_t*)(arg0));
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)((x21 - *(int64_t*)(arg0)));
            x24 = (int64_t)(((int64_t)((prev_x21_1 - *(int64_t*)(arg0))) >> 2));
            if (((uint64_t)(x9) >> 62) != 0) goto loc_5e48a4;
            x8 = (int64_t)((x8 - x20));
            if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5e4814;
            x25 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 1)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 1)));
            if (x25 == 0) goto loc_5e489c;
            if (((uint64_t)(x25) >> 62) == 0) goto loc_5e4818;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        auto call_6_1 = memset@plt(x21, 0, (arg1 << 2));
        *(int64_t*)((char*)(arg0) + 0x8) = (x21 + (arg1 << 2));
        x0 = (int64_t)(call_6_1);
        loc_5e4884:
        return x0;
        loc_5e4814:
        x25 = 0x3fffffffffffffff;
        loc_5e4818:
        auto call_8_1 = operator_new@plt((x25 << 2));
        x23 = (int64_t)(call_8_1);
        loc_5e4824: // loop header
        auto call_9_1 = memset@plt((x23 + (x24 << 2)), 0, (arg1 << 2));
        x0 = (int64_t)(call_9_1);
        x22 = (int64_t)(((x23 + (x24 << 2)) + (arg1 << 2)));
        x25 = (int64_t)((x23 + (x25 << 2)));
        if (x21 >= 1) {
            auto call_10_1 = memcpy@plt(x23, x20, x21);
            x0 = (int64_t)(call_10_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x20 != 0) {
            return operator_delete@plt(x20);
        }
        goto loc_5e4884;
        loc_5e489c:
        x23 = 0;
        goto loc_5e4824;
        loc_5e48a4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x5e473c..0x5e48c0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6c4 (4 bytes, 1 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6c4..0x5fe6c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64f98c (12 bytes, 3 instructions, role=helper_d6, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88)))) >> 4) & 0x1);
        // 0x64f98c..0x64f998: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x690548 (256 bytes, 64 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_690548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_141cb38();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            local_0 = 0;
            local_10 = 0;
            local_0 = 14;
            auto call_1_2 = sub_1241534(call_1_1, sp);
            x19 = (int64_t)(((int32_t)(call_1_2)));
            if (((local_0) & 1) == 0) goto loc_690600;
            operator_delete@plt(local_10);
            goto loc_690600;
        }
        auto call_3_1 = sub_93b624();
        auto call_3_2 = sub_8bf6fc();
        x19 = (int64_t)(call_3_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x58));
        x21 = (int64_t)(call_3_2);
        if (*(int64_t*)((char*)(x19) + 0x58) != *(int64_t*)((char*)(x19) + 0x60)) {
            do {
                auto call_4_1 = sub_1241534(x21, x20);
                if (((call_4_1) & 1) != 0) goto loc_6905fc;
                x20 = (int64_t)((x20 + 24));
            } while (x20 != *(int64_t*)((char*)(x19) + 0x60));
        }
        x19 = 0;
        loc_690600:
        return (((int32_t)x19) & 1);
        loc_6905fc:
        x19 = 1;
        goto loc_690600;
        // 0x690548..0x690648: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x6f5464 (24 bytes, 6 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f5464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return *(int32_t*)((char*)(call_0_1) + 0x7c);
        // 0x6f5464..0x6f547c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x807ad8 (224 bytes, 56 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_807ad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto vcall_0_2 = arg0->vfunc_7(7, 1);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_unsigned_char;
        auto vcall_0_4 = arg0->vfunc_10(2, vcall_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x807ad8..0x807bb8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x822bfc (24 bytes, 6 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return (call_0_1 + 176);
        // 0x822bfc..0x822c14: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x823220 (16 bytes, 4 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_823220(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 0) {
            return sub_8233b0(x0, (((int32_t)x1) - 1));
        }
        return sub_823230();
        // 0x823220..0x823230: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8233b0 (512 bytes, 128 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8233b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        auto v0_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x100) - *(int64_t*)((char*)(call_0_1) + 0xf8))) >> 3))) * 0xaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xf8));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (((int32_t)(v0_2)) > ((int32_t)(x20))) {
            local_10 = 0;
            local_0 = 0;
            x9 = (int64_t)((x8 + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24))));
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) != 0) goto loc_823444;
            local_10 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x9);
            goto loc_8234b4;
        }
        auto call_3_1 = sub_823230(arg0, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_3_1);
        loc_823548:
        return x0;
        loc_823444:
        int64_t prev_x8_4 = x8;
        x8 = (int64_t)((x8 + (((int32_t)(x20)) * 24)));
        x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (((int32_t)(x20)) * 24))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_8234a0;
                goto loc_8234b0;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_8234a0:
            memcpy@plt(x22, x21, x20);
            loc_8234b0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_8234b4:
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x20 == 0) {
                auto call_12_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
                *(int64_t*)((call_12_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x620) = call_12_1;
                *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
                *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
                x20 = (int64_t)(call_12_1);
            }
            auto call_13_1 = sub_5e5924((x20 + 8), sp);
            x21 = (int64_t)(call_13_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                auto call_14_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 56));
                x0 = (int64_t)(call_14_2);
            } else {
                auto call_15_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                x0 = (int64_t)(call_15_1);
            }
            if (((local_0) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_17_1);
            }
            goto loc_823548;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x8233b0..0x8235b0: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x873e74 (896 bytes, 224 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_873e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_DangerRoomObstaclePlacer;
        sub_a760b8((arg0 + 0x8));
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_3 = operator_new@plt(216);
        local_10 = (int64_t)((call_0_3 + 216));
        local_0 = (int64_t)(call_0_3);
        local_8 = (int64_t)((call_0_3 + 216));
        *(int64_t*)((call_0_3 + 0x8)) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        *(int64_t*)(call_0_3) = (call_0_3 + 0x8);
        *(int64_t*)((call_0_3 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x18) = (call_0_3 + 0x20);
        *(int64_t*)((call_0_3 + 0x38)) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x30) = (call_0_3 + 0x38);
        *(int64_t*)((call_0_3 + 0x50)) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x48) = (call_0_3 + 0x50);
        *(int64_t*)((call_0_3 + 0x68)) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x60) = (call_0_3 + 0x68);
        *(int64_t*)((call_0_3 + 0x80)) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x78) = (call_0_3 + 0x80);
        *(int64_t*)((call_0_3 + 0xb0)) = 0;
        *(int64_t*)((char*)((call_0_3 + 0xb0)) - 0x10) = 0;
        *(int64_t*)((char*)((call_0_3 + 0xb0)) - 0x8) = (call_0_3 + 0xb0);
        *(int64_t*)(((call_0_3 + 0xb0) - 0x18)) = 0;
        *(int64_t*)((char*)((call_0_3 + 0xb0)) - 0x20) = ((call_0_3 + 0xb0) - 0x18);
        *(int64_t*)(((call_0_3 + 0xb0) + 0x18)) = 0;
        *(int64_t*)((char*)((call_0_3 + 0xb0)) + 0x20) = 0;
        *(int64_t*)((char*)((call_0_3 + 0xb0)) + 0x8) = 0;
        *(int64_t*)((char*)((call_0_3 + 0xb0)) + 0x10) = ((call_0_3 + 0xb0) + 0x18);
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        auto call_0_4 = operator_new@plt(120);
        *(int64_t*)((char*)(arg0) + 0x48) = call_0_4;
        *(int64_t*)((char*)(arg0) + 0x50) = call_0_4;
        *(int64_t*)((char*)(arg0) + 0x58) = (call_0_4 + 120);
        sub_875494(call_0_4, sp);
        *(int64_t*)((char*)(arg0) + 0x50) = (*(int64_t*)((char*)(arg0) + 0x50) + 24);
        sub_875494((*(int64_t*)((char*)(arg0) + 0x50) + 24), sp);
        *(int64_t*)((char*)(arg0) + 0x50) = (*(int64_t*)((char*)(arg0) + 0x50) + 24);
        sub_875494((*(int64_t*)((char*)(arg0) + 0x50) + 24), sp);
        *(int64_t*)((char*)(arg0) + 0x50) = (*(int64_t*)((char*)(arg0) + 0x50) + 24);
        sub_875494((*(int64_t*)((char*)(arg0) + 0x50) + 24), sp);
        *(int64_t*)((char*)(arg0) + 0x50) = (*(int64_t*)((char*)(arg0) + 0x50) + 24);
        auto call_0_9 = sub_875494((*(int64_t*)((char*)(arg0) + 0x50) + 24), sp);
        *(int64_t*)((char*)(arg0) + 0x50) = (*(int64_t*)((char*)(arg0) + 0x50) + 24);
        x0 = (int64_t)(call_0_9);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x8));
        if ((x19 + 0x8) != 0) {
            if (arg0 != x20) {
                do {
                    sub_875438((x19 - 24), *(int64_t*)((char*)(x19) - 0x10));
                    x19 = (int64_t)((x19 - 24));
                } while (x20 != x19);
                x0 = (int64_t)(local_0);
                goto loc_874010;
            }
            x0 = (int64_t)(x20);
            loc_874010:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x873e74..0x8741f4: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 51 basic blocks (4 unwind)
    }

    // helper @ 0x874ae4 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_874ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 8);
        // 0x874ae4..0x874aec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x875438 (92 bytes, 23 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_875438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_875438(arg0, *(int64_t*)(arg1));
            sub_875438(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x38));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x875438..0x875494: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x875494 (216 bytes, 54 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_875494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_875518;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 24));
            auto call_2_2 = sub_87556c(arg0, *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8), x21);
            x0 = (int64_t)(call_2_2);
        }
        return x0;
        loc_875518:
        throw_length_error_0x5ac8b8(arg0);
        // 0x875494..0x87556c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x87556c (404 bytes, 101 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87556c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != arg2) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((x22 + 0x8)) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)(x22) = (x22 + 0x8);
                x23 = (int64_t)((x22 + 0x8));
                x27 = (int64_t)((x20 + 0x8));
                x28 = (int64_t)(*(int64_t*)(x20));
                loc_8755d0: // loop header
                if (x28 != x27) {
                    auto call_5_1 = sub_875700(x22, x23, &local_8, sp, (x28 + 32));
                    x0 = (int64_t)(call_5_1);
                    x24 = (int64_t)(call_5_1);
                    x25 = (int64_t)((x28 + 32));
                    if (*(int64_t*)(x0) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                        if (x8 != 0) goto loc_87565c;
                        goto loc_87566c;
                    }
                    sub_8758dc(x22, x25, /* sret_x8= */ &local_10);
                    *(int64_t*)(local_10) = 0;
                    *(int64_t*)((char*)(local_10) + 0x8) = 0;
                    *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                    *(int64_t*)(x24) = local_10;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
                    if (x8 != 0) {
                        *(int64_t*)(x22) = x8;
                    }
                    auto call_10_1 = sub_5ad004(*(int64_t*)((char*)(x22) + 0x8));
                    *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) + 1);
                    x0 = (int64_t)(call_10_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                    if (x8 != 0) {
                        loc_87565c: // loop header
                        int64_t prev_x8_11 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x28 = (int64_t)(prev_x8_11);
                        if (x28 != 0) goto loc_87565c;
                        goto loc_8755d0;
                    }
                    loc_87566c:
                    x8 = (int64_t)((x28 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x28 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x28) goto loc_8755cc;
                    do {
                        bool cond_14 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_14 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x28 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_14) + 0x10)));
                    } while (cond_14);
                    goto loc_8755d0;
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x20 = (int64_t)((x20 + 24));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
            } while (x20 != arg2);
        }
        return x0;
        loc_8755cc: // loop header
        x28 = (int64_t)(x9);
        goto loc_8755d0;
        // 0x87556c..0x875700: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x875700 (476 bytes, 119 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_875700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(int32_t*)(x4));
            x10 = (int64_t)(*(int32_t*)((char*)(x1) + 0x20));
            if (((int32_t)(x9)) >= ((int32_t)(x10))) goto loc_875748;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_875784;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_875784:
            x9 = (int64_t)(*(int32_t*)(x4));
            if (((int32_t)(*(int32_t*)((char*)(x11) + 0x20))) >= ((int32_t)(x9))) goto loc_8757a8;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_875748:
        if (((int32_t)x10) < ((int32_t)x9)) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_875818;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_875844;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_8757a8:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_8757bc:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x20));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_875860:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_8757b8;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_8757b8;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_8758c0:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_8757b8: // loop header
        x10 = (int64_t)(x8);
        goto loc_8757bc;
        loc_875818:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_875844:
        if (x10 != x8) {
            if (((int32_t)x9) >= ((int32_t)(*(int32_t*)((char*)(x10) + 0x20)))) goto loc_875870;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_875860;
        loc_875870:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_875884:
            x8 = (int64_t)(*(int32_t*)((char*)(x10) + 0x20));
            if (((int32_t)x9) < ((int32_t)(x8))) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_875860;
                x3 = (int64_t)(x10);
                goto loc_875880;
            }
            if (((int32_t)x8) < ((int32_t)x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_875880;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_8758c0;
        loc_875880: // loop header
        x10 = (int64_t)(x8);
        goto loc_875884;
        // 0x875700..0x8758dc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x8758dc (252 bytes, 63 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8758dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(64);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x20) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((call_0_1 + 0x28)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        x0 = (int64_t)((call_0_1 + 0x28));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8759bc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x28) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 41));
                if (x21 != 0) goto loc_87598c;
                goto loc_87599c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x30) = x21;
            *(int64_t*)((char*)(x20) + 0x38) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x28) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_87598c:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_87599c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return x0;
        loc_8759bc:
        throw_length_error_0x5ac64c();
        // 0x8758dc..0x8759d8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x89289c (556 bytes, 139 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89289c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)((arg0 + 0x10)) + 0x8) - *(int64_t*)((arg0 + 0x10))));
        x21 = (int64_t)((arg0 + 0x10));
        x26 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        if (x8 == 0) {
            loc_8928e8: // loop header
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            sub_5afa28(&local_8, g_data_0x1c7dc30, 0);
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bb20d0) /* rodata 0x1bb20d0: u32x4={0x0, 0x0, 0xe0000000, 0x47efffff} */;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x22 = (int64_t)(&local_8);
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) goto loc_892a1c;
            *(int64_t*)((char*)(x8) + 0x10) = local_18;
            *(__int128*)(x8) = *(__int128*)(&local_8);
            local_10 = 0;
            local_18 = 0;
            local_8 = 0;
            *(int64_t*)((char*)(x8) + 0x28) = *(int64_t*)((char*)((x22 + 24)) + 0x10);
            *(__int128*)((char*)(x8) + 0x18) = *(__int128*)((x22 + 24));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 48);
            goto loc_892a38;
        }
        auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x23 = (int64_t)(v3_1);
        x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x25 = 48;
        x27 = 0;
        x28 = (int64_t)((((int64_t)(x8) >> 4) * 0xaaaaaaaaaaaaaaab));
        do {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((x26 + (x27 * x25))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + (x27 * x25)))) >> 1) : *(int64_t*)((char*)((x26 + (x27 * x25))) + 0x8));
            x8 = (int64_t)(*(uint8_t*)((x26 + (x27 * x25))));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x26 + (x27 * x25)))) >> 1));
            x22 = (int64_t)((x26 + (x27 * x25)));
            if (v4_1 == x23) {
                x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)((x26 + (x27 * x25))) + 0x10) : (x22 + 1)));
                if ((((int32_t)x8) & 1) == 0) {
                    if (x23 == 0) goto loc_892a6c;
                    x8 = (int64_t)((x22 + 1));
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x24);
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_892a0c;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                    } while (x9 != 0);
                    goto loc_892a6c;
                }
                if (x23 == 0) goto loc_892a6c;
                auto call_12_1 = memcmp@plt(x0, x24, x23);
                if (((int32_t)(call_12_1)) == 0) goto loc_892a6c;
            }
            loc_892a0c:
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)(x28) > (uint64_t)(x27));
        goto loc_8928e8;
        loc_892a1c:
        sub_897178(arg0, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        loc_892a38:
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 48));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x0 != arg1) {
            auto v18_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v18_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        }
        x22 = (int64_t)((x8 - 48));
        loc_892a6c:
        return x22;
        // 0x89289c..0x892ac8: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x892ac8 (472 bytes, 118 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_892ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2572618));
        if (x19 == 0) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "D");
            local_10 = (int64_t)(((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_7 = sub_14d8788();
            auto call_1_8 = sub_14d8934(call_1_7, "L");
            local_0 = (int64_t)(((int32_t)(call_1_8)));
            auto call_1_9 = sub_14d8788();
            sub_14d89c4(call_1_9, local_0);
            auto call_1_11 = sub_14d8788();
            auto call_1_12 = sub_14d896c(call_1_11, local_0);
            sub_14d913c(&local_20, &local_10, sp);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_5_4 = sub_14d8788();
            sub_14d89ec(call_5_4, local_0);
            auto call_5_6 = sub_14d8788();
            sub_14d89ec(call_5_6, local_10);
        }
        return x19;
        // 0x892ac8..0x892ca0: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (6 unwind)
    }

    // helper @ 0x892ca0 (1036 bytes, 259 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_892ca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_28 = (int64_t)(arg1);
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95720(call_0_1, arg0);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            x8 = (int64_t)((x0 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_892d1c;
            local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x8);
            goto loc_892d80;
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        loc_892d80:
        auto call_11_1 = sub_892ac8();
        x0 = (int64_t)(call_11_1);
        x21 = (int64_t)(call_11_1);
        x26 = (int64_t)(*(int64_t*)((char*)(call_11_1) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            local_8 = (int64_t)((local_28 + 25));
            local_10 = (int64_t)((&local_30 | 1));
            x27 = 0;
            x28 = 144;
            do {
                x22 = (int64_t)((x26 + (x27 * x28)));
                x24 = (int64_t)(((x26 + (x27 * x28)) + 0x18));
                x25 = (int64_t)(*(int32_t*)(((x26 + (x27 * x28)) + 0x18)));
                if (((int32_t)((((int32_t)(*(int32_t*)((x22 + 0x18)))) & 0xfffffffc))) != 4) {
                    auto v14_1 = (((((int32_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x30)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x30))) >> 1) : *(int64_t*)((char*)(((x26 + (x27 * x28)) + 0x30)) + 0x8));
                    x2 = (int64_t)(v14_1);
                    x8 = (int64_t)(((x26 + (x27 * x28)) + 0x30));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x30))) >> 1));
                    x10 = (int64_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x30)));
                    if (x2 != 0) {
                        x11 = (int64_t)(local_30);
                        if (x2 != ((((x11) & 1) == 0) ? ((uint64_t)(x11) >> 1) : local_38)) goto loc_892e4c;
                        x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_10 : local_40));
                        if ((((int32_t)x10) & 1) != 0) goto loc_892e54;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_892e4c;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                    }
                    x19 = 1;
                    loc_892e68:
                    auto v23_1 = (((((int32_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x48)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x48))) >> 1) : *(int64_t*)((char*)(((x26 + (x27 * x28)) + 0x48)) + 0x8));
                    x23 = (int64_t)(((x26 + (x27 * x28)) + 0x48));
                    if (v23_1 != 0) {
                        auto call_24_1 = sub_8bf6fc();
                        auto call_24_2 = sub_1241534(call_24_1, x23);
                        x0 = (int64_t)(call_24_2);
                        x23 = (int64_t)(((int32_t)(call_24_2)));
                        x25 = (int64_t)(*(int32_t*)(x24));
                        if (((int32_t)(x25)) == 12) goto loc_892ec0;
                        loc_892ea0: // loop header
                        if (((int32_t)x25) == 11) goto loc_892ed0;
                        x24 = 1;
                        goto loc_892ed4;
                    }
                    x23 = 1;
                    if (((int32_t)x25) != 12) goto loc_892ea0;
                    loc_892ec0:
                    auto call_28_1 = sub_893f74(0);
                    x0 = (int64_t)(call_28_1);
                    x24 = (int64_t)(((int32_t)(call_28_1)));
                    loc_892ed4:
                    auto v30_1 = (((((int32_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x60)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x60))) >> 1) : *(int64_t*)((char*)(((x26 + (x27 * x28)) + 0x60)) + 0x8));
                    x2 = (int64_t)(v30_1);
                    x8 = (int64_t)(((x26 + (x27 * x28)) + 0x60));
                    x9 = (int64_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x60)));
                    x20 = (int64_t)((v30_1 == 0));
                    if (x2 != 0) {
                        if (local_28 != 0) {
                            auto v32_1 = (((((int32_t)(*(uint8_t*)((char*)(local_28) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(local_28) + 0x18)) >> 1) : *(int64_t*)((char*)(local_28) + 0x20));
                            x10 = (int64_t)(*(uint8_t*)((char*)(local_28) + 0x18));
                            x11 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(local_28) + 0x18)) >> 1));
                            if (v32_1 == x2) {
                                x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)((x26 + (x27 * x28))) + 0x70) : (x8 + 1)));
                                if ((((int32_t)x10) & 1) != 0) goto loc_892f6c;
                                x8 = (int64_t)((-x11));
                                x9 = (int64_t)(local_8);
                                loc_892f3c: // loop header
                                if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    if (x8 != 0) goto loc_892f3c;
                                    x20 = 1;
                                    goto loc_892f80;
                                }
                            }
                            x20 = 0;
                        }
                    }
                    loc_892f80:
                    x8 = (int64_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x78)));
                    x25 = (int64_t)(((x26 + (x27 * x28)) + 0x78));
                    if (((x8) & 1) == 0) {
                        if (((uint64_t)(x8) >> 1) == 0) goto loc_892fb4;
                        loc_892f94: // loop header
                        auto call_42_1 = sub_75c2b8();
                        auto call_42_2 = sub_75c7c0(call_42_1, x25);
                        x0 = (int64_t)(call_42_2);
                        x8 = (int64_t)((((int32_t)(call_42_2)) ^ 1));
                        goto loc_892fb8;
                    }
                    if (*(int64_t*)((char*)((x26 + (x27 * x28))) + 0x80) != 0) goto loc_892f94;
                    loc_892fb4:
                    x8 = 1;
                    loc_892fb8:
                    if (((int32_t)((((int32_t)((((int32_t)((((int32_t)x19) & ((int32_t)x23)))) & ((int32_t)x24)))) & ((int32_t)x20)))) == 1) {
                        if ((((int32_t)x8) & 1) != 0) {
                            x0 = (int64_t)(*(int64_t*)((char*)(local_20) + 0x8));
                            x9 = (int64_t)(local_20);
                            if (x0 != *(int64_t*)((char*)(x9) + 0x10)) {
                                auto call_48_1 = sub_897514(x0, x22);
                                *(int64_t*)((char*)(local_20) + 0x8) = (*(int64_t*)((char*)(local_20) + 0x8) + 144);
                                x0 = (int64_t)(call_48_1);
                            } else {
                                auto call_49_1 = sub_8972ec(x9, x22);
                                x0 = (int64_t)(call_49_1);
                            }
                        }
                    }
                }
                auto v50_1 = (((int64_t)((*(int64_t*)((char*)(x21) + 0x10) - *(int64_t*)((char*)(x21) + 0x8))) >> 4) * 0x8e38e38e38e38e39);
                x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                x27 = (int64_t)((x27 + 1));
            } while ((uint64_t)(v50_1) > (uint64_t)(x27));
        }
        if (((local_30) & 1) != 0) {
            auto call_52_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_52_1);
        }
        return x0;
        loc_892d1c:
        x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_30 | 1));
                if (x21 != 0) goto loc_892d6c;
                goto loc_892d7c;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_892d6c:
            memcpy@plt(x23, x22, x21);
            loc_892d7c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            goto loc_892d80;
        }
        throw_length_error_0x5ac64c(&local_30);
        loc_892e4c:
        x19 = 0;
        goto loc_892e68;
        loc_892e54:
        auto call_22_1 = memcmp@plt(*(int64_t*)((char*)((x26 + (x27 * x28))) + 0x40));
        x0 = (int64_t)(call_22_1);
        x19 = (int64_t)((((int32_t)(call_22_1)) == 0));
        goto loc_892e68;
        loc_892ed0:
        x24 = 0;
        goto loc_892ed4;
        loc_892f6c:
        auto call_39_1 = memcmp@plt(*(int64_t*)((char*)(local_28) + 0x28));
        x0 = (int64_t)(call_39_1);
        x20 = (int64_t)((((int32_t)(call_39_1)) == 0));
        goto loc_892f80;
        // 0x892ca0..0x8930ac: 259 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 62 basic blocks (2 unwind)
    }

    // helper @ 0x8930ec (564 bytes, 141 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8930ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x8e38e38e38e38e39));
        x21 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * 0x8e38e38e38e38e39))) >= 1) {
            x24 = (int64_t)((arg1 + 1));
            x25 = 144;
            x26 = (int64_t)(((int32_t)(x8)));
            loc_893158:
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((x21 + ((x26 - 1) * x25))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + ((x26 - 1) * x25)))) >> 1) : *(int64_t*)((char*)((x21 + ((x26 - 1) * x25))) + 0x8));
            x2 = (int64_t)(v3_1);
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            x10 = (int64_t)((x21 + ((x26 - 1) * x25)));
            x11 = (int64_t)(*(uint8_t*)((x21 + ((x26 - 1) * x25))));
            x27 = (int64_t)((x26 - 1));
            if (x2 == v3_2) {
                x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10)));
                x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)((x21 + (x27 * x25))) + 0x10) : (x10 + 1)));
                if ((((int32_t)x8) & 1) == 0) {
                    if (x2 == 0) goto loc_893208;
                    x8 = (int64_t)((-x9));
                    x9 = (int64_t)(x24);
                    do {
                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_8931f4;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x8 != 0);
                    goto loc_893208;
                }
                if (x2 == 0) goto loc_893208;
                auto call_11_1 = memcmp@plt();
                x0 = (int64_t)(call_11_1);
                if (((int32_t)(x0)) == 0) goto loc_893208;
            }
            loc_8931f4:
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) == ((int32_t)(*(int32_t*)((char*)((x21 + (x27 * x25))) + 0x18)))) {
                loc_893208:
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x1c), 0.0f); // 0x89320c
                s0 = (float)(*(float*)((char*)(arg1) + 0x1c));
                if (s0 <= 0.0f) goto loc_893234;
                *(double*)((char*)((x21 + (x27 * x25))) + 0x28) = (*(double*)((char*)((x21 + (x27 * x25))) + 0x28) / ((double)(s0)));
            }
            if (x26 >= 2) goto loc_893150;
        }
        loc_893300:
        return x0;
        loc_893150: // loop header
        x21 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(x27);
        goto loc_893158;
        loc_893234:
        x21 = (int64_t)((x21 + (x27 * x25)));
        if ((x21 + 144) != x23) {
            do {
                auto call_18_1 = sub_8978d8(x21, (x21 + 144));
                bool cond_18 = ((x21 + 288) != x23);
                x0 = (int64_t)(call_18_1);
                int64_t prev_x21_18 = x21;
                x21 = (int64_t)((x21 + 144));
                x22 = (int64_t)((prev_x21_18 + 144));
            } while (cond_18);
            x21 = (int64_t)(x22);
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x21) goto loc_8932f0;
        }
        x22 = 0;
        x28 = (int64_t)((x21 - x23));
        do {
            x24 = (int64_t)((x23 + x22));
            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                x0 = (int64_t)(call_22_1);
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)((x23 + x22)) - 0x20));
                x0 = (int64_t)(call_24_1);
            }
            x24 = (int64_t)((x23 + x22));
            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x48))) & 1) != 0) {
                auto call_26_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x38));
                x0 = (int64_t)(call_26_1);
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x60))) & 1) != 0) {
                auto call_28_1 = operator_delete@plt(*(int64_t*)((char*)((x23 + x22)) - 0x50));
                x0 = (int64_t)(call_28_1);
            }
            x8 = (int64_t)((x23 + x22));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x90))) & 1) != 0) {
                auto call_30_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x80));
                x0 = (int64_t)(call_30_1);
            }
            x22 = (int64_t)((x22 - 144));
        } while (x28 != x22);
        loc_8932f0:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        x23 = (int64_t)(x21);
        if (x26 >= 2) goto loc_893150;
        goto loc_893300;
        // 0x8930ec..0x893320: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // helper @ 0x893320 (704 bytes, 176 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_893320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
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
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 103, /* sret_x8= */ &local_18);
        auto call_2_2 = sub_14ea3cc(&local_18);
        if (((call_2_2) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        auto call_5_1 = sub_5d8abc(&local_8);
        if (((call_5_1) & 1) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            sub_111b214(x20);
            x21 = (int64_t)(call_8_2);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if (x23 == x24) {
            } else {
                loc_8934e4:
                x8 = (int64_t)(*(int64_t*)(x23));
                if (x8 == 0) goto loc_8934d8;
                x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                if (x9 == 0) goto loc_8934d8;
                if ((uint64_t)(x20) <= (uint64_t)(x8)) goto loc_8934d8;
                if ((uint64_t)(x20) >= (uint64_t)(x9)) goto loc_8934d8;
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                if (x21 == x25) goto loc_8934d8;
                do {
                    sub_8930ec(arg0, x21);
                    x21 = (int64_t)((x21 + 32));
                } while (x25 != x21);
                goto loc_8934d8;
            }
        }
        do {
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_22_2 = sub_14ea1fc(&local_18);
            x0 = (int64_t)(call_22_2);
            return x0;
            loc_8934d8: // loop header
            x23 = (int64_t)((x23 + 40));
        } while (x23 == x24);
        goto loc_8934e4;
        // 0x893320..0x8935e0: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (9 unwind)
    }

    // helper @ 0x8935e0 (288 bytes, 72 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8935e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc();
        sub_ce4e74(3, /* sret_x8= */ &local_20);
        sub_14d5764("loot%d", *(int32_t*)((char*)(call_0_1) + 0xec), /* sret_x8= */ &local_8);
        auto call_0_4 = sub_60fb50(&local_20, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_4) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_4);
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        *(int64_t*)(call_0_4) = 0;
        x0 = (int64_t)(call_0_4);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x8935e0..0x893700: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x893700 (276 bytes, 69 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_893700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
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
        sub_8935e0(/* sret_x8= */ sp);
        auto call_2_2 = sub_11be8f4(x19, 94, sp, 0, 0);
        x0 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x893700..0x893814: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x893814 (1632 bytes, 408 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_893814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_11beef0(x19, 94, /* sret_x8= */ &local_28);
        auto call_2_2 = sub_14ea3cc(&local_28);
        if (((call_2_2) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_10);
            x19 = 1;
            x20 = (int64_t)(&local_18);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            x19 = 0;
            x20 = (int64_t)(&local_18);
        }
        sub_14d91c8(&local_20, x20);
        RtWeakPtr_Reset_0x14d9154(x20);
        if (((int32_t)x19) != 0) {
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        sub_14ea1fc(&local_28);
        auto call_7_2 = sub_5d8abc(&local_20);
        if (((call_7_2) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            auto call_12_2 = sub_8bf6fc();
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) != ((int32_t)(*(int32_t*)((char*)(call_12_2) + 0xec)))) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                sub_14d91c8(&local_20, &local_28);
                RtWeakPtr_Reset_0x14d9154(&local_28);
            }
        }
        auto call_14_1 = sub_5d8abc(&local_20);
        if (((call_14_1) & 1) == 0) {
            sub_8935e0(/* sret_x8= */ &local_28);
            auto call_15_2 = sub_ce4eb4(&local_28);
            x19 = (int64_t)(((int32_t)(call_15_2)));
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            if ((((int32_t)x19) & 1) != 0) {
                x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
                if (x19 == 0) {
                    auto call_19_1 = operator_new@plt(176);
                    *(int32_t*)((char*)(call_19_1) + 0x8) = 100;
                    *(int64_t*)((char*)(x22) + 0xd8) = call_19_1;
                    *(int64_t*)((char*)(call_19_1) + 0x88) = 0;
                    *(int64_t*)(call_19_1) = &vtable_PVZDB;
                    *(int64_t*)((char*)(call_19_1) + 0x10) = &vtable_Sexy_Event0;
                    *(int64_t*)((call_19_1 + 0x80)) = 0;
                    memset@plt((call_19_1 + 24), 0, 96);
                    *(int64_t*)((char*)(call_19_1) + 0x78) = (call_19_1 + 0x80);
                    *(int64_t*)((call_19_1 + 0x98)) = 0;
                    *(int64_t*)((char*)(call_19_1) + 0xa0) = 0;
                    *(uint16_t*)((char*)(call_19_1) + 0xac) = 0;
                    *(int64_t*)((char*)(call_19_1) + 0x90) = (call_19_1 + 0x98);
                    *(int32_t*)((char*)(call_19_1) + 0xa8) = 141;
                    x19 = (int64_t)(call_19_1);
                }
                sub_8935e0(/* sret_x8= */ &local_28);
                sub_11bd548(x19, 94, &local_28);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
                if (x19 == 0) {
                    auto call_23_1 = operator_new@plt(176);
                    *(int32_t*)((char*)(call_23_1) + 0x8) = 100;
                    *(int64_t*)((char*)(x22) + 0xd8) = call_23_1;
                    *(int64_t*)((char*)(call_23_1) + 0x88) = 0;
                    *(int64_t*)(call_23_1) = &vtable_PVZDB;
                    *(int64_t*)((char*)(call_23_1) + 0x10) = &vtable_Sexy_Event0;
                    *(int64_t*)((call_23_1 + 0x80)) = 0;
                    memset@plt((call_23_1 + 24), 0, 96);
                    *(int64_t*)((char*)(call_23_1) + 0x78) = (call_23_1 + 0x80);
                    *(int64_t*)((call_23_1 + 0x98)) = 0;
                    *(int64_t*)((char*)(call_23_1) + 0xa0) = 0;
                    *(uint16_t*)((char*)(call_23_1) + 0xac) = 0;
                    *(int64_t*)((char*)(call_23_1) + 0x90) = (call_23_1 + 0x98);
                    *(int32_t*)((char*)(call_23_1) + 0xa8) = 141;
                    x19 = (int64_t)(call_23_1);
                }
                sub_11beef0(x19, 94, /* sret_x8= */ &local_28);
                auto call_24_2 = sub_14ea3cc(&local_28);
                if (((call_24_2) & 1) != 0) {
                    RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_8);
                    x19 = 1;
                    x20 = (int64_t)(&local_18);
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    x19 = 0;
                    x20 = (int64_t)(&local_18);
                }
                sub_14d91c8(&local_20, x20);
                RtWeakPtr_Reset_0x14d9154(x20);
                if (((int32_t)x19) != 0) {
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
                sub_14ea1fc(&local_28);
            }
            auto call_30_1 = sub_5d8abc(&local_20);
            x0 = (int64_t)(call_30_1);
            if (((x0) & 1) == 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x2572610));
                if (x8 == 0) {
                    auto call_32_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x20) + 0x610) = call_32_1;
                    auto call_32_2 = RtObject_getRtClass_0x1639f80();
                    call_32_1->vfunc_8("LootSaveData", call_32_2, &LootSaveData_construct_0x892244);
                    auto call_32_4 = LootSaveData_registerClass_0x8922a0();
                    x0 = (int64_t)(call_32_4);
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x610));
                }
                auto vcall_33_1 = x0->vfunc_3();
                auto call_33_2 = sub_8bf6fc();
                *(int32_t*)((char*)(vcall_33_1) + 0x8) = ((int32_t)(*(int32_t*)((char*)(call_33_2) + 0xec)));
                x19 = (int64_t)(vcall_33_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
                if (x20 == 0) {
                    auto call_34_1 = operator_new@plt(176);
                    *(int64_t*)((char*)(x22) + 0xd8) = call_34_1;
                    *(int32_t*)((char*)(call_34_1) + 0x8) = 100;
                    *(int64_t*)((char*)(call_34_1) + 0x88) = 0;
                    *(int64_t*)(call_34_1) = &vtable_PVZDB;
                    *(int64_t*)((char*)(call_34_1) + 0x10) = &vtable_Sexy_Event0;
                    *(int64_t*)((call_34_1 + 0x80)) = 0;
                    memset@plt((call_34_1 + 24), 0, 96);
                    *(int64_t*)((char*)(call_34_1) + 0x78) = (call_34_1 + 0x80);
                    *(int64_t*)((call_34_1 + 0x98)) = 0;
                    *(int64_t*)((char*)(call_34_1) + 0xa0) = 0;
                    *(uint16_t*)((char*)(call_34_1) + 0xac) = 0;
                    *(int64_t*)((char*)(call_34_1) + 0x90) = (call_34_1 + 0x98);
                    *(int32_t*)((char*)(call_34_1) + 0xa8) = 141;
                    x20 = (int64_t)(call_34_1);
                }
                auto call_35_1 = sub_11beda0(x20, 94);
                sub_14eb07c(call_35_1, 0);
                sub_14edb24(call_35_1, x19, 1, 1, 0, /* sret_x8= */ &local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_28);
                RtWeakPtr_Reset_0x14d9154(&local_28);
            }
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        return x19;
        // 0x893814..0x893e74: 408 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 77 basic blocks (24 unwind)
    }

    // helper @ 0x893e74 (248 bytes, 62 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_893e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        x19 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 984));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2b1))) != 0));
        return ((int32_t)x19);
        // 0x893e74..0x893f6c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x893f74 (268 bytes, 67 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_893f74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = sub_6903fc(arg0);
        x19 = (int64_t)(((int32_t)(arg0)));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_690548();
            if (((call_1_1) & 1) != 0) {
                std::string sso_0 = "nar_sprout_tutorial";
                auto call_2_1 = sub_91eb24(sp);
                x20 = (int64_t)(((int32_t)(call_2_1)));
                if ((((int32_t)x20) & 1) != 0) goto loc_894028;
                auto call_5_1 = sub_893e74();
                if (((call_5_1) & 1) == 0) goto loc_894028;
            }
        }
        x0 = 0;
        loc_894000: // loop header
        return (((int32_t)x0) & 1);
        loc_894028:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        if (x0 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd98));
        }
        auto call_11_1 = sub_11a32c0(x0, ((int32_t)x19));
        x0 = (int64_t)(call_11_1);
        goto loc_894000;
        // 0x893f74..0x894080: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x894154 (1080 bytes, 270 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_894154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        local_48 = 0;
        local_58 = 0;
        auto call_0_1 = sub_893814(arg0);
        local_30 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_892ca0(arg0, arg1, &local_30);
        sub_893320(&local_30);
        x20 = (int64_t)(call_0_1);
        d8 = (double)(farg0);
        if (x9 == x27) {
            x8 = (int64_t)(x9);
        } else {
            x21 = 0;
            x22 = 0;
            x23 = 0x8e38e38e38e38e39;
            do {
                auto call_3_1 = sub_89289c(x20, (x27 + x21));
                *(double*)((char*)(call_3_1) + 0x18) = (*(double*)((char*)(call_3_1) + 0x18) + d8);
                local_60 = 0;
                x8 = (int64_t)(local_20);
                if ((uint64_t)(x8) < (uint64_t)(local_28)) {
                    *(int32_t*)(x8) = 0;
                    local_20 = (int64_t)((x8 + 0x4));
                    x8 = (int64_t)((x8 + 0x4));
                } else {
                    sub_7be730(&local_18, &local_60);
                }
                x21 = (int64_t)((x21 + 144));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((x8 - x27)) >> 4) * x23)) > (uint64_t)(x22));
            x9 = (int64_t)(x27);
        }
        x25 = 144;
        x26 = (int64_t)((&local_60 | 1));
        x28 = 0x8e38e38e38e38e39;
        s8 = (float)(1.0f);
        loc_894284: // loop header
        if (x8 != x9) {
            local_14 = 0;
            x21 = 0;
            do {
                x0 = (int64_t)(*(int32_t*)((char*)(local_18) + (x21 << 2)));
                x8 = (int64_t)(*(int32_t*)(((x27 + (x21 * x25)) + 0x18)));
                x23 = (int64_t)(((x27 + (x21 * x25)) + 0x18));
                if (((int32_t)(x8)) != 12) {
                    if (((int32_t)x8) == 11) goto loc_89447c;
                    if (((int32_t)x8) != 3) goto loc_8942d4;
                    if (((int32_t)x0) < 10) goto loc_8942d4;
                    goto loc_89447c;
                }
                auto call_16_1 = sub_893f74();
                if (((call_16_1) & 1) != 0) {
                    loc_8942d4:
                    auto call_17_1 = sub_89289c(x20, (x27 + (x21 * x25)));
                    nzcv = arm64_fcmp_nzcv(*(double*)((char*)(call_17_1) + 0x20), *(double*)((char*)(call_17_1) + 0x18)); // 0x8942ec
                    x22 = (int64_t)(call_17_1);
                    x24 = (int64_t)((x27 + (x21 * x25)));
                    d0 = (double)(*(double*)((char*)(call_17_1) + 0x18));
                    if (*(double*)((char*)(x22) + 0x20) < *(double*)((char*)(x22) + 0x18)) {
                        auto call_18_1 = sub_14a4318(*(int32_t*)((char*)((x27 + (x21 * x25))) + 0x1c), *(int32_t*)((char*)((x27 + (x21 * x25))) + 0x20));
                        x25 = (int64_t)(((int32_t)(call_18_1)));
                        if (((int32_t)(x25)) >= 1) {
                            x28 = 0;
                            do {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                                if (x8 != *(int64_t*)((char*)(arg2) + 0x10)) {
                                    *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x23)));
                                    *(int64_t*)((char*)(arg2) + 0x8) = (x8 + 0x4);
                                } else {
                                    sub_897a88(arg2, x23);
                                }
                                sub_66f5bc(x24, "\n", /* sret_x8= */ &local_60);
                                sub_60fb50(&local_48, ((((local_60) & 1) == 0) ? x26 : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
                                if (((local_60) & 1) != 0) {
                                    operator_delete@plt(local_70);
                                }
                                x28 = (int64_t)((((int32_t)x28) + 1));
                            } while (((int32_t)(x28)) < ((int32_t)x25));
                        }
                        *(int64_t*)((char*)(x22) + 0x20) = 0x47efffffe0000000;
                        x8 = 0x47efffffe0000000;
                        x25 = 144;
                        x28 = 0x8e38e38e38e38e39;
                        d0 = (double)(*(double*)((char*)(x22) + 0x18));
                    }
                    nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x22) + 0x28), d0); // 0x8943b4
                    if (*(double*)((char*)(x22) + 0x28) < d0) {
                        if (((int32_t)(*(int32_t*)((char*)(local_18) + (x21 << 2)))) == 0) {
                            if (((int32_t)(*(int32_t*)(x23))) == 12) {
                                local_60 = 0;
                                local_68 = 0;
                                local_60 = 38;
                                local_70 = 0;
                                *(uint8_t*)((char*)(x26) + 0x12) = 108;
                                *(uint16_t*)((char*)(x26) + 0x10) = 24937;
                                *(__int128*)(x26) = *(__int128*)("nar_sprout_tutorial");
                                auto call_30_1 = sub_91eb24(&local_60);
                                x23 = (int64_t)(((int32_t)(call_30_1)));
                                if (((local_60) & 1) != 0) {
                                    operator_delete@plt(local_70);
                                }
                                if ((((int32_t)x23) & 1) == 0) goto loc_894438;
                            }
                        }
                        loc_894438:
                        auto call_34_1 = sub_14a4210(0.0f);
                        *(double*)((char*)(x22) + 0x20) = (*(double*)((char*)(x22) + 0x28) + ((double)(call_34_1)));
                        *(double*)((char*)(x22) + 0x28) = (*(double*)((char*)(x22) + 0x28) + *(double*)((char*)((x27 + (x21 * x25))) + 0x28));
                        *(int32_t*)((char*)(local_18) + (x21 << 2)) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(local_18) + (x21 << 2)))) + 1)));
                        local_14 = 1;
                        x8 = 1;
                    }
                }
                loc_89447c:
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)((((int64_t)((x8 - x27)) >> 4) * x28)) > (uint64_t)(x21));
            x9 = (int64_t)(x27);
            if (((local_14) & 1) != 0) goto loc_894284;
        }
        sub_893700();
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto call_39_1 = sub_89458c(&local_30);
        x0 = (int64_t)(call_39_1);
        if (((local_48) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(local_58);
            x0 = (int64_t)(call_40_1);
        }
        return x0;
        // 0x894154..0x89458c: 270 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 23 stack-frame save/restore/adjust; 62 basic blocks (9 unwind)
    }

    // helper @ 0x89458c (220 bytes, 55 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89458c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_89464c;
            x22 = 0;
            x23 = (int64_t)((x20 - x21));
            do {
                x24 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x20));
                }
                x24 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x48))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x38));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x60))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x50));
                }
                x8 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x90))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x80));
                }
                x22 = (int64_t)((x22 - 144));
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_894650;
        }
        return x0;
        loc_89464c:
        x0 = (int64_t)(x20);
        loc_894650:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x89458c..0x894668: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x895e7c (208 bytes, 52 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_895e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_895ea0: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 144);
            x22 = (int64_t)((x21 - 144));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) goto loc_895ef0;
                loc_895ec4: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) goto loc_895f00;
                loc_895ecc: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x60))) & 1) != 0) goto loc_895f10;
                loc_895ed4: // loop header
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_895ea0;
                goto loc_895e98;
            }
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) == 0) goto loc_895ec4;
            loc_895ef0:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) == 0) goto loc_895ecc;
            loc_895f00:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x60))) & 1) == 0) goto loc_895ed4;
            loc_895f10:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x50));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_895ea0;
            goto loc_895e98;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_895e98: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x80));
        goto loc_895ea0;
        // 0x895e7c..0x895f4c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x897178 (372 bytes, 93 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_897178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0x555555555555555;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 4) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_8972dc;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_8971fc: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)((x0 + (x22 * 48))) = *(__int128*)(arg1);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            *(__int128*)((char*)((x0 + (x22 * 48))) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((x0 + (x21 * 48)));
            x10 = (int64_t)((x0 + (x22 * 48)));
            x11 = (int64_t)(((x0 + (x22 * 48)) + 48));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x12 != x8) {
                do {
                    *(int64_t*)((char*)(x10) - 0x20) = *(int64_t*)((char*)(x12) - 0x20);
                    *(__int128*)((char*)(x10) - 0x30) = *(__int128*)((char*)(x12) - 0x30);
                    *(int64_t*)((char*)(x12) - 0x28) = 0;
                    *(int64_t*)((char*)(x12) - 0x20) = 0;
                    *(int64_t*)((char*)(x12) - 0x30) = 0;
                    *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(x12) - 0x8);
                    *(__int128*)((char*)(x10) - 0x18) = *(__int128*)((char*)(x12) - 0x18);
                    x10 = (int64_t)((x10 - 48));
                    x12 = (int64_t)((x12 - 48));
                } while (x8 != x12);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_897284;
            }
            x20 = (int64_t)(x8);
            loc_897284:
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x11;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x8 != x20) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x30));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x20));
                        x0 = (int64_t)(call_11_1);
                    }
                    x8 = (int64_t)(x19);
                } while (x20 != x8);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8972dc:
        x0 = 0;
        goto loc_8971fc;
        // 0x897178..0x8972ec: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x8972ec (552 bytes, 138 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8972ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x8e38e38e38e38e39) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x8e38e38e38e38e39;
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x8e38e38e38e38e39));
        x24 = 0x1c71c71c71c71c7;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 4) * x10)) >= (uint64_t)(0xe38e38e38e38e3));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 4) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x22 = (int64_t)((sp + 24));
                x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x24 != 0) goto loc_8973b0;
                x0 = 0;
                goto loc_8973bc;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x22 = (int64_t)((sp + 24));
            loc_8973b0:
            auto call_5_1 = operator_new@plt(((x24 + (x24 << 3)) << 4));
            x0 = (int64_t)(call_5_1);
            loc_8973bc:
            local_10 = (int64_t)((x0 + (x23 * 144)));
            local_18 = (int64_t)((x0 + (x24 * 144)));
            local_0 = (int64_t)(x0);
            local_8 = (int64_t)((x0 + (x23 * 144)));
            sub_897514((x0 + (x23 * 144)), arg1);
            local_10 = (int64_t)((local_10 + 144));
            x8 = (int64_t)((local_10 + 144));
            x9 = (int64_t)(*(int64_t*)(arg0));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x10 != x9) {
                x11 = (int64_t)((local_8 - 144));
                do {
                    *(int64_t*)((char*)(x11) + 0x10) = *(int64_t*)((char*)(x10) - 0x80);
                    *(__int128*)(x11) = *(__int128*)((char*)(x10) - 0x90);
                    *(int64_t*)((char*)(x10) - 0x88) = 0;
                    *(int64_t*)((char*)(x10) - 0x80) = 0;
                    *(int64_t*)((char*)(x10) - 0x90) = 0;
                    *(int64_t*)((char*)(x11) + 0x28) = *(int64_t*)((char*)(x10) - 0x68);
                    *(__int128*)((char*)(x11) + 0x18) = *(__int128*)((char*)(x10) - 0x78);
                    *(int64_t*)((char*)(x11) + 0x40) = *(int64_t*)((char*)(x10) - 0x50);
                    *(__int128*)((char*)(x11) + 0x30) = *(__int128*)((char*)(x10) - 0x60);
                    *(int64_t*)((char*)(x10) - 0x60) = 0;
                    *(int64_t*)((char*)(x10) - 0x58) = 0;
                    *(int64_t*)((char*)(x10) - 0x50) = 0;
                    *(int64_t*)((char*)(x11) + 0x58) = *(int64_t*)((char*)(x10) - 0x38);
                    *(__int128*)((char*)(x11) + 0x48) = *(__int128*)((char*)(x10) - 0x48);
                    *(int64_t*)((char*)(x10) - 0x40) = 0;
                    *(int64_t*)((char*)(x10) - 0x38) = 0;
                    *(int64_t*)((char*)(x10) - 0x48) = 0;
                    *(int64_t*)((char*)(x11) + 0x70) = *(int64_t*)((char*)(x10) - 0x20);
                    *(__int128*)((char*)(x11) + 0x60) = *(__int128*)((char*)(x10) - 0x30);
                    *(int64_t*)((char*)(x10) - 0x28) = 0;
                    *(int64_t*)((char*)(x10) - 0x20) = 0;
                    *(int64_t*)((char*)(x10) - 0x30) = 0;
                    *(int64_t*)((char*)(x11) + 0x88) = *(int64_t*)((char*)(x10) - 0x8);
                    *(__int128*)((char*)(x11) + 0x78) = *(__int128*)((char*)(x10) - 0x18);
                    *(int64_t*)((char*)(x10) - 0x10) = 0;
                    *(int64_t*)((char*)(x10) - 0x8) = 0;
                    *(int64_t*)((char*)(x10) - 0x18) = 0;
                    local_8 = (int64_t)(x11);
                    x10 = (int64_t)((x10 - 144));
                    x11 = (int64_t)((x11 - 144));
                } while (x9 != x10);
                x9 = (int64_t)(*(int64_t*)(arg0));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)((x11 + 144));
                goto loc_8974a8;
            }
            x11 = (int64_t)(local_8);
            loc_8974a8:
            *(int64_t*)(arg0) = x11;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            local_8 = (int64_t)(x9);
            local_10 = (int64_t)(x10);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
            local_0 = (int64_t)(x9);
            auto call_11_1 = sub_895e7c(sp);
            x0 = (int64_t)(call_11_1);
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x8972ec..0x897514: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x897514 (964 bytes, 241 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_897514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_897814;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_8975a8;
                goto loc_8975b8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_8975a8:
            auto call_7_1 = memcpy@plt(x23, x22, x20);
            x0 = (int64_t)(call_7_1);
            loc_8975b8:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((char*)((arg0 + 0x30)) - 0x18) = *(__int128*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x20 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_89781c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_897644;
                goto loc_897654;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x22;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_897644:
            auto call_16_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_897654:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x22 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_897824;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_8976d0;
                goto loc_8976e0;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x23;
            *(int64_t*)((char*)(arg0) + 0x58) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_8976d0:
            auto call_25_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_25_1);
            loc_8976e0:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x60));
        x23 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_89782c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_89775c;
                goto loc_89776c;
            }
            auto call_33_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x68) = x24;
            *(int64_t*)((char*)(arg0) + 0x70) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_33_1);
            loc_89775c:
            auto call_34_1 = memcpy@plt(x26, x25, x24);
            x0 = (int64_t)(call_34_1);
            loc_89776c:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x78));
        x24 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_897834;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_8977e4;
                goto loc_8977f4;
            }
            auto call_42_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x80) = x25;
            *(int64_t*)((char*)(arg0) + 0x88) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x78) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_42_1);
            loc_8977e4:
            auto call_43_1 = memcpy@plt(x24, x21, x25);
            x0 = (int64_t)(call_43_1);
            loc_8977f4:
            *(uint8_t*)((char*)(x24) + x25) = 0;
        }
        return x0;
        loc_897814:
        throw_length_error_0x5ac64c(arg0);
        loc_89781c:
        throw_length_error_0x5ac64c(x20);
        loc_897824:
        throw_length_error_0x5ac64c(x22);
        loc_89782c:
        throw_length_error_0x5ac64c(x23);
        loc_897834:
        throw_length_error_0x5ac64c(x24);
        // 0x897514..0x8978d8: 241 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 65 basic blocks (4 unwind)
    }

    // helper @ 0x8978d8 (432 bytes, 108 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8978d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)(arg1) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((char*)((arg0 + 0x30)) - 0x18) = *(__int128*)((char*)(arg1) + 0x18);
        x21 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x40)) = 0;
            *(int64_t*)((char*)(arg0) + 0x38) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 48)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 48));
        *(int64_t*)((char*)((arg1 + 48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 48)) + 0x10) = 0;
        *(int64_t*)((arg1 + 48)) = 0;
        x21 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x58)) = 0;
            *(int64_t*)((char*)(arg0) + 0x50) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 72)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 72));
        *(int64_t*)((char*)((arg1 + 72)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 72)) + 0x10) = 0;
        *(int64_t*)((arg1 + 72)) = 0;
        x21 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x70)) = 0;
            *(int64_t*)((char*)(arg0) + 0x68) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 96)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 96));
        *(int64_t*)((char*)((arg1 + 96)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 96)) + 0x10) = 0;
        *(int64_t*)((arg1 + 96)) = 0;
        x21 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x88)) = 0;
            *(int64_t*)((char*)(arg0) + 0x80) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 120)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 120));
        *(int64_t*)((arg1 + 120)) = 0;
        *(int64_t*)((char*)((arg1 + 120)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 120)) + 0x10) = 0;
        return arg0;
        // 0x8978d8..0x897a88: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x897a88 (324 bytes, 81 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_897a88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_897ba8;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_897b34;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_897b34:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_897b40: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_897ba8:
        x23 = 0;
        goto loc_897b40;
        // 0x897a88..0x897bcc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8c2d08 (248 bytes, 62 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c2d08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_aa3184(12);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x20 = (int64_t)(arg0);
        if (x20 != 0) {
            x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        } else {
            auto call_2_1 = sub_ce4d8c();
            if (call_2_1 != 0) {
                sub_ce4d8c();
                auto call_3_2 = sub_aa317c();
                if (call_3_2 != 0) {
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                    if (x0 == 0) {
                        operator_new@plt(232);
                        sub_9ea554();
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
                    }
                    auto vcall_6_1 = x0->vfunc_3();
                    sub_ce4d8c();
                    sub_aa317c();
                    auto call_6_4 = sub_822bfc();
                    auto call_6_5 = sub_12443f4(vcall_6_1, call_6_4);
                    x21 = (int64_t)(*(int32_t*)((char*)(call_6_5) + 0x18));
                    goto loc_8c2d9c;
                }
            }
            x21 = 0;
        }
        loc_8c2d9c:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x0->vfunc_3();
        auto call_10_2 = sub_1454390();
        return ((((int32_t)x19) + ((int64_t)(int32_t)(((int32_t)x21)))) + ((int64_t)(int32_t)(((int32_t)(call_10_2)))));
        // 0x8c2d08..0x8c2e00: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x8d14d4 (4396 bytes, 1099 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d14d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_14 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_64 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_90);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_90);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
                x22 = (int64_t)(call_2_1);
                goto loc_8d1560;
            }
        }
        x22 = 0;
        loc_8d1560:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        auto call_4_2 = sub_aa3184(((((int32_t)(*(uint8_t*)((char*)(x22) + 0x64))) == 0) ? 26 : (0 + 1)));
        sub_1557d84((arg0 + 72), ((int32_t)(call_4_2)));
        *(uint8_t*)((char*)(arg0) + 0x42) = ((int32_t)((((int32_t)x21) & 1)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), arg1);
        x20 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        x21 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
        x22 = (int64_t)((arg0 + 8));
        x23 = (int64_t)((arg0 + 0x10));
        if (x21 != x20) {
            do {
                x25 = (int64_t)((x21 - 32));
                x26 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x26 != 0) {
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x24 != x26) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x24 - 8));
                            x24 = (int64_t)((x24 - 8));
                        } while (x26 != x24);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_8d15f4;
                    }
                    x0 = (int64_t)(x26);
                    loc_8d15f4:
                    *(int64_t*)((char*)(x21) - 0x10) = x26;
                    operator_delete@plt(x0);
                }
                x21 = (int64_t)(x25);
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = x20;
        x24 = (int64_t)RtWeakPtr_Resolve(x22);
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x40))) >= 1) {
            x24 = (int64_t)RtWeakPtr_Resolve(x22);
            x28 = (int64_t)(*(int32_t*)((char*)(x24) + 0x40));
            goto loc_8d16cc;
        }
        x28 = 0;
        loc_8d16cc:
        x24 = (int64_t)RtWeakPtr_Resolve(x22);
        x24 = (int64_t)(call_27_2);
        x20 = (int64_t)RtWeakPtr_Resolve(x22);
        if (((int32_t)x20) != 0) {
            x25 = (int64_t)RtWeakPtr_Resolve(x22);
            auto v36_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x25) + 0x30) - *(int64_t*)((char*)(x25) + 0x28))) >> 3))) * 0xaaaaaaab);
            auto v36_3 = ((((int32_t)(*(int32_t*)((char*)(x24) + 0x60))) > ((int32_t)(v36_2))) ? ((int32_t)(v36_2)) : ((int32_t)(*(int32_t*)((char*)(x24) + 0x60))));
            auto call_36_4 = sub_b66718();
            x20 = (int64_t)(v36_3);
            if (((call_36_4) & 1) == 0) goto loc_8d1880;
            loc_8d17fc: // loop header
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_39_1 = x0->vfunc_3();
            sub_1240f14(/* sret_x8= */ &local_90);
            auto call_39_3 = sub_124414c(vcall_39_1);
            local_c8 = 0;
            local_d0 = 0;
            local_c0 = 0;
            x0 = (int64_t)(call_39_3);
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) goto loc_8d1890;
            local_d0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_c0) = *(__int128*)(x0);
            goto loc_8d18f4;
        }
        auto v41_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x24) + 0x30) - *(int64_t*)((char*)(x24) + 0x28))) >> 3))) * 0xaaaaaaab);
        auto call_41_2 = sub_b66718();
        x20 = (int64_t)(v41_1);
        if (((call_41_2) & 1) != 0) goto loc_8d17fc;
        loc_8d1880:
        x21 = (int64_t)((((int32_t)x20) - 1));
        x24 = -1;
        if (x21 < 0) {
        } else {
            loc_8d19b4:
            local_40 = (int64_t)(((int32_t)x24));
            local_28 = 0;
            local_30 = (int64_t)(((int32_t)(x20)));
            local_24 = (int64_t)(((int32_t)((((int32_t)x28) - 1))));
            local_38 = (int64_t)((&local_90 | 1));
            local_18 = (int64_t)(((char*)(&local_c0) + 8));
            local_8 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            local_64 = (int64_t)(((int32_t)x28));
            local_14 = (int64_t)(((int32_t)x24));
            x20 = (int64_t)(((char*)(&local_90) + 8));
            x25 = 0;
            x26 = 1;
            loc_8d1bd0: // loop header
            local_90 = (int64_t)(((int32_t)x26));
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
                *(int32_t*)(x8) = ((int32_t)x26);
                *(int64_t*)((char*)(x8) + 0x10) = 0;
                *(int64_t*)((char*)(x8) + 0x18) = 0;
                *(int64_t*)((char*)(x8) + 0x8) = 0;
                *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(&local_98);
                *(int64_t*)((char*)(x8) + 0x18) = local_a8;
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = 0;
                *(int64_t*)(x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 32);
                x23 = (int64_t)(x21);
            } else {
                sub_8da1f8(x23, &local_90);
                x23 = (int64_t)(x21);
                if (x23 != 0) {
                    if (x26 != x21) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x26 - 8));
                            x26 = (int64_t)((x26 - 8));
                        } while (x21 != x26);
                        x0 = (int64_t)(local_98);
                        goto loc_8d1c64;
                    }
                    x0 = (int64_t)(x21);
                    loc_8d1c64:
                    operator_delete@plt(x0);
                }
            }
            x26 = (int64_t)(call_85_1);
            x24 = (int64_t)RtWeakPtr_Resolve(x22);
            bool cond_89 = (*(int64_t*)((*(int64_t*)((char*)(x26) + 0x28) + (x25 * 24))) == *(int64_t*)((char*)((*(int64_t*)((char*)(x26) + 0x28) + (x25 * 24))) + 0x8));
            x21 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)((char*)(x26) + 0x28) + (x25 * 24))) + 0x8));
            x26 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(x26) + 0x28) + (x25 * 24))));
            if (!cond_89) {
                x27 = (int64_t)((x24 - 24));
                do {
                    x28 = (int64_t)RtWeakPtr_Resolve(x26);
                    auto vcall_95_2 = x28->vfunc_14();
                    auto call_95_3 = sub_8ae4cc(vcall_95_2, 79, 1);
                    RtWeakPtr_InitNull_0x14d90dc(&local_88);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_88, &local_c0);
                    RtWeakPtr_CopyAssign_0x14d920c((call_95_3 + 16), &local_88);
                    call_95_3->vfunc_17(local_68, ((int32_t)x25));
                    RtWeakPtr_Reset_0x14d9154(&local_88);
                    RtWeakPtr_InitNull_0x14d90dc(&local_b0);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_b0, (call_95_3 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_90);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_90, &local_b0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
                    if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x24) - 0x8))) {
                        sub_14d90ec(x0, &local_90);
                        *(int64_t*)((char*)(x24) - 0x10) = (*(int64_t*)((char*)(x24) - 0x10) + 8);
                        x28 = (int64_t)(local_64);
                    } else {
                        sub_8da3f8(x27, &local_90);
                        x28 = (int64_t)(local_64);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_90);
                    RtWeakPtr_Reset_0x14d9154(&local_b0);
                    x26 = (int64_t)((x26 + 8));
                } while (x21 != x26);
            }
            x26 = (int64_t)RtWeakPtr_Resolve(x22);
            if (((int32_t)x28) >= 1) {
                if (x25 == x21) goto loc_8d1f04;
                auto v106_1 = (((int32_t)x25) - (((int32_t)(((int32_t)(((int32_t)x25)) / (int32_t)(((int32_t)x28))))) * ((int32_t)x28)));
                if (((int32_t)(v106_1)) != ((int32_t)(local_24))) goto loc_8d1ec8;
                goto loc_8d1f04;
            }
            if (x25 != x21) {
                loc_8d1ec8:
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x50));
                x9 = (int64_t)(*(int64_t*)((char*)(x26) + 0x48));
                if (x8 != x9) {
                    loc_8d1ed4: // loop header
                    if (x25 != *(int32_t*)(x9)) {
                        x9 = (int64_t)((x9 + 4));
                        if (x8 != x9) goto loc_8d1ed4;
                    }
                    if (x8 != x9) goto loc_8d1f04;
                    goto loc_8d1f68;
                }
                if (x8 == x8) goto loc_8d1f68;
            }
            loc_8d1f04:
            *(int32_t*)((char*)(x24) - 0x20) = 2;
            x26 = (int64_t)RtWeakPtr_Resolve(x22);
            if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x65))) != 0) {
                loc_8d1f68:
                x26 = 1;
                loc_8d1f6c:
                if (x25 != local_40) goto loc_8d2344;
                auto call_122_1 = SpawnZombiesJitteredWaveActionProps_getRtClass_0x5dd1f8();
                auto call_122_2 = sub_8ae4cc(call_122_1, 79, 1);
                RtWeakPtr_InitNull_0x14d90dc(&local_c0);
                local_c8 = 5;
                local_cc = 0;
                x26 = (int64_t)(call_122_2);
                x27 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                if (x27 == 0) {
                    auto call_123_1 = operator_new@plt(64);
                    *(int64_t*)(&g_data_0x256a620) = call_123_1;
                    *(int64_t*)((char*)(call_123_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_123_1) + 0x20) = 0;
                    *(int64_t*)((call_123_1 + 0x10)) = 0;
                    *(int64_t*)(call_123_1) = &vtable_ObjectTypeDirectory_ZombieType;
                    *(int64_t*)((char*)(call_123_1) + 0x8) = (call_123_1 + 0x10);
                    *(int64_t*)((char*)(call_123_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_123_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_123_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_123_1) + 0x3c) = -1;
                    x27 = (int64_t)(call_123_1);
                }
                local_90 = 0;
                local_98 = 0;
                local_90 = 24;
                local_a0 = 0;
                *(int32_t*)((char*)(local_38) + 0x8) = 0x69746579;
                *(int64_t*)(local_38) = *(int64_t*)("treasureyeti");
                auto call_124_1 = sub_5e5924((x27 + 8), &local_90);
                x28 = (int64_t)(call_124_1);
                if ((x27 + 16) == x28) goto loc_8d20a8;
                RtWeakPtr_InitNull_0x14d90dc(&local_b0);
                RtWeakPtr_CopyAssign_0x14d920c(&local_b0, (x28 + 56));
                goto loc_8d20b0;
            }
            auto call_126_1 = SpawnZombiesJitteredWaveActionProps_getRtClass_0x5dd1f8();
            auto call_126_2 = sub_8ae4cc(call_126_1, 79, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_c0);
            local_c8 = 5;
            local_cc = 0;
            auto call_126_4 = sub_8d330c(arg0);
            x8 = (int64_t)(*(int64_t*)((char*)(call_126_4) + 0x68));
            x9 = (int64_t)(((int32_t)(local_28)));
            x26 = (int64_t)(call_126_2);
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(call_126_4) + 0x70) - x8)) >> 2)) > (uint64_t)(x9)) {
                x27 = (int64_t)(*(int32_t*)((char*)(x8) + (x9 << 2)));
            } else {
                x27 = 0;
            }
            auto call_134_1 = sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            sub_823220(call_134_1, ((int32_t)x27), /* sret_x8= */ &local_90);
            sub_14d91c8(&local_c0, &local_90);
            RtWeakPtr_Reset_0x14d9154(&local_90);
            auto call_134_5 = sub_75c2b8();
            local_90 = 0;
            local_98 = 0;
            local_90 = 18;
            local_a0 = 0;
            *(uint8_t*)((char*)(local_38) + 0x8) = 101;
            *(int64_t*)(local_38) = *(int64_t*)("PetZombie");
            auto call_134_6 = sub_75c7c0(call_134_5, &local_90);
            x27 = (int64_t)(((int32_t)(call_134_6)));
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            if ((((int32_t)x27) & 1) == 0) goto loc_8d1a70;
            auto call_137_1 = sub_8bf6fc();
            x28 = (int64_t)(call_137_1);
            if (*(int64_t*)((char*)(x28) + 0x418) == *(int64_t*)((char*)(x28) + 0x420)) goto loc_8d1a70;
            x27 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x27 == 0) {
                auto call_139_1 = operator_new@plt(64);
                *(int64_t*)(&g_data_0x256a620) = call_139_1;
                *(int64_t*)((char*)(call_139_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_139_1) + 0x20) = 0;
                *(int64_t*)(call_139_1) = local_8;
                *(int64_t*)((call_139_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_139_1) + 0x8) = (call_139_1 + 0x10);
                *(uint8_t*)((char*)(call_139_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_139_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_139_1) + 0x30) = 0;
                *(int32_t*)((char*)(call_139_1) + 0x3c) = -1;
                x27 = (int64_t)(call_139_1);
            }
            auto call_140_1 = sub_5e5924((x27 + 8));
            x28 = (int64_t)(call_140_1);
            if ((x27 + 16) == x28) goto loc_8d1a4c;
            RtWeakPtr_InitNull_0x14d90dc(&local_90);
            RtWeakPtr_CopyAssign_0x14d920c(&local_90, (x28 + 56));
            goto loc_8d1a54;
        }
        loc_8d2354:
        auto call_148_1 = sub_8d417c(arg0, local_50);
        *(int32_t*)((char*)(arg0) + 0x3c) = 1;
        x0 = (int64_t)(call_148_1);
        return x0;
        loc_8d1890:
        x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_c0 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((&local_c0 | 1));
                if (x24 != 0) goto loc_8d18e0;
                goto loc_8d18f0;
            }
            auto call_48_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_c8 = (int64_t)(x24);
            local_d0 = (int64_t)(call_48_1);
            local_c0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_48_1);
            loc_8d18e0:
            memcpy@plt(x26, x25, x24);
            loc_8d18f0:
            *(uint8_t*)((char*)(x26) + x24) = 0;
            loc_8d18f4:
            x2 = (int64_t)(((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
            x9 = (int64_t)(local_90);
            x10 = (int64_t)(((uint64_t)(local_90) >> 1));
            x21 = (int64_t)((((int32_t)(local_c0)) & 1));
            if (x2 == ((x21 == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8)) {
                x1 = (int64_t)(((((int32_t)x21) == 0) ? (&local_c0 | 1) : local_d0));
                x8 = (int64_t)((&local_90 | 1));
                if ((((int32_t)x9) & 1) == 0) {
                    if (x2 == 0) goto loc_8d1a0c;
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_8d198c;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_8d1a0c;
                }
                if (x2 == 0) goto loc_8d1a0c;
                auto call_59_1 = memcmp@plt();
                if (((int32_t)(call_59_1)) == 0) goto loc_8d1a0c;
            }
            loc_8d198c:
            x24 = -1;
            if (((int32_t)x21) != 0) {
                loc_8d1994: // loop header
                operator_delete@plt(local_d0);
            }
            loc_8d199c: // loop header
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            x21 = (int64_t)((((int32_t)x20) - 1));
            if (x21 < 0) goto loc_8d2354;
            goto loc_8d19b4;
        }
        throw_length_error_0x5ac64c(&local_c0);
        loc_8d1a0c:
        auto v66_1 = (((int32_t)(((int32_t)(((int32_t)(((((int32_t)x20) >= 0) ? ((int32_t)x20) : (((int32_t)x20) + 1))))) >> 1))) - 1);
        local_b0 = 0;
        auto call_66_2 = sub_14ceebc();
        auto call_66_3 = sub_5ccfd0(&local_b0, call_66_2, &local_b0);
        auto v66_4 = (((int32_t)(call_66_3)) + ((int32_t)(((int32_t)(((int32_t)(((((int32_t)x20) >= 0) ? ((int32_t)x20) : (((int32_t)x20) + 1))))) >> 1))));
        x24 = (int64_t)(v66_4);
        if (((int32_t)((((int32_t)(local_c0)) & 1))) != 0) goto loc_8d1994;
        goto loc_8d199c;
        loc_8d1a4c: // loop header
        RtWeakPtr_InitNull_0x14d90dc(&local_90);
        loc_8d1a54: // loop header
        sub_14d91c8(&local_c0, &local_90);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        local_cc = 1;
        loc_8d1a70: // loop header
        x27 = (int64_t)(*(int64_t*)((char*)(x26) + 0x60));
        x28 = (int64_t)((x26 + 88));
        if (x27 != *(int64_t*)((char*)(x26) + 0x68)) {
            RtWeakPtr_InitNull_0x14d90dc(x27);
            RtWeakPtr_CopyAssign_0x14d920c(x27, &local_c0);
            *(uint8_t*)((char*)(x27) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(local_18) + 0x4)));
            *(int32_t*)((char*)(x27) + 0x8) = ((int32_t)(*(int32_t*)(local_18)));
            *(int64_t*)((char*)(x28) + 0x8) = (*(int64_t*)((char*)(x28) + 0x8) + 16);
        } else {
            sub_8da5e8(x28, &local_c0);
        }
        auto vcall_73_1 = x26->vfunc_14();
        auto call_73_2 = sub_8ae4cc(vcall_73_1, 79, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_90);
        RtWeakPtr_CopyAssign_0x14d920c(&local_90, (x26 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_90);
        RtWeakPtr_CopyAssign_0x14d920c((call_73_2 + 16), &local_80);
        call_73_2->vfunc_17(local_68, ((int32_t)x25));
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_InitNull_0x14d90dc(&local_b0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b0, (call_73_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_90);
        RtWeakPtr_CopyAssign_0x14d920c(&local_90, &local_b0);
        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x24) - 0x8))) {
            sub_14d90ec(x0, &local_90);
            *(int64_t*)((char*)(x24) - 0x10) = (*(int64_t*)((char*)(x24) - 0x10) + 8);
            x26 = 1;
            x28 = (int64_t)(local_64);
        } else {
            sub_8da3f8((x24 - 24), &local_90);
            x26 = 1;
            x28 = (int64_t)(local_64);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        local_28 = (int64_t)((((int32_t)(local_28)) + 1));
        RtWeakPtr_Reset_0x14d9154(&local_c0);
        goto loc_8d1f6c;
        loc_8d20a8:
        RtWeakPtr_InitNull_0x14d90dc(&local_b0);
        loc_8d20b0:
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        RtWeakPtr_CopyAssign_0x14d920c(&local_c0, &local_b0);
        x27 = (int64_t)(*(int64_t*)((char*)(x26) + 0x60));
        x28 = (int64_t)((x26 + 88));
        if (x27 != *(int64_t*)((char*)(x26) + 0x68)) {
            RtWeakPtr_InitNull_0x14d90dc(x27);
            RtWeakPtr_CopyAssign_0x14d920c(x27, &local_c0);
            *(uint8_t*)((char*)(x27) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(local_18) + 0x4)));
            *(int32_t*)((char*)(x27) + 0x8) = ((int32_t)(*(int32_t*)(local_18)));
            *(int64_t*)((char*)(x28) + 0x8) = (*(int64_t*)((char*)(x28) + 0x8) + 16);
        } else {
            sub_8da5e8(x28, &local_c0);
        }
        auto vcall_143_1 = x26->vfunc_14();
        auto call_143_2 = sub_8ae4cc(vcall_143_1, 79, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_90);
        RtWeakPtr_CopyAssign_0x14d920c(&local_90, (x26 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_78);
        RtWeakPtr_CopyAssign_0x14d920c(&local_78, &local_90);
        RtWeakPtr_CopyAssign_0x14d920c((call_143_2 + 16), &local_78);
        call_143_2->vfunc_17(local_68, local_14);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_InitNull_0x14d90dc(&local_70);
        RtWeakPtr_CopyAssign_0x14d920c(&local_70, (call_143_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_90);
        RtWeakPtr_CopyAssign_0x14d920c(&local_90, &local_70);
        x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x24) - 0x8))) {
            sub_14d90ec(x0, &local_90);
            *(int64_t*)((char*)(x24) - 0x10) = (*(int64_t*)((char*)(x24) - 0x10) + 8);
            x26 = 1;
            x28 = (int64_t)(local_64);
        } else {
            sub_8da3f8((x24 - 24), &local_90);
            x26 = 1;
            x28 = (int64_t)(local_64);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        RtWeakPtr_Reset_0x14d9154(&local_c0);
        loc_8d2344:
        x25 = (int64_t)((x25 + 1));
        if (x25 < local_30) goto loc_8d1bd0;
        goto loc_8d2354;
        // 0x8d14d4..0x8d2600: 1099 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 238 basic blocks (58 unwind)
    }

    // helper @ 0x8d330c (188 bytes, 47 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d330c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 8), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_8d337c;
            }
        }
        x19 = 0;
        loc_8d337c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x8d330c..0x8d33c8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x8d417c (1824 bytes, 456 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d417c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(arg0);
        x27 = (int64_t)(__tp_idr_el0());
        if (*(int64_t*)((char*)(x0) + 0x18) == *(int64_t*)((char*)(x0) + 0x10)) {
            x23 = 0;
            loc_8d41c4: // loop header
            if (x1 == 0) goto loc_8d46d4;
            loc_8d41c8: // loop header
            if (((int32_t)x23) < 1) goto loc_8d46d4;
            if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x8))) != 0) goto loc_8d46d4;
            nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x1) + 0x10), -1.0); // 0x8d41e0
            d0 = (double)(*(double*)((char*)(x1) + 0x10));
            if (d0 == -1.0) {
                float fv6_1 = ((float)((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x18) - *(int64_t*)((char*)(x20) + 0x10))) >> 5))));
                d0 = (double)(((double)((((fv6_1 + -10.0f) / 3.0f) + 4.0f))));
            }
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            sub_894154((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 232), x1, &local_18, ((double)(((float)(d0)))));
            *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x2e8) = ((int32_t)(((uint64_t)((x24 - x22)) >> 2)));
            x19 = 0x2593760;
            if (x22 == x24) goto loc_8d46c0;
            loc_8d4264: // loop header
            local_8 = (int64_t)(((int32_t)(*(int32_t*)(x22))));
            x20 = (int64_t)(*(int32_t*)(x22));
            if (((int32_t)x23) >= 1) {
                local_68 = 0;
                auto call_9_1 = sub_14ceebc();
                auto call_9_2 = sub_5ccfd0(&local_68, call_9_1, &local_68);
                x19 = (int64_t)(call_9_2);
            } else {
                x19 = 0;
            }
            if (x27 == x25) goto loc_8d46c0;
            x26 = 0;
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                x9 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                if (x9 != x8) {
                    x28 = 0;
                    do {
                        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x27) + 0x20)) + (x28 << 2)))) == 0) {
                            x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(x8) + (x28 << 3)) + 224));
                            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0xbc));
                            x26 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0xbc))) + ((int32_t)x26)));
                            if (((int32_t)((((int32_t)(x8)) + ((int32_t)x26)))) > ((int32_t)x19)) goto loc_8d4360;
                            x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                            x9 = (int64_t)(*(int64_t*)((char*)(x27) + 0x10));
                        }
                        x28 = (int64_t)((x28 + 1));
                    } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x28));
                }
                x27 = (int64_t)((x27 + 56));
            } while (x27 != x25);
            goto loc_8d46c0;
        }
        local_8 = (int64_t)(x1);
        local_10 = (int64_t)(x27);
        x23 = 0;
        x24 = (int64_t)(((char*)(&local_18) + 8));
        x25 = (int64_t)(((char*)(&local_18) + 32));
        do {
            x19 = (int64_t)(*(int64_t*)(((x8 + (x23 << 5)) + 0x8)));
            x26 = (int64_t)(((x8 + (x23 << 5)) + 0x8));
            x27 = (int64_t)((((x8 + (x23 << 5)) + 0x8) + 0x8));
            if (*(int64_t*)((x26 + 0x8)) != x19) goto loc_8d4424;
            loc_8d4608:
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)(((int64_t)((x9 - x8)) >> 5)) > (uint64_t)(x23));
        if (x22 != x24) {
            x23 = 0;
            do {
                x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                x26 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x25 != x26) {
                    do {
                        x21 = (int64_t)(call_64_1);
                        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x25) + 224));
                        x0 = (int64_t)(call_68_1);
                        x23 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0xbc))) + ((int32_t)x23)));
                        x25 = (int64_t)((x25 + 8));
                    } while (x26 != x25);
                }
                x1 = (int64_t)(local_8);
                x22 = (int64_t)((x22 + 56));
            } while (x22 != x24);
            goto loc_8d41c4;
        }
        x1 = (int64_t)(local_8);
        x23 = 0;
        x27 = (int64_t)(local_10);
        if (x1 != 0) goto loc_8d41c8;
        goto loc_8d46d4;
        loc_8d4360:
        x12 = (int64_t)(local_8);
        if ((uint64_t)(((int32_t)(x12))) <= (uint64_t)(8)) {
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            switch (((uint32_t)(((int32_t)x12)))) { // jump table @ 0x1bb4a40
                case 0: {
                    *(int32_t*)((char*)(x9) + 0x2e8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x2e8))) + 1)));
                    break;
                }
                case 1: {
                    *(int32_t*)((char*)(x9) + 0x2ec) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x2ec))) + 1)));
                    break;
                }
                case 2: {
                    *(int32_t*)((char*)(x9) + 0x2f0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x2f0))) + 1)));
                    break;
                }
                case 3: {
                    *(int32_t*)((char*)(x9) + 0x2f4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x2f4))) + 1)));
                    break;
                }
                case 4: case 5: case 6: case 7: {
                    *(int32_t*)((char*)(x9) + 0x300) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x300))) + 1)));
                    break;
                }
                case 8: {
                    *(int32_t*)((char*)(x9) + 0x2f8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x2f8))) + 1)));
                    break;
                }
                default: break;
            }
        }
        loc_8d43a0: // loop header
        *(int32_t*)((char*)(*(int64_t*)((char*)(x27) + 0x20)) + (x28 << 2)) = ((int32_t)x12);
        x22 = (int64_t)((x22 + 4));
        x23 = (int64_t)((((int32_t)x23) - ((int32_t)x8)));
        if (x22 != x24) goto loc_8d4264;
        loc_8d46c0:
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            auto call_72_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_72_1);
        }
        loc_8d46d4: // loop header
        if (x19 != x20) {
            do {
                auto vcall_75_1 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_19((x19 + 0x20));
                x0 = (int64_t)(vcall_75_1);
                x19 = (int64_t)(((x19 + 0x20) + 24));
            } while (x19 != x20);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x30));
                    x21 = (int64_t)((x20 - 56));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) - 0x28) = x0;
                        operator_delete@plt(x0);
                    }
                    x20 = (int64_t)(x21);
                } while (x19 != x20);
                x0 = (int64_t)(local_50);
                goto loc_8d4750;
            }
            x0 = (int64_t)(x19);
            loc_8d4750:
            auto call_86_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_86_1);
        }
        return x0;
        loc_8d4424: // loop header
        x22 = 0;
        x28 = 0;
        do {
            x21 = (int64_t)RtWeakPtr_Resolve((x19 + x28));
            x0 = (int64_t)(call_41_1);
            if (x21 != 0) {
                auto call_42_1 = ZombieSpawnerAction_getRtClass_0x8d025c();
                auto vcall_42_2 = x21->vfunc_4(call_42_1);
                x0 = (int64_t)(vcall_42_2);
                x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x20));
                if (((x0) & 1) != 0) {
                    local_48 = 0;
                    *(__int128*)(&local_38) = 0.0;
                    *(__int128*)(&local_28) = 0.0;
                    *(__int128*)(&local_18) = 0.0;
                    x8 = (int64_t)(local_58);
                    d0 = (double)(0.0);
                    if ((uint64_t)(x8) < (uint64_t)(local_60)) {
                        *(__int128*)(x8) = d0;
                        *(__int128*)((char*)(x8) + 0x10) = d0;
                        *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(&local_20);
                        *(int64_t*)((char*)(x8) + 0x18) = local_30;
                        *(int64_t*)((char*)(x8) + 0x20) = 0;
                        *(int64_t*)((char*)(x24) + 0x8) = 0;
                        *(int64_t*)((char*)(x24) + 0x10) = 0;
                        *(int64_t*)(x24) = 0;
                        *(int64_t*)((char*)(x8) + 0x28) = 0;
                        *(int64_t*)((char*)(x8) + 0x30) = 0;
                        *(__int128*)((char*)(x8) + 0x20) = *(__int128*)(&local_38);
                        *(int64_t*)((char*)(x8) + 0x30) = local_48;
                        *(int64_t*)((char*)(x25) + 0x8) = 0;
                        *(int64_t*)((char*)(x25) + 0x10) = 0;
                        *(int64_t*)(x25) = 0;
                        local_58 = (int64_t)((local_58 + 56));
                        x0 = (int64_t)(local_20);
                        if (x0 != 0) goto loc_8d4538;
                        goto loc_8d4540;
                    }
                    sub_8da824(&local_50, &local_18);
                    x0 = (int64_t)(local_38);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_20);
                    if (x0 != 0) {
                        loc_8d4538:
                        local_28 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    loc_8d4540:
                    *(int64_t*)((char*)(x19) - 0x38) = x21;
                    x21->vfunc_18((x19 - 48));
                    auto v50_2 = ((int64_t)((*(int64_t*)((char*)((x19 - 0x18)) - 0x10) - *(int64_t*)((char*)((x19 - 0x18)) - 0x18))) >> 3);
                    x0 = (int64_t)(*(int64_t*)((x19 - 0x18)));
                    x8 = (int64_t)((x19 - 0x18));
                    x9 = (int64_t)(*(int64_t*)((char*)((x19 - 0x18)) + 0x8));
                    x10 = (int64_t)(v50_2);
                    if ((uint64_t)((x10 - ((int64_t)((*(int64_t*)((char*)(x8) + 0x8) - x0)) >> 2))) > (uint64_t)(0)) {
                        sub_5e473c(x8);
                        x0 = (int64_t)(*(int64_t*)((char*)(x19) - 0x18));
                        x9 = (int64_t)(*(int64_t*)((char*)(x19) - 0x10));
                        if (x0 != x9) goto loc_8d45b0;
                        goto loc_8d45c8;
                    }
                    if ((nzcv & 2u) == 0u) {
                        *(int64_t*)((char*)(x19) - 0x10) = (x0 + (x10 << 2));
                        x9 = (int64_t)((x0 + (x10 << 2)));
                    }
                    if (x0 != x9) {
                        loc_8d45b0:
                        auto call_56_1 = memset@plt(x0, 0, ((((x9 - 4) - x0) + 4) & 0xfffffffffffffffc));
                        x0 = (int64_t)(call_56_1);
                    }
                }
            }
            loc_8d45c8:
            x19 = (int64_t)(*(int64_t*)(x26));
            x22 = (int64_t)((x22 + 1));
            x28 = (int64_t)((x28 + 8));
        } while ((uint64_t)(((int64_t)((*(int64_t*)(x27) - x19)) >> 3)) > (uint64_t)(x22));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        goto loc_8d4608;
        // 0x8d417c..0x8d489c: 456 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 124 basic blocks (9 unwind)
    }

    // helper @ 0x8d60f8 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d60f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1557d84((arg0 + 72), ((int32_t)(arg1)));
        // 0x8d60f8..0x8d6104: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8da1f8 (512 bytes, 128 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8da1f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)(x8) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x23 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x23 == 0) goto loc_8da3d4;
                if (((uint64_t)(x23) >> 59) == 0) goto loc_8da2a0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x23 = 0x7ffffffffffffff;
            loc_8da2a0:
            auto call_6_1 = operator_new@plt((x23 << 5));
            x0 = (int64_t)(call_6_1);
            loc_8da2a8: // loop header
            *(int64_t*)((char*)((x0 + (x22 << 5))) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 << 5))) + 0x18) = 0;
            *(int32_t*)((x0 + (x22 << 5))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x0 + (x22 << 5))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x22 << 5))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            x8 = (int64_t)((x0 + (x22 << 5)));
            x9 = (int64_t)((x0 + (x23 << 5)));
            x10 = (int64_t)(((x0 + (x22 << 5)) + 32));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x21) {
                x12 = (int64_t)(((x22 - 1) - ((uint64_t)(((x11 - 32) - x21)) >> 5)));
                x13 = 0;
                x14 = (int64_t)((x21 - x11));
                do {
                    *(int64_t*)((char*)((x8 + x13)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x13)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x13)) - 0x18) = 0;
                    *(int32_t*)((char*)((x8 + x13)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x11 + x13)) - 0x20)));
                    *(__int128*)((char*)((x8 + x13)) - 0x18) = *(__int128*)((char*)((x11 + x13)) - 0x18);
                    *(int64_t*)((char*)((x8 + x13)) - 0x8) = *(int64_t*)((char*)((x11 + x13)) - 0x8);
                    *(int64_t*)((char*)((x11 + x13)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x13)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x13)) - 0x8) = 0;
                    x13 = (int64_t)((x13 - 32));
                } while (x14 != x13);
                x8 = (int64_t)((x0 + (x12 << 5)));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_8da348;
            }
            x20 = (int64_t)(x21);
            loc_8da348:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 32));
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    if (x23 != 0) {
                        x19 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x19 != x23) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                x19 = (int64_t)((x19 - 8));
                            } while (x23 != x19);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                            goto loc_8da390;
                        }
                        x0 = (int64_t)(x23);
                        loc_8da390:
                        *(int64_t*)((char*)(x21) - 0x10) = x23;
                        auto call_18_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_18_1);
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
        loc_8da3d4:
        x0 = 0;
        goto loc_8da2a8;
        // 0x8da1f8..0x8da3f8: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x8da3f8 (496 bytes, 124 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8da3f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_8da564;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_8da4a4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_8da4a4:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_8da4b0: // loop header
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
                goto loc_8da504;
            }
            x24 = (int64_t)(x23);
            loc_8da504:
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
        loc_8da564:
        x19 = 0;
        goto loc_8da4b0;
        // 0x8da3f8..0x8da5e8: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x8da5e8 (572 bytes, 143 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8da5e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_8da790;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_8da698;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_8da698:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_8da6a4: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 << 4)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 << 4)), arg1);
            *(uint8_t*)((char*)((x19 + (x23 << 4))) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc)));
            *(int32_t*)((char*)((x19 + (x23 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)((x19 + (x23 << 4)));
            x22 = (int64_t)(((x19 + (x23 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 16), (x27 - 16));
                    *(uint8_t*)((char*)(x20) - 0x4) = ((int32_t)(*(uint8_t*)((char*)(x27) - 0x4)));
                    *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_8da728;
            }
            x24 = (int64_t)(x23);
            loc_8da728:
            *(int64_t*)(arg0) = x20;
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
        loc_8da790:
        x19 = 0;
        goto loc_8da6a4;
        // 0x8da5e8..0x8da824: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x8da824 (480 bytes, 120 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8da824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x6db6db6db6db6db7;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0x492492492492492;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x249249249249248)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_8da9f4;
            }
            auto call_3_1 = operator_new@plt((x21 * 56));
            x0 = (int64_t)(call_3_1);
            loc_8da8bc: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x10) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x18) = 0;
            *(int64_t*)((x0 + (x22 * 56))) = *(int64_t*)(arg1);
            *(__int128*)((char*)((x0 + (x22 * 56))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x18) = *(int64_t*)((char*)(arg1) + 0x18);
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x28) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x30) = 0;
            *(__int128*)((char*)((x0 + (x22 * 56))) + 0x20) = *(__int128*)((char*)(arg1) + 0x20);
            *(int64_t*)((char*)((x0 + (x22 * 56))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(int64_t*)((char*)(arg1) + 0x28) = 0;
            *(int64_t*)((char*)(arg1) + 0x30) = 0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            x8 = (int64_t)((x0 + (x22 * 56)));
            x9 = (int64_t)((x0 + (x21 * 56)));
            x10 = (int64_t)(((x0 + (x22 * 56)) + 56));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x22) {
                x11 = 0;
                x13 = (int64_t)((x22 - x12));
                do {
                    *(int64_t*)((char*)((x8 + x11)) - 0x28) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x38) = *(int64_t*)((char*)((x12 + x11)) - 0x38);
                    *(int64_t*)((char*)((x8 + x11)) - 0x30) = 0;
                    *(__int128*)((char*)((x8 + x11)) - 0x30) = *(__int128*)((char*)((x12 + x11)) - 0x30);
                    *(int64_t*)((char*)((x8 + x11)) - 0x20) = *(int64_t*)((char*)((x12 + x11)) - 0x20);
                    *(int64_t*)((char*)((x12 + x11)) - 0x28) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x30) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x11)) - 0x18) = *(__int128*)((char*)((x12 + x11)) - 0x18);
                    *(int64_t*)((char*)((x8 + x11)) - 0x8) = *(int64_t*)((char*)((x12 + x11)) - 0x8);
                    *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x10) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x8) = 0;
                    x11 = (int64_t)((x11 - 56));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_8da98c;
            }
            x20 = (int64_t)(x22);
            loc_8da98c:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x22 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x30));
                    x19 = (int64_t)((x22 - 56));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) - 0x28) = x0;
                        auto call_13_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_13_1);
                    }
                    x22 = (int64_t)(x19);
                } while (x20 != x22);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8da9f4:
        x0 = 0;
        goto loc_8da8bc;
        // 0x8da824..0x8daa04: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x91eb24 (36 bytes, 9 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91eb24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc(arg0);
        return sub_1246048(call_0_1, arg0);
        // 0x91eb24..0x91eb48: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9f560c (520 bytes, 130 instructions, role=helper_d1, classCallers=710)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f560c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((arg2 - arg1)) >> 4));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 4)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 4))) {
            if (x24 == 0) goto loc_9f5748;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x24) goto loc_9f5730;
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x8 = (int64_t)((x8 - 16));
            } while (x24 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f5734;
        }
        auto v5_1 = (((uint64_t)(x23) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x22 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 4));
        if (x25 != arg1) {
            do {
                *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x21)));
                auto call_6_1 = RtWeakPtr_CopyAssign_0x14d920c((x24 + 8), (x21 + 8));
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 0x10));
                x24 = (int64_t)((x24 + 0x10));
            } while (x21 != x25);
        }
        if ((uint64_t)(x23) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_9f57dc:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int32_t*)(x21) = ((int32_t)(*(int32_t*)(x22)));
                RtWeakPtr_InitNull_0x14d90dc((x21 + 0x8));
                auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 + 0x8), (x22 + 0x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x0 = (int64_t)(call_10_2);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                x22 = (int64_t)(((x22 + 0x8) + 8));
            } while (x22 != arg2);
            goto loc_9f57dc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x24) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x0 = (int64_t)(call_13_1);
                x8 = (int64_t)((x8 - 16));
            } while (x24 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_9f57dc;
        loc_9f5730:
        x0 = (int64_t)(x24);
        loc_9f5734:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_9f5748:
        if (((uint64_t)(x23) >> 60) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_9f5780;
            x8 = (int64_t)(((int64_t)(x8) >> 3));
            if ((uint64_t)(x8) < (uint64_t)(x23)) goto loc_9f5784;
            x23 = (int64_t)(x8);
            if (((uint64_t)(x23) >> 60) == 0) goto loc_9f5784;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_9f5780:
        x23 = 0xfffffffffffffff;
        loc_9f5784:
        auto call_23_1 = operator_new@plt((x23 << 4));
        *(int64_t*)(arg0) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_23_1 + (x23 << 4));
        x0 = (int64_t)(call_23_1);
        x22 = (int64_t)(call_23_1);
        if (arg1 != arg2) {
            do {
                *(int32_t*)(x22) = ((int32_t)(*(int32_t*)(x21)));
                RtWeakPtr_InitNull_0x14d90dc((x22 + 0x8));
                auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c((x22 + 0x8), (x21 + 0x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                x0 = (int64_t)(call_24_2);
                x21 = (int64_t)(((x21 + 0x8) + 8));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            } while (x21 != arg2);
        }
        goto loc_9f57dc;
        // 0x9f560c..0x9f5814: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xa760b8 (312 bytes, 78 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a760b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_BoardGridMapProps;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_0_2 = operator_new@plt(36);
        *(int32_t*)((char*)(call_0_2) + 0x20) = 0;
        *(__int128*)(call_0_2) = 0.0;
        *(__int128*)((char*)(call_0_2) + 0x10) = 0.0;
        local_0 = (int64_t)(call_0_2);
        local_8 = (int64_t)((call_0_2 + 36));
        local_10 = (int64_t)((call_0_2 + 36));
        sub_a761f0((arg0 + 40), 5, sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_1_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xa760b8..0xa761f0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0xa761f0 (360 bytes, 90 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a761f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (x22 != 0) {
            if ((uint64_t)(arg1) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_a762d8;
            auto call_2_1 = operator_new@plt(((arg1 + (arg1 << 1)) << 3));
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (arg1 * 24));
            x21 = (int64_t)(call_2_1);
            do {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                x0 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
                if (x0 != 0) {
                    x24 = (int64_t)(((int64_t)(x0) >> 2));
                    if (((uint64_t)(x24) >> 62) != 0) goto loc_a762d0;
                    auto call_5_1 = operator_new@plt(x0);
                    *(int64_t*)(x21) = call_5_1;
                    *(int64_t*)((char*)(x21) + 0x8) = call_5_1;
                    *(int64_t*)((char*)(x21) + 0x10) = (call_5_1 + (x24 << 2));
                    x0 = (int64_t)(call_5_1);
                    x1 = (int64_t)(*(int64_t*)(arg2));
                    x23 = (int64_t)(call_5_1);
                    x24 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
                    if ((*(int64_t*)((char*)(arg2) + 0x8) - x1) >= 1) {
                        auto call_6_1 = memcpy@plt(x23, x1, x24);
                        *(int64_t*)((char*)(x21) + 0x8) = (x23 + x24);
                        x0 = (int64_t)(call_6_1);
                    }
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x22 = (int64_t)((x22 - 1));
            } while (x22 != 0);
        }
        return x0;
        loc_a762d0:
        throw_length_error_0x5ac8b8(x21);
        loc_a762d8:
        throw_length_error_0x5ac8b8(arg0);
        // 0xa761f0..0xa76358: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xa76718 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a76718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            return sub_7c248c((x0 + 40), *(int64_t*)((char*)(x1) + 0x28), *(int64_t*)((char*)(x1) + 0x30));
        }
        return x0;
        // 0xa76718..0xa76734: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa3184 (384 bytes, 96 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((x20) & 1) == 0) {
            x19 = 0;
            if ((((int32_t)x20) & (1ULL << 1)) != 0) goto loc_aa31f0;
            goto loc_aa3204;
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b214(x19);
        x19 = (int64_t)(call_5_1);
        if ((((int32_t)x20) & (1ULL << 1)) != 0) {
            loc_aa31f0:
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9f8))) + ((int32_t)x19)));
        }
        loc_aa3204:
        if ((((int32_t)x20) & (1ULL << 2)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_10_1 = x0->vfunc_3();
            if (vcall_10_1 != 0) {
                auto call_11_1 = sub_123e68c();
                x19 = (int64_t)((((int32_t)(call_11_1)) + ((int32_t)x19)));
            }
        }
        if ((((int32_t)x20) & (1ULL << 3)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8)));
            x10 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8));
            if ((((int32_t)(*(uint8_t*)((x8 + 0xe8)))) & 1) == 0) {
            } else {
            }
            auto call_16_1 = crc32@plt(0);
            x19 = (int64_t)((((int32_t)x19) + ((int32_t)(call_16_1))));
        }
        if ((((int32_t)x20) & (1ULL << 4)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_20_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_20_1);
            if (x0 != 0) {
                auto call_21_1 = sub_1241534(x0, (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 232));
                x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)(call_21_1)) & 1)))));
            }
        }
        return ((int32_t)x19);
        // 0xaa3184..0xaa3304: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xaa35e4 (548 bytes, 137 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa35e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_11beef0(x19, 72, /* sret_x8= */ &local_18);
        x19 = 0;
        loc_aa3698: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_9_1 = CollectableSun_getRtClass_0x75a52c();
                auto vcall_9_2 = x20->vfunc_4(call_9_1);
                if (((vcall_9_2) & 1) != 0) {
                    auto call_10_1 = sub_64f97c(x20);
                    if (((call_10_1) & 1) != 0) {
                        auto call_11_1 = sub_64f98c(x20);
                        if (((call_11_1) & 1) == 0) {
                            auto call_12_1 = sub_75a96c(x20);
                            x19 = (int64_t)((((int32_t)(call_12_1)) + ((int32_t)x19)));
                        }
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_aa3698;
        }
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        // 0xaa35e4..0xaa3808: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // helper @ 0xaa390c (176 bytes, 44 instructions, role=helper_d1, classCallers=11)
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

    // helper @ 0xaa4070 (216 bytes, 54 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa4070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1405178(*(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x410)) + 0x2c));
        auto v0_2 = ((((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) + ((int32_t)(((int32_t)(arg1)))))))) ? ((int32_t)(((int32_t)(call_0_1)))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) + ((int32_t)(((int32_t)(arg1))))))));
        *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)(v0_2));
        auto call_0_3 = sub_aa35e4();
        auto v0_4 = ((((int32_t)(((int32_t)(call_0_1)))) < ((int32_t)((((int32_t)(v0_2)) + ((int32_t)(call_0_3)))))) ? ((int32_t)(((int32_t)(call_0_1)))) : ((int32_t)((((int32_t)(v0_2)) + ((int32_t)(call_0_3))))));
        auto vcall_0_5 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6c4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_5);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(v0_4);
        x21 = (int64_t)(*(int64_t*)(vcall_0_5));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_5) + 0x8));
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
        // 0xaa4070..0xaa4148: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaab704 (16 bytes, 4 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x3b0))) == 1);
        // 0xaab704..0xaab714: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab9d94 (56 bytes, 14 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab9d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(arg1));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x458));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x458) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0xab9d94..0xab9dcc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc2dac4 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2dac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc2dac4..0xc2dac8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc67928 (4 bytes, 1 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc67928..0xc6792c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc67930 (4 bytes, 1 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc67930..0xc67934: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc68f90 (500 bytes, 125 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c68f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x9c) = 1;
        x0 = (int64_t)((arg0 + 176));
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg4);
        if (x0 != x3) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x3)) >> 1) : *(int64_t*)((char*)(x3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) ? *(int64_t*)((char*)(x3) + 0x10) : (x3 + 1)), v1_1);
            x2 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x98));
        }
        local_18 = 0x43280000;
        *(float*)(&local_1c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + 22.0f);
        arg0->vfunc_13(&local_18, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + 22.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))));
        *(uint8_t*)((char*)(arg0) + 0xc8) = 0;
        *(int32_t*)((char*)(arg0) + 0xd0) = 0xbf800000;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x21 = (int64_t)((*(int64_t*)((char*)(arg4) + 0x8) - *(int64_t*)(arg4)));
        x22 = (int64_t)(*(int64_t*)(arg4));
        if (x21 != 0) {
            x25 = (int64_t)(((int64_t)(x21) >> 2));
            if (((uint64_t)(x25) >> 62) != 0) goto loc_c69158;
            auto call_4_1 = operator_new@plt(x21);
            local_10 = (int64_t)((call_4_1 + (x25 << 2)));
            x23 = (int64_t)(call_4_1);
            if (x21 >= 1) {
                memcpy@plt(x23, x22, x21);
                local_8 = (int64_t)((x23 + x21));
            }
        }
        sub_c69218(arg0, arg1, sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto vcall_8_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc67930);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_8_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_8_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_8_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_9_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_9_1);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_12_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_c69158:
        throw_length_error_0x5ac8b8(sp);
        // 0xc68f90..0xc69184: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xc69218 (1192 bytes, 298 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c69218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 160));
        x19 = (int64_t)((arg0 + 160));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x22 != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_8aeb28(x22);
                sub_14d90e4(&local_18, 0);
                sub_14d91c8(x19, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
            }
        }
        auto call_11_1 = PopAnimRig_getRtClass_0x9d8dac();
        auto call_11_2 = sub_9da144(arg1, call_11_1);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_11_2 + 8));
        sub_14d90fc(&local_18, &local_30);
        sub_14d91c8(x19, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        local_18 = 0;
        local_18 = 8;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x20 = (int64_t)((*(int64_t*)((char*)(arg2) + 0x8) - *(int64_t*)(arg2)));
        x22 = (int64_t)(*(int64_t*)(arg2));
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x68));
        if (x20 != 0) {
            x26 = (int64_t)(((int64_t)(x20) >> 2));
            if (((uint64_t)(x26) >> 62) != 0) goto loc_c69618;
            auto call_17_1 = operator_new@plt(x20);
            local_10 = (int64_t)((call_17_1 + (x26 << 2)));
            x23 = (int64_t)(call_17_1);
            if (x20 >= 1) {
                memcpy@plt(x23, x22, x20);
                local_8 = (int64_t)((x23 + x20));
            }
        }
        ((auto(*)(...))(x25))(x21, &local_18, 1, ((x20 == 0) ? 2 : 4), sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_27_2 = sub_14ceebc();
        auto v27_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_27_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v27_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_27_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v27_5 = *(int64_t*)((char*)(call_27_2) + (((*(int64_t*)((char*)(call_27_2) + 0x1380) + 1) - (((uint64_t)(v27_3) >> 1) * 624)) << 3));
        auto v27_6 = *(int64_t*)((char*)(call_27_2) + (((*(int64_t*)((char*)(call_27_2) + 0x1380) + 397) - (((uint64_t)(v27_4) >> 1) * 624)) << 3));
        auto v27_7 = ((v27_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v27_5)) & 1)))) & 0x9908b0df) ^ v27_6) ^ ((uint64_t)(v27_7) >> 1));
        auto v27_8 = (((uint64_t)(*(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v27_9 = (0x9d2c5680 & ((v27_8 ^ *(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3))) << 7));
        auto v27_10 = (0xefc60000 & ((v27_9 ^ (v27_8 ^ *(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3)))) << 15));
        auto v27_11 = (v27_10 ^ (v27_9 ^ (v27_8 ^ *(int64_t*)((char*)(call_27_2) + (*(int64_t*)((char*)(call_27_2) + 0x1380) << 3)))));
        float fv27_12 = ((((((float)((uint64_t)((v27_11 ^ ((uint64_t)(v27_11) >> 18))))) * 2.3283064e-10f) * 20.0f) + 0.0f) + -10.0f);
        *(int64_t*)((char*)(call_27_2) + 0x1380) = ((*(int64_t*)((char*)(call_27_2) + 0x1380) + 1) - (((uint64_t)(v27_3) >> 1) * 624));
        auto vcall_27_13 = x19->vfunc_14(((fv27_12 / 100.0f) + 1.0f), 1.0f, -10.0f);
        x0 = (int64_t)(vcall_27_13);
        return x0;
        loc_c69618:
        throw_length_error_0x5ac8b8(sp);
        // 0xc69218..0xc696c0: 298 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 47 basic blocks (8 unwind)
    }

    // helper @ 0xd6b648 (708 bytes, 177 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6b648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_24 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)(arg0))) - 1));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int32_t*)(arg0));
        x21 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x0))) - 1)))) <= (uint64_t)(13)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf18f8) + (x8 << 2)) + g_data_0x1bf18f8)))))) { // jump table @ 0x1bf18f8
                case 0: goto loc_d6b780;
                case 1: case 2: case 3: goto loc_d6b698;
                case 4: case 5: case 6: goto loc_d6b6b4;
                case 7: case 8: case 9: goto loc_d6b6d8;
                case 10: goto loc_d6b7d0;
                case 11: goto loc_d6b704;
                case 12: goto loc_d6b744;
                case 13: goto loc_d6b810;
                default: goto loc_d6b85c;
            }
            loc_d6b780:
            auto call_7_1 = sub_1182b6c();
            auto call_7_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_2, (arg0 + 8), /* sret_x8= */ &local_8);
            auto call_7_4 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x20 = (int64_t)(call_7_1);
            x22 = (int64_t)(call_7_2);
            if (((call_7_4) & 1) != 0) goto loc_d6b884;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_d6b884;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x21 = (int64_t)(call_9_1);
            goto loc_d6b888;
        }
        loc_d6b85c: // loop header
        return x0;
        loc_d6b698:
        auto call_2_1 = sub_ce4d8c();
        auto call_2_2 = sub_aa4070(call_2_1, ((int32_t)((((int32_t)((((int32_t)x20) * 200))) - 200))));
        x0 = (int64_t)(call_2_2);
        goto loc_d6b85c;
        loc_d6b6b4:
        auto call_3_1 = sub_ce4d8c();
        auto call_3_2 = sub_ce4d8c();
        auto call_3_3 = sub_aa390c(call_3_1, (((int32_t)((((int32_t)x20) + ((int32_t)(*(uint8_t*)((char*)(call_3_2) + 0x140)))))) - 4));
        x0 = (int64_t)(call_3_3);
        goto loc_d6b85c;
        loc_d6b6d8:
        auto call_4_1 = sub_ce4d8c();
        auto call_4_2 = LawnMowerModule_getRtClass_0x13b78d4();
        auto call_4_3 = sub_a84a1c(*(int64_t*)((char*)(call_4_1) + 0x3e0), call_4_2);
        auto call_4_4 = sub_13b9780(call_4_3, (((int32_t)(*(int32_t*)(arg0))) - 7), 0);
        x0 = (int64_t)(call_4_4);
        goto loc_d6b85c;
        loc_d6b704:
        auto call_5_1 = sub_8bf6fc();
        std::string sso_8 = "powerupflickzombie";
        auto call_5_2 = sub_1243e68(call_5_1, &sso_8, 1);
        x0 = (int64_t)(call_5_2);
        loc_d6b84c:
        goto loc_d6b85c;
        loc_d6b744:
        auto call_6_1 = sub_8bf6fc();
        sso_8 = "powerupsnowball";
        auto call_6_2 = sub_1243e68(call_6_1, &sso_8, 1);
        x0 = (int64_t)(call_6_2);
        goto loc_d6b84c;
        loc_d6b7d0:
        auto call_10_1 = sub_8bf6fc();
        sso_8 = "powerupwizardfinger";
        auto call_10_2 = sub_1243e68(call_10_1, &sso_8, 1);
        x0 = (int64_t)(call_10_2);
        goto loc_d6b84c;
        loc_d6b810:
        auto call_11_1 = sub_8bf6fc();
        sso_8 = "powerupflamethrower";
        auto call_11_2 = sub_1243e68(call_11_1, &sso_8, 1);
        x0 = (int64_t)(call_11_2);
        goto loc_d6b84c;
        loc_d6b884:
        x21 = 0;
        loc_d6b888:
        RtWeakPtr_Reset_0x14d9154(&sso_8);
        auto call_17_2 = sub_1175f18(x20, (x21 + 8));
        local_24 = (int64_t)(((int32_t)(call_17_2)));
        x0 = (int64_t)(call_17_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x38))) {
            *(int32_t*)(x8) = ((int32_t)x0);
            *(int64_t*)((char*)(arg1) + 0x30) = (x8 + 0x4);
            goto loc_d6b85c;
        }
        auto call_19_1 = sub_7be730((arg1 + 40), &local_24);
        x0 = (int64_t)(call_19_1);
        goto loc_d6b85c;
        // 0xd6b648..0xd6b90c: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xd6b90c (16 bytes, 4 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6b90c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x22))) & 1) == 0);
        // 0xd6b90c..0xd6b91c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd6bfec (76 bytes, 19 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6bfec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (*(int64_t*)((char*)(x0) + 0x58) != *(int64_t*)((char*)(x0) + 0x50)) {
            do {
                auto call_1_1 = RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x0 = (int64_t)(call_1_1);
                x8 = (int64_t)((x8 - 16));
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x58) = x20;
        return x0;
        // 0xd6bfec..0xd6c038: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd6c038 (188 bytes, 47 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d6c038(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (*(int64_t*)((char*)(x0) + 0x50) != *(int64_t*)((char*)(x0) + 0x58)) {
            x20 = (int64_t)(((char*)(&local_8) + 8));
            do {
                local_8 = (int64_t)(((int32_t)(*(int32_t*)(x21))));
                RtWeakPtr_InitNull_0x14d90dc(x20);
                RtWeakPtr_CopyAssign_0x14d920c(x20, (x21 + 0x8));
                sub_d6b648(&local_8, arg0);
                auto call_2_4 = RtWeakPtr_Reset_0x14d9154(x20);
                x0 = (int64_t)(call_2_4);
                x21 = (int64_t)(((x21 + 0x8) + 8));
            } while (x21 != x23);
        }
        return x0;
        // 0xd6c038..0xd6c0f4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x10ee850 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ee850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a76718((arg0 + 264));
        // 0x10ee850..0x10ee858: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11c3144 (308 bytes, 77 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c3144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_11c26fc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x120));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) == 0) goto loc_11c31e8;
                loc_11c3174: // loop header
                x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x138));
                if (((x8) & 1) != 0) goto loc_11c3194;
                if (((uint64_t)(x8) >> 1) != 0) goto loc_11c319c;
                goto loc_11c31e8;
            }
            if (*(int64_t*)((char*)(x0) + 0x128) != 0) goto loc_11c3174;
        }
        loc_11c31e8:
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(arg1);
        *(int64_t*)(arg1) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        loc_11c3200: // loop header
        return x0;
        loc_11c3194:
        if (*(int64_t*)((char*)(x0) + 0x140) != 0) {
            loc_11c319c:
            auto call_9_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8), (x0 + 288));
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                auto call_10_1 = sub_11c26fc();
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                *(int64_t*)(sret_x8) = 0;
                x0 = (int64_t)(call_10_1);
                if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x138))) & 1) != 0) goto loc_11c3210;
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x0 + 312)) + 0x10);
                *(__int128*)(sret_x8) = *(__int128*)((x0 + 312));
                goto loc_11c3200;
            }
        }
        goto loc_11c31e8;
        loc_11c3210:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x140));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x148));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_11c3258;
                goto loc_11c3268;
            }
            auto call_18_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_18_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_18_1);
            loc_11c3258:
            auto call_19_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_19_1);
            loc_11c3268:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_11c3200;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x11c3144..0x11c3278: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // helper @ 0x123e68c (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e68c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xe8);
        // 0x123e68c..0x123e694: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13338d8 (188 bytes, 47 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13338d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 56), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_1333948;
            }
        }
        x19 = 0;
        loc_1333948:
        RtWeakPtr_Reset_0x14d9154(sp);
        return (x19 + 712);
        // 0x13338d8..0x1333994: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x13b86d0 (928 bytes, 232 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b86d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_58 = 0;
        local_60 = 0;
        local_50 = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((call_0_1 + 0x80));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x80)))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_13b89b0;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_50 | 1));
                if (x19 != 0) goto loc_13b8770;
                goto loc_13b8780;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_13b8770:
            memcpy@plt(x21, x20, x19);
            loc_13b8780:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x1b5))) != 0) {
            sub_1330f5c();
            auto call_14_2 = sub_1330ff8();
            local_10 = 0;
            local_20 = 0;
            x19 = (int64_t)(call_14_2);
            if (((local_50) & 1) == 0) {
                local_20 = (int64_t)(local_60);
                *(__int128*)(&local_10) = *(__int128*)(&local_50);
            } else {
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13b89b8;
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_10 | 1));
                    if (x20 != 0) goto loc_13b8890;
                    goto loc_13b88a0;
                }
                auto call_20_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_20_1);
                loc_13b8890:
                memcpy@plt(x22, x21, x20);
                loc_13b88a0:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            sub_11c3144(x19, &local_10, /* sret_x8= */ &local_30);
            if (((local_50) & 1) == 0) {
                local_50 = 0;
            } else {
                *(uint8_t*)(local_60) = 0;
                local_58 = 0;
            }
            sub_5c4644(&local_50, 0);
            local_30 = 0;
            local_60 = (int64_t)(local_40);
            *(__int128*)(&local_50) = *(__int128*)(&local_30);
            local_40 = 0;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        sub_105cef0(&local_50, /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        return x19;
        loc_13b89b0:
        throw_length_error_0x5ac64c(&local_50);
        loc_13b89b8:
        throw_length_error_0x5ac64c(&local_10);
        // 0x13b86d0..0x13b8a70: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 58 basic blocks (7 unwind)
    }

    // helper @ 0x13b8a88 (172 bytes, 43 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8a88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_5f5ebc();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0xb8) - *(int64_t*)((char*)(call_0_1) + 0xb0)));
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x22) >> 62) != 0) goto loc_13b8b0c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(sret_x8) = call_2_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = call_2_1;
            *(int64_t*)((char*)(sret_x8) + 0x10) = (call_2_1 + (x22 << 2));
            x0 = (int64_t)(call_2_1);
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb0));
            x20 = (int64_t)((*(int64_t*)((char*)(x20) + 0xb8) - *(int64_t*)((char*)(x20) + 0xb0)));
            x21 = (int64_t)(call_2_1);
            if ((*(int64_t*)((char*)(x20) + 0xb8) - x1) >= 1) {
                auto call_3_1 = memcpy@plt(x21, x1, x20);
                *(int64_t*)((char*)(sret_x8) + 0x8) = (x21 + x20);
                x0 = (int64_t)(call_3_1);
            }
        }
        return x0;
        loc_13b8b0c:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x13b8a88..0x13b8b34: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x13b8d14 (368 bytes, 92 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + (((uint32_t)(((int32_t)((((int32_t)(((int32_t)(arg1)))) & 255))))) << 2));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = 0x2593760;
        x22 = (int64_t)((((int32_t)(((int32_t)(arg1)))) & 255));
        if (((int32_t)(*(int32_t*)((char*)(v0_1) + 0x188))) != 0) {
            sub_13b90e4(x0, ((int32_t)x20), /* sret_x8= */ &local_20);
            x0 = (int64_t)(local_20);
            x8 = (int64_t)(local_28);
            if (x0 == x8) goto loc_13b8e54;
            x9 = (int64_t)(x0);
            loc_13b8d7c: // loop header
            bool cond_3 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x9c))) != 3);
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x23 = (int64_t)(*(int64_t*)(prev_x9_3));
            if (!cond_3) {
                if (x8 != x9) goto loc_13b8d7c;
                x23 = 0;
            }
            if (x0 != 0) {
                loc_13b8d9c: // loop header
                local_28 = (int64_t)(x0);
                auto call_7_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_7_1);
            }
            loc_13b8da4: // loop header
            if (x23 == 0) {
                if (((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8) + x22)) + 0x2e1))) != 0) {
                    auto call_10_1 = LawnMower_getRtClass_0xc67940();
                    auto call_10_2 = sub_8ae4cc(call_10_1, 66, 1);
                    auto call_10_3 = sub_13b86d0(arg0);
                    auto call_10_4 = sub_5f5ebc(arg0);
                    sub_13b8a88(arg0, /* sret_x8= */ &local_8);
                    sub_c68f90(call_10_2, call_10_3, ((int32_t)x20), (call_10_4 + 152), &local_8);
                    x0 = (int64_t)(local_8);
                    x21 = (int64_t)(call_10_2);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    auto call_12_1 = sub_5f5ebc(arg0);
                    *(int32_t*)((char*)(x21) + 0xf0) = ((int32_t)(*(int32_t*)((char*)(call_12_1) + 0xc8)));
                    x0 = (int64_t)(call_12_1);
                }
            }
        }
        return x0;
        loc_13b8e54:
        x23 = 0;
        if (x0 != 0) goto loc_13b8d9c;
        goto loc_13b8da4;
        // 0x13b8d14..0x13b8e84: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x13b8e84 (320 bytes, 80 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8e84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        sub_13b8fc4((*(float*)((char*)(call_0_1) + 0x7c) + 0.6f), *(float*)((char*)(call_0_1) + 0x7c));
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 800));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x19 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        sub_abb7b4(x20, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_8 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_8);
        return x0;
        // 0x13b8e84..0x13b8fc4: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (4 unwind)
    }

    // helper @ 0x13b8fc4 (256 bytes, 64 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b8fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        auto call_0_1 = AnimateLawnMowers_getRtClass_0xd275b8();
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 1);
        *(int32_t*)((char*)(call_0_2) + 0x10) = 0;
        *(uint8_t*)((char*)(call_0_2) + 0x1c) = 1;
        *(float*)((char*)(call_0_2) + 0x14) = (farg0 + 0.0f);
        *(float*)((char*)(call_0_2) + 0x18) = farg0;
        std::string sso_0 = "AnimationController";
        x0 = (int64_t)((call_0_2 + 32));
        x8 = (int64_t)(sp);
        x19 = (int64_t)(call_0_2);
        if (x8 != x0) {
            sub_5afa28(x0, (x8 | 1), 19);
        }
        *(float*)((char*)(x19) + 0x38) = farg1;
        return x19;
        // 0x13b8fc4..0x13b90c4: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x13b9780 (168 bytes, 42 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b9780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x21)) >= 1) {
            x22 = 0;
            x23 = 0x2593760;
            x24 = 1;
            loc_13b97b8: // loop header
            x8 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8) + x22));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2e1))) == 0) {
                *(uint8_t*)((char*)(x8) + 0x2e1) = ((int32_t)x24);
                if ((((int32_t)x19) & 1) != 0) {
                    auto call_4_1 = sub_13b8d14(arg0, ((int32_t)x22));
                    x0 = (int64_t)(call_4_1);
                }
                x21 = (int64_t)((((int32_t)x21) - 1));
            }
            if (((int32_t)x21) >= 1) {
                bool cond_7 = ((uint64_t)(x22) < (uint64_t)(4));
                x22 = (int64_t)((x22 + 1));
                if (cond_7) goto loc_13b97b8;
            }
        }
        if ((((int32_t)x19) & 1) != 0) {
            return sub_13b8e84(arg0);
        }
        return x0;
        // 0x13b9780..0x13b9828: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x13ddc28 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ddc28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13ddc28..0x13ddc2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13df8c8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto DangerRoomModule_getRtClass_0x13df8c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bd0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593bd0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("DangerRoomModule", call_1_2, &DangerRoomModule_construct_0x13df998);
            DangerRoomModule_registerClass_0x13df9d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593bd0));
        }
        return x0;
        // 0x13df8c8..0x13df930: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13df998 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto DangerRoomModule_construct_0x13df998(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(312);
        sub_13e013c();
        return call_0_1;
        // 0x13df998..0x13df9d8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13df9d8 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto DangerRoomModule_registerClass_0x13df9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DangerRoomModule";
                auto vcall_2_1 = x0->vfunc_5(sp, &DangerRoomModule_buildSymbols_0x13dfaa0, 312, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13df9d8..0x13dfa98: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13dfaa0 (1456 bytes, 364 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto DangerRoomModule_buildSymbols_0x13dfaa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593bd0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593bd0) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("DangerRoomModule", call_1_2, &DangerRoomModule_construct_0x13df998);
            DangerRoomModule_registerClass_0x13df9d8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2593bd0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593bd0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593bd0) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("DangerRoomModule", call_3_2, &DangerRoomModule_construct_0x13df998);
            DangerRoomModule_registerClass_0x13df9d8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2593bd0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_30 = 44;
        local_28 = 0;
        local_18 = 28;
        sso_30 = "m_cachedDangerRoomInfo";
        std::string sso_18 = "DangerRoomInfo";
        auto call_6_2 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 24, call_6_2);
        sso_30 = "m_dangerRoomArmed";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 128, vcall_10_1);
        sso_30 = "m_lawnMowerInRow";
        local_18 = 0;
        local_20 = 0;
        local_18 = 36;
        local_30 = 32;
        local_28 = 0;
        local_29 = 15928;
        *(__int128*)(&local_0) = *(__int128*)("std::vector<uint8>");
        sso_18 = "std::vector<uint8>";
        auto call_12_1 = sub_807ad8(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 136, call_12_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 36;
        sso_30 = "m_lawnMowerInRowRetry";
        local_30 = 42;
        local_28 = 0;
        local_29 = 15928;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        auto call_16_1 = sub_807ad8(arg0, &local_18);
        arg0->vfunc_13(arg1, &local_30, 160, call_16_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_purchasedReplay";
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 184, vcall_20_1);
        sso_30 = "m_EASquaredRetry";
        auto vcall_22_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 185, vcall_22_1);
        sso_30 = "m_PlantFoodRetry";
        auto vcall_24_1 = arg0->vfunc_7(6, 1);
        arg0->vfunc_13(arg1, &sso_30, 186, vcall_24_1);
        sso_30 = "DangerRoomState";
        auto vcall_26_1 = arg0->vfunc_7(6, 4);
        auto vcall_26_2 = arg0->vfunc_13(arg1, &sso_30, 188, vcall_26_1);
        x0 = (int64_t)(vcall_26_2);
        return x0;
        // 0x13dfaa0..0x13e0050: 364 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (6 unwind)
    }

    // helper @ 0x13e013c (340 bytes, 85 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e013c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)(arg0) = &vtable_DangerRoomModule;
        sub_7a1868((arg0 + 0x18));
        *(__int128*)((arg0 + 0x88)) = 0.0;
        *(__int128*)((char*)((arg0 + 0x88)) + 0x10) = 0.0;
        *(__int128*)((char*)((arg0 + 0x88)) + 0x20) = 0.0;
        auto call_0_4 = sub_873e74(((arg0 + 0x88) + 56));
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = (arg0 + 296);
        return call_0_4;
        // 0x13e013c..0x13e0290: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x13e0bb4 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e0bb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_8c2d08(0);
        sub_1557d34(&local_30, call_0_1);
        auto call_0_3 = sub_5f5ebc(arg0);
        sub_10b921c(arg0);
        auto call_0_5 = sub_13338d8();
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))));
        x0 = (int64_t)(call_0_5);
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x90));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_5_2 = x20->vfunc_21(&local_8);
                x0 = (int64_t)(vcall_5_2);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        return x0;
        // 0x13e0bb4..0x13e0cf4: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x13e0cf4 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e0cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d6c038((arg0 + 24));
        // 0x13e0cf4..0x13e0cfc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e0cfc (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e0cfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_d6bfec((arg0 + 24));
        return sub_13e1cf8(arg0);
        // 0x13e0cfc..0x13e0d24: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e0d24 (1160 bytes, 290 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e0d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_30 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x80))) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x24 = 0x2593760;
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0xe0))) == 3) {
                auto call_2_1 = sub_aab670(x22);
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) == 4) goto loc_13e1084;
                x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
            }
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_6_1 = x0->vfunc_3();
            sub_8200bc(&local_70, (arg0 + 24));
            x20 = (int64_t)((arg0 + 24));
            x21 = (int64_t)(vcall_6_1);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) != 0) {
                auto v7_1 = (((uint64_t)(((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0x2e6)))) < (uint64_t)(((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0x140))))) ? ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0x2e6))) : ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0x140))));
                local_90 = (int64_t)(((int32_t)(v7_1)));
                sub_d6b9b8(&local_70, (arg0 + 136));
                *(uint8_t*)((char*)(arg0) + 0xb8) = 0;
            } else {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb9))) != 0) {
                    auto v9_1 = (((uint64_t)(((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0x2e6)))) < (uint64_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))))) ? ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0x2e6))) : ((int32_t)(*(uint8_t*)((char*)(arg0) + 0xba))));
                    local_90 = (int64_t)(((int32_t)(v9_1)));
                    sub_d6b9b8(&local_70, (arg0 + 160));
                    sub_d6b91c(&local_70, 0);
                    *(uint8_t*)((char*)(arg0) + 0xb9) = 0;
                } else {
                    auto call_10_1 = sub_aab670(x22);
                    if (((int32_t)(call_10_1)) == 2) {
                        local_b8 = (int64_t)(((int32_t)(local_88)));
                        sub_d6b91c(&local_70, 1);
                        local_90 = 0;
                    } else {
                        auto call_12_1 = sub_aab704(x22);
                        if (((call_12_1) & 1) != 0) {
                            local_b8 = (int64_t)(((int32_t)(local_88)));
                            local_88 = (int64_t)(((int32_t)((((int32_t)(local_88)) + 1))));
                            auto v13_1 = (((uint64_t)(((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0x2e6)))) < (uint64_t)(((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0x140))))) ? ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0x2e6))) : ((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0x140))));
                            local_90 = (int64_t)(((int32_t)(v13_1)));
                            *(uint8_t*)((char*)(arg0) + 0xba) = ((int32_t)(v13_1));
                            sub_d6b9b8(&local_70, (arg0 + 136));
                            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
                            if (*(int64_t*)((char*)(arg0) + 0x90) != x8) {
                                x9 = 0;
                                do {
                                    *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xa0)) + x9) = ((int32_t)(*(uint8_t*)((char*)(x8) + x9)));
                                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
                                    x9 = (int64_t)((x9 + 1));
                                } while ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x90) - x8)) > (uint64_t)(x9));
                            }
                        }
                    }
                }
            }
            sub_12446c8(x21, &local_70, &local_70);
            x21 = (int64_t)(&local_70);
            if (x20 != x21) {
                sub_5afa28(x20, ((((local_70) & 1) == 0) ? (&local_70 | 1) : local_80), ((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
                *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(local_90));
                *(int64_t*)((char*)(arg0) + 0x30) = local_88;
                sub_7c3464((arg0 + 64), local_98, local_a0);
                *(int64_t*)((char*)(arg0) + 0x5e) = *(int64_t*)((char*)(x21) + 0x46);
                *(int64_t*)((char*)(arg0) + 0x58) = local_b0;
                sub_9f560c((arg0 + 104), local_c0, local_c8);
            } else {
                *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(local_90));
                *(int64_t*)((char*)(arg0) + 0x30) = local_88;
                *(int64_t*)((char*)(arg0) + 0x58) = local_b0;
                *(int64_t*)((char*)(arg0) + 0x5e) = *(int64_t*)((char*)(x21) + 0x46);
            }
            sub_8200bc(&local_8, &local_70);
            sub_13e1f30(*(int64_t*)(0x2513070), g_data_0x13ddc28, &local_8);
            x19 = (int64_t)(*(int64_t*)(0x2513070));
            if (x19 != 0) {
                x8 = (int64_t)(local_60);
                if (x8 != x19) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x8 - 8));
                        x8 = (int64_t)((x8 - 16));
                    } while (x19 != x8);
                    x0 = (int64_t)(local_58);
                    goto loc_13e0ffc;
                }
                x0 = (int64_t)(x19);
                loc_13e0ffc:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (x19 != 0) {
                x8 = (int64_t)(local_c8);
                if (x8 != x19) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x8 - 8));
                        x8 = (int64_t)((x8 - 16));
                    } while (x19 != x8);
                    x0 = (int64_t)(local_c0);
                    goto loc_13e105c;
                }
                x0 = (int64_t)(x19);
                loc_13e105c:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_98);
            if (x0 != 0) {
                local_a0 = (int64_t)(x0);
                auto call_36_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_36_1);
            }
            if (((local_70) & 1) != 0) {
                auto call_38_1 = operator_delete@plt(local_80);
                x0 = (int64_t)(call_38_1);
            }
        }
        loc_13e1084:
        return x0;
        // 0x13e0d24..0x13e11ac: 290 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 66 basic blocks (2 unwind)
    }

    // helper @ 0x13e11ac (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e11ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13e11ac..0x13e11b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e11b0 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e11b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0;
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xbc));
        if (((int32_t)(x1)) != -1) {
            arg0->vfunc_19(x1, 3);
        }
        *(int32_t*)((char*)(arg0) + 0xbc) = 1;
        arg0->vfunc_19(1, 1);
        *(uint8_t*)((char*)(arg0) + 0x80) = 1;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        auto call_4_2 = sub_12443f4(vcall_4_1, (arg0 + 24));
        x0 = (int64_t)(call_4_2);
        x20 = (int64_t)(call_4_2);
        x21 = (int64_t)((arg0 + 24));
        if (x21 != x0) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x8));
            sub_5afa28(x21, (((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x10) : (x20 + 1)), v5_1);
            *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x20)));
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(x20) + 0x18);
            sub_7c3464((arg0 + 64), *(int64_t*)((char*)(x20) + 0x28), *(int64_t*)((char*)(x20) + 0x30));
            *(int64_t*)((char*)(arg0) + 0x5e) = *(int64_t*)((char*)(x20) + 0x46);
            *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(x20) + 0x40);
            return sub_9f560c((arg0 + 104), *(int64_t*)((char*)(x20) + 0x50), *(int64_t*)((char*)(x20) + 0x58));
        }
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg0) + 0x58);
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x38)));
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg0) + 0x30);
        *(int64_t*)((char*)(arg0) + 0x5e) = *(int64_t*)((char*)(arg0) + 0x5e);
        return x0;
        // 0x13e11b0..0x13e12f4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x13e12f4 (48 bytes, 12 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e12f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_13e1cf8(arg0);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + *(int32_t*)((char*)(arg1) + 0x98)) = 0;
        return call_0_1;
        // 0x13e12f4..0x13e1324: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e1324 (52 bytes, 13 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e1324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_13e1cf8(arg0);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x88)) + *(int32_t*)((char*)(arg1) + 0x98)) = 1;
        return call_0_1;
        // 0x13e1324..0x13e1358: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13e1cf8 (504 bytes, 126 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e1cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_8 = (int64_t)((arg0 + 0x88));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((arg0 + 0x88)));
        if (*(int64_t*)((x0 + 0x88)) == *(int64_t*)((char*)((x0 + 0x88)) + 0x8)) {
            local_0 = (int64_t)((arg0 + 160));
            x19 = 0x3ffffffffffffffe;
            x26 = 737;
            x27 = 0x2593760;
            loc_13e1d58:
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
            x28 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8)) + x26));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                *(uint8_t*)(x8) = ((int32_t)x28);
                *(int64_t*)((char*)(arg0) + 0x90) = (*(int64_t*)((char*)(arg0) + 0x90) + 1);
            } else {
                int64_t prev_x8_5 = x8;
                x8 = (int64_t)(((x8 - *(int64_t*)(local_8)) + 1));
                x22 = (int64_t)(*(int64_t*)(local_8));
                x23 = (int64_t)((prev_x8_5 - *(int64_t*)(local_8)));
                if (x8 < 0) goto loc_13e1ee0;
                x9 = (int64_t)((x9 - x22));
                if ((uint64_t)(x9) <= (uint64_t)(x19)) {
                    x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                    if (x25 != 0) goto loc_13e1dc0;
                    x24 = 0;
                    goto loc_13e1dcc;
                }
                x25 = 0x7fffffffffffffff;
                loc_13e1dc0:
                auto call_10_1 = operator_new@plt(x25);
                x0 = (int64_t)(call_10_1);
                x24 = (int64_t)(call_10_1);
                loc_13e1dcc:
                *(uint8_t*)((x24 + x23)) = ((int32_t)x28);
                x21 = (int64_t)(((x24 + x23) + 0x1));
                x25 = (int64_t)((x24 + x25));
                if (x23 >= 1) {
                    auto call_12_1 = memcpy@plt(x24, x22, x23);
                    x0 = (int64_t)(call_12_1);
                }
                *(int64_t*)((char*)(arg0) + 0x88) = x24;
                *(int64_t*)((char*)(arg0) + 0x90) = x21;
                *(int64_t*)((char*)(arg0) + 0x98) = x25;
                if (x22 != 0) {
                    auto call_14_1 = operator_delete@plt(x22);
                    x0 = (int64_t)(call_14_1);
                }
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
            x28 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8)) + x26));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                *(uint8_t*)(x9) = ((int32_t)x28);
                *(int64_t*)((char*)(arg0) + 0xa8) = (*(int64_t*)((char*)(arg0) + 0xa8) + 1);
            } else {
                int64_t prev_x9_17 = x9;
                x9 = (int64_t)(((x9 - *(int64_t*)(local_0)) + 1));
                x22 = (int64_t)(*(int64_t*)(local_0));
                x23 = (int64_t)((prev_x9_17 - *(int64_t*)(local_0)));
                if (x9 < 0) goto loc_13e1ee8;
                x8 = (int64_t)((x8 - x22));
                if ((uint64_t)(x8) <= (uint64_t)(x19)) {
                    x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x25 != 0) goto loc_13e1e6c;
                    x24 = 0;
                    goto loc_13e1e78;
                }
                x25 = 0x7fffffffffffffff;
                loc_13e1e6c:
                auto call_22_1 = operator_new@plt(x25);
                x0 = (int64_t)(call_22_1);
                x24 = (int64_t)(call_22_1);
                loc_13e1e78:
                *(uint8_t*)((x24 + x23)) = ((int32_t)x28);
                x19 = (int64_t)(((x24 + x23) + 0x1));
                x21 = (int64_t)((x24 + x25));
                if (x23 >= 1) {
                    auto call_24_1 = memcpy@plt(x24, x22, x23);
                    x0 = (int64_t)(call_24_1);
                }
                *(int64_t*)((char*)(arg0) + 0xa0) = x24;
                *(int64_t*)((char*)(arg0) + 0xa8) = x19;
                *(int64_t*)((char*)(arg0) + 0xb0) = x21;
                x19 = 0x3ffffffffffffffe;
                if (x22 != 0) {
                    auto call_26_1 = operator_delete@plt(x22);
                    x0 = (int64_t)(call_26_1);
                }
            }
            if ((uint64_t)((x26 - 737)) <= (uint64_t)(3)) goto loc_13e1d50;
        }
        return x0;
        loc_13e1d50: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        x26 = (int64_t)((x26 + 1));
        goto loc_13e1d58;
        loc_13e1ee0:
        throw_length_error_0x5ac8b8(local_8);
        loc_13e1ee8:
        throw_length_error_0x5ac8b8(local_0);
        // 0x13e1cf8..0x13e1ef0: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x13e1f30 (408 bytes, 102 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e1f30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_50 = 0, local_58 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        sub_8200bc(sp, arg2);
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
        if (arg0 != 0) {
            x8 = (int64_t)(local_58);
            if (x8 != arg0) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (arg0 != x8);
                x0 = (int64_t)(local_50);
                goto loc_13e1ff8;
            }
            x0 = (int64_t)(arg0);
            loc_13e1ff8:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0x13e1f30..0x13e20c8: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x13e3ef4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e3ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x13e3ef4..0x13e3f10: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13e3f10 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e3f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x13e3f10..0x13e3f2c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1405178 (96 bytes, 24 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1405178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = LevelMutatorMaxSunModule_getRtClass_0x6f531c();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_3);
        if (x20 != 0) {
            auto call_1_1 = sub_6f5464(x20);
            if (((int32_t)(call_1_1)) >= 1) {
                return sub_6f5464(x20);
            }
        }
        return ((int32_t)x19);
        // 0x1405178..0x14051d8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1454390 (24 bytes, 6 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return *(int32_t*)((char*)(call_0_1) + 0x14);
        // 0x1454390..0x14543a8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1557d84 (80 bytes, 20 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(int64_t*)((char*)(arg0) + 0x1388) = ((arg1 == 0) ? 4357 : arg1);
        *(int64_t*)((char*)(arg0) + 0x1390) = 0;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        *(int64_t*)(arg0) = (((arg1 == 0) ? 4357 : arg1) & 0xffffffff);
        x0 = (int64_t)(arg0);
        x8 = 1;
        x9 = 0x6c078965;
        x10 = (int64_t)((((arg1 == 0) ? 4357 : arg1) & 0xffffffff));
        do {
            *(int64_t*)((char*)(x0) + (x8 << 3)) = (((int32_t)x8) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9)));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((x8 + 1));
            x10 = (int64_t)((((int32_t)prev_x8_1) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9))));
        } while (x8 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = ((int32_t)x8);
        return x0;
        // 0x1557d84..0x1557dd4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (20 slots of 0x24d0700) ---
    //   [0] 0x13df930  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13dfa98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13e0290  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13e04cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x13e07a4  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x13e1bb0  own implementation (rendered above); introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x13e04f0  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x13e1358  own implementation (rendered above); introduced by LevelModule
    //   [19] 0x13e07a0  own implementation (rendered above); introduced by DangerRoomModule
};
