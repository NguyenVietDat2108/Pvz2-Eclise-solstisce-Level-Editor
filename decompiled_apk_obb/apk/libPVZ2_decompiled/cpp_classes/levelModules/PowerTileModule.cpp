// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerTileModule | VTable: 0x242daa8 (19 virtual slots) | type_info 0x242db40 | sizeof: 0x18 (24 bytes)
// C++ name: PowerTileModule
// Inheritance (RTTI primary bases): PowerTileModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class PowerTileModule : public LevelModule {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0xd5e48c (100 bytes, 25 instructions)
    // strings: ["PowerTileModule"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25849d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25849d8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("PowerTileModule", call_1_2, &PowerTileModule_construct_0xd5e4f0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25849d8));
        }
        return x0;
        // 0xd5e48c..0xd5e4f0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd5e568 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd5e568..0xd5e570: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd5e83c (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xd5e83c..0xd5e878: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xd5e574 (224 bytes, 56 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd5e654);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_30 = (int64_t)(g_data_0xd5eef4);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xa8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xa8) != *(int64_t*)((char*)(x0) + 0xb0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0xa8) = (*(int64_t*)((char*)(x0) + 0xa8) + 48);
        } else {
            auto call_2_1 = sub_5c433c((x0 + 160), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0xd5e574..0xd5e654: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xd5e570 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd5e570..0xd5e574: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x58a008 (152 bytes, 38 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_58a008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x258b478);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_58a06c;
            loc_58a02c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_58a07c;
            loc_58a034: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_58a03c: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_58a044: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x258b478))) & 1) != 0) goto loc_58a090;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_58a02c;
        loc_58a06c:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_58a034;
        loc_58a07c:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_58a03c;
        goto loc_58a044;
        loc_58a090:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x58a008..0x58a0a0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xd5e428 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto PowerTileModule_getRtClass_0xd5e428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25849d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25849d8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("PowerTileModule", call_1_2, &PowerTileModule_construct_0xd5e4f0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25849d8));
        }
        return x0;
        // 0xd5e428..0xd5e48c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd5e4f0 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto PowerTileModule_construct_0xd5e4f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_PowerTileModule;
        return call_0_1;
        // 0xd5e4f0..0xd5e568: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xd5e654 (112 bytes, 28 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5e654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = PowerTileSubsystem_getRtClass_0x110c458();
        auto call_0_3 = sub_aab864(call_0_1, call_0_2);
        auto call_0_4 = sub_5f5ebc(arg0);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(call_0_3);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0x80));
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0x88));
        if (*(int64_t*)((char*)(x0) + 0x80) != *(int64_t*)((char*)(x0) + 0x88)) {
            do {
                auto call_1_1 = sub_110eff8(x19, *(int32_t*)((char*)(x20) + 0x8), x20);
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 + 12));
            } while (x21 != x20);
        }
        return x0;
        // 0xd5e654..0xd5e6c4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd5eef4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d5eef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xd5eef4..0xd5ef10: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x110e9f4 (536 bytes, 134 instructions, role=helper_d3, classCallers=8)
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

    // helper @ 0x110eff8 (68 bytes, 17 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110eff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_110e9f4(arg0, arg2);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            x0 = 0;
        } else {
            sub_110f03c(x0, arg2, ((int32_t)x19));
            x0 = 1;
        }
        return x0;
        // 0x110eff8..0x110f03c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x110f03c (204 bytes, 51 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110f03c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_1110130(((int32_t)(arg2)), /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, *(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x110f03c..0x110f108: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x1110130 (652 bytes, 163 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1110130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258b4f0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1110154: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258b510), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1110328;
            loc_1110164: // loop header
            x20 = (int64_t)((*(int64_t*)(&g_data_0x258b4f8) + ((int64_t)(int32_t)(((int32_t)x0)) * (int64_t)(int32_t)(24))));
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
            if (x21 == 0) {
                auto call_3_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((call_3_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x198) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_GridItemType;
                *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                x21 = (int64_t)(call_3_1);
            }
            auto call_4_1 = sub_5d08ec((x21 + 8), x20);
            x20 = (int64_t)(call_4_1);
            if ((x21 + 16) != x20) {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + 56));
                return call_5_2;
            }
            return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        auto call_7_1 = __cxa_guard_acquire@plt(g_data_0x258b4f0);
        int64_t prev_x0_7 = x0;
        x0 = (int64_t)(((int32_t)x0));
        x20 = (int64_t)(((int32_t)prev_x0_7));
        if (((int32_t)(((int32_t)(call_7_1)))) == 0) goto loc_1110154;
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x18) = 28;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x60) = 0;
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x60) = 34;
        *(int64_t*)(g_data_0x258b478) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x8) = 0;
        *(uint8_t*)(g_data_0x258b478) = 30;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x30) = 30;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x48) = 30;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x68) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x70) = 0;
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x71) = 110;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x19) = *(int64_t*)("powertile_beta");
        *(int64_t*)((char*)(g_data_0x258b478) + 0x8) = *(int64_t*)((char*)("powertile_alpha") + 0x7);
        *(int64_t*)((char*)(g_data_0x258b478) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x1f) = *(int64_t*)((char*)("powertile_beta") + 0x6);
        *(int64_t*)((char*)(g_data_0x258b478) + 0x1) = *(int64_t*)("powertile_alpha");
        *(int64_t*)((char*)(g_data_0x258b478) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x31) = *(int64_t*)("powertile_gamma");
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x10) = 0;
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x27) = 0;
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x40) = 0;
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x258b478) + 0x38) = *(int64_t*)((char*)("powertile_gamma") + 0x7);
        *(int64_t*)((char*)(g_data_0x258b478) + 0x50) = *(int64_t*)((char*)("powertile_delta") + 0x7);
        *(int64_t*)((char*)(g_data_0x258b478) + 0x49) = *(int64_t*)("powertile_delta");
        *(__int128*)((char*)(g_data_0x258b478) + 0x61) = *(__int128*)("powertile_epsilon");
        *(uint8_t*)((char*)(g_data_0x258b478) + 0x72) = 0;
        __cxa_atexit@plt(g_data_0x58a008, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258b4f0);
        x0 = (int64_t)(((int32_t)x20));
        goto loc_1110154;
        loc_1110328:
        auto call_9_1 = __cxa_guard_acquire@plt(g_data_0x258b510);
        int64_t prev_x0_9 = x0;
        x0 = (int64_t)(((int32_t)x0));
        x20 = (int64_t)(((int32_t)prev_x0_9));
        if (((int32_t)(((int32_t)(call_9_1)))) == 0) goto loc_1110164;
        sub_5db468(g_data_0x258b4f8, g_data_0x258b478, (g_data_0x258b478 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x258b4f8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x258b510);
        x0 = (int64_t)(((int32_t)x20));
        goto loc_1110164;
        // 0x1110130..0x11103bc: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x242daa8) ---
    //   [0] 0xd5e48c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd5e568  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0xd5e83c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xd5e574  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0xd5e570  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
