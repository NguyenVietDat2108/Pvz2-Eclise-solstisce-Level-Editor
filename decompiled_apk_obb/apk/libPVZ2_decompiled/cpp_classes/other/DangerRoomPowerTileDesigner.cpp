// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomPowerTileDesigner | VTable: 0x2490f98 (23 virtual slots) | type_info 0x2491050 | sizeof: 0x58 (88 bytes)
// C++ name: DangerRoomPowerTileDesigner
// Inheritance (RTTI primary bases): DangerRoomPowerTileDesigner -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomPowerTileDesigner : public DangerRoomLevelDesigner {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int32_t BaseTileSetCount; // +0x28 (DangerRoomPowerTileDesigner :: long, default=1)
    float BaseTileSetCountPerLevel; // +0x2c (DangerRoomPowerTileDesigner :: float, default=0.3)
    int32_t MaxTileSetCount; // +0x30 (DangerRoomPowerTileDesigner :: long, default=4)
    int32_t ColumnCount; // +0x34 (DangerRoomPowerTileDesigner :: long, default=6)
    bool PickByRowColumn; // +0x38 (DangerRoomPowerTileDesigner :: bool, default=false)
    int64_t TileSetLayouts; // +0x40 (DangerRoomPowerTileDesigner :: std::vector<std::vector<std::string>>, default=[])
    int64_t TileSetLayouts_end; // +0x48 (DangerRoomPowerTileDesigner::TileSetLayouts.__end_ :: int64_t)

    // vtable[0] @ 0x10b9cd0 (104 bytes, 26 instructions)
    // strings: ["DangerRoomPowerTileDesigner"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a4a8) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomPowerTileDesigner", call_1_2, &DangerRoomPowerTileDesigner_construct_0x10b9d38);
            DangerRoomPowerTileDesigner_registerClass_0x10b9db4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4a8));
        }
        return x0;
        // 0x10b9cd0..0x10b9d38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10b9e94 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10b9e94..0x10b9e9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10bc4d4 (280 bytes, 70 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_DangerRoomPowerTileDesigner;
        x20 = (int64_t)(this->TileSetLayouts);
        if (x20 != 0) {
            x22 = (int64_t)(this->TileSetLayouts_end);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_3 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_10bc554;
                        }
                        x0 = (int64_t)(x23);
                        loc_10bc554:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(this->TileSetLayouts);
                goto loc_10bc574;
            }
            x0 = (int64_t)(x20);
            loc_10bc574:
            this->TileSetLayouts_end = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ScaledProps);
        if (x20 != 0) {
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ScaledProps);
                goto loc_10bc5cc;
            }
            x0 = (int64_t)(x20);
            loc_10bc5cc:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x10bc4d4..0x10bc5ec: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10bc5ec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DangerRoomPowerTileDesigner_vfunc_2_0x10bc4d4(this);
        return operator_delete@plt(this);
        // 0x10bc5ec..0x10bc610: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x10ba408 (292 bytes, 73 instructions)
    // strings: ["PowerTileModule"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        std::string sso_8 = "PowerTileModule";
        auto call_0_1 = sub_5cc9b8(arg1, &local_20, &sso_8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)(x0) != 0) {
            loc_10ba480: // loop header
            return x0;
        }
        auto call_5_1 = operator_new@plt(56);
        local_18 = 0;
        local_8 = 0;
        *(int64_t*)(call_5_1) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x30) = local_18;
        *(__int128*)((char*)(call_5_1) + 0x20) = *(__int128*)(&local_8);
        *(int64_t*)((char*)(call_5_1) + 0x10) = local_20;
        *(int64_t*)(x20) = call_5_1;
        x8 = (int64_t)(call_5_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x9 != 0) {
            *(int64_t*)(arg1) = x9;
            x8 = (int64_t)(*(int64_t*)(x20));
        }
        auto call_7_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        x0 = (int64_t)(call_7_1);
        if (((local_8) & 1) != 0) goto loc_10ba478;
        goto loc_10ba480;
        // 0x10ba408..0x10ba52c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[21] @ 0x10ba52c (3392 bytes, 848 instructions)
    // floats: [4.2439915814e-314]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_20 = 0, local_3c = 0, local_4c = 0, local_50 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c = 0, local_c0 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x23 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(arg1);
        if (x0->TileSetLayouts_end == x0->TileSetLayouts) {
            loc_10ba570: // loop header
            return x0;
        }
        auto call_3_1 = PowerTileSubsystem_getRtClass_0x110c458();
        auto call_3_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_3_1);
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x118))); // 0x10ba5e4
        auto v3_3 = ((((int32_t)(this->MaxTileSetCount)) < ((int32_t)(((int32_t)((this->BaseTileSetCountPerLevel * s0)))))) ? ((int32_t)(this->MaxTileSetCount)) : ((int32_t)(((int32_t)((this->BaseTileSetCountPerLevel * s0))))));
        auto v3_4 = ((((int32_t)(this->BaseTileSetCount)) < ((int32_t)(v3_3))) ? ((int32_t)(v3_3)) : ((int32_t)(this->BaseTileSetCount)));
        auto call_3_5 = sub_1557fec(*(int64_t*)((char*)(arg1) + 0x8), this->BaseTileSetCount, v3_4, (this->BaseTileSetCountPerLevel * s0), this->BaseTileSetCountPerLevel);
        local_4c = (int64_t)(((int32_t)(call_3_5)));
        x0 = (int64_t)(call_3_5);
        x21 = (int64_t)(call_3_2);
        x25 = 0x2593760;
        if (((int32_t)(this->PickByRowColumn)) != 0) {
            local_b8 = 0;
            local_c0 = 0;
            local_b0 = 0;
            local_a0 = 0;
            local_a8 = 0;
            local_98 = 0;
            x9 = (int64_t)(*(int64_t*)(x25));
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x9) + 0x9a8)) + 0xdc))) < 1) goto loc_10baa28;
            x8 = 0;
            x10 = 0;
            x11 = 0;
            x13 = (int64_t)((0 - 0));
            x22 = 0;
            x23 = -1;
            x24 = 1;
            x27 = 0xaaaaaaaaaaaaaaab;
            if (x13 != 0) {
                loc_10ba674:
                x11 = (int64_t)((x11 + 8));
                x12 = 0;
                x13 = (int64_t)((((int64_t)(x13) >> 2) * x27));
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x11) - 0x8))) == -1) {
                        if (((int32_t)x22) == ((int32_t)(*(int32_t*)((char*)(x11) - 0x4)))) goto loc_10ba708;
                    }
                    x11 = (int64_t)((x11 + 12));
                    x12 = (int64_t)((x12 + 1));
                } while ((uint64_t)(x12) < (uint64_t)(x13));
            }
            loc_10ba6ac:
            local_68 = (int64_t)(((int32_t)x23));
            local_6c = (int64_t)(((int32_t)x22));
            local_70 = (int64_t)(((int32_t)x24));
            if ((uint64_t)(local_a8) > (uint64_t)(x10)) {
                *(int32_t*)(x10) = ((int32_t)x23);
                *(int32_t*)((char*)(x10) + 0x4) = ((int32_t)x22);
                *(int32_t*)((char*)(x10) + 0x8) = ((int32_t)x24);
                local_a0 = (int64_t)((x10 + 12));
            } else {
                sub_8fd02c(&local_98, &local_68);
                x8 = (int64_t)(local_b0);
                x9 = (int64_t)(*(int64_t*)(x25));
            }
            local_b0 = (int64_t)(((int32_t)((((int32_t)x8) + 1))));
            x8 = (int64_t)((((int32_t)x8) + 1));
            loc_10ba6f0: // loop header
            x22 = (int64_t)((((int32_t)x22) + 1));
            if (((int32_t)(x22)) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x9) + 0x9a8)) + 0xdc)))) goto loc_10ba668;
            goto loc_10baa2c;
        }
        if (((int32_t)x0) < 1) goto loc_10ba570;
        x10 = 0xaaaaaaab;
        x20 = 0xaaaaaaaaaaaaaaab;
        x27 = 0;
        x28 = 24;
        do {
            auto v21_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x48) - *(int64_t*)((char*)(x19) + 0x40))) >> 3))) * ((int32_t)x10));
            auto call_21_2 = sub_1557fc0(*(int64_t*)((char*)(x26) + 0x8), v21_1);
            local_98 = 0;
            local_a0 = 0;
            local_a8 = 0;
            auto v21_3 = (*(int64_t*)((char*)(x19) + 0x40) + ((int64_t)(int32_t)(((int32_t)(call_21_2))) * (int64_t)(int32_t)(((int32_t)x28))));
            local_3c = (int64_t)(((int32_t)x27));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x40));
            x9 = (int64_t)(*(int64_t*)(v21_3));
            x10 = (int64_t)(((int32_t)(call_21_2)));
            x11 = (int64_t)(*(uint8_t*)(*(int64_t*)(v21_3)));
            x21 = (int64_t)(x25);
            x22 = (int64_t)(v21_3);
            if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                x23 = (int64_t)(((uint64_t)(x11) >> 1));
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            }
            x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)((x8 + (x10 * x28))) + 0x8) - x9)) >> 3) * x20));
            if (((int32_t)(x27)) >= 1) {
                x20 = (int64_t)(((int32_t)(x23)));
                x24 = 0;
                x25 = (int64_t)(((int32_t)(x27)));
                do {
                    if (((int32_t)x23) >= 1) {
                        x26 = 0;
                        do {
                            x8 = (int64_t)(*(int64_t*)(x22));
                            x9 = (int64_t)((*(int64_t*)(x22) + (x24 * x28)));
                            if ((((int32_t)(*(uint8_t*)((x8 + (x24 * x28))))) & 1) == 0) {
                                x8 = (int64_t)((x9 + 1));
                            } else {
                                x8 = (int64_t)(*(int64_t*)((char*)((x8 + (x24 * x28))) + 0x10));
                            }
                            if (((int32_t)(*(uint8_t*)((char*)(x8) + x26))) != 48) {
                                local_68 = (int64_t)(((int32_t)x26));
                                local_6c = (int64_t)(((int32_t)x24));
                                x8 = (int64_t)(local_a0);
                                if ((uint64_t)(x8) < (uint64_t)(local_a8)) {
                                    *(int32_t*)(x8) = ((int32_t)x26);
                                    *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x24);
                                    local_a0 = (int64_t)((x8 + 0x8));
                                } else {
                                    sub_9bcc84(&local_98, &local_68);
                                }
                            }
                            x26 = (int64_t)((x26 + 1));
                        } while (x26 < x20);
                    }
                    x24 = (int64_t)((x24 + 1));
                } while (x24 < x25);
            }
            local_70 = 0;
            local_78 = 0;
            local_68 = 0;
            x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x34));
            x11 = (int64_t)((1 - ((int32_t)x23)));
            if (((int32_t)(x11)) >= 0) {
                local_c = (int64_t)(((int32_t)x11));
                x8 = (int64_t)(*(int64_t*)(x21));
                x20 = (int64_t)(local_4c);
                x23 = 0;
                x25 = (int64_t)(x21);
                do {
                    if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x9a8)) + 0xdc))) >= ((int32_t)x27)) goto loc_10ba874;
                    loc_10ba954:
                    bool cond_52 = (((int32_t)x23) < ((int32_t)((((int32_t)x11) + ((int32_t)x9)))));
                    x23 = (int64_t)((((int32_t)x23) + 1));
                } while (cond_52);
                goto loc_10ba980;
            }
            x8 = 0;
            x20 = (int64_t)(local_4c);
            x24 = 0;
            x25 = (int64_t)(x21);
            loc_10ba980:
            x8 = (int64_t)((x8 - x24));
            x27 = (int64_t)(local_3c);
            if (x8 != 0) {
                auto call_56_1 = sub_1557fc0(*(int64_t*)((char*)(x26) + 0x8), ((uint64_t)(x8) >> 3));
                x0 = (int64_t)(call_56_1);
                if (x20 != x22) {
                    x23 = (int64_t)(((int32_t)(x0)));
                    do {
                        d0 = (double)(simd_add_2s(*(double*)((char*)(x24) + (x23 << 3)), *(double*)(x20))); // 0x10ba9b8
                        *(double*)(&local_58) = d0;
                        sub_110eff8(x21, ((int32_t)x27), &local_58, d0, *(double*)((char*)(x24) + (x23 << 3)));
                        x20 = (int64_t)((x20 + 8));
                    } while (x22 != x20);
                }
                x20 = (int64_t)(local_4c);
                x27 = (int64_t)((((int32_t)x27) + 1));
            }
            if (x24 != 0) {
                operator_delete@plt(x24);
            }
            x0 = (int64_t)(local_98);
            if (x0 != 0) {
                local_a0 = (int64_t)(x0);
                auto call_64_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_64_1);
            }
            bool cond_65 = (((int32_t)x27) < ((int32_t)x20));
            x10 = 0xaaaaaaab;
            x20 = 0xaaaaaaaaaaaaaaab;
        } while (cond_65);
        goto loc_10ba570;
        loc_10ba668: // loop header
        x10 = (int64_t)(local_a0);
        x11 = (int64_t)(local_98);
        x13 = (int64_t)((local_a0 - local_98));
        if ((x10 - x11) == 0) goto loc_10ba6ac;
        goto loc_10ba674;
        loc_10ba708:
        local_b0 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x24) - ((int32_t)(*(int32_t*)(x11)))))) + ((int32_t)x8)))));
        *(int32_t*)(x11) = ((int32_t)x24);
        x8 = (int64_t)((((int32_t)((((int32_t)x24) - ((int32_t)(*(int32_t*)(x11)))))) + ((int32_t)x8)));
        goto loc_10ba6f0;
        loc_10ba874: // loop header
        *(__int128*)(&local_20) = std::bit_cast<float>(((int32_t)x23));
        x22 = 0;
        do {
            local_50 = (int64_t)(((int32_t)x23));
            x9 = (int64_t)(local_98);
            if (local_a0 == x9) {
                loc_10ba890: // loop header
                x8 = (int64_t)(local_70);
                if (x8 == local_78) goto loc_10ba90c;
                *(int64_t*)(x8) = local_50;
                local_70 = (int64_t)((x8 + 0x8));
                goto loc_10ba918;
            }
            x20 = 0;
            d0 = (double)(simd_insert_u32(*(__int128*)(&local_20), 1, ((int32_t)x22)));
            loc_10ba8c4:
            d0 = (double)(simd_add_2s(d0, *(double*)((char*)(x9) + (x20 << 3)))); // 0x10ba8c8
            *(double*)(&local_58) = d0;
            auto call_45_1 = PowerTileSubsystem_getRtClass_0x110c458(d0, *(double*)((char*)(x9) + (x20 << 3)));
            auto call_45_2 = sub_aab864(*(int64_t*)((char*)(x8) + 0x9a8), call_45_1);
            auto call_45_3 = sub_110e9f4(call_45_2, &local_58);
            x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x9a8));
            if (call_45_3 == 0) {
                x9 = (int64_t)(local_98);
                x20 = (int64_t)((x20 + 1));
                if ((uint64_t)(((int64_t)((local_a0 - x9)) >> 3)) > (uint64_t)(x20)) goto loc_10ba8bc;
                goto loc_10ba890;
            }
            loc_10ba918:
            auto v49_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8)) + 0xdc))) - ((int32_t)x27));
            bool cond_49 = (((int32_t)x22) < ((int32_t)(v49_1)));
            x8 = (int64_t)(*(int64_t*)(x25));
            x22 = (int64_t)((((int32_t)x22) + 1));
        } while (cond_49);
        x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x34));
        x11 = (int64_t)(local_c);
        x20 = (int64_t)(local_4c);
        goto loc_10ba954;
        loc_10ba8bc: // loop header
        x8 = (int64_t)(*(int64_t*)(x25));
        d0 = (double)(*(double*)(&local_50));
        goto loc_10ba8c4;
        loc_10ba90c:
        sub_70a7b4(&local_68, &local_50);
        goto loc_10ba918;
        loc_10baa28:
        x8 = 0;
        loc_10baa2c:
        x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x34));
        if (((int32_t)(x9)) >= 1) {
            x22 = 0;
            x23 = 0xaaaaaaaaaaaaaaab;
            x24 = 1;
            d8 = (double)(4.2439915814e-314);
            do {
                x10 = (int64_t)(local_a0);
                x11 = (int64_t)(local_98);
                x13 = (int64_t)((local_a0 - local_98));
                if ((x10 - x11) != 0) {
                    x11 = (int64_t)((x11 + 8));
                    x12 = 0;
                    x13 = (int64_t)((((int64_t)(x13) >> 2) * x23));
                    loc_10baa88: // loop header
                    if (((int32_t)x22) == ((int32_t)(*(int32_t*)((char*)(x11) - 0x8)))) {
                        if (((int32_t)(*(int32_t*)((char*)(x11) - 0x4))) == -1) goto loc_10baa54;
                    }
                    x11 = (int64_t)((x11 + 12));
                    x12 = (int64_t)((x12 + 1));
                    if ((uint64_t)(x12) < (uint64_t)(x13)) goto loc_10baa88;
                }
                local_68 = (int64_t)(((int32_t)x22));
                if ((uint64_t)(local_a8) > (uint64_t)(x10)) {
                    *(int32_t*)(x10) = ((int32_t)x22);
                    *(double*)((char*)(x10) + 0x4) = d8;
                    local_a0 = (int64_t)((x10 + 12));
                } else {
                    sub_8fd02c(&local_98, &local_68);
                    x8 = (int64_t)(local_b0);
                    x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x34));
                }
                local_b0 = (int64_t)(((int32_t)((((int32_t)x8) + 1))));
                x8 = (int64_t)((((int32_t)x8) + 1));
                loc_10baaf4:
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (((int32_t)(x22)) < ((int32_t)x9));
        }
        x20 = (int64_t)(local_4c);
        if (((int32_t)(x20)) >= 1) {
            x0 = (int64_t)(local_b8);
            x23 = 0;
            if (x0 == 0) {
            } else {
                loc_10bab2c:
                auto call_85_1 = sub_1557fc0(x0, ((int32_t)x8));
                x0 = (int64_t)(call_85_1);
                goto loc_10bab58;
            }
            loc_10bab38:
            local_68 = 0;
            local_70 = (int64_t)((((int32_t)(x8)) - 1));
            auto call_86_1 = sub_14ceebc();
            auto call_86_2 = sub_5ccfd0(&local_68, call_86_1, &local_68);
            x0 = (int64_t)(call_86_2);
            loc_10bab58:
            local_3c = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(local_98);
            x11 = (int64_t)((local_a0 - local_98));
            if ((local_a0 - x8) != 0) {
                x8 = (int64_t)((x8 + 4));
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)((((int64_t)(x11) >> 2) * 0xaaaaaaaaaaaaaaab));
                loc_10bab84: // loop header
                x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4))) + ((int32_t)x10)));
                if (((int32_t)x0) < ((int32_t)(x10))) goto loc_10baccc;
                x8 = (int64_t)((x8 + 12));
                x9 = (int64_t)((x9 + 1));
                if ((uint64_t)(x9) < (uint64_t)(x11)) goto loc_10bab84;
            }
            x28 = 0;
            loc_10baba8: // loop header
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            local_70 = 0;
            local_78 = 0;
            local_68 = 0;
            if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8)) + 0xdc))) >= 1) {
                x20 = 1;
                x22 = 0;
                loc_10babd8: // loop header
                local_58 = (int64_t)(((int32_t)x28));
                local_5c = (int64_t)(((int32_t)x22));
                auto call_94_1 = sub_110efd8(x21, ((int32_t)x23), &local_58);
                if (((call_94_1) & 1) != 0) {
                    x8 = (int64_t)(local_70);
                    x9 = (int64_t)(local_68);
                    x11 = (int64_t)((local_70 - local_68));
                    if ((x8 - x9) != 0) {
                        x9 = (int64_t)((x9 + 4));
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 3));
                        loc_10bac08: // loop header
                        if (((int32_t)(*(int32_t*)((char*)(x9) - 0x4))) == ((int32_t)x22)) goto loc_10bac68;
                        x9 = (int64_t)((x9 + 8));
                        x10 = (int64_t)((x10 + 1));
                        if ((uint64_t)(x10) < (uint64_t)(x11)) goto loc_10bac08;
                    }
                    local_58 = (int64_t)(((int32_t)x22));
                    local_5c = (int64_t)(((int32_t)x20));
                    if ((uint64_t)(local_78) > (uint64_t)(x8)) {
                        *(int64_t*)(x8) = local_58;
                        local_70 = (int64_t)((local_70 + 8));
                    } else {
                        sub_70b01c(&local_68, &local_58);
                    }
                    local_80 = (int64_t)(((int32_t)((((int32_t)(local_80)) + 1))));
                }
                loc_10bac80:
                x22 = (int64_t)((((int32_t)x22) + 1));
                if (((int32_t)(x22)) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8)) + 0xdc)))) goto loc_10babd8;
                x8 = (int64_t)(local_70);
                x9 = (int64_t)(local_68);
                x20 = (int64_t)(local_4c);
                goto loc_10bacac;
            }
            x8 = 0;
            x9 = 0;
            loc_10bacac:
            x8 = (int64_t)((x8 - x9));
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(1)) {
                if (x8 == 16) {
                    x22 = 2;
                } else {
                    auto call_125_1 = sub_1557fc0(*(int64_t*)((char*)(x26) + 0x8), 2);
                    x0 = (int64_t)(call_125_1);
                    if (((int32_t)(x0)) < -1) goto loc_10baf08;
                    x22 = (int64_t)((((int32_t)x0) + 2));
                }
                loc_10bade0: // loop header
                x1 = (int64_t)(local_80);
                if (local_88 != 0) {
                    auto call_128_1 = sub_1557fc0();
                    x0 = (int64_t)(call_128_1);
                } else {
                    local_58 = 0;
                    local_60 = (int64_t)((x1 - 1));
                    auto call_129_1 = sub_14ceebc();
                    auto call_129_2 = sub_5ccfd0(&local_58, call_129_1, &local_58);
                    x0 = (int64_t)(call_129_2);
                }
                x8 = (int64_t)(local_68);
                x9 = (int64_t)(local_70);
                x12 = (int64_t)((local_70 - local_68));
                if ((x9 - x8) == 0) {
                    x20 = 0;
                } else {
                    x10 = 0;
                    x11 = 0;
                    int64_t prev_x12_132 = x12;
                    x12 = (int64_t)((x8 + 4));
                    x13 = (int64_t)(((int64_t)(prev_x12_132) >> 3));
                    loc_10bae34: // loop header
                    x11 = (int64_t)((((int32_t)(*(int32_t*)(x12))) + ((int32_t)x11)));
                    if (((int32_t)x0) >= ((int32_t)(x11))) {
                        x10 = (int64_t)((x10 + 1));
                        x12 = (int64_t)((x12 + 8));
                        if ((uint64_t)(x10) < (uint64_t)(x13)) goto loc_10bae34;
                        x19 = (int64_t)(x21);
                        x20 = 0;
                        x21 = (int64_t)(x26);
                        x23 = (int64_t)(x25);
                        goto loc_10bae78;
                    }
                    x19 = (int64_t)(x21);
                    x20 = (int64_t)(*(int32_t*)((char*)(x12) - 0x4));
                    x21 = (int64_t)(x26);
                    x23 = (int64_t)(x25);
                    loc_10bae78:
                    x25 = 0;
                    x26 = 0;
                    loc_10bae80: // loop header
                    if (((int32_t)(*(int32_t*)((char*)(x8) + x25))) == ((int32_t)x20)) {
                        local_80 = (int64_t)(((int32_t)((((int32_t)(local_80)) - ((int32_t)(*(int32_t*)((char*)((x8 + x25)) + 0x4)))))));
                        x24 = (int64_t)((x8 + x25));
                        x27 = (int64_t)(((int64_t)((x9 - ((x8 + x25) + 8))) >> 3));
                        if ((x9 - (x24 + 8)) != 0) {
                            memmove@plt(x24);
                            x8 = (int64_t)(local_68);
                        }
                        local_70 = (int64_t)((x24 + (x27 << 3)));
                        x9 = (int64_t)((x24 + (x27 << 3)));
                    }
                    x25 = (int64_t)((x25 + 8));
                    x26 = (int64_t)((x26 + 1));
                    if ((uint64_t)(x26) < (uint64_t)(((int64_t)((x9 - x8)) >> 3))) goto loc_10bae80;
                    int64_t prev_x21_143 = x21;
                    x21 = (int64_t)(x19);
                    int64_t prev_x23_143 = x23;
                    x23 = (int64_t)(local_3c);
                    x25 = (int64_t)(prev_x23_143);
                    x26 = (int64_t)(prev_x21_143);
                }
                local_58 = (int64_t)(((int32_t)x28));
                local_5c = (int64_t)(((int32_t)x20));
                sub_110eff8(x21, ((int32_t)x23), &local_58);
                x22 = (int64_t)((((int32_t)x22) - 1));
                if (x22 > 0) goto loc_10bade0;
                loc_10baf08:
                x23 = (int64_t)((((int32_t)x23) + 1));
                loc_10baf0c: // loop header
                x20 = (int64_t)(local_4c);
            }
            loc_10baf10: // loop header
            if (((int32_t)(local_90)) != 0) {
                x0 = (int64_t)(local_88);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            local_88 = 0;
            x0 = (int64_t)(local_68);
            if (x0 != 0) {
                local_70 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            if (((int32_t)x23) < ((int32_t)x20)) goto loc_10bab20;
        }
        if (((int32_t)(local_c0)) != 0) {
            x0 = (int64_t)(local_b8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        local_b8 = 0;
        x0 = (int64_t)(local_98);
        if (x0 == 0) goto loc_10ba570;
        local_a0 = (int64_t)(x0);
        auto call_192_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_192_1);
        goto loc_10ba570;
        loc_10baa54: // loop header
        local_b0 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x24) - ((int32_t)(*(int32_t*)(x11)))))) + ((int32_t)x8)))));
        *(int32_t*)(x11) = ((int32_t)x24);
        x8 = (int64_t)((((int32_t)((((int32_t)x24) - ((int32_t)(*(int32_t*)(x11)))))) + ((int32_t)x8)));
        goto loc_10baaf4;
        loc_10bab20: // loop header
        x0 = (int64_t)(local_b8);
        x8 = (int64_t)(local_b0);
        if (x0 == 0) goto loc_10bab38;
        goto loc_10bab2c;
        loc_10bac68:
        local_80 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(local_80))))));
        *(int32_t*)(x9) = ((int32_t)x20);
        goto loc_10bac80;
        loc_10baccc:
        x28 = (int64_t)(*(int32_t*)((char*)(x8) - 0x4));
        if (((int32_t)(x28)) != -1) goto loc_10baba8;
        local_88 = 0;
        local_90 = 0;
        local_80 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 0;
        x27 = (int64_t)(*(int32_t*)(x8));
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x34))) >= 1) {
            x20 = 1;
            x22 = 0;
            loc_10bad04: // loop header
            local_58 = (int64_t)(((int32_t)x22));
            local_5c = (int64_t)(((int32_t)x27));
            auto call_113_1 = sub_110efd8(x21, ((int32_t)x23), &local_58);
            if (((call_113_1) & 1) != 0) {
                x8 = (int64_t)(local_70);
                x9 = (int64_t)(local_68);
                x11 = (int64_t)((local_70 - local_68));
                if ((x8 - x9) != 0) {
                    x9 = (int64_t)((x9 + 4));
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 3));
                    loc_10bad34: // loop header
                    if (((int32_t)(*(int32_t*)((char*)(x9) - 0x4))) == ((int32_t)x22)) goto loc_10bad94;
                    x9 = (int64_t)((x9 + 8));
                    x10 = (int64_t)((x10 + 1));
                    if ((uint64_t)(x10) < (uint64_t)(x11)) goto loc_10bad34;
                }
                local_58 = (int64_t)(((int32_t)x22));
                local_5c = (int64_t)(((int32_t)x20));
                if ((uint64_t)(local_78) > (uint64_t)(x8)) {
                    *(int64_t*)(x8) = local_58;
                    local_70 = (int64_t)((local_70 + 8));
                } else {
                    sub_70b01c(&local_68, &local_58);
                }
                local_80 = (int64_t)(((int32_t)((((int32_t)(local_80)) + 1))));
            }
            loc_10badac:
            x22 = (int64_t)((((int32_t)x22) + 1));
            if (((int32_t)(x22)) < ((int32_t)(*(int32_t*)((char*)(x19) + 0x34)))) goto loc_10bad04;
            x8 = (int64_t)(local_70);
            x9 = (int64_t)(local_68);
            x20 = (int64_t)(local_4c);
            goto loc_10baf4c;
        }
        x8 = 0;
        x9 = 0;
        loc_10baf4c:
        x8 = (int64_t)((x8 - x9));
        if ((uint64_t)(((int64_t)(x8) >> 3)) <= (uint64_t)(1)) goto loc_10baf10;
        if (x8 == 16) {
            x22 = 2;
        } else {
            auto call_158_1 = sub_1557fc0(*(int64_t*)((char*)(x26) + 0x8), 2);
            x0 = (int64_t)(call_158_1);
            if (((int32_t)(x0)) < -1) goto loc_10bb0b0;
            x22 = (int64_t)((((int32_t)x0) + 2));
        }
        local_c = (int64_t)(((int32_t)x27));
        loc_10baf88: // loop header
        x1 = (int64_t)(local_80);
        if (local_88 != 0) {
            auto call_162_1 = sub_1557fc0();
            x0 = (int64_t)(call_162_1);
        } else {
            local_58 = 0;
            local_60 = (int64_t)((x1 - 1));
            auto call_163_1 = sub_14ceebc();
            auto call_163_2 = sub_5ccfd0(&local_58, call_163_1, &local_58);
            x0 = (int64_t)(call_163_2);
        }
        x8 = (int64_t)(local_68);
        x9 = (int64_t)(local_70);
        x12 = (int64_t)((local_70 - local_68));
        if ((x9 - x8) == 0) {
            x20 = 0;
        } else {
            x10 = 0;
            x11 = 0;
            int64_t prev_x12_166 = x12;
            x12 = (int64_t)((x8 + 4));
            x13 = (int64_t)(((int64_t)(prev_x12_166) >> 3));
            loc_10bafdc: // loop header
            x11 = (int64_t)((((int32_t)(*(int32_t*)(x12))) + ((int32_t)x11)));
            if (((int32_t)x0) >= ((int32_t)(x11))) {
                x10 = (int64_t)((x10 + 1));
                x12 = (int64_t)((x12 + 8));
                if ((uint64_t)(x10) < (uint64_t)(x13)) goto loc_10bafdc;
                x20 = 0;
                int64_t prev_x21_169 = x21;
                x21 = (int64_t)(x25);
                x23 = (int64_t)(prev_x21_169);
                x27 = (int64_t)(x26);
                goto loc_10bb020;
            }
            x20 = (int64_t)(*(int32_t*)((char*)(x12) - 0x4));
            int64_t prev_x21_170 = x21;
            x21 = (int64_t)(x25);
            x23 = (int64_t)(prev_x21_170);
            x27 = (int64_t)(x26);
            loc_10bb020:
            x25 = 0;
            x26 = 0;
            loc_10bb028: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x8) + x25))) == ((int32_t)x20)) {
                local_80 = (int64_t)(((int32_t)((((int32_t)(local_80)) - ((int32_t)(*(int32_t*)((char*)((x8 + x25)) + 0x4)))))));
                x24 = (int64_t)((x8 + x25));
                x28 = (int64_t)(((int64_t)((x9 - ((x8 + x25) + 8))) >> 3));
                if ((x9 - (x24 + 8)) != 0) {
                    memmove@plt(x24);
                    x8 = (int64_t)(local_68);
                }
                local_70 = (int64_t)((x24 + (x28 << 3)));
                x9 = (int64_t)((x24 + (x28 << 3)));
            }
            x25 = (int64_t)((x25 + 8));
            x26 = (int64_t)((x26 + 1));
            if ((uint64_t)(x26) < (uint64_t)(((int64_t)((x9 - x8)) >> 3))) goto loc_10bb028;
            int64_t prev_x21_177 = x21;
            x21 = (int64_t)(x23);
            x23 = (int64_t)(local_3c);
            x25 = (int64_t)(prev_x21_177);
            x26 = (int64_t)(x27);
            x27 = (int64_t)(local_c);
        }
        local_58 = (int64_t)(((int32_t)x20));
        local_5c = (int64_t)(((int32_t)x27));
        sub_110eff8(x21, ((int32_t)x23), &local_58);
        x22 = (int64_t)((((int32_t)x22) - 1));
        if (x22 > 0) goto loc_10baf88;
        loc_10bb0b0:
        x8 = (int64_t)(local_98);
        x9 = (int64_t)(local_a0);
        x23 = (int64_t)((((int32_t)x23) + 1));
        if (x9 == x8) goto loc_10baf0c;
        x20 = 0;
        x22 = 0;
        loc_10bb0c8: // loop header
        if (((int32_t)(*(int32_t*)((char*)(x8) + x20))) == -1) {
            x24 = (int64_t)((x8 + x20));
            if (((int32_t)x27) == ((int32_t)(*(int32_t*)((char*)(x24) + 0x4)))) {
                local_b0 = (int64_t)(((int32_t)((((int32_t)(local_b0)) - ((int32_t)(*(int32_t*)((char*)(x24) + 0x8)))))));
                x19 = (int64_t)(x21);
                x21 = (int64_t)(x25);
                x25 = (int64_t)((((int64_t)((x9 - (x24 + 12))) >> 2) * 0xaaaaaaaaaaaaaaab));
                if ((x9 - (x24 + 12)) != 0) {
                    memmove@plt(x24);
                    x8 = (int64_t)(local_98);
                }
                local_a0 = (int64_t)((x24 + (x25 * 12)));
                x9 = (int64_t)((x24 + (x25 * 12)));
                int64_t prev_x21_185 = x21;
                x21 = (int64_t)(x19);
                x25 = (int64_t)(prev_x21_185);
            }
        }
        x20 = (int64_t)((x20 + 12));
        x22 = (int64_t)((x22 + 1));
        if ((uint64_t)(x22) < (uint64_t)((((int64_t)((x9 - x8)) >> 2) * 0xaaaaaaaaaaaaaaab))) goto loc_10bb0c8;
        goto loc_10baf0c;
        loc_10bad94:
        local_80 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(local_80))))));
        *(int32_t*)(x9) = ((int32_t)x20);
        goto loc_10badac;
        // 0x10ba52c..0x10bb26c: 848 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 34 stack-frame save/restore/adjust; 225 basic blocks (13 unwind)
    }

    // vtable[22] @ 0x10ba34c (188 bytes, 47 instructions)
    // strings: ["No TileSetLayouts specified!"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->TileSetLayouts_end == x0->TileSetLayouts) {
            auto call_1_1 = operator_new@plt(32);
            *(uint8_t*)((char*)(call_1_1) + 0x1c) = 0;
            *(uint8_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
            *(__int128*)((char*)(call_1_1) + 0xc) = *(__int128*)((char*)("No TileSetLayouts specified!") + 0xc);
            *(__int128*)(call_1_1) = *(__int128*)("No TileSetLayouts specified!");
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            auto call_1_2 = operator_new@plt(32);
            *(int64_t*)((char*)(sret_x8) + 0x18) = call_1_2;
            *(__int128*)((char*)(call_1_2) + 0xc) = *(__int128*)((char*)(call_1_1) + 0xc);
            *(__int128*)(call_1_2) = *(__int128*)(call_1_1);
            *(__int128*)((char*)(sret_x8) + 0x8) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
            *(uint8_t*)((char*)(call_1_2) + 0x1c) = 0;
            return operator_delete@plt(call_1_1);
        }
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(uint8_t*)(sret_x8) = 1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        return x0;
        // 0x10ba34c..0x10ba408: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x58a008 (152 bytes, 38 instructions, role=helper_d4, classCallers=5)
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

    // helper @ 0x70b01c (324 bytes, 81 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70b01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_70b13c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_70b0c8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_70b0c8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_70b0d4: // loop header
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
        loc_70b13c:
        x23 = 0;
        goto loc_70b0d4;
        // 0x70b01c..0x70b160: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8fd02c (532 bytes, 133 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fd02c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0xaaaaaaaaaaaaaaab));
        x24 = 0x1555555555555555;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 2) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x24 == 0) goto loc_8fd230;
            }
            auto call_3_1 = operator_new@plt(((x24 + (x24 << 1)) << 2));
            x0 = (int64_t)(call_3_1);
            loc_8fd0b4: // loop header
            *(int64_t*)((x0 + (x23 * 12))) = *(int64_t*)(arg1);
            *(int32_t*)((char*)((x0 + (x23 * 12))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x8 = (int64_t)((x0 + (x23 * 12)));
            x9 = (int64_t)((x0 + (x24 * 12)));
            x10 = (int64_t)(((x0 + (x23 * 12)) + 12));
            x11 = (int64_t)((x22 - x20));
            if (x11 != 0) {
                auto v5_1 = ((uint64_t)(((unsigned __int128)(uint64_t)((x11 - 12)) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                x11 = (int64_t)(((uint64_t)(v5_1) >> 3));
                x12 = (int64_t)((((uint64_t)(v5_1) >> 3) + 1));
                if ((uint64_t)((x11 + 1)) >= (uint64_t)(4)) {
                    auto v6_1 = (((int32_t)(((uint64_t)((x22 - 8)) > (uint64_t)((x0 + (((x23 - 1) - x11) * 12)))))) & ((int32_t)(((uint64_t)((x22 + ((~x11) * 12))) < (uint64_t)(((x0 + (x23 * 12)) - 8))))));
                    x13 = (int64_t)(((uint64_t)((x22 - 4)) > (uint64_t)(((x0 + ((x23 - x11) * 12)) - 8))));
                    x14 = (int64_t)(((uint64_t)(((x0 + ((x23 - x11) * 12)) - 4)) < (uint64_t)(x22)));
                    x15 = (int64_t)(((uint64_t)(((x22 + (-(x11 * 12))) - 8)) < (uint64_t)(((x0 + (x23 * 12)) - 4))));
                    x16 = (int64_t)(((uint64_t)(((x22 + (-(x11 * 12))) - 4)) < (uint64_t)(x8)));
                    if (((v6_1) & 1) == 0) {
                        if ((((int32_t)((((int32_t)x13) & ((int32_t)x15)))) & 1) == 0) {
                            if ((((int32_t)((((int32_t)x14) & ((int32_t)x16)))) & 1) == 0) {
                                x8 = (int64_t)((x8 + (((((x12 & 3) - 1) - x11) + ((((x12 & 3) - 1) - x11) << 1)) << 2)));
                                int64_t prev_x11_9 = x11;
                                x11 = (int64_t)(((x0 + (x23 * 12)) - 48));
                                int64_t prev_x12_9 = x12;
                                x12 = (int64_t)((x12 - (x12 & 3)));
                                x13 = (int64_t)((prev_x12_9 & 3));
                                x14 = (int64_t)((x22 - 48));
                                x22 = (int64_t)((x22 + (((((prev_x12_9 & 3) - 1) - prev_x11_9) + ((((prev_x12_9 & 3) - 1) - prev_x11_9) << 1)) << 2)));
                                do {
                                    *(__int128*)((char*)(x11) + 0x10) = *(__int128*)((char*)(x14) + 0x10);
                                    *(__int128*)((char*)(x11) + 0x20) = *(__int128*)((char*)(x14) + 0x20);
                                    *(__int128*)(x11) = *(__int128*)(x14);
                                    x11 = (int64_t)((x11 - 0x30));
                                    x12 = (int64_t)((x12 - 4));
                                    x14 = (int64_t)((x14 - 0x30));
                                } while (x12 != 0);
                                if (x13 == 0) goto loc_8fd1f8;
                            }
                        }
                    }
                }
                do {
                    *(int64_t*)((x8 - 0xc)) = *(int64_t*)((x22 - 0xc));
                    *(int32_t*)((char*)((x8 - 0xc)) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x22 - 0xc)) + 0x8)));
                    x8 = (int64_t)((x8 - 0xc));
                    x22 = (int64_t)((x22 - 0xc));
                } while (x20 != x22);
            }
            loc_8fd1f8:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8fd230:
        x0 = 0;
        goto loc_8fd0b4;
        // 0x8fd02c..0x8fd240: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xda3bc0 (212 bytes, 53 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da3bc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_5c2ba8(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_std_vector_std_string;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xda3bc0..0xda3c94: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x10b9c68 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto DangerRoomPowerTileDesigner_getRtClass_0x10b9c68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a4a8) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomPowerTileDesigner", call_1_2, &DangerRoomPowerTileDesigner_construct_0x10b9d38);
            DangerRoomPowerTileDesigner_registerClass_0x10b9db4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a4a8));
        }
        return x0;
        // 0x10b9c68..0x10b9cd0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10b9d38 (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto DangerRoomPowerTileDesigner_construct_0x10b9d38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0x3e99999a00000001;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)(call_0_1) = &vtable_DangerRoomPowerTileDesigner;
        *(double*)((char*)(call_0_1) + 0x30) = 1.2731974748e-313;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        return call_0_1;
        // 0x10b9d38..0x10b9db4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10b9db4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto DangerRoomPowerTileDesigner_registerClass_0x10b9db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("DangerRoomPowerTileDesigner") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("DangerRoomPowerTileDesigner");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DangerRoomPowerTileDesigner_buildSymbols_0x10b9e9c, 88, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10b9db4..0x10b9e94: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10b9e9c (1200 bytes, 300 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto DangerRoomPowerTileDesigner_buildSymbols_0x10b9e9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a4a8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4a8) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomPowerTileDesigner", call_1_2, &DangerRoomPowerTileDesigner_construct_0x10b9d38);
            DangerRoomPowerTileDesigner_registerClass_0x10b9db4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4a8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4a8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4a8) = call_3_1;
            auto call_3_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_3_1->vfunc_8("DangerRoomPowerTileDesigner", call_3_2, &DangerRoomPowerTileDesigner_construct_0x10b9d38);
            DangerRoomPowerTileDesigner_registerClass_0x10b9db4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4a8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("DangerRoomLevelDesigner") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("DangerRoomLevelDesigner");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "BaseTileSetCount";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_6_2);
        auto call_8_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_8_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("BaseTileSetCountPerLevel") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("BaseTileSetCountPerLevel");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 44, vcall_8_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "MaxTileSetCount";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 48, vcall_10_1);
        sso_20 = "ColumnCount";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 52, vcall_12_1);
        sso_20 = "PickByRowColumn";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 56, vcall_14_1);
        sso_20 = "TileSetLayouts";
        local_0 = 0;
        local_10 = 0;
        auto call_16_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_16_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_16_1) + 0x1e) = *(int64_t*)((char*)("std::vector<std::vector<std::string> >") + 0x1e);
        *(__int128*)(call_16_1) = *(__int128*)("std::vector<std::vector<std::string> >");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("std::vector<std::vector<std::string> >") + 0x10);
        *(uint8_t*)((char*)(call_16_1) + 0x26) = 0;
        auto call_16_2 = sub_da3bc0(arg0, sp);
        auto vcall_16_3 = arg0->vfunc_13(arg1, &sso_20, 64, call_16_2);
        x0 = (int64_t)(vcall_16_3);
        if (((local_0) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x10b9e9c..0x10ba34c: 300 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (7 unwind)
    }

    // helper @ 0x110e9f4 (536 bytes, 134 instructions, role=helper_d1, classCallers=8)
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

    // helper @ 0x110efd8 (32 bytes, 8 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110efd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_110e9f4(arg0, arg2);
        return (call_0_1 == 0);
        // 0x110efd8..0x110eff8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x110eff8 (68 bytes, 17 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0x110f03c (204 bytes, 51 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x1110130 (652 bytes, 163 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x1557fec (68 bytes, 17 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        auto v0_2 = ((uint64_t)(call_0_1) / (uint64_t)(((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        auto v0_3 = (((int32_t)(call_0_1)) - (((int32_t)(v0_2)) * ((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        return (((int32_t)(v0_3)) + ((int32_t)(((int32_t)(arg1)))));
        // 0x1557fec..0x1558030: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x2490f98) ---
    //   [0] 0x10b9cd0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10b9e94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10bc4d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10bc5ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x10ba408  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x5b33e8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [15] 0x5b33ec  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [16] 0x5b33f0  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [17] 0x5b33f4  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [18] 0x5b33f8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [19] 0x5b33fc  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [20] 0x925de8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [21] 0x10ba52c  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [22] 0x10ba34c  own implementation (rendered above); introduced by DangerRoomLevelDesigner
};
