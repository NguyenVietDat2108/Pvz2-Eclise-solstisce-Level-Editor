// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomLevelDesignerModule | VTable: 0x24c4ba8 (19 virtual slots) | type_info 0x24c4c40 | sizeof: 0x1458 (5208 bytes)
// C++ name: DangerRoomLevelDesignerModule
// Inheritance (RTTI primary bases): DangerRoomLevelDesignerModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomLevelDesignerModule : public LevelModule {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    int64_t ptr_13b0; // +0x13b0
    int64_t ptr_13b8; // +0x13b8
    int64_t ptr_13c8; // +0x13c8
    int64_t ptr_13d0; // +0x13d0
    int64_t ptr_13e0; // +0x13e0
    int64_t ptr_13e8; // +0x13e8
    int64_t ptr_13f8; // +0x13f8
    int64_t ptr_1400; // +0x1400
    int64_t ptr_1410; // +0x1410
    int64_t ptr_1418; // +0x1418
    int64_t ptr_1428; // +0x1428
    int64_t ptr_1430; // +0x1430
    int64_t ptr_1440; // +0x1440
    int64_t ptr_1448; // +0x1448

    // vtable[0] @ 0x1332c24 (104 bytes, 26 instructions)
    // strings: ["DangerRoomLevelDesignerModule"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591410));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591410) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("DangerRoomLevelDesignerModule", call_1_2, &DangerRoomLevelDesignerModule_construct_0x1332c8c);
            DangerRoomLevelDesignerModule_registerClass_0x1332ccc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591410));
        }
        return x0;
        // 0x1332c24..0x1332c8c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1332f08 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1332f08..0x1332f10: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1334288 (576 bytes, 144 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        this->vtable = &vtable_DangerRoomLevelDesignerModule;
        sub_5c95e4((this + 5184), this->ptr_1448);
        this->ptr_13e0 = &vtable_DangerRoomObstaclePlacer;
        x21 = 5088;
        x22 = (int64_t)(this->ptr_1428);
        if (x22 != 0) {
            x24 = (int64_t)(this->ptr_1430);
            if (x24 != x22) {
                x23 = (int64_t)(x24);
                do {
                    int64_t prev_x23_3 = x23;
                    x23 = (int64_t)((x23 - 0x18));
                    x25 = (int64_t)(*(int64_t*)((prev_x23_3 - 0x18)));
                    if (*(int64_t*)(x23) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x24) - 0x10));
                        if (x20 != x25) {
                            do {
                                sub_875438((x20 - 24), *(int64_t*)((char*)(x20) - 0x10));
                                x20 = (int64_t)((x20 - 24));
                            } while (x25 != x20);
                            x0 = (int64_t)(*(int64_t*)(x23));
                            goto loc_1334328;
                        }
                        x0 = (int64_t)(x25);
                        loc_1334328:
                        *(int64_t*)((char*)(x24) - 0x10) = x25;
                        operator_delete@plt(x0);
                    }
                    x24 = (int64_t)(x23);
                } while (x24 != x22);
                x0 = (int64_t)(this->ptr_1428);
                goto loc_1334348;
            }
            x0 = (int64_t)(x22);
            loc_1334348:
            this->ptr_1430 = x22;
            operator_delete@plt(x0);
        }
        this->ptr_13e8 = &vtable_BoardGridMapProps;
        x20 = (int64_t)((this + x21));
        x21 = (int64_t)((this + 5096));
        x22 = (int64_t)(this->ptr_1410);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_1418);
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
                x0 = (int64_t)(this->ptr_1410);
                goto loc_13343ac;
            }
            x0 = (int64_t)(x22);
            loc_13343ac:
            this->ptr_1418 = x22;
            operator_delete@plt(x0);
        }
        this->ptr_13e8 = &vtable_PropertySheetBase;
        x22 = (int64_t)(this->ptr_13f8);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_1400);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_13f8);
                goto loc_1334404;
            }
            x0 = (int64_t)(x22);
            loc_1334404:
            this->ptr_1400 = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x21);
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        x21 = (int64_t)(this->ptr_13c8);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_13d0);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_13c8);
                goto loc_1334450;
            }
            x0 = (int64_t)(x21);
            loc_1334450:
            this->ptr_13d0 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_13b0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_13b8);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_13b0);
                goto loc_133448c;
            }
            x0 = (int64_t)(x21);
            loc_133448c:
            this->ptr_13b8 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1334288..0x13344c8: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13344c8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DangerRoomLevelDesignerModule_vfunc_2_0x1334288(this);
        return operator_delete@plt(this);
        // 0x13344c8..0x13344ec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1333094 (224 bytes, 56 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1333174);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_30 = (int64_t)(g_data_0x1334a74);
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
        // 0x1333094..0x1333174: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1333994 (592 bytes, 148 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (x0->ptr_13b8 != x0->ptr_13b0) {
            auto call_1_1 = sub_ce4d8c();
            *(int32_t*)((char*)(call_1_1) + 0x304) = 0;
            sub_1333be4(/* sret_x8= */ &local_20);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            local_8 = 0;
            sub_1333ca4(&local_8, 0, this->ptr_13b0, this->ptr_13b8);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x88));
            if (x0 != *(int64_t*)((char*)(x21) + 0x90)) {
                sub_1334c54(x0, &local_8);
                *(int64_t*)((char*)(x21) + 0x88) = (*(int64_t*)((char*)(x21) + 0x88) + 24);
            } else {
                sub_1334a90((x21 + 128), &local_8);
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x21 != *(int64_t*)((char*)(arg1) + 0x10)) {
                RtWeakPtr_InitNull_0x14d90dc(x21);
                RtWeakPtr_CopyAssign_0x14d920c(x21, &local_20);
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                if (x23 != 0) goto loc_1333ad0;
                goto loc_1333b04;
            }
            sub_1334d54(arg1, &local_20);
            if (x23 != 0) {
                loc_1333ad0:
                if (x21 != x23) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x21 - 8));
                        x21 = (int64_t)((x21 - 8));
                    } while (x23 != x21);
                    x0 = (int64_t)(local_8);
                    goto loc_1333afc;
                }
                x0 = (int64_t)(x23);
                loc_1333afc:
                operator_delete@plt(x0);
            }
            loc_1333b04:
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
        }
        if (this->ptr_13d0 != this->ptr_13c8) {
            auto call_19_1 = sub_1333ca4(arg1, *(int64_t*)((char*)(arg1) + 0x8));
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x1333994..0x1333be4: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // vtable[14] @ 0x1333fe4 (332 bytes, 83 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x24 = (int64_t)((this + 5192));
        x25 = (int64_t)(this->ptr_1440);
        if (x0->ptr_1440 != (x0 + 5192)) {
            x20 = (int64_t)((arg1 + 8));
            loc_1334028: // loop header
            auto call_2_1 = sub_8daa04(arg1, x20, &local_8, sp, (x25 + 32));
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)((x25 + 32));
            if (*(int64_t*)(x0) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) goto loc_13340ac;
                goto loc_13340bc;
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
                loc_13340ac: // loop header
                int64_t prev_x8_8 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x25 = (int64_t)(prev_x8_8);
                if (x25 != 0) goto loc_13340ac;
                goto loc_13340e8;
            }
            loc_13340bc:
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                do {
                    bool cond_11 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_11 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_11) + 0x10)));
                } while (cond_11);
                loc_13340e8:
                if (x25 != x24) goto loc_1334028;
                goto loc_1334100;
            }
            x25 = (int64_t)(x9);
            if (x25 != x24) goto loc_1334028;
        }
        loc_1334100:
        return x0;
        // 0x1333fe4..0x1334130: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x1333294 (1604 bytes, 401 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5f5ebc(this);
        sub_1557d84((this + 24), *(int32_t*)((char*)(call_0_1) + 0x7c));
        sub_10b921c(this);
        auto call_0_4 = sub_a52efc();
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0xa8));
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        x23 = (int64_t)(*(int64_t*)((char*)(call_0_4) + 0xa0));
        if (x23 != x8) {
            x21 = 0;
            x26 = (int64_t)((x8 - 8));
            do {
                x24 = (int64_t)RtWeakPtr_Resolve(x23);
                if (x24 != 0) {
                    auto call_7_1 = WaveManagerModuleProperties_getRtClass_0x8cf870();
                    auto vcall_7_2 = x24->vfunc_4(call_7_1);
                    if (((vcall_7_2) & 1) != 0) {
                        auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, (x24 + 128), /* sret_x8= */ sp);
                        auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                        x21 = (int64_t)(call_8_1);
                        if (((call_8_3) & 1) != 0) goto loc_13333dc;
                        auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                        auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
                        x0 = (int64_t)(call_9_2);
                        if (x0 == 0) goto loc_13333dc;
                        auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x21 = (int64_t)(call_10_1);
                        goto loc_13333e0;
                    }
                    x24 = 0;
                }
                loc_13333ec:
                if ((((int32_t)x24) & 1) != 0) goto loc_133340c;
                bool cond_15 = (x26 != x23);
                x23 = (int64_t)((x23 + 8));
            } while (cond_15);
            goto loc_133340c;
        }
        x21 = 0;
        loc_133340c:
        sub_10b921c(this);
        auto call_18_2 = sub_13338d8();
        local_0 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
        x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
        if (x22 != x24) {
            do {
                local_0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x8))));
                x23 = (int64_t)RtWeakPtr_Resolve(x22);
                x23->vfunc_15(sp);
                x22 = (int64_t)((x22 + 16));
            } while (x24 != x22);
        }
        sub_10b921c(this);
        auto call_24_2 = sub_13338d8();
        auto call_24_3 = sub_874ae4(local_10);
        auto call_24_4 = sub_10ee850(call_24_2, call_24_3);
        x0 = (int64_t)(call_24_4);
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
        x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
        if (x22 != x24) {
            do {
                local_0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x8))));
                x23 = (int64_t)RtWeakPtr_Resolve(x22);
                auto vcall_29_2 = x23->vfunc_16(sp);
                x0 = (int64_t)(vcall_29_2);
                x22 = (int64_t)((x22 + 16));
            } while (x24 != x22);
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
            x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
            if (x22 != x24) {
                do {
                    local_0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x8))));
                    x23 = (int64_t)RtWeakPtr_Resolve(x22);
                    auto vcall_35_2 = x23->vfunc_19(sp, x21);
                    x0 = (int64_t)(vcall_35_2);
                    x22 = (int64_t)((x22 + 16));
                } while (x24 != x22);
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
                x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
                if (x22 != x24) {
                    do {
                        local_0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x8))));
                        x23 = (int64_t)RtWeakPtr_Resolve(x22);
                        auto vcall_41_2 = x23->vfunc_20(sp, x21);
                        x0 = (int64_t)(vcall_41_2);
                        x22 = (int64_t)((x22 + 16));
                    } while (x24 != x22);
                    x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
                    x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
                    if (x21 != x24) {
                        x22 = (int64_t)((this + 5040));
                        do {
                            local_0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x8))));
                            x23 = (int64_t)RtWeakPtr_Resolve(x21);
                            auto vcall_48_2 = x23->vfunc_17(sp, x22);
                            x0 = (int64_t)(vcall_48_2);
                            x21 = (int64_t)((x21 + 16));
                        } while (x24 != x21);
                        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
                        x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
                        if (x21 != x24) {
                            x22 = (int64_t)((this + 5064));
                            do {
                                local_0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x8))));
                                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                                auto vcall_55_2 = x23->vfunc_18(sp, x22);
                                x0 = (int64_t)(vcall_55_2);
                                x21 = (int64_t)((x21 + 16));
                            } while (x24 != x21);
                            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
                            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
                            if (x21 != x22) {
                                x19 = (int64_t)((this + 5184));
                                do {
                                    local_0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x8))));
                                    x20 = (int64_t)RtWeakPtr_Resolve(x21);
                                    auto vcall_62_2 = x20->vfunc_14(sp, x19);
                                    x0 = (int64_t)(vcall_62_2);
                                    x21 = (int64_t)((x21 + 16));
                                } while (x22 != x21);
                            }
                        }
                    }
                }
            }
        }
        return x0;
        loc_13333dc:
        x21 = 0;
        loc_13333e0:
        RtWeakPtr_Reset_0x14d9154(sp);
        x24 = 1;
        goto loc_13333ec;
        // 0x1333294..0x13338d8: 401 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 86 basic blocks (17 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x8cbe6c (288 bytes, 72 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cbe6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(arg2);
        x25 = (int64_t)(*(int64_t*)(arg0));
        if (x25 != x22) {
            x8 = (int64_t)(x20);
            x23 = (int64_t)(arg2);
            do {
                RtWeakPtr_InitNull_0x14d90dc((x8 - 8));
                RtWeakPtr_CopyAssign_0x14d920c((x8 - 8), (x23 - 8));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 8);
                x8 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 8));
                x23 = (int64_t)((x23 - 8));
            } while (x25 != x23);
        }
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x24 != arg2) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            do {
                RtWeakPtr_InitNull_0x14d90dc(x23);
                RtWeakPtr_CopyAssign_0x14d920c(x23, x22);
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 8);
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) + 8));
            } while (x24 != x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        *(int64_t*)(arg0) = x8;
        *(int64_t*)((char*)(arg1) + 0x8) = *(int64_t*)(arg0);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x20;
        // 0x8cbe6c..0x8cbf8c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xa52efc (188 bytes, 47 instructions, role=helper_d1, classCallers=26)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a52efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_a52f6c;
            }
        }
        x19 = 0;
        loc_a52f6c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xa52efc..0xa52fb8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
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

    // helper @ 0x10ee850 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ee850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_a76718((arg0 + 264));
        // 0x10ee850..0x10ee858: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1332bbc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto DangerRoomLevelDesignerModule_getRtClass_0x1332bbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591410));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591410) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("DangerRoomLevelDesignerModule", call_1_2, &DangerRoomLevelDesignerModule_construct_0x1332c8c);
            DangerRoomLevelDesignerModule_registerClass_0x1332ccc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591410));
        }
        return x0;
        // 0x1332bbc..0x1332c24: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1332c8c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto DangerRoomLevelDesignerModule_construct_0x1332c8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(5208);
        sub_1332dac();
        return call_0_1;
        // 0x1332c8c..0x1332ccc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1332ccc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto DangerRoomLevelDesignerModule_registerClass_0x1332ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("DangerRoomLevelDesignerModule") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("DangerRoomLevelDesignerModule");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DangerRoomLevelDesignerModule_buildSymbols_0x1332f10, 5208, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1332ccc..0x1332dac: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1332dac (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1332dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)(arg0) = &vtable_DangerRoomLevelDesignerModule;
        sub_1557dd4((arg0 + 0x18));
        *(__int128*)((char*)(arg0) + 0x13d0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x13c0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x13b0) = 0.0;
        auto call_0_4 = sub_873e74((arg0 + 5088));
        *(int64_t*)((char*)(arg0) + 0x1450) = 0;
        *(int64_t*)((char*)(arg0) + 0x1448) = 0;
        *(int64_t*)((char*)(arg0) + 0x1440) = (arg0 + 5192);
        return call_0_4;
        // 0x1332dac..0x1332f08: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x1332f10 (388 bytes, 97 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto DangerRoomLevelDesignerModule_buildSymbols_0x1332f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        std::string sso_0 = "LevelModule";
        auto vcall_0_1 = arg0->vfunc_11(sp);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591410));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0x410) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("DangerRoomLevelDesignerModule", call_3_2, &DangerRoomLevelDesignerModule_construct_0x1332c8c);
            DangerRoomLevelDesignerModule_registerClass_0x1332ccc();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x410));
        }
        auto call_4_1 = sub_163b0dc(x0, arg1);
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x410));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0x410) = call_5_1;
            auto call_5_2 = LevelModule_getRtClass_0x10b8ccc();
            call_5_1->vfunc_8("DangerRoomLevelDesignerModule", call_5_2, &DangerRoomLevelDesignerModule_construct_0x1332c8c);
            auto call_5_4 = DangerRoomLevelDesignerModule_registerClass_0x1332ccc();
            x0 = (int64_t)(call_5_4);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x410));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        return x0;
        // 0x1332f10..0x1333094: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1333174 (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1333174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        sub_10b921c(arg0);
        auto call_0_3 = sub_13338d8();
        local_0 = 0;
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x80));
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x88));
        if (x19 != x22) {
            do {
                local_0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x8))));
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_5_2 = x20->vfunc_21(sp);
                x0 = (int64_t)(vcall_5_2);
                x19 = (int64_t)((x19 + 16));
            } while (x22 != x19);
        }
        return x0;
        // 0x1333174..0x1333294: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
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

    // helper @ 0x1333be4 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1333be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = BaseChallengeModuleProperties_getRtClass_0x8caa7c();
        auto call_0_2 = sub_8ae4cc(call_0_1, 78, 1);
        *(uint8_t*)((char*)(call_0_2) + 0xb0) = 1;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_0_7 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x1333be4..0x1333ca4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1333ca4 (832 bytes, 208 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1333ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        x8 = (int64_t)((arg3 - arg2));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x22 = (int64_t)(arg0);
        if (x8 >= 1) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x27 = (int64_t)(((int64_t)(x8) >> 3));
            if (x27 > ((int64_t)((x9 - x26)) >> 3)) {
                x8 = (int64_t)((x27 + ((int64_t)((x26 - *(int64_t*)(arg0))) >> 3)));
                x23 = (int64_t)(*(int64_t*)(arg0));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_1333f5c;
                bool cond_3 = ((uint64_t)(((int64_t)((x9 - x23)) >> 3)) >= (uint64_t)(0xfffffffffffffff));
                int64_t prev_x9_3 = x9;
                x9 = (int64_t)((arg0 + 16));
                x10 = (int64_t)((prev_x9_3 - x23));
                if (cond_3) goto loc_1333e80;
                local_28 = 0;
                local_30 = (int64_t)(x9);
                x24 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x10) >> 2)));
                if (x24 == 0) goto loc_1333f50;
                if (((uint64_t)(x24) >> 61) == 0) goto loc_1333e88;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x8 = (int64_t)(((int64_t)((x26 - arg1)) >> 3));
            x28 = (int64_t)((x26 - arg1));
            if (x27 > x8) {
                x23 = (int64_t)(x26);
                x24 = (int64_t)((arg2 + (x8 << 3)));
                if (x24 != arg3) {
                    do {
                        RtWeakPtr_InitNull_0x14d90dc(x23);
                        RtWeakPtr_CopyAssign_0x14d920c(x23, x24);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x24 = (int64_t)((x24 + 8));
                    } while (arg3 != x24);
                }
                if (x28 < 1) goto loc_1333f1c;
                goto loc_1333dec;
            }
            x23 = (int64_t)(x26);
            loc_1333dec:
            bool cond_13 = ((uint64_t)((x23 - (x27 << 3))) >= (uint64_t)(x26));
            x24 = (int64_t)((x23 - (x27 << 3)));
            x27 = (int64_t)((x23 - (arg1 + (x27 << 3))));
            if (!cond_13) {
                x0 = (int64_t)(x23);
                do {
                    sub_14d90ec(x0, x24);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                    x24 = (int64_t)((x24 + 8));
                } while ((uint64_t)(x24) < (uint64_t)(x26));
            }
            if (x27 != 0) {
                x22 = (int64_t)((x23 - 8));
                x23 = (int64_t)((((int64_t)(x27) >> 3) << 3));
                do {
                    sub_14d91c8(x22, ((arg1 + x23) - 8));
                    x22 = (int64_t)((x22 - 8));
                    x23 = (int64_t)((x23 - 8));
                } while (x23 != 0);
            }
            if (arg2 != arg3) {
                x22 = (int64_t)(arg1);
                do {
                    RtWeakPtr_CopyAssign_0x14d920c(x22, x20);
                    x20 = (int64_t)((x20 + 8));
                    x22 = (int64_t)((x22 + 8));
                } while (arg3 != x20);
            }
        }
        loc_1333f1c:
        return x19;
        loc_1333e80:
        local_28 = 0;
        local_30 = (int64_t)(x9);
        x24 = 0x1fffffffffffffff;
        loc_1333e88:
        auto call_24_1 = operator_new@plt((x24 << 3));
        x0 = (int64_t)(call_24_1);
        loc_1333e90: // loop header
        local_10 = (int64_t)(x0);
        x23 = (int64_t)((x0 + (((int64_t)((arg1 - x23)) >> 3) << 3)));
        if (arg2 != arg3) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(x23);
                RtWeakPtr_CopyAssign_0x14d920c(x23, x20);
                x20 = (int64_t)((x20 + 8));
                x23 = (int64_t)((local_20 + 8));
            } while (arg3 != x20);
        }
        auto call_27_1 = sub_8cbe6c(arg0, &local_10, arg1);
        x19 = (int64_t)(call_27_1);
        loc_1333f04:
        x8 = (int64_t)(local_20);
        if (x8 != x20) goto loc_1333ef8;
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        goto loc_1333f1c;
        loc_1333ef8: // loop header
        local_20 = (int64_t)((x8 - 8));
        RtWeakPtr_Reset_0x14d9154((x8 - 8));
        goto loc_1333f04;
        loc_1333f50:
        x0 = 0;
        goto loc_1333e90;
        loc_1333f5c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1333ca4..0x1333fe4: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 44 basic blocks (3 unwind)
    }

    // helper @ 0x1334a74 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1334a74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1334a74..0x1334a90: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1334a90 (452 bytes, 113 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1334a90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x24 == 0) goto loc_1334c2c;
            }
            auto call_3_1 = operator_new@plt(((x24 + (x24 << 1)) << 3));
            x22 = (int64_t)(call_3_1);
            loc_1334b20: // loop header
            auto call_4_1 = sub_1334c54((x22 + (x21 * 24)), arg1);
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
                goto loc_1334b98;
            }
            x20 = (int64_t)(x23);
            loc_1334b98:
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
                            goto loc_1334be0;
                        }
                        x0 = (int64_t)(x22);
                        loc_1334be0:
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
        loc_1334c2c:
        x22 = 0;
        goto loc_1334b20;
        // 0x1334a90..0x1334c54: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x1334c54 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1334c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_1334ce8;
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
        loc_1334ce8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1334c54..0x1334d54: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1334d54 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1334d54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_1334ec8;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_1334e00;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_1334e00:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_1334e0c: // loop header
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
                goto loc_1334e68;
            }
            x24 = (int64_t)(x23);
            loc_1334e68:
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
        loc_1334ec8:
        x19 = 0;
        goto loc_1334e0c;
        // 0x1334d54..0x1334f5c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x1557d84 (80 bytes, 20 instructions, role=helper_d1, classCallers=12)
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

    // helper @ 0x1557dd4 (80 bytes, 20 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(__int128*)((char*)(arg0) + 5000) = *(__int128*)(&g_data_0x1c52ec0) /* rodata 0x1c52ec0: i32x4={4357, 0, 0, 0} */;
        *(int64_t*)(arg0) = 4357;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        x0 = (int64_t)(arg0);
        x8 = 4357;
        x9 = 1;
        x10 = 0x6c078965;
        do {
            *(int64_t*)((char*)(x0) + (x9 << 3)) = (((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10)));
            x8 = (int64_t)((((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10))));
            x9 = (int64_t)((x9 + 1));
        } while (x9 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = 624;
        return x0;
        // 0x1557dd4..0x1557e24: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24c4ba8) ---
    //   [0] 0x1332c24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1332f08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1334288  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13344c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1333094  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1333994  own implementation (rendered above); introduced by LevelModule
    //   [14] 0x1333fe4  own implementation (rendered above); introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x1333294  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
