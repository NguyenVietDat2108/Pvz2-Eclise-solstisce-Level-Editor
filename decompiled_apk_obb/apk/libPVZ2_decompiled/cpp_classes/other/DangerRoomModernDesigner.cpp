// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomModernDesigner | VTable: 0x2420cf0 (23 virtual slots) | type_info 0x2420db0 | sizeof: 0xc8 (200 bytes)
// C++ name: DangerRoomModernDesigner
// Inheritance (RTTI primary bases): DangerRoomModernDesigner -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomModernDesigner : public DangerRoomLevelDesigner {
public:
    // Member Fields (23 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    float LevelRange; // +0x28 (DangerRoomModernDesigner :: ValueRange, default={"Min":1,"Max":100})
    float LevelRange_Max; // +0x2c (DangerRoomModernDesigner::LevelRange.Max :: float)
    float FirstPortalWavesMin; // +0x30 (DangerRoomModernDesigner :: ValueRange, default={"Min":0,"Max":0})
    float FirstPortalWavesMax; // +0x38 (DangerRoomModernDesigner :: ValueRange, default={"Min":0,"Max":0})
    float NextPortalWavesMin; // +0x40 (DangerRoomModernDesigner :: ValueRange, default={"Min":0,"Max":0})
    float NextPortalWavesMax; // +0x48 (DangerRoomModernDesigner :: ValueRange, default={"Min":0,"Max":0})
    float PortalTypesMin; // +0x50 (DangerRoomModernDesigner :: ValueRange, default={"Min":0,"Max":0})
    float PortalTypesMax; // +0x58 (DangerRoomModernDesigner :: ValueRange, default={"Min":0,"Max":0})
    float PortalCountInWaveMin; // +0x60 (DangerRoomModernDesigner :: ValueRange, default={"Min":0,"Max":0})
    float PortalCountInWaveMax; // +0x68 (DangerRoomModernDesigner :: ValueRange, default={"Min":0,"Max":0})
    float ColumnToSpawnMin; // +0x70 (DangerRoomModernDesigner :: ValueRange, default={"Min":0,"Max":0})
    float ColumnToSpawnMax; // +0x78 (DangerRoomModernDesigner :: ValueRange, default={"Min":0,"Max":0})
    float ZombiesToSpawnMin; // +0x80 (DangerRoomModernDesigner :: ValueRange, default={"Min":0,"Max":0})
    float ZombiesToSpawnMax; // +0x88 (DangerRoomModernDesigner :: ValueRange, default={"Min":0,"Max":0})
    float ZombieRandomListStartMin; // +0x90 (DangerRoomModernDesigner :: ValueRange, default={"Min":0,"Max":0})
    float ZombieRandomListStartMax; // +0x98 (DangerRoomModernDesigner :: ValueRange, default={"Min":0,"Max":0})
    float ZombieRandomListEndMin; // +0xa0 (DangerRoomModernDesigner :: ValueRange, default={"Min":0,"Max":0})
    float ZombieRandomListEndMax; // +0xa8 (DangerRoomModernDesigner :: ValueRange, default={"Min":0,"Max":0})
    int64_t PortalTypePool; // +0xb0 (DangerRoomModernDesigner :: std::vector<StringWeightedOption>, default=[])
    int64_t PortalTypePool_end; // +0xb8 (DangerRoomModernDesigner::PortalTypePool.__end_ :: int64_t)

    // vtable[0] @ 0xc96160 (104 bytes, 26 instructions)
    // strings: ["DangerRoomModernDesigner"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582980));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582980) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomModernDesigner", call_1_2, &DangerRoomModernDesigner_construct_0xc961c8);
            DangerRoomModernDesigner_registerClass_0xc9623c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582980));
        }
        return x0;
        // 0xc96160..0xc961c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc9631c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc9631c..0xc96324: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc97dec (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomModernDesigner;
        x21 = (int64_t)(this->PortalTypePool);
        if (x21 != 0) {
            x20 = (int64_t)(this->PortalTypePool_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
                x0 = (int64_t)(this->PortalTypePool);
                goto loc_c97e48;
            }
            x0 = (int64_t)(x21);
            loc_c97e48:
            this->PortalTypePool_end = x21;
            operator_delete@plt(x0);
        }
        return PropertySheetBase_vfunc_2_0x5b32dc(this);
        // 0xc97dec..0xc97e64: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc97e64 (216 bytes, 54 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomModernDesigner;
        x21 = (int64_t)(this->PortalTypePool);
        if (x21 != 0) {
            x20 = (int64_t)(this->PortalTypePool_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
                x0 = (int64_t)(this->PortalTypePool);
                goto loc_c97ec0;
            }
            x0 = (int64_t)(x21);
            loc_c97ec0:
            this->PortalTypePool_end = x21;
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
                goto loc_c97f18;
            }
            x0 = (int64_t)(x20);
            loc_c97f18:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xc97e64..0xc97f3c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xc96fe0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc96fe0..0xc96fe4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0xc97320 (1572 bytes, 393 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        s1 = (float)(simd_scvtf(*(float*)(arg1))); // 0xc97364
        nzcv = arm64_fcmp_nzcv(this->LevelRange, s1); // 0xc97368
        x0 = (int64_t)(this);
        x22 = (int64_t)(this);
        s0 = (float)(this->LevelRange);
        if (x0->LevelRange <= s1) {
            nzcv = arm64_fcmp_nzcv(s0, this->LevelRange_Max); // 0xc97378
            s2 = (float)(this->LevelRange_Max);
            s8 = (float)(0.0f);
            if (s0 != s2) {
                s8 = (float)(((s1 - s0) / (s2 - s0)));
            }
            auto call_3_1 = sub_1316230(*(int64_t*)((char*)(arg1) + 0x8), &this->FirstPortalWavesMin, &this->FirstPortalWavesMax, d8);
            auto call_3_2 = sub_1316230(*(int64_t*)((char*)(arg1) + 0x8), &this->PortalTypesMin, &this->PortalTypesMax, d8);
            local_e8 = 0;
            local_f0 = 0;
            local_e0 = 0;
            auto v3_3 = ((*(int64_t*)((char*)((this + 0xb0)) + 0x8) == *(int64_t*)((this + 0xb0))) ? g_data_0x2582968 : (this + 0xb0));
            x10 = (int64_t)(*(int64_t*)((char*)(v3_3) + 0x8));
            x21 = (int64_t)(((int32_t)(call_3_1)));
            x23 = (int64_t)(((int32_t)(call_3_2)));
            x25 = (int64_t)(*(int64_t*)(v3_3));
            if (x25 != x10) {
                x8 = 0;
                x9 = 0;
                x26 = (int64_t)((x10 - 40));
                loc_c97404:
                local_c8 = (int64_t)(x25);
                if ((uint64_t)(x8) < (uint64_t)(x9)) {
                    *(int64_t*)(x8) = x25;
                    local_e8 = (int64_t)((local_e8 + 8));
                    if (x26 != x25) goto loc_c973fc;
                    goto loc_c97440;
                }
                sub_c984c0(&local_e0, &local_c8);
                if (x26 != x25) goto loc_c973fc;
            }
            loc_c97440:
            sub_c97944(&local_e0, ((int32_t)x23), *(int64_t*)((char*)(arg1) + 0x8), /* sret_x8= */ &local_c8);
            x0 = (int64_t)(local_c8);
            x9 = (int64_t)(local_d0);
            if (x9 != x0) {
                local_b8 = 0;
                local_c0 = 0;
                local_b0 = 0;
                if (((int32_t)x21) < ((int32_t)(*(int32_t*)((char*)(arg2) + 0x60)))) {
                    local_18 = (int64_t)((x22 + 64));
                    local_10 = (int64_t)((x22 + 72));
                    local_78 = (int64_t)((x22 + 112));
                    local_70 = (int64_t)((x22 + 120));
                    local_58 = (int64_t)((x22 + 128));
                    local_50 = (int64_t)((x22 + 136));
                    local_68 = (int64_t)((x22 + 96));
                    local_48 = (int64_t)((x22 + 144));
                    local_60 = (int64_t)((x22 + 104));
                    local_40 = (int64_t)((x22 + 152));
                    local_38 = (int64_t)((x22 + 160));
                    local_28 = (int64_t)((&local_90 | 1));
                    local_30 = (int64_t)((x22 + 168));
                    loc_c974e4:
                    auto call_14_1 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), ((uint64_t)((x9 - x0)) >> 3));
                    local_98 = 0;
                    local_a0 = 0;
                    local_90 = 0;
                    auto v14_2 = *(uint8_t*)((*(int64_t*)((char*)(local_c8) + (((int64_t)(int32_t)(((int32_t)(call_14_1)))) << 3)) + 0x8));
                    x8 = (int64_t)(*(int64_t*)((char*)(local_c8) + (((int64_t)(int32_t)(((int32_t)(call_14_1)))) << 3)));
                    x9 = (int64_t)((*(int64_t*)((char*)(local_c8) + (((int64_t)(int32_t)(((int32_t)(call_14_1)))) << 3)) + 0x8));
                    if (((v14_2) & 1) == 0) {
                        local_a0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                        *(__int128*)(&local_90) = *(__int128*)(x9);
                    } else {
                        x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_c9786c;
                        x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
                        if ((uint64_t)(x22) < (uint64_t)(23)) {
                            local_90 = (int64_t)(((int32_t)((x22 << 1))));
                            if (x22 != 0) goto loc_c97574;
                            goto loc_c97584;
                        }
                        auto call_20_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                        local_90 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_20_1);
                        loc_c97574:
                        memcpy@plt(x25, x23, x22);
                        loc_c97584:
                        *(uint8_t*)((char*)(x25) + x22) = 0;
                    }
                    auto call_23_1 = sub_1316230(*(int64_t*)((char*)(arg1) + 0x8), local_68, local_60, d8);
                    x8 = (int64_t)(local_b0);
                    x22 = (int64_t)(((int32_t)(call_23_1)));
                    if ((uint64_t)(((int64_t)((local_b8 - x8)) >> 2)) < (uint64_t)(((int64_t)(int32_t)(((int32_t)(x22)))))) {
                        local_b8 = (int64_t)(x8);
                        local_88 = 0;
                        x9 = 0;
                        loc_c975c4:
                        if (x8 != local_c0) {
                            *(int32_t*)(x8) = ((int32_t)x9);
                            local_b8 = (int64_t)((x8 + 0x4));
                        } else {
                            sub_5ff174(&local_b0, &local_88);
                        }
                        local_88 = (int64_t)(((int32_t)((((int32_t)(local_88)) + 1))));
                        x9 = (int64_t)((((int32_t)(local_88)) + 1));
                        if (((int32_t)(local_88)) <= 3) goto loc_c975c0;
                    }
                    if (((int32_t)x22) >= 1) {
                        x28 = 0;
                        do {
                            auto call_32_1 = SpawnModernPortalsWaveActionProps_getRtClass_0xd02280();
                            auto call_32_2 = sub_8ae4cc(call_32_1, 79, 1);
                            x8 = (int64_t)(local_b0);
                            x9 = (int64_t)(local_b8);
                            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                            x25 = (int64_t)(call_32_2);
                            if (x8 == x9) {
                                local_b8 = (int64_t)(x8);
                                local_88 = 0;
                                x9 = 0;
                                loc_c97648:
                                if (x8 != local_c0) {
                                    *(int32_t*)(x8) = ((int32_t)x9);
                                    local_b8 = (int64_t)((x8 + 0x4));
                                } else {
                                    sub_5ff174(&local_b0, &local_88);
                                }
                                local_88 = (int64_t)(((int32_t)((((int32_t)(local_88)) + 1))));
                                x9 = (int64_t)((((int32_t)(local_88)) + 1));
                                if (((int32_t)(local_88)) <= 3) goto loc_c97644;
                                x8 = (int64_t)(local_b0);
                                x9 = (int64_t)(local_b8);
                            }
                            auto call_40_1 = sub_1557fc0(x23, ((uint64_t)((x9 - x8)) >> 2));
                            x23 = (int64_t)((local_b0 + (((int64_t)(int32_t)(((int32_t)(call_40_1)))) << 2)));
                            x26 = (int64_t)(((int64_t)((local_b8 - ((local_b0 + (((int64_t)(int32_t)(((int32_t)(call_40_1)))) << 2)) + 0x4))) >> 2));
                            x27 = (int64_t)(*(int32_t*)((local_b0 + (((int64_t)(int32_t)(((int32_t)(call_40_1)))) << 2))));
                            if ((local_b8 - (x23 + 0x4)) != 0) {
                                memmove@plt(x23);
                            }
                            local_b8 = (int64_t)((x23 + (x26 << 2)));
                            *(int32_t*)((char*)(x25) + 0xc0) = ((int32_t)x27);
                            auto call_42_1 = sub_1316230(*(int64_t*)((char*)(arg1) + 0x8), local_78, local_70, d8);
                            *(int32_t*)((char*)(x25) + 0xc4) = ((int32_t)(((int32_t)(call_42_1))));
                            x0 = (int64_t)((x25 + 208));
                            if (&local_90 != x0) {
                                sub_5afa28(x0, ((((local_90) & 1) == 0) ? local_28 : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
                            }
                            auto call_44_1 = sub_1316230(*(int64_t*)((char*)(arg1) + 0x8), local_58, local_50, d8);
                            *(int32_t*)((char*)(x25) + 0xe8) = ((int32_t)(call_44_1));
                            auto call_44_2 = sub_1316230(*(int64_t*)((char*)(arg1) + 0x8), local_48, local_40, d8);
                            *(int32_t*)((char*)(x25) + 0xec) = ((int32_t)(call_44_2));
                            auto call_44_3 = sub_1316230(*(int64_t*)((char*)(arg1) + 0x8), local_38, local_30, d8);
                            *(int32_t*)((char*)(x25) + 0xf0) = ((int32_t)(call_44_3));
                            RtWeakPtr_InitNull_0x14d90dc(&local_80);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_80, (x25 + 8));
                            RtWeakPtr_InitNull_0x14d90dc(&local_88);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_88, &local_80);
                            x0 = (int64_t)(*(int64_t*)(((*(int64_t*)((char*)(arg2) + 0x28) + (x26 * 24)) + 0x8)));
                            x9 = 24;
                            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x28));
                            x25 = (int64_t)(((*(int64_t*)((char*)(arg2) + 0x28) + (x26 * 24)) + 0x8));
                            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(((x23 + (x26 * x9)) + 0x8)) + 0x8))) {
                                sub_14d90ec(x0, &local_88);
                                *(int64_t*)(x25) = (*(int64_t*)(x25) + 8);
                            } else {
                                sub_8db024((x23 + (x26 * x9)), &local_88);
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_88);
                            RtWeakPtr_Reset_0x14d9154(&local_80);
                            x28 = (int64_t)((((int32_t)x28) + 1));
                        } while (((int32_t)(x28)) < ((int32_t)x22));
                    }
                    auto call_48_1 = sub_1316230(*(int64_t*)((char*)(arg1) + 0x8), local_18, local_10, d8);
                    x21 = (int64_t)((((int32_t)(call_48_1)) + ((int32_t)x21)));
                    if (((local_90) & 1) != 0) {
                        operator_delete@plt(local_a0);
                    }
                    if (((int32_t)x21) < ((int32_t)(*(int32_t*)((char*)(arg2) + 0x60)))) goto loc_c974e0;
                    x0 = (int64_t)(local_b0);
                    if (x0 != 0) {
                        local_b8 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                }
                x0 = (int64_t)(local_c8);
            }
            if (x0 != 0) {
                local_d0 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_e0);
            if (x0 != 0) {
                local_e8 = (int64_t)(x0);
                auto call_57_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_57_1);
            }
        }
        return x0;
        loc_c973fc: // loop header
        x8 = (int64_t)(local_e8);
        x9 = (int64_t)(local_f0);
        x25 = (int64_t)((x25 + 40));
        goto loc_c97404;
        loc_c974e0: // loop header
        x0 = (int64_t)(local_c8);
        x9 = (int64_t)(local_d0);
        goto loc_c974e4;
        loc_c975c0: // loop header
        x8 = (int64_t)(local_b8);
        goto loc_c975c4;
        loc_c97644: // loop header
        x8 = (int64_t)(local_b8);
        goto loc_c97648;
        loc_c9786c:
        throw_length_error_0x5ac64c(&local_90);
        // 0xc97320..0xc97944: 393 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 87 basic blocks (10 unwind)
    }

    // vtable[22] @ 0xc96fe4 (828 bytes, 207 instructions)
    // strings: ["zombieportal_","Invalid portal type %s!"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = ((*(int64_t*)((char*)((this + 0xb0)) + 0x8) == *(int64_t*)((this + 0xb0))) ? g_data_0x2582968 : (this + 0xb0));
        x0 = (int64_t)((this + 0xb0));
        x22 = (int64_t)(*(int64_t*)(v0_1));
        x23 = (int64_t)(v0_1);
        if (*(int64_t*)((char*)(x23) + 0x8) == x22) {
            loc_c97038: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
            *(uint8_t*)(sret_x8) = 1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            loc_c97048: // loop header
            return x0;
        }
        x20 = (int64_t)("zombieportal_");
        x25 = 0;
        x26 = 0;
        x28 = (int64_t)(&vtable_ObjectTypeDirectory_GridItemType);
        loc_c97098: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x198));
        if (x21 == 0) {
            auto call_6_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
            *(int64_t*)((call_6_1 + 0x10)) = 0;
            *(int64_t*)(call_6_1) = x28;
            *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
            *(int64_t*)((char*)(x27) + 0x198) = call_6_1;
            *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
            *(int32_t*)((char*)(call_6_1) + 0x3c) = -1;
            x21 = (int64_t)(call_6_1);
        }
        sub_695840(x20, ((x22 + x25) + 8), /* sret_x8= */ &local_8);
        auto call_7_2 = sub_5d08ec((x21 + 8), &local_8);
        x22 = (int64_t)(call_7_2);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_12_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        if (((call_12_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x21 != 0) {
                auto call_18_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
                x0 = (int64_t)(call_18_1);
                x22 = (int64_t)(*(int64_t*)(x23));
                x25 = (int64_t)((x25 + 40));
                x26 = (int64_t)((x26 + 1));
                if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x23) + 0x8) - x22)) >> 3) * 0xcccccccccccccccd)) > (uint64_t)(x26)) goto loc_c97098;
                goto loc_c97038;
            }
        }
        x8 = (int64_t)((*(int64_t*)(x23) + x25));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x8))) & 1) == 0) {
        } else {
        }
        sub_14d5764("Invalid portal type %s!", /* sret_x8= */ &local_8);
        *(uint8_t*)(sret_x8) = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        x20 = (int64_t)((sret_x8 + 0x8));
        if (((local_8) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = local_18;
            *(__int128*)(x20) = *(__int128*)(&local_8);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_c972a0;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_c9726c;
                goto loc_c9727c;
            }
            auto call_29_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x10) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x18) = call_29_1;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_29_1);
            loc_c9726c:
            memcpy@plt(x20, x22, x21);
            loc_c9727c:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
        }
        auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_33_1);
        goto loc_c97048;
        loc_c972a0:
        throw_length_error_0x5ac64c(x20);
        // 0xc96fe4..0xc97320: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 47 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8db024 (496 bytes, 124 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_8db190;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_8db0d0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_8db0d0:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_8db0dc: // loop header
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
                goto loc_8db130;
            }
            x24 = (int64_t)(x23);
            loc_8db130:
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
        loc_8db190:
        x19 = 0;
        goto loc_8db0dc;
        // 0x8db024..0x8db214: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xc960f8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto DangerRoomModernDesigner_getRtClass_0xc960f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582980));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582980) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomModernDesigner", call_1_2, &DangerRoomModernDesigner_construct_0xc961c8);
            DangerRoomModernDesigner_registerClass_0xc9623c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582980));
        }
        return x0;
        // 0xc960f8..0xc96160: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc961c8 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto DangerRoomModernDesigner_construct_0xc961c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(200);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_DangerRoomModernDesigner;
        memset@plt((call_0_1 + 48), 0, 152);
        *(float*)((char*)(call_0_1) + 0x28) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x2c) = 100.0f;
        return call_0_1;
        // 0xc961c8..0xc9623c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc9623c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto DangerRoomModernDesigner_registerClass_0xc9623c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("DangerRoomModernDesigner") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("DangerRoomModernDesigner");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DangerRoomModernDesigner_buildSymbols_0xc96324, 200, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xc9623c..0xc9631c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc96324 (3260 bytes, 815 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto DangerRoomModernDesigner_buildSymbols_0xc96324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1b = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_41 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2582980));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x980) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomModernDesigner", call_1_2, &DangerRoomModernDesigner_construct_0xc961c8);
            DangerRoomModernDesigner_registerClass_0xc9623c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x980));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x980));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x980) = call_3_1;
            auto call_3_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_3_1->vfunc_8("DangerRoomModernDesigner", call_3_2, &DangerRoomModernDesigner_construct_0xc961c8);
            DangerRoomModernDesigner_registerClass_0xc9623c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x980));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_4_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("DangerRoomLevelDesigner") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("DangerRoomLevelDesigner");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_30);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_30 = 0;
        local_38 = 0;
        local_30 = 20;
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_40 = 0;
        local_20 = 0;
        std::string sso_30 = "LevelRange";
        local_19 = 25959;
        local_1b = 0;
        auto call_6_2 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 40, call_6_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_40 = 0;
        local_41 = 0x6e694d;
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_30 = 0;
        local_38 = 0;
        local_30 = 38;
        local_20 = 0;
        sso_30 = "FirstPortalWavesMin";
        local_19 = 25959;
        local_1b = 0;
        auto call_10_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 48, call_10_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_40 = 0;
        local_41 = 0x78614d;
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_30 = 0;
        local_38 = 0;
        local_30 = 38;
        local_20 = 0;
        sso_30 = "FirstPortalWavesMax";
        local_19 = 25959;
        local_1b = 0;
        auto call_14_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 56, call_14_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_40 = 0;
        local_41 = 28265;
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_30 = 0;
        local_38 = 0;
        local_30 = 36;
        local_20 = 0;
        sso_30 = "NextPortalWavesMin";
        local_19 = 25959;
        local_1b = 0;
        auto call_18_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 64, call_18_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_40 = 0;
        local_41 = 30817;
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_30 = 0;
        local_38 = 0;
        local_30 = 36;
        local_20 = 0;
        sso_30 = "NextPortalWavesMax";
        local_19 = 25959;
        local_1b = 0;
        auto call_22_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 72, call_22_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "PortalTypesMin";
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_20 = 0;
        local_19 = 25959;
        local_1b = 0;
        auto call_26_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 80, call_26_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "PortalTypesMax";
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_20 = 0;
        local_19 = 25959;
        local_1b = 0;
        auto call_30_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 88, call_30_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_40 = 0;
        local_41 = 0x6e694d65;
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_30 = 0;
        local_38 = 0;
        local_30 = 40;
        local_20 = 0;
        sso_30 = "PortalCountInWaveMin";
        local_19 = 25959;
        local_1b = 0;
        auto call_34_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 96, call_34_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_40 = 0;
        local_41 = 0x78614d65;
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_30 = 0;
        local_38 = 0;
        local_30 = 40;
        local_20 = 0;
        sso_30 = "PortalCountInWaveMax";
        local_19 = 25959;
        local_1b = 0;
        auto call_38_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 104, call_38_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_30 = 0;
        local_38 = 0;
        local_30 = 32;
        local_40 = 0;
        local_20 = 0;
        sso_30 = "ColumnToSpawnMin";
        local_19 = 25959;
        local_1b = 0;
        auto call_42_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 112, call_42_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_30 = 0;
        local_38 = 0;
        local_30 = 32;
        local_40 = 0;
        local_20 = 0;
        sso_30 = "ColumnToSpawnMax";
        local_19 = 25959;
        local_1b = 0;
        auto call_46_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 120, call_46_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_40 = 0;
        local_41 = 110;
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_30 = 0;
        local_38 = 0;
        local_30 = 34;
        local_20 = 0;
        sso_30 = "ZombiesToSpawnMin";
        local_19 = 25959;
        local_1b = 0;
        auto call_50_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 128, call_50_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_40 = 0;
        local_41 = 120;
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_30 = 0;
        local_38 = 0;
        local_30 = 34;
        local_20 = 0;
        sso_30 = "ZombiesToSpawnMax";
        local_19 = 25959;
        local_1b = 0;
        auto call_54_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 136, call_54_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_58_1 = operator_new@plt(32);
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_40 = (int64_t)(call_58_1);
        *(uint8_t*)((char*)(call_58_1) + 0x18) = 0;
        local_20 = 0;
        local_19 = 25959;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_58_1) + 0x10) = *(int64_t*)((char*)("ZombieRandomListStartMin") + 0x10);
        *(__int128*)(call_58_1) = *(__int128*)("ZombieRandomListStartMin");
        local_1b = 0;
        auto call_58_2 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 144, call_58_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_62_1 = operator_new@plt(32);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_40 = (int64_t)(call_62_1);
        *(uint8_t*)((char*)(call_62_1) + 0x18) = 0;
        local_20 = 0;
        local_19 = 25959;
        *(int64_t*)((char*)(call_62_1) + 0x10) = *(int64_t*)((char*)("ZombieRandomListStartMax") + 0x10);
        *(__int128*)(call_62_1) = *(__int128*)("ZombieRandomListStartMax");
        local_1b = 0;
        auto call_62_2 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 152, call_62_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 44;
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        sso_30 = "ZombieRandomListEndMin";
        local_20 = 0;
        local_19 = 25959;
        local_1b = 0;
        auto call_66_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 160, call_66_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_30 = 44;
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        sso_30 = "ZombieRandomListEndMax";
        local_20 = 0;
        local_19 = 25959;
        local_1b = 0;
        auto call_70_1 = sub_161b22c(arg0, &local_10);
        arg0->vfunc_13(arg1, &sso_30, 168, call_70_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_30 = "PortalTypePool";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_74_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_74_1);
        *(uint8_t*)((char*)(call_74_1) + 0x20) = 62;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_74_1) = *(__int128*)("std::vector<StringWeightedOption>");
        *(__int128*)((char*)(call_74_1) + 0x10) = *(__int128*)((char*)("std::vector<StringWeightedOption>") + 0x10);
        *(uint8_t*)((char*)(call_74_1) + 0x21) = 0;
        auto call_74_2 = sub_c97f84(arg0, &local_10);
        auto vcall_74_3 = arg0->vfunc_13(arg1, &sso_30, 176, call_74_2);
        x0 = (int64_t)(vcall_74_3);
        if (((local_10) & 1) != 0) {
            auto call_75_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_75_1);
        }
        return x0;
        // 0xc96324..0xc96fe0: 815 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 105 basic blocks (18 unwind)
    }

    // helper @ 0xc97944 (632 bytes, 158 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c97944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3)) > (uint64_t)(((int64_t)(int32_t)(((int32_t)(x20)))))) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            if (x24 == 0) goto loc_c97a38;
            if (((uint64_t)(x26) >> 61) != 0) goto loc_c97b4c;
            auto call_3_1 = operator_new@plt(x24);
            local_10 = (int64_t)((call_3_1 + (x26 << 3)));
            x0 = (int64_t)(call_3_1);
            x22 = (int64_t)(call_3_1);
            if (x24 < 1) goto loc_c97a4c;
            auto call_4_1 = memcpy@plt(x22, x23, x24);
            x0 = (int64_t)(call_4_1);
            x23 = (int64_t)((x22 + x24));
            if (((int32_t)x20) >= 1) goto loc_c97a58;
            goto loc_c97b34;
        }
        auto call_6_1 = sub_c98604(sret_x8, 0, x23);
        x0 = (int64_t)(call_6_1);
        loc_c97a04: // loop header
        return x0;
        loc_c97a38:
        x22 = 0;
        x23 = 0;
        if (((int32_t)x20) < 1) {
        } else {
            loc_c97a58:
            s8 = (float)(1.0f);
            do {
                s9 = (float)(0.0f);
                if (x22 != x23) {
                    do {
                        auto vcall_14_1 = ((RtObject*)(*(int64_t*)(x22)))->vfunc_2();
                        x22 = (int64_t)((x22 + 8));
                        s9 = (float)((s9 + vcall_14_1));
                    } while (x23 != x22);
                }
                auto call_15_1 = sub_155806c(arg2, d8);
                x0 = (int64_t)(call_15_1);
                x8 = (int64_t)(local_0);
                x23 = (int64_t)(local_8);
                s0 = (float)(call_15_1);
                if (x23 != x8) {
                    x23 = (int64_t)(x8);
                    s10 = (float)((s9 * s0));
                    do {
                        auto vcall_17_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_2();
                        nzcv = arm64_fcmp_nzcv((s9 - vcall_17_1), s10); // 0xc97abc
                        x0 = (int64_t)(vcall_17_1);
                        s9 = (float)((s9 - vcall_17_1));
                        if ((s9 - x0) <= s10) goto loc_c97ad8;
                        x23 = (int64_t)((x23 + 8));
                    } while (x23 != local_8);
                }
                x23 = (int64_t)((x23 - 8));
                loc_c97ad8:
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)(x8) = *(int64_t*)(x23);
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    x8 = (int64_t)((*(int64_t*)((char*)(sret_x8) + 0x8) + 8));
                } else {
                    auto call_22_1 = sub_c98984(sret_x8, x23);
                    x0 = (int64_t)(call_22_1);
                }
                x24 = (int64_t)(((int64_t)((x8 - (x23 + 8))) >> 3));
                if ((x8 - (x23 + 8)) != 0) {
                    auto call_24_1 = memmove@plt(x23);
                    x0 = (int64_t)(call_24_1);
                }
                x20 = (int64_t)((((int32_t)x20) - 1));
                x23 = (int64_t)((x23 + (x24 << 3)));
            } while (x20 > 0);
        }
        loc_c97b34:
        if (x22 == 0) goto loc_c97a04;
        auto call_27_1 = operator_delete@plt(x22);
        x0 = (int64_t)(call_27_1);
        goto loc_c97a04;
        loc_c97a4c:
        x23 = (int64_t)(x22);
        if (((int32_t)x20) < 1) goto loc_c97b34;
        goto loc_c97a58;
        loc_c97b4c:
        throw_length_error_0x5ac8b8(sp);
        // 0xc97944..0xc97bbc: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 41 basic blocks (4 unwind)
    }

    // helper @ 0xc97f84 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c97f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ConstWeightedOption_std_string;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc97f84..0xc98058: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc984c0 (324 bytes, 81 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c984c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_c985e0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_c9856c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_c9856c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c98578: // loop header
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
        loc_c985e0:
        x23 = 0;
        goto loc_c98578;
        // 0xc984c0..0xc98604: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc98604 (896 bytes, 224 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c98604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x19 = (int64_t)(arg1);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x28 = (int64_t)((arg3 - arg2));
        if ((x23 - x22) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x28) >> 3));
            x21 = (int64_t)(*(int64_t*)(arg0));
            x26 = (int64_t)(((int64_t)((arg1 - *(int64_t*)(arg0))) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - x21)) >> 3)));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_c98968;
                x9 = (int64_t)((x9 - x21));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_c98820;
                x27 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x27 == 0) goto loc_c98960;
                if (((uint64_t)(x27) >> 61) == 0) goto loc_c98824;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x11 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg2 + (x9 << 3)) == arg3);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x24 = (int64_t)((arg2 + (prev_x9_8 << 3)));
                if (!cond_8) {
                    x12 = (int64_t)(x24);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)(x12);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x12 = (int64_t)((x12 + 0x8));
                    } while (arg3 != x12);
                }
                if (x11 >= 1) goto loc_c9872c;
                goto loc_c98818;
            }
            x9 = (int64_t)(x8);
            x24 = (int64_t)(arg3);
            loc_c9872c:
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
            x8 = (int64_t)((x24 - arg2));
            if (x8 != 0) {
                int64_t prev_x8_20 = x8;
                x8 = (int64_t)((((uint64_t)((x8 - 8)) >> 3) + 1));
                x9 = (int64_t)(arg1);
                x10 = (int64_t)(arg2);
                x11 = (int64_t)(((uint64_t)((prev_x8_20 - 8)) >> 3));
                if ((uint64_t)(x8) >= (uint64_t)(4)) {
                    if ((uint64_t)(arg1) < (uint64_t)(((arg2 + (x11 << 3)) + 8))) {
                        x9 = (int64_t)(arg1);
                        x10 = (int64_t)(arg2);
                        if ((uint64_t)(x10) < (uint64_t)(((x21 + ((x26 + x11) << 3)) + 8))) goto loc_c98808;
                    }
                    x9 = (int64_t)((arg1 + ((x8 & 0x3ffffffffffffffc) << 3)));
                    x10 = (int64_t)((arg2 + ((x8 & 0x3ffffffffffffffc) << 3)));
                    x11 = (int64_t)((x8 & 0x3ffffffffffffffc));
                    x12 = (int64_t)((arg2 + 16));
                    x13 = (int64_t)(((x21 + (x26 << 3)) + 16));
                    x14 = (int64_t)((x8 & 0x3ffffffffffffffc));
                    do {
                        *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                        *(__int128*)(x13) = *(__int128*)(x12);
                        x12 = (int64_t)((x12 + 32));
                        x13 = (int64_t)((x13 + 32));
                        x14 = (int64_t)((x14 - 4));
                    } while (x14 != 0);
                    if (x8 == x11) goto loc_c98818;
                }
                loc_c98808: // loop header
                *(int64_t*)(x9) = *(int64_t*)(x10);
                x9 = (int64_t)((x9 + 0x8));
                x10 = (int64_t)((x10 + 0x8));
                if (x24 != x10) goto loc_c98808;
            }
        }
        loc_c98818:
        x24 = (int64_t)(arg1);
        loc_c98940:
        return x24;
        loc_c98820:
        x27 = 0x1fffffffffffffff;
        loc_c98824:
        auto call_29_1 = operator_new@plt((x27 << 3));
        x25 = (int64_t)(call_29_1);
        loc_c98830: // loop header
        x24 = (int64_t)((x25 + (x26 << 3)));
        if (arg2 != arg3) {
            x8 = (int64_t)(((x26 + ((uint64_t)((x28 - 8)) >> 3)) + 1));
            x9 = (int64_t)((((uint64_t)((x28 - 8)) >> 3) + 1));
            x10 = (int64_t)(x24);
            x11 = (int64_t)(arg2);
            x12 = (int64_t)((x26 + ((uint64_t)((x28 - 8)) >> 3)));
            x13 = (int64_t)(((uint64_t)((x28 - 8)) >> 3));
            if ((uint64_t)(x9) >= (uint64_t)(4)) {
                if ((uint64_t)(x24) < (uint64_t)(((arg2 + (x13 << 3)) + 8))) {
                    x10 = (int64_t)(x24);
                    x11 = (int64_t)(arg2);
                    if ((uint64_t)(x11) < (uint64_t)(((x25 + (x12 << 3)) + 8))) goto loc_c988c8;
                }
                x10 = (int64_t)((x24 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((arg2 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x12 = (int64_t)((x9 & 0x3ffffffffffffffc));
                x13 = (int64_t)((arg2 + 16));
                x14 = (int64_t)(((x25 + (x26 << 3)) + 16));
                x15 = (int64_t)((x9 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x14) - 0x10) = *(__int128*)((char*)(x13) - 0x10);
                    *(__int128*)(x14) = *(__int128*)(x13);
                    x13 = (int64_t)((x13 + 32));
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 4));
                } while (x15 != 0);
                if (x9 == x12) goto loc_c988d8;
            }
            loc_c988c8: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x11);
            x10 = (int64_t)((x10 + 0x8));
            x11 = (int64_t)((x11 + 0x8));
            if (arg3 != x11) goto loc_c988c8;
            loc_c988d8:
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x25 + (x8 << 3)));
            goto loc_c988e8;
        }
        x22 = (int64_t)(x24);
        loc_c988e8:
        x23 = (int64_t)((x24 - (arg1 - x21)));
        if ((arg1 - x21) >= 1) {
            memcpy@plt(x23, x21);
        }
        x25 = (int64_t)((x25 + (x27 << 3)));
        x26 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x26 >= 1) {
            memcpy@plt(x22, arg1, x26);
            x22 = (int64_t)((x22 + x26));
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            operator_delete@plt(x21);
        }
        goto loc_c98940;
        loc_c98960:
        x25 = 0;
        goto loc_c98830;
        loc_c98968:
        throw_length_error_0x5ac8b8(arg0);
        // 0xc98604..0xc98984: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 49 basic blocks (0 unwind)
    }

    // helper @ 0xc98984 (324 bytes, 81 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c98984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_c98aa4;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_c98a30;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_c98a30:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c98a3c: // loop header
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
        loc_c98aa4:
        x23 = 0;
        goto loc_c98a3c;
        // 0xc98984..0xc98ac8: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1316230 (164 bytes, 41 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1316230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0, d10 = 0.0;
        auto call_0_1 = sub_1557fec(arg0, ((int32_t)(*(float*)(arg1))), ((int32_t)(*(float*)((char*)(arg1) + 0x4))), *(float*)(arg1), *(float*)((char*)(arg1) + 0x4));
        auto call_0_2 = sub_1557fec(arg0, ((int32_t)(*(float*)(arg2))), ((int32_t)(*(float*)((char*)(arg2) + 0x4))), *(float*)(arg2), *(float*)((char*)(arg2) + 0x4));
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x131627c
        x0 = (int64_t)(call_0_2);
        s9 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(call_0_1))))))));
        if (farg0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 1.0f); // 0x131628c
            s10 = (float)(((float)((int32_t)x0)));
            if (farg0 < 1.0f) {
                auto call_2_1 = sub_7ca638(1, farg0);
                s9 = (float)((((s10 - s9) * call_2_1) + s9));
            } else {
                d9 = (double)(d10);
            }
        }
        return ((int32_t)(s9));
        // 0x1316230..0x13162d4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1557fec (68 bytes, 17 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        auto v0_2 = ((uint64_t)(call_0_1) / (uint64_t)(((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        auto v0_3 = (((int32_t)(call_0_1)) - (((int32_t)(v0_2)) * ((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        return (((int32_t)(v0_3)) + ((int32_t)(((int32_t)(arg1)))));
        // 0x1557fec..0x1558030: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x155806c (60 bytes, 15 instructions, role=helper_d2, classCallers=17)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155806c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        return call_0_1;
        // 0x155806c..0x15580a8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x2420cf0) ---
    //   [0] 0xc96160  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc9631c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc97dec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc97e64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xc96fe0  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x5b33e8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [15] 0x5b33ec  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [16] 0x5b33f0  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [17] 0x5b33f4  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [18] 0x5b33f8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [19] 0x5b33fc  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [20] 0xc97320  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [21] 0x5b3400  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [22] 0xc96fe4  own implementation (rendered above); introduced by DangerRoomLevelDesigner
};
