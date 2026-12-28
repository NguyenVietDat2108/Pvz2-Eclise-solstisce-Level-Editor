// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomJamDesigner | VTable: 0x24bc7c0 (23 virtual slots) | type_info 0x24bc880 | sizeof: 0x80 (128 bytes)
// C++ name: DangerRoomJamDesigner
// Inheritance (RTTI primary bases): DangerRoomJamDesigner -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomJamDesigner : public DangerRoomLevelDesigner {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    float LevelRange; // +0x28 (DangerRoomJamDesigner :: ValueRange, default={"Min":1,"Max":100})
    float LevelRange_Max; // +0x2c (DangerRoomJamDesigner::LevelRange.Max :: float)
    float FirstJamWavesMin; // +0x30 (DangerRoomJamDesigner :: ValueRange, default={"Min":0,"Max":0})
    float FirstJamWavesMax; // +0x38 (DangerRoomJamDesigner :: ValueRange, default={"Min":0,"Max":0})
    float NextJamWavesMin; // +0x40 (DangerRoomJamDesigner :: ValueRange, default={"Min":0,"Max":0})
    float NextJamWavesMax; // +0x48 (DangerRoomJamDesigner :: ValueRange, default={"Min":0,"Max":0})
    float JamTypesMin; // +0x50 (DangerRoomJamDesigner :: ValueRange, default={"Min":0,"Max":0})
    float JamTypesMax; // +0x58 (DangerRoomJamDesigner :: ValueRange, default={"Min":0,"Max":0})
    float ZombieAddLevelRange; // +0x60 (DangerRoomJamDesigner :: ValueRange, default={"Min":0,"Max":0})
    float ZombieAddLevelRange_Max; // +0x64 (DangerRoomJamDesigner::ZombieAddLevelRange.Max :: float)
    float JamZombiesToReplaceMin; // +0x68 (DangerRoomJamDesigner :: ValueRange, default={"Min":0,"Max":0})
    float JamZombiesToReplaceMax; // +0x70 (DangerRoomJamDesigner :: ValueRange, default={"Min":0,"Max":0})
    int32_t LevelToIntroduceMetalJam; // +0x78 (DangerRoomJamDesigner :: long)

    // vtable[0] @ 0x12ccda0 (104 bytes, 26 instructions)
    // strings: ["DangerRoomJamDesigner"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fd70) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomJamDesigner", call_1_2, &DangerRoomJamDesigner_construct_0x12cce08);
            DangerRoomJamDesigner_registerClass_0x12cce7c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd70));
        }
        return x0;
        // 0x12ccda0..0x12cce08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12ccf44 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12ccf44..0x12ccf4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12ce658 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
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
                goto loc_12ce6bc;
            }
            x0 = (int64_t)(x20);
            loc_12ce6bc:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x12ce658..0x12ce6e0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x12cd76c (3820 bytes, 955 instructions)
    // strings: ["\\W^"]
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0;
        nzcv = arm64_fcmp_nzcv(this->LevelRange, ((float)((int32_t)(((int32_t)(*(int32_t*)(arg1))))))); // 0x12cd7b4
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x25 = (int64_t)(this);
        s0 = (float)(((float)((int32_t)(((int32_t)(*(int32_t*)(arg1)))))));
        s1 = (float)(this->LevelRange);
        if (x0->LevelRange > ((float)((int32_t)(((int32_t)(x8)))))) {
            loc_12cd7bc: // loop header
            return x0;
        }
        nzcv = arm64_fcmp_nzcv(s1, this->LevelRange_Max); // 0x12cd7fc
        s2 = (float)(this->LevelRange_Max);
        s8 = (float)(0.0f);
        s9 = (float)(0.0f);
        if (s1 != s2) {
            s9 = (float)(((s0 - s1) / (s2 - s1)));
        }
        nzcv = arm64_fcmp_nzcv(this->ZombieAddLevelRange, this->ZombieAddLevelRange_Max); // 0x12cd814
        s1 = (float)(this->ZombieAddLevelRange);
        s2 = (float)(this->ZombieAddLevelRange_Max);
        if (s1 != s1_Max) {
            s8 = (float)(((s0 - s1) / (s2 - s1)));
        }
        local_e0 = 0;
        local_d8 = 0;
        if (((int32_t)x8) < ((int32_t)(this->LevelToIntroduceMetalJam))) {
            sub_644574(&local_d8, *(int64_t*)(g_data_0x258fd58), *(int64_t*)((char*)(g_data_0x258fd58) + 0x8));
        } else {
            sub_644574(&local_d8, *(int64_t*)(g_data_0x258fd40), *(int64_t*)((char*)(g_data_0x258fd40) + 0x8));
        }
        auto call_10_1 = sub_1316230(*(int64_t*)((char*)(arg1) + 0x8), &this->FirstJamWavesMin, &this->FirstJamWavesMax, d9);
        auto call_10_2 = sub_1316230(*(int64_t*)((char*)(arg1) + 0x8), &this->JamTypesMin, &this->JamTypesMax, d9);
        local_c0 = 0;
        local_c8 = 0;
        auto v10_3 = (((uint64_t)((((int64_t)((local_e0 - local_d8)) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(((int64_t)(int32_t)(((int32_t)(call_10_2)))))) ? ((int32_t)((((int64_t)((local_e0 - local_d8)) >> 3) * 0xaaaaaaaaaaaaaaab))) : ((int32_t)(call_10_2)));
        local_d0 = 0;
        x8 = (int64_t)(local_e0);
        x9 = (int64_t)(local_d8);
        x21 = (int64_t)(((int32_t)(call_10_1)));
        x23 = (int64_t)(v10_3);
        if (((int32_t)(x23)) >= 1) {
            x24 = 0xaaaaaaab;
            loc_12cd8d4:
            auto call_13_1 = sub_1557fec(*(int64_t*)((char*)(x19) + 0x8), 0, (((int32_t)((((int32_t)(((uint64_t)((x8 - x9)) >> 3))) * ((int32_t)x24)))) - 1));
            local_a0 = (int64_t)(((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_1);
            x8 = (int64_t)(local_c8);
            x9 = (int64_t)(local_c0);
            x11 = (int64_t)((local_c8 - local_c0));
            if ((x8 - x9) != 0) {
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    if (((int32_t)x0) == ((int32_t)(*(int32_t*)((char*)(x9) + (x10 << 2))))) goto loc_12cd948;
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            if (local_d0 != x8) {
                *(int32_t*)(x8) = ((int32_t)x0);
                local_c8 = (int64_t)((x8 + 0x4));
            } else {
                sub_5ff174(&local_c0, &local_a0);
            }
            x23 = (int64_t)((((int32_t)x23) - 1));
            loc_12cd948:
            if (((int32_t)x23) >= 1) goto loc_12cd8d0;
        }
        if (((int32_t)x21) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x60)))) {
            local_40 = (int64_t)((x25 + 104));
            local_38 = (int64_t)((x25 + 112));
            local_48 = (int64_t)(((char*)(&local_f8) + 8));
            local_20 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            int64_t prev_x25_23 = x25;
            x25 = 24;
            x28 = (int64_t)((prev_x25_23 + 64));
            do {
                auto call_24_1 = sub_1557fec(*(int64_t*)((char*)(x19) + 0x8), 0, (((int32_t)(((uint64_t)((local_c8 - local_c0)) >> 2))) - 1));
                local_b0 = 0;
                local_a0 = 0;
                auto v24_2 = (local_d8 + (*(int32_t*)((char*)(local_c0) + (((int64_t)(int32_t)(((int32_t)(call_24_1)))) << 2)) * x25));
                x8 = (int64_t)(local_d8);
                x9 = (int64_t)(v24_2);
                x23 = (int64_t)(*(int32_t*)((char*)(local_c0) + (((int64_t)(int32_t)(((int32_t)(call_24_1)))) << 2)));
                if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                    local_b0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                    *(__int128*)(&local_a0) = *(__int128*)(x9);
                } else {
                    int64_t prev_x8_26 = x8;
                    x8 = (int64_t)((x8 + (x23 * x25)));
                    x26 = (int64_t)(*(int64_t*)((char*)((prev_x8_26 + (x23 * x25))) + 0x8));
                    if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_12ce3d0;
                    x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x26) < (uint64_t)(23)) {
                        local_a0 = (int64_t)(((int32_t)((x26 << 1))));
                        if (x26 != 0) goto loc_12cda60;
                        goto loc_12cda70;
                    }
                    auto call_30_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                    local_a0 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                    x25 = 24;
                    x27 = (int64_t)(call_30_1);
                    loc_12cda60:
                    memcpy@plt(x27, x24, x26);
                    loc_12cda70:
                    *(uint8_t*)((char*)(x27) + x26) = 0;
                }
                auto v33_1 = (*(int64_t*)((char*)(x20) + 0x28) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(((int32_t)x25))));
                sub_80c95c(&local_88, v33_1);
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                if (x26 != x25) {
                    do {
                        x27 = (int64_t)RtWeakPtr_Resolve(x26);
                        if (x24 != 0) {
                            auto call_39_1 = SpawnZombiesJitteredWaveActionProps_getRtClass_0x5dd1f8();
                            auto vcall_39_2 = x24->vfunc_4(call_39_1);
                            if (((vcall_39_2) & 1) != 0) {
                                sub_14d90fc(&local_68, &local_50);
                                sub_14d91c8(&local_80, &local_68);
                                RtWeakPtr_Reset_0x14d9154(&local_68);
                            }
                        }
                        x26 = (int64_t)((x26 + 8));
                    } while (x25 != x26);
                }
                x26 = (int64_t)RtWeakPtr_Resolve(&local_80);
                x27 = (int64_t)(*(int64_t*)((char*)(x26) + 0x48));
                if (x27 != *(int64_t*)((char*)(x26) + 0x50)) {
                    *(int64_t*)((char*)(x27) + 0x8) = 0;
                    *(int64_t*)((char*)(x27) + 0x10) = 0;
                    *(int64_t*)(x27) = 0;
                    if (((local_a0) & 1) != 0) goto loc_12cdbf8;
                    *(int64_t*)((char*)(x27) + 0x10) = local_b0;
                    *(__int128*)(x27) = *(__int128*)(&local_a0);
                    goto loc_12cdc54;
                }
                sub_5ac6ac((x26 + 64), &local_a0);
                loc_12cdc60:
                sub_603560(&local_68, (*(int64_t*)(&g_data_0x258fd28) + (x23 * 24)));
                auto call_58_2 = sub_1557fec(*(int64_t*)((char*)(x19) + 0x8), 0, (((int32_t)((((int32_t)(((uint64_t)((local_70 - local_68)) >> 3))) * 0xaaaaaaab))) - 1));
                local_60 = 0;
                local_50 = 0;
                x0 = (int64_t)(call_58_2);
                x8 = (int64_t)(local_68);
                x9 = (int64_t)((local_68 + ((int64_t)(int32_t)(((int32_t)(call_58_2))) * (int64_t)(int32_t)(24))));
                x25 = 24;
                if ((((int32_t)(*(uint8_t*)((x8 + ((int64_t)(int32_t)(((int32_t)(x0))) * (int64_t)(int32_t)(x25)))))) & 1) == 0) {
                    local_60 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                    *(__int128*)(&local_50) = *(__int128*)(x9);
                } else {
                    int64_t prev_x8_60 = x8;
                    x8 = (int64_t)((x8 + (((int32_t)(x0)) * x25)));
                    x26 = (int64_t)(*(int64_t*)((char*)((prev_x8_60 + (((int32_t)(x0)) * x25))) + 0x8));
                    if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_12ce3d8;
                    x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x26) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x26 << 1))));
                        if (x26 != 0) goto loc_12cdd2c;
                        goto loc_12cdd3c;
                    }
                    auto call_64_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                    x25 = 24;
                    x27 = (int64_t)(call_64_1);
                    loc_12cdd2c:
                    memcpy@plt(x27, x24, x26);
                    loc_12cdd3c:
                    *(uint8_t*)((char*)(x27) + x26) = 0;
                }
                auto call_67_1 = sub_1316230(*(int64_t*)((char*)(x19) + 0x8), local_40, local_38, d8);
                x26 = (int64_t)(((int32_t)(call_67_1)));
                x24 = (int64_t)RtWeakPtr_Resolve(&local_80);
                if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x24) + 0x60) - *(int64_t*)((char*)(x24) + 0x58))) >> 4)) < (uint64_t)(((int64_t)(int32_t)(((int32_t)x26))))) {
                    x24 = (int64_t)RtWeakPtr_Resolve(&local_80);
                    x26 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x24) + 0x60) - *(int64_t*)((char*)(x24) + 0x58))) >> 4));
                }
                x24 = (int64_t)RtWeakPtr_Resolve(&local_80);
                auto v81_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x24) + 0x60) - *(int64_t*)((char*)(x24) + 0x58))) >> 4))) - ((int32_t)x26));
                x28 = (int64_t)(((int32_t)(v81_2)));
                loc_12cdeb4:
                x24 = (int64_t)RtWeakPtr_Resolve(&local_80);
                if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x24) + 0x60) - *(int64_t*)((char*)(x24) + 0x58))) >> 4)) > (uint64_t)(x28)) {
                    x27 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                    x24 = (int64_t)RtWeakPtr_Resolve(&local_80);
                    auto v92_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x24) + 0x60) - *(int64_t*)((char*)(x24) + 0x58))) >> 4))) - 1);
                    auto call_92_3 = sub_1557fec(x27, 0, v92_2);
                    x27 = (int64_t)(((int32_t)(call_92_3)));
                    x24 = (int64_t)RtWeakPtr_Resolve(&local_80);
                    x24 = (int64_t)(call_96_2);
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_80);
                    sub_14d90ec(&local_f8, (x23 + (((int32_t)(x27)) << 4)));
                    *(int32_t*)(local_48) = ((int32_t)(*(int32_t*)(((x23 + (((int32_t)(x27)) << 4)) + 0x8))));
                    *(uint8_t*)((char*)(local_48) + 0x4) = ((int32_t)(*(uint8_t*)((char*)(((x23 + (((int32_t)(x27)) << 4)) + 0x8)) + 0x4)));
                    sub_14d91c8((x23 + (((int32_t)(x27)) << 4)), (*(int64_t*)((char*)(x24) + 0x60) - 16));
                    *(int32_t*)(((x23 + (((int32_t)(x27)) << 4)) + 0x8)) = ((int32_t)(*(int32_t*)((*(int64_t*)((char*)(x24) + 0x60) - 0x8))));
                    *(uint8_t*)((char*)(((x23 + (((int32_t)(x27)) << 4)) + 0x8)) + 0x4) = ((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(x24) + 0x60) - 0x8)) + 0x4)));
                    sub_14d91c8((*(int64_t*)((char*)(x24) + 0x60) - 16), &local_f8);
                    *(uint8_t*)((char*)((*(int64_t*)((char*)(x24) + 0x60) - 0x8)) + 0x4) = ((int32_t)(*(uint8_t*)((char*)(local_48) + 0x4)));
                    *(int32_t*)((*(int64_t*)((char*)(x24) + 0x60) - 0x8)) = ((int32_t)(*(int32_t*)(local_48)));
                    RtWeakPtr_Reset_0x14d9154(&local_f8);
                    auto call_100_6 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_100_6, &local_80, /* sret_x8= */ &local_f8);
                    auto call_100_8 = RtWeakPtr_IsNull_0x14d926c(&local_f8);
                    int64_t prev_x24_100 = x24;
                    x24 = (int64_t)(call_100_6);
                    x27 = (int64_t)((*(int64_t*)((char*)(prev_x24_100) + 0x60) - 16));
                    if (((call_100_8) & 1) == 0) {
                        auto call_101_1 = RtWeakPtr_GetTableId_0x14d9178(&local_f8);
                        auto call_101_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_101_1)));
                        x0 = (int64_t)(call_101_2);
                        if (x0 != 0) {
                            auto call_102_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_f8);
                            x24 = (int64_t)(call_102_1);
                            goto loc_12cde94;
                        }
                    }
                    x24 = 0;
                    goto loc_12cde94;
                }
                if (((int32_t)x26) >= 1) {
                    x23 = 0;
                    do {
                        RtWeakPtr_InitNull_0x14d90dc(&local_f8);
                        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                        if (x24 == 0) {
                            auto call_107_1 = operator_new@plt(64);
                            *(int64_t*)(&g_data_0x256a620) = call_107_1;
                            *(int64_t*)((char*)(call_107_1) + 0x18) = 0;
                            *(int64_t*)((char*)(call_107_1) + 0x20) = 0;
                            *(int64_t*)(call_107_1) = local_20;
                            *(int64_t*)((call_107_1 + 0x10)) = 0;
                            *(int64_t*)((char*)(call_107_1) + 0x8) = (call_107_1 + 0x10);
                            *(int64_t*)((char*)(call_107_1) + 0x28) = 0;
                            *(int64_t*)((char*)(call_107_1) + 0x30) = 0;
                            *(uint8_t*)((char*)(call_107_1) + 0x38) = 0;
                            *(int32_t*)((char*)(call_107_1) + 0x3c) = -1;
                            x24 = (int64_t)(call_107_1);
                        }
                        auto call_108_1 = sub_5e5924((x24 + 8), &local_50);
                        x27 = (int64_t)(call_108_1);
                        if ((x24 + 16) != x27) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_f0);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_f0, (x27 + 56));
                        } else {
                            RtWeakPtr_InitNull_0x14d90dc(&local_f0);
                        }
                        sub_14d91c8(&local_f8, &local_f0);
                        RtWeakPtr_Reset_0x14d9154(&local_f0);
                        x24 = (int64_t)RtWeakPtr_Resolve(&local_80);
                        x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x60));
                        if (x24 != *(int64_t*)((char*)(x27) + 0x68)) {
                            RtWeakPtr_InitNull_0x14d90dc(x24);
                            RtWeakPtr_CopyAssign_0x14d920c(x24, &local_f8);
                            *(uint8_t*)((char*)(x24) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(local_48) + 0x4)));
                            *(int32_t*)((char*)(x24) + 0x8) = ((int32_t)(*(int32_t*)(local_48)));
                            *(int64_t*)((char*)(x27) + 0x60) = (*(int64_t*)((char*)(x27) + 0x60) + 16);
                        } else {
                            sub_8da5e8((x27 + 88), &local_f8);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_f8);
                        x23 = (int64_t)((((int32_t)x23) + 1));
                    } while (((int32_t)(x23)) < ((int32_t)x26));
                }
                auto call_119_1 = sub_1316230(*(int64_t*)((char*)(x19) + 0x8), x28, local_18, d9);
                x26 = (int64_t)(((int32_t)(call_119_1)));
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                if (x23 != 0) {
                    x8 = (int64_t)(local_70);
                    if (x8 != x23) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x23 != x8);
                        x0 = (int64_t)(local_68);
                        goto loc_12ce2f8;
                    }
                    x0 = (int64_t)(x23);
                    loc_12ce2f8:
                    operator_delete@plt(x0);
                }
                RtWeakPtr_Reset_0x14d9154(&local_80);
                if (x23 != 0) {
                    if (x24 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x24 - 8));
                            x24 = (int64_t)((x24 - 8));
                        } while (x23 != x24);
                        x0 = (int64_t)(local_88);
                        goto loc_12ce33c;
                    }
                    x0 = (int64_t)(x23);
                    loc_12ce33c:
                    operator_delete@plt(x0);
                }
                x21 = (int64_t)((((int32_t)x26) + ((int32_t)x21)));
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
            } while (((int32_t)x21) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x60))));
        }
        x0 = (int64_t)(local_c0);
        if (x0 != 0) {
            local_c8 = (int64_t)(x0);
            auto call_140_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_140_1);
        }
        x19 = (int64_t)(local_d8);
        if (x19 == 0) goto loc_12cd7bc;
        x8 = (int64_t)(local_e0);
        if (x8 != x19) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (x19 != x8);
            x0 = (int64_t)(local_d8);
            goto loc_12ce3b8;
        }
        x0 = (int64_t)(x19);
        loc_12ce3b8:
        local_e0 = (int64_t)(x19);
        auto call_149_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_149_1);
        goto loc_12cd7bc;
        loc_12cd8d0: // loop header
        x8 = (int64_t)(local_e0);
        x9 = (int64_t)(local_d8);
        goto loc_12cd8d4;
        loc_12cdbf8:
        if ((uint64_t)(x28) < (uint64_t)(-16)) {
            if ((uint64_t)(x28) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x28 << 1)));
                x27 = (int64_t)((x27 + 0x1));
                if (x28 != 0) goto loc_12cdc40;
                goto loc_12cdc50;
            }
            auto call_54_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x27) + 0x8) = x28;
            *(int64_t*)((char*)(x27) + 0x10) = call_54_1;
            *(int64_t*)(x27) = (((x28 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_54_1);
            loc_12cdc40:
            memcpy@plt(x27, x24, x28);
            loc_12cdc50:
            *(uint8_t*)((char*)(x27) + x28) = 0;
            loc_12cdc54:
            *(int64_t*)((char*)(x26) + 0x48) = (*(int64_t*)((char*)(x26) + 0x48) + 24);
            goto loc_12cdc60;
        }
        throw_length_error_0x5ac64c(x27);
        loc_12cde94: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_f8);
        RtWeakPtr_Reset_0x14d9154((*(int64_t*)((char*)(x24) + 0x60) - 16));
        *(int64_t*)((char*)(x24) + 0x60) = (*(int64_t*)((char*)(x24) + 0x60) - 16);
        x25 = 24;
        goto loc_12cdeb4;
        loc_12ce3d0:
        throw_length_error_0x5ac64c(&local_a0);
        loc_12ce3d8:
        throw_length_error_0x5ac64c(&local_50);
        // 0x12cd76c..0x12ce658: 955 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 40 stack-frame save/restore/adjust; 245 basic blocks (44 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x80c95c (256 bytes, 64 instructions, role=helper_d1, classCallers=9)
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

    // helper @ 0x8da5e8 (572 bytes, 143 instructions, role=helper_d1, classCallers=7)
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

    // helper @ 0x12ccd38 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto DangerRoomJamDesigner_getRtClass_0x12ccd38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fd70) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomJamDesigner", call_1_2, &DangerRoomJamDesigner_construct_0x12cce08);
            DangerRoomJamDesigner_registerClass_0x12cce7c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd70));
        }
        return x0;
        // 0x12ccd38..0x12ccda0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12cce08 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto DangerRoomJamDesigner_construct_0x12cce08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_DangerRoomJamDesigner;
        memset@plt((call_0_1 + 48), 0, 72);
        *(float*)((char*)(call_0_1) + 0x28) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x2c) = 100.0f;
        return call_0_1;
        // 0x12cce08..0x12cce7c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12cce7c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto DangerRoomJamDesigner_registerClass_0x12cce7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DangerRoomJamDesigner";
                auto vcall_2_1 = x0->vfunc_5(sp, &DangerRoomJamDesigner_buildSymbols_0x12ccf4c, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12cce7c..0x12ccf44: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12ccf4c (2080 bytes, 520 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto DangerRoomJamDesigner_buildSymbols_0x12ccf4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258fd70));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd70) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomJamDesigner", call_1_2, &DangerRoomJamDesigner_construct_0x12cce08);
            DangerRoomJamDesigner_registerClass_0x12cce7c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd70));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd70));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd70) = call_3_1;
            auto call_3_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_3_1->vfunc_8("DangerRoomJamDesigner", call_3_2, &DangerRoomJamDesigner_construct_0x12cce08);
            DangerRoomJamDesigner_registerClass_0x12cce7c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd70));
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
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        local_30 = 0;
        local_18 = 0;
        std::string sso_20 = "LevelRange";
        local_11 = 25959;
        local_13 = 0;
        auto call_6_2 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 40, call_6_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "JamTypesMin";
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        local_18 = 0;
        local_11 = 25959;
        local_13 = 0;
        auto call_10_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 80, call_10_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "JamTypesMax";
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        local_18 = 0;
        local_11 = 25959;
        local_13 = 0;
        auto call_14_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 88, call_14_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        local_20 = 0;
        local_28 = 0;
        local_20 = 32;
        local_30 = 0;
        local_18 = 0;
        sso_20 = "FirstJamWavesMin";
        local_11 = 25959;
        local_13 = 0;
        auto call_18_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 48, call_18_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        local_20 = 0;
        local_28 = 0;
        local_20 = 32;
        local_30 = 0;
        local_18 = 0;
        sso_20 = "FirstJamWavesMax";
        local_11 = 25959;
        local_13 = 0;
        auto call_22_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 56, call_22_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        local_20 = 0;
        local_28 = 0;
        local_20 = 30;
        local_28 = (int64_t)(*(int64_t*)((char*)("NextJamWavesMin") + 0x7));
        local_30 = 0;
        local_18 = 0;
        sso_20 = "NextJamWavesMin";
        local_11 = 25959;
        local_13 = 0;
        auto call_26_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 64, call_26_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        local_20 = 0;
        local_28 = 0;
        local_20 = 30;
        local_28 = (int64_t)(*(int64_t*)((char*)("NextJamWavesMax") + 0x7));
        local_30 = 0;
        local_18 = 0;
        sso_20 = "NextJamWavesMax";
        local_11 = 25959;
        local_13 = 0;
        auto call_30_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 72, call_30_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        local_20 = 0;
        local_28 = 0;
        local_20 = 38;
        local_18 = 0;
        sso_20 = "ZombieAddLevelRange";
        local_11 = 25959;
        local_13 = 0;
        auto call_34_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 96, call_34_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = 44;
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        sso_20 = "JamZombiesToReplaceMin";
        local_18 = 0;
        local_11 = 25959;
        local_13 = 0;
        auto call_38_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 104, call_38_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = 44;
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        sso_20 = "JamZombiesToReplaceMax";
        local_18 = 0;
        local_11 = 25959;
        local_13 = 0;
        auto call_42_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 112, call_42_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_46_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_46_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_46_1) + 0x10) = *(int64_t*)((char*)("LevelToIntroduceMetalJam") + 0x10);
        *(__int128*)(call_46_1) = *(__int128*)("LevelToIntroduceMetalJam");
        *(uint8_t*)((char*)(call_46_1) + 0x18) = 0;
        auto vcall_46_2 = arg0->vfunc_7(6, 4);
        auto vcall_46_3 = arg0->vfunc_13(arg1, &local_20, 120, vcall_46_2);
        x0 = (int64_t)(vcall_46_3);
        if (((local_20) & 1) != 0) {
            auto call_47_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_47_1);
        }
        return x0;
        // 0x12ccf4c..0x12cd76c: 520 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 67 basic blocks (9 unwind)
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

    // helper @ 0x1557fec (68 bytes, 17 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        auto v0_2 = ((uint64_t)(call_0_1) / (uint64_t)(((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        auto v0_3 = (((int32_t)(call_0_1)) - (((int32_t)(v0_2)) * ((int32_t)((((int32_t)((1 - ((int32_t)(((int32_t)(arg1))))))) + ((int32_t)(arg2)))))));
        return (((int32_t)(v0_3)) + ((int32_t)(((int32_t)(arg1)))));
        // 0x1557fec..0x1558030: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x24bc7c0) ---
    //   [0] 0x12ccda0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12ccf44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5b32dc  inherited, implemented by PropertySheetBase; introduced by Sexy::RtObject
    //   [3] 0x12ce658  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b33e4  inherited, implemented by DangerRoomLevelDesigner; introduced by PropertySheetBase
    //   [14] 0x5b33e8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [15] 0x5b33ec  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [16] 0x5b33f0  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [17] 0x5b33f4  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [18] 0x5b33f8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [19] 0x5b33fc  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [20] 0x12cd76c  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [21] 0x5b3400  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [22] 0x5b3404  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
};
