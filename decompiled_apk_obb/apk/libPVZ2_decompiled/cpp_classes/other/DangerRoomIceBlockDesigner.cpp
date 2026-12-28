// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomIceBlockDesigner | VTable: 0x24b6dc8 (23 virtual slots) | type_info 0x24b6e80 | sizeof: 0xb0 (176 bytes)
// C++ name: DangerRoomIceBlockDesigner
// Inheritance (RTTI primary bases): DangerRoomIceBlockDesigner -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomIceBlockDesigner : public DangerRoomLevelDesigner {
public:
    // Member Fields (25 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    float LevelRange; // +0x28 (DangerRoomIceBlockDesigner :: ValueRange, default={"Min":0,"Max":0})
    float LevelRange_Max; // +0x2c (DangerRoomIceBlockDesigner::LevelRange.Max :: float)
    float PlantColumnMin; // +0x30 (DangerRoomIceBlockDesigner :: ValueRange, default={"Min":0,"Max":0})
    float PlantColumnMin_Max; // +0x34 (DangerRoomIceBlockDesigner::PlantColumnMin.Max :: float)
    float PlantColumnMax; // +0x38 (DangerRoomIceBlockDesigner :: ValueRange, default={"Min":0,"Max":0})
    float PlantColumnMax_Max; // +0x3c (DangerRoomIceBlockDesigner::PlantColumnMax.Max :: float)
    float ZombieColumnMin; // +0x40 (DangerRoomIceBlockDesigner :: ValueRange, default={"Min":0,"Max":0})
    float ZombieColumnMin_Max; // +0x44 (DangerRoomIceBlockDesigner::ZombieColumnMin.Max :: float)
    float ZombieColumnMax; // +0x48 (DangerRoomIceBlockDesigner :: ValueRange, default={"Min":0,"Max":0})
    float ZombieColumnMax_Max; // +0x4c (DangerRoomIceBlockDesigner::ZombieColumnMax.Max :: float)
    float BlocksMin; // +0x50 (DangerRoomIceBlockDesigner :: ValueRange, default={"Min":0,"Max":0})
    float BlocksMin_Max; // +0x54 (DangerRoomIceBlockDesigner::BlocksMin.Max :: float)
    float BlocksMax; // +0x58 (DangerRoomIceBlockDesigner :: ValueRange, default={"Min":0,"Max":0})
    float BlocksMax_Max; // +0x5c (DangerRoomIceBlockDesigner::BlocksMax.Max :: float)
    float PctGoodBlocks; // +0x60 (DangerRoomIceBlockDesigner :: ValueRange, default={"Min":0,"Max":0})
    float PctGoodBlocks_Max; // +0x64 (DangerRoomIceBlockDesigner::PctGoodBlocks.Max :: float)
    int64_t PlantTypeNames; // +0x68 (DangerRoomIceBlockDesigner :: std::vector<std::string>, default=[])
    int64_t PlantTypeNames_end; // +0x70 (DangerRoomIceBlockDesigner::PlantTypeNames.__end_ :: int64_t)
    int64_t ZombieTypeNames; // +0x80 (DangerRoomIceBlockDesigner :: std::vector<std::string>, default=[])
    int64_t ZombieTypeNames_end; // +0x88 (DangerRoomIceBlockDesigner::ZombieTypeNames.__end_ :: int64_t)
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0

    // vtable[0] @ 0x12943e8 (104 bytes, 26 instructions)
    // strings: ["DangerRoomIceBlockDesigner"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e8a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e8a8) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomIceBlockDesigner", call_1_2, &DangerRoomIceBlockDesigner_construct_0x1294450);
            DangerRoomIceBlockDesigner_registerClass_0x12944b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e8a8));
        }
        return x0;
        // 0x12943e8..0x1294450: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1294598 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1294598..0x12945a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1297a40 (304 bytes, 76 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomIceBlockDesigner;
        x0 = (int64_t)(this->ptr_98);
        if (x0 != 0) {
            this->ptr_a0 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ZombieTypeNames);
        if (x20 != 0) {
            x8 = (int64_t)(this->ZombieTypeNames_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ZombieTypeNames);
                goto loc_1297ab4;
            }
            x0 = (int64_t)(x20);
            loc_1297ab4:
            this->ZombieTypeNames_end = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->PlantTypeNames);
        if (x20 != 0) {
            x8 = (int64_t)(this->PlantTypeNames_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->PlantTypeNames);
                goto loc_1297afc;
            }
            x0 = (int64_t)(x20);
            loc_1297afc:
            this->PlantTypeNames_end = x20;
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
                goto loc_1297b54;
            }
            x0 = (int64_t)(x20);
            loc_1297b54:
            this->ScaledProps_end = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1297a40..0x1297b70: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1297b70 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DangerRoomIceBlockDesigner_vfunc_2_0x1297a40(this);
        return operator_delete@plt(this);
        // 0x1297b70..0x1297b94: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1294d8c (1548 bytes, 387 instructions)
    // strings: ["FrostbiteIceBlockPlantGroup","FrostbiteIceBlockZombieGroup","\\W^"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_1);
        *(__int128*)((char*)(call_0_1) + 0xb) = *(__int128*)((char*)("FrostbiteIceBlockPlantGroup") + 0xb);
        *(__int128*)(call_0_1) = *(__int128*)("FrostbiteIceBlockPlantGroup");
        *(uint8_t*)((char*)(call_0_1) + 0x1b) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        auto call_0_2 = sub_5cc9b8(arg1, &local_40, &local_20);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_2);
        if (*(int64_t*)(x21) != 0) {
            if (((local_20) & 1) != 0) {
                loc_1294e18: // loop header
                operator_delete@plt(local_30);
            }
            loc_1294e20: // loop header
            auto call_3_1 = operator_new@plt(32);
            local_30 = (int64_t)(call_3_1);
            *(__int128*)((char*)(call_3_1) + 0xc) = *(__int128*)((char*)("FrostbiteIceBlockZombieGroup") + 0xc);
            *(__int128*)(call_3_1) = *(__int128*)("FrostbiteIceBlockZombieGroup");
            *(uint8_t*)((char*)(call_3_1) + 0x1c) = 0;
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
            auto call_3_2 = sub_5cc9b8(arg1, &local_40, &local_20);
            x0 = (int64_t)(call_3_2);
            x21 = (int64_t)(call_3_2);
            if (*(int64_t*)(x0) == 0) {
                auto call_4_1 = operator_new@plt(56);
                local_28 = 0;
                local_30 = 0;
                local_20 = 0;
                *(int64_t*)(call_4_1) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x30) = local_30;
                *(__int128*)((char*)(call_4_1) + 0x20) = *(__int128*)(&local_20);
                *(int64_t*)((char*)(call_4_1) + 0x10) = local_40;
                *(int64_t*)(x21) = call_4_1;
                x8 = (int64_t)(call_4_1);
                x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                if (x9 != 0) {
                    *(int64_t*)(arg1) = x9;
                    x8 = (int64_t)(*(int64_t*)(x21));
                }
                auto call_6_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                x0 = (int64_t)(call_6_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_8_1);
            }
            x26 = (int64_t)(this->PlantTypeNames);
            x27 = (int64_t)(this->PlantTypeNames_end);
            if (x26 != x26_end) {
                x24 = (int64_t)((&local_20 | 1));
                x25 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
                do {
                    local_28 = 0;
                    local_30 = 0;
                    local_20 = 0;
                    if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                        local_30 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                        *(__int128*)(&local_20) = *(__int128*)(x26);
                        x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                        if (x21 != 0) goto loc_1294ffc;
                        goto loc_1294fcc;
                    }
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1295318;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x24);
                        if (x21 != 0) goto loc_1294fb0;
                        goto loc_1294fc0;
                    }
                    auto call_18_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_18_1);
                    x27 = (int64_t)(x19);
                    loc_1294fb0:
                    memcpy@plt(x23, x22, x21);
                    loc_1294fc0:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                    x21 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                    if (x21 == 0) {
                        loc_1294fcc:
                        auto call_21_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_21_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_21_1) + 0x20) = 0;
                        *(int64_t*)((call_21_1 + 0x10)) = 0;
                        *(int64_t*)(call_21_1) = x25;
                        *(int64_t*)((char*)(call_21_1) + 0x8) = (call_21_1 + 0x10);
                        *(int64_t*)((char*)(x28) + 0x18) = call_21_1;
                        *(int64_t*)((char*)(call_21_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_21_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_21_1) + 0x38) = 0;
                        *(int32_t*)((char*)(call_21_1) + 0x3c) = -1;
                        x21 = (int64_t)(call_21_1);
                    }
                    loc_1294ffc:
                    auto call_22_1 = sub_5badac((x21 + 8), &local_20);
                    x22 = (int64_t)(call_22_1);
                    if ((x21 + 16) != x22) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    }
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    x21->vfunc_7(x19);
                    auto call_29_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
                    x0 = (int64_t)(call_29_3);
                    if (((local_20) & 1) != 0) {
                        auto call_30_1 = operator_delete@plt(local_30);
                        x0 = (int64_t)(call_30_1);
                    }
                    x26 = (int64_t)((x26 + 24));
                } while (x27 != x26);
            }
            x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
            x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
            if (x24 != x26) {
                x23 = -1;
                x25 = (int64_t)((&local_20 | 1));
                x28 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
                do {
                    local_28 = 0;
                    local_30 = 0;
                    local_20 = 0;
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                        local_30 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                        *(__int128*)(&local_20) = *(__int128*)(x24);
                        x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x620));
                        if (x20 != 0) goto loc_12951b4;
                        goto loc_1295188;
                    }
                    x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1295318;
                    x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_20 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x25);
                        if (x20 != 0) goto loc_129516c;
                        goto loc_129517c;
                    }
                    auto call_41_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_41_1);
                    x23 = -1;
                    loc_129516c:
                    memcpy@plt(x22, x21, x20);
                    loc_129517c:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                    x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x620));
                    if (x20 == 0) {
                        loc_1295188:
                        auto call_44_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_44_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_44_1) + 0x20) = 0;
                        *(int64_t*)((call_44_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x27) + 0x620) = call_44_1;
                        *(int64_t*)((char*)(call_44_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_44_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_44_1) + 0x38) = 0;
                        *(int64_t*)(call_44_1) = x28;
                        *(int64_t*)((char*)(call_44_1) + 0x8) = (call_44_1 + 0x10);
                        *(int32_t*)((char*)(call_44_1) + 0x3c) = ((int32_t)x23);
                        x20 = (int64_t)(call_44_1);
                    }
                    loc_12951b4:
                    auto call_45_1 = sub_5e5924((x20 + 8), &local_20);
                    x21 = (int64_t)(call_45_1);
                    if ((x20 + 16) != x21) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    }
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    sub_1068d14(x20, x19);
                    auto call_52_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
                    x0 = (int64_t)(call_52_3);
                    if (((local_20) & 1) != 0) {
                        auto call_53_1 = operator_delete@plt(local_30);
                        x0 = (int64_t)(call_53_1);
                    }
                    x24 = (int64_t)((x24 + 24));
                } while (x26 != x24);
            }
            return x0;
        }
        auto call_57_1 = operator_new@plt(56);
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        *(int64_t*)(call_57_1) = 0;
        *(int64_t*)((char*)(call_57_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_57_1) + 0x30) = local_30;
        *(__int128*)((char*)(call_57_1) + 0x20) = *(__int128*)(&local_20);
        *(int64_t*)((char*)(call_57_1) + 0x10) = local_40;
        *(int64_t*)(x21) = call_57_1;
        x8 = (int64_t)(call_57_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x9 != 0) {
            *(int64_t*)(arg1) = x9;
            x8 = (int64_t)(*(int64_t*)(x21));
        }
        sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        if (((local_20) & 1) != 0) goto loc_1294e18;
        goto loc_1294e20;
        loc_1295318:
        throw_length_error_0x5ac64c(&local_20);
        // 0x1294d8c..0x1295398: 387 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 79 basic blocks (8 unwind)
    }

    // vtable[21] @ 0x1295398 (2680 bytes, 670 instructions)
    // strings: ["\\W^"]
    // floats: [0,1,1,100,3.4028235e+38,0,0,0]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_94 = 0;
        s1 = (float)(simd_scvtf(*(float*)(arg1))); // 0x12953e0
        nzcv = arm64_fcmp_nzcv(this->LevelRange, s1); // 0x12953e4
        x0 = (int64_t)(this);
        s0 = (float)(this->LevelRange);
        if (x0->LevelRange > s1) {
            loc_12953ec: // loop header
            return x0;
        }
        nzcv = arm64_fcmp_nzcv(s0, this->LevelRange_Max); // 0x129542c
        s2 = (float)(this->LevelRange_Max);
        if (s0 == s2) {
            s8 = (float)(0.0f);
        } else {
            nzcv = arm64_fcmp_nzcv(((s1 - s0) / (s2 - s0)), 0.0f); // 0x1295448
            s8 = (float)(((s1 - s0) / (s2 - s0)));
            if (s8 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x1295454
                if (s8 >= 1.0f) goto loc_12958f8;
                local_18 = 1;
                auto call_7_1 = sub_7ca638(1, d8);
                auto call_7_2 = sub_7ca638(1, d8, this->PlantColumnMin, (this->PlantColumnMin_Max - this->PlantColumnMin));
                auto call_7_3 = sub_7ca638(1, d8, this->PlantColumnMax, (this->PlantColumnMax_Max - this->PlantColumnMax));
                auto call_7_4 = sub_7ca638(1, d8, this->ZombieColumnMin, (this->ZombieColumnMin_Max - this->ZombieColumnMin));
                auto call_7_5 = sub_7ca638(1, d8, this->ZombieColumnMax, (this->ZombieColumnMax_Max - this->ZombieColumnMax));
                auto call_7_6 = sub_7ca638(1, d8, this->BlocksMin, (this->BlocksMin_Max - this->BlocksMin));
                s0 = (float)((this->BlocksMax + (call_7_6 * (this->BlocksMax_Max - this->BlocksMax))));
                s9 = (float)((this->PlantColumnMin + (call_7_1 * (this->PlantColumnMin_Max - this->PlantColumnMin))));
                s10 = (float)((this->PlantColumnMax + (call_7_2 * (this->PlantColumnMax_Max - this->PlantColumnMax))));
                s11 = (float)((this->ZombieColumnMin + (call_7_3 * (this->ZombieColumnMin_Max - this->ZombieColumnMin))));
                s12 = (float)((this->ZombieColumnMax + (call_7_4 * (this->ZombieColumnMax_Max - this->ZombieColumnMax))));
                s13 = (float)((this->BlocksMin + (call_7_5 * (this->BlocksMin_Max - this->BlocksMin))));
                goto loc_129552c;
            }
        }
        local_18 = 0;
        s0 = (float)(this->BlocksMax);
        s9 = (float)(this->PlantColumnMin);
        s10 = (float)(this->PlantColumnMax);
        s11 = (float)(this->ZombieColumnMin);
        s12 = (float)(this->ZombieColumnMax);
        s13 = (float)(this->BlocksMin);
        loc_129552c: // loop header
        auto call_9_1 = sub_1557fec(*(int64_t*)((char*)(arg1) + 0x8), ((int32_t)(s13)), ((int32_t)(s0)));
        local_94 = (int64_t)(((int32_t)(((int32_t)(call_9_1)))));
        local_78 = 0;
        local_80 = 0;
        local_88 = 0;
        x21 = (int64_t)(((int32_t)(call_9_1)));
        x22 = (int64_t)(((int32_t)(s12)));
        x24 = (int64_t)(((int32_t)(s11)));
        if (((int32_t)(x24)) <= ((int32_t)(x22))) {
            x8 = 0;
            x9 = 0;
            x23 = 4;
            x25 = 1;
            x26 = 2;
            x27 = 3;
            loc_1295580:
            local_60 = (int64_t)(((int32_t)x24));
            local_64 = 0;
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                *(int32_t*)(x9) = ((int32_t)x24);
                *(int32_t*)((char*)(x9) + 0x4) = 0;
                local_80 = (int64_t)((x9 + 0x8));
                x9 = (int64_t)((x9 + 0x8));
            } else {
                sub_9bcc84(&local_78, &local_60);
                x8 = (int64_t)(local_88);
                x9 = (int64_t)(local_80);
            }
            local_60 = (int64_t)(((int32_t)x24));
            local_64 = (int64_t)(((int32_t)x25));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                *(int32_t*)(x9) = ((int32_t)x24);
                *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x25);
                local_80 = (int64_t)((x9 + 0x8));
                x9 = (int64_t)((x9 + 0x8));
            } else {
                sub_9bcc84(&local_78, &local_60);
                x8 = (int64_t)(local_88);
                x9 = (int64_t)(local_80);
            }
            local_60 = (int64_t)(((int32_t)x24));
            local_64 = (int64_t)(((int32_t)x26));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                *(int32_t*)(x9) = ((int32_t)x24);
                *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x26);
                local_80 = (int64_t)((x9 + 0x8));
                x9 = (int64_t)((x9 + 0x8));
            } else {
                sub_9bcc84(&local_78, &local_60);
                x8 = (int64_t)(local_88);
                x9 = (int64_t)(local_80);
            }
            local_60 = (int64_t)(((int32_t)x24));
            local_64 = (int64_t)(((int32_t)x27));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                *(int32_t*)(x9) = ((int32_t)x24);
                *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x27);
                local_80 = (int64_t)((x9 + 0x8));
                x9 = (int64_t)((x9 + 0x8));
            } else {
                sub_9bcc84(&local_78, &local_60);
                x8 = (int64_t)(local_88);
                x9 = (int64_t)(local_80);
            }
            local_60 = (int64_t)(((int32_t)x24));
            local_64 = (int64_t)(((int32_t)x23));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                *(int32_t*)(x9) = ((int32_t)x24);
                *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x23);
                local_80 = (int64_t)((x9 + 8));
                if (((int32_t)x24) < ((int32_t)x22)) goto loc_1295578;
                goto loc_1295658;
            }
            sub_9bcc84(&local_78, &local_60);
            if (((int32_t)x24) < ((int32_t)x22)) goto loc_1295578;
        }
        loc_1295658:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        x22 = (int64_t)(((int32_t)(s10)));
        x24 = (int64_t)(((int32_t)(s9)));
        if (((int32_t)(x24)) <= ((int32_t)(x22))) {
            x8 = 0;
            x9 = 0;
            x23 = 4;
            x25 = 1;
            x26 = 2;
            x27 = 3;
            loc_1295694:
            local_48 = (int64_t)(((int32_t)x24));
            local_4c = 0;
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                *(int32_t*)(x9) = ((int32_t)x24);
                *(int32_t*)((char*)(x9) + 0x4) = 0;
                local_68 = (int64_t)((x9 + 0x8));
                x9 = (int64_t)((x9 + 0x8));
            } else {
                sub_9bcc84(&local_60, &local_48);
                x8 = (int64_t)(local_70);
                x9 = (int64_t)(local_68);
            }
            local_48 = (int64_t)(((int32_t)x24));
            local_4c = (int64_t)(((int32_t)x25));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                *(int32_t*)(x9) = ((int32_t)x24);
                *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x25);
                local_68 = (int64_t)((x9 + 0x8));
                x9 = (int64_t)((x9 + 0x8));
            } else {
                sub_9bcc84(&local_60, &local_48);
                x8 = (int64_t)(local_70);
                x9 = (int64_t)(local_68);
            }
            local_48 = (int64_t)(((int32_t)x24));
            local_4c = (int64_t)(((int32_t)x26));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                *(int32_t*)(x9) = ((int32_t)x24);
                *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x26);
                local_68 = (int64_t)((x9 + 0x8));
                x9 = (int64_t)((x9 + 0x8));
            } else {
                sub_9bcc84(&local_60, &local_48);
                x8 = (int64_t)(local_70);
                x9 = (int64_t)(local_68);
            }
            local_48 = (int64_t)(((int32_t)x24));
            local_4c = (int64_t)(((int32_t)x27));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                *(int32_t*)(x9) = ((int32_t)x24);
                *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x27);
                local_68 = (int64_t)((x9 + 0x8));
                x9 = (int64_t)((x9 + 0x8));
            } else {
                sub_9bcc84(&local_60, &local_48);
                x8 = (int64_t)(local_70);
                x9 = (int64_t)(local_68);
            }
            local_48 = (int64_t)(((int32_t)x24));
            local_4c = (int64_t)(((int32_t)x23));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                *(int32_t*)(x9) = ((int32_t)x24);
                *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x23);
                local_68 = (int64_t)((x9 + 8));
                if (((int32_t)x24) < ((int32_t)x22)) goto loc_129568c;
                goto loc_129576c;
            }
            sub_9bcc84(&local_60, &local_48);
            if (((int32_t)x24) < ((int32_t)x22)) goto loc_129568c;
        }
        loc_129576c:
        local_48 = 0;
        local_50 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1bb0160) /* rodata 0x1bb0160: i32x4={0, 0, 9, 5} */;
        sub_86f180(&local_48, 4, &local_30);
        if (x23 != x24) {
            do {
                x22 = (int64_t)(*(int64_t*)(x23));
                if (x22 != 0) {
                    auto call_49_1 = GridItemSliderTile_getRtClass_0x10b141c();
                    auto vcall_49_2 = x22->vfunc_4(call_49_1);
                    x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
                    if (((vcall_49_2) & 1) != 0) {
                        int64_t prev_x22_50 = x22;
                        x22 = (int64_t)(*(int32_t*)((char*)(x22) + 0x124));
                        x25 = (int64_t)(*(int32_t*)((char*)(prev_x22_50) + 0x120));
                        if (x21 != x8) {
                            do {
                                if (((int32_t)x25) == ((int32_t)(*(int32_t*)(x21)))) {
                                    if (((int32_t)x22) == ((int32_t)(*(int32_t*)((char*)(x21) + 0x4)))) goto loc_12957f8;
                                }
                                x21 = (int64_t)((x21 + 8));
                            } while (x8 != x21);
                            loc_12957f8:
                            if (x21 != x8) {
                                x26 = (int64_t)(((int64_t)((x8 - (x21 + 8))) >> 3));
                                if ((x8 - (x21 + 8)) != 0) {
                                    memmove@plt(x21);
                                }
                                local_68 = (int64_t)((x21 + (x26 << 3)));
                                x8 = (int64_t)((x21 + (x26 << 3)));
                            }
                        }
                        if (x21 != x8) {
                            do {
                                if (((int32_t)x25) == ((int32_t)(*(int32_t*)(x21)))) {
                                    if (((int32_t)x22) == ((int32_t)(*(int32_t*)((char*)(x21) + 0x4)))) goto loc_1295850;
                                }
                                x21 = (int64_t)((x21 + 8));
                            } while (x8 != x21);
                            loc_1295850:
                            if (x21 != x8) {
                                x22 = (int64_t)(((int64_t)((x8 - (x21 + 8))) >> 3));
                                if ((x8 - (x21 + 8)) != 0) {
                                    memmove@plt(x21);
                                }
                                local_80 = (int64_t)((x21 + (x22 << 3)));
                            }
                        }
                    }
                }
                x23 = (int64_t)((x23 + 8));
            } while (x23 != x24);
            x21 = (int64_t)(local_94);
        }
        auto v68_1 = ((((int32_t)(((uint64_t)((local_80 - local_78)) >> 3))) < ((int32_t)(((uint64_t)((local_68 - local_60)) >> 3)))) ? ((int32_t)(((uint64_t)((local_80 - local_78)) >> 3))) : ((int32_t)(((uint64_t)((local_68 - local_60)) >> 3))));
        local_94 = (int64_t)(((int32_t)(((((int32_t)(v68_1)) < ((int32_t)x21)) ? ((int32_t)(v68_1)) : ((int32_t)x21)))));
        x21 = (int64_t)(((((int32_t)(v68_1)) < ((int32_t)x21)) ? ((int32_t)(v68_1)) : ((int32_t)x21)));
        if (((local_18) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0x12958c0
            if (s8 >= 1.0f) goto loc_129591c;
            auto call_70_1 = sub_7ca638(1, d8);
            s0 = (float)((this->PctGoodBlocks + (call_70_1 * (this->PctGoodBlocks_Max - this->PctGoodBlocks))));
            if (((int32_t)x21) != 0) goto loc_1295924;
            goto loc_1295cd0;
        }
        s0 = (float)(this->PctGoodBlocks);
        if (((int32_t)x21) == 0) {
        } else {
            loc_1295924:
            local_18 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            x21 = 24;
            x27 = 0xaaaaaaab;
            s8 = (float)(100.0f);
            s9 = (float)(3.4028235e+38f);
            s10 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(s0))))))));
            do {
                auto call_77_1 = sub_155806c(*(int64_t*)((char*)(arg1) + 0x8), d8);
                nzcv = arm64_fcmp_nzcv(call_77_1, s10); // 0x1295978
                x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if (call_77_1 > s10) {
                    auto call_78_1 = sub_1557fc0(x0, ((uint64_t)((local_80 - local_78)) >> 3));
                    auto call_78_2 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), (((int32_t)(((uint64_t)((this->ZombieTypeNames_end - this->ZombieTypeNames)) >> 3))) * ((int32_t)x27)));
                    x22 = (int64_t)(*(int32_t*)((local_78 + (((int64_t)(int32_t)(((int32_t)(call_78_1)))) << 3))));
                    x23 = (int64_t)(*(int32_t*)((char*)((local_78 + (((int64_t)(int32_t)(((int32_t)(call_78_1)))) << 3))) + 0x4));
                    x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x620));
                    x25 = (int64_t)(((int32_t)(call_78_2)));
                    if (x24 == 0) {
                        auto call_79_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_79_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_79_1) + 0x20) = 0;
                        *(int64_t*)((char*)(x26) + 0x620) = call_79_1;
                        *(int64_t*)(call_79_1) = local_18;
                        *(int64_t*)((call_79_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(call_79_1) + 0x8) = (call_79_1 + 0x10);
                        *(int64_t*)((char*)(call_79_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_79_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_79_1) + 0x38) = 0;
                        *(int32_t*)((char*)(call_79_1) + 0x3c) = -1;
                        x24 = (int64_t)(call_79_1);
                    }
                    auto call_80_1 = sub_5e5924((x24 + 8), (this->ZombieTypeNames + ((int64_t)(int32_t)(((int32_t)x25)) * (int64_t)(int32_t)(((int32_t)x21)))));
                    x25 = (int64_t)(call_80_1);
                    if ((x24 + 16) == x25) goto loc_1295acc;
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x25 + 56));
                    goto loc_1295ad4;
                }
                auto call_82_1 = sub_1557fc0(x0, ((uint64_t)((local_68 - local_60)) >> 3));
                auto call_82_2 = sub_1557fc0(*(int64_t*)((char*)(arg1) + 0x8), (((int32_t)(((uint64_t)((this->PlantTypeNames_end - this->PlantTypeNames)) >> 3))) * ((int32_t)x27)));
                local_38 = 0;
                local_40 = 0;
                local_30 = 0;
                auto v82_3 = (this->PlantTypeNames + ((int64_t)(int32_t)(((int32_t)(call_82_2))) * (int64_t)(int32_t)(((int32_t)x21))));
                x0 = (int64_t)(call_82_2);
                x8 = (int64_t)(this->PlantTypeNames);
                x9 = (int64_t)(v82_3);
                x22 = (int64_t)(*(int32_t*)((local_60 + (((int64_t)(int32_t)(((int32_t)(call_82_1)))) << 3))));
                x23 = (int64_t)(*(int32_t*)((char*)((local_60 + (((int64_t)(int32_t)(((int32_t)(call_82_1)))) << 3))) + 0x4));
                if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(x9);
                } else {
                    int64_t prev_x8_84 = x8;
                    x8 = (int64_t)((x8 + (((int32_t)(x0)) * x21)));
                    x24 = (int64_t)(*(int64_t*)((char*)((prev_x8_84 + (((int32_t)(x0)) * x21))) + 0x8));
                    if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_1295d08;
                    x21 = (int64_t)(x26);
                    x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x24 << 1))));
                        if (x24 != 0) goto loc_1295b90;
                        goto loc_1295ba0;
                    }
                    auto call_90_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                    x26 = (int64_t)(call_90_1);
                    x27 = 0xaaaaaaab;
                    loc_1295b90:
                    memcpy@plt(x26, x25, x24);
                    loc_1295ba0:
                    *(uint8_t*)((char*)(x26) + x24) = 0;
                    int64_t prev_x21_92 = x21;
                    x21 = 24;
                    x26 = (int64_t)(prev_x21_92);
                }
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                if (x0 == 0) {
                    auto call_94_1 = operator_new@plt(8);
                    sub_9b9a50(call_94_1);
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                    x24 = (int64_t)(call_94_1);
                }
                auto call_95_1 = sub_9bb46c(x0, ((int32_t)x22), ((int32_t)x23), &local_30, 0x2513080);
                sub_1271688(call_95_1, 6, d9, 0.0f, 0.0f);
                x8 = (int64_t)(local_30);
                if (((x8) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                loc_1295c10:
                if (x24 != x8) {
                    do {
                        if (((int32_t)x22) == ((int32_t)(*(int32_t*)(x24)))) {
                            if (((int32_t)x23) == ((int32_t)(*(int32_t*)((char*)(x24) + 0x4)))) goto loc_1295c40;
                        }
                        x24 = (int64_t)((x24 + 8));
                    } while (x8 != x24);
                    loc_1295c40:
                    if (x24 != x8) {
                        x25 = (int64_t)(((int64_t)((x8 - (x24 + 8))) >> 3));
                        if ((x8 - (x24 + 8)) != 0) {
                            memmove@plt(x24);
                        }
                        local_68 = (int64_t)((x24 + (x25 << 3)));
                        x8 = (int64_t)((x24 + (x25 << 3)));
                    }
                }
                if (x24 != x8) {
                    do {
                        if (((int32_t)x22) == ((int32_t)(*(int32_t*)(x24)))) {
                            if (((int32_t)x23) == ((int32_t)(*(int32_t*)((char*)(x24) + 0x4)))) goto loc_1295c98;
                        }
                        x24 = (int64_t)((x24 + 8));
                    } while (x8 != x24);
                    loc_1295c98:
                    if (x24 != x8) {
                        x22 = (int64_t)(((int64_t)((x8 - (x24 + 8))) >> 3));
                        if ((x8 - (x24 + 8)) != 0) {
                            memmove@plt(x24);
                        }
                        local_80 = (int64_t)((x24 + (x22 << 3)));
                    }
                }
                local_94 = (int64_t)(((int32_t)((((int32_t)(local_94)) - 1))));
            } while ((((int32_t)(local_94)) - 1) != 0);
        }
        loc_1295cd0:
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            local_50 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            local_68 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_78);
        if (x0 == 0) goto loc_12953ec;
        local_80 = (int64_t)(x0);
        auto call_119_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_119_1);
        goto loc_12953ec;
        loc_1295578: // loop header
        x8 = (int64_t)(local_88);
        x9 = (int64_t)(local_80);
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_1295580;
        loc_129568c: // loop header
        x8 = (int64_t)(local_70);
        x9 = (int64_t)(local_68);
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_1295694;
        loc_12958f8:
        local_18 = 1;
        s0 = (float)(this->BlocksMax_Max);
        s9 = (float)(this->PlantColumnMin_Max);
        s10 = (float)(this->PlantColumnMax_Max);
        s11 = (float)(this->ZombieColumnMin_Max);
        s12 = (float)(this->ZombieColumnMax_Max);
        s13 = (float)(this->BlocksMin_Max);
        goto loc_129552c;
        loc_129591c:
        s0 = (float)(this->PctGoodBlocks_Max);
        if (((int32_t)x21) == 0) goto loc_1295cd0;
        goto loc_1295924;
        loc_1295acc:
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        loc_1295ad4:
        auto call_89_1 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_28);
        auto call_89_4 = sub_aae9f0(call_89_1, &local_20, 0xfffffffb, 7, -1);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(float*)(&local_30) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x22) << 6))) + 232))))));
        *(float*)(&local_34) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x23) * 76))) + 222))))));
        local_38 = 0;
        sub_628058(call_89_4, &local_30);
        sub_c40cc0(call_89_4, 31, 0, d9, 0.0f);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x24 = (int64_t)(call_89_4);
        goto loc_1295c10;
        loc_1295d08:
        throw_length_error_0x5ac64c(&local_30);
        // 0x1295398..0x1295e10: 670 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 28 stack-frame save/restore/adjust; 153 basic blocks (14 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x661c5c (364 bytes, 91 instructions, role=helper_d4, classCallers=16)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_661c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_661b1c(arg0);
        sub_1232824(call_0_1, arg1, 2);
        sub_ac4638(call_0_1, 1);
        *(int32_t*)((char*)(arg0) + 0x28) = 2;
        x0 = (int64_t)((arg0 + 48));
        if (x0 != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        auto call_2_1 = sub_14ceebc();
        auto v2_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_4 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624)) << 3));
        auto v2_5 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397) - (((uint64_t)(v2_3) >> 1) * 624)) << 3));
        auto v2_6 = ((v2_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v2_4)) & 1)))) & 0x9908b0df) ^ v2_5) ^ ((uint64_t)(v2_6) >> 1));
        *(int64_t*)((char*)(call_2_1) + 0x1380) = ((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624));
        auto v2_7 = (((uint64_t)(*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v2_8 = (0x9d2c5680 & ((v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) << 7));
        auto v2_9 = (0xefc60000 & ((v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))) << 15));
        auto v2_10 = (v2_9 ^ (v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))));
        float fv2_11 = ((*(float*)((char*)(arg0) + 0x4c) - *(float*)((char*)(arg0) + 0x48)) * ((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0x50) = (*(float*)((char*)(arg0) + 0x48) + fv2_11);
        return call_2_1;
        // 0x661c5c..0x661dc8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9bb46c (364 bytes, 91 instructions, role=helper_d1, classCallers=17)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bb46c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x24 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x24 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x24 + 8), arg3);
        x23 = (int64_t)(call_2_1);
        if ((x24 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto call_5_3 = sub_9bb1e0(arg0, ((int32_t)x21), ((int32_t)x20), &local_8, arg4);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(call_5_3);
        return x19;
        // 0x9bb46c..0x9bb5d8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1271688 (92 bytes, 23 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0;
        float s2 = 0.0f;
        double d2 = 0.0;
        nzcv = arm64_fcmp_nzcv(farg2, 0.0f); // 0x12716a4
        x19 = (int64_t)(((int32_t)(arg1)));
        s2 = (float)(farg2);
        if (s2 != 0.0f) {
            sub_129c238((arg0 + 400), ((int32_t)x19), d2);
        }
        return sub_1279328((arg0 + 400), arg0, ((int32_t)x19), farg0, farg1);
        // 0x1271688..0x12716e4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1279328 (420 bytes, 105 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1279328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s10 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x1279358
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x1279374
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x24 = (int64_t)(((int32_t)(x19)));
            s10 = (float)(3.4028235e+38f);
            if (farg0 != s10) {
                x22 = (int64_t)TimeMgr::GetInstance();
                s10 = (float)((((TimeMgr*)(x22))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x23 + (x24 << 4))) + 0x4), s10); // 0x12793d0
                if (*(float*)((char*)((x23 + (x24 << 4))) + 0x4) >= s10) {
                    loc_12794ac:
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
            nzcv = arm64_fcmp_nzcv(farg1, 0.0f); // 0x127941c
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
            return sub_127a0bc(arg1, ((int32_t)x19));
        }
        goto loc_12794ac;
        // 0x1279328..0x12794cc: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x127a0bc (4436 bytes, 1109 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127a0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_81 = 0, local_85 = 0, local_88 = 0, local_89 = 0, local_90 = 0;
        sub_1279f84(arg0);
        x8 = (int64_t)((((int32_t)(((int32_t)(arg1)))) - 1));
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(23)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c2c28c) + (x8 << 2)) + g_data_0x1c2c28c)))))) { // jump table @ 0x1c2c28c
                case 0: goto loc_127a750;
                case 1: goto loc_127a89c;
                case 2: case 3: case 4: case 8: case 10: case 11: case 12: case 13: case 16: case 17: case 18: case 22: goto loc_127af7c;
                case 5: goto loc_127a3f0;
                case 6: case 7: goto loc_127a160;
                case 9: goto loc_127a2ac;
                case 14: goto loc_127a51c;
                case 15: goto loc_127a608;
                case 19: goto loc_127a138;
                case 20: case 21: case 23: goto loc_127a110;
                default: goto loc_127af7c;
            }
            loc_127a750:
            arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 16;
            local_81 = 0x7966696469757173;
            local_89 = 0;
            auto vcall_42_4 = ((RtObject*)((arg0 + 544)))->vfunc_12(&local_80);
            x21 = (int64_t)((arg0 + 544));
            x22 = (int64_t)(((int32_t)(vcall_42_4)));
            x25 = 0x7966696469757173;
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if (((int32_t)x22) == -1) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
                if (x22 == 0) {
                    auto call_46_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_46_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_46_1) + 0x20) = 0;
                    *(int64_t*)((call_46_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x23) + 0x198) = call_46_1;
                    *(int64_t*)((char*)(call_46_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_46_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_46_1) + 0x38) = 0;
                    *(int64_t*)(call_46_1) = &vtable_ObjectTypeDirectory_GridItemType;
                    *(int64_t*)((char*)(call_46_1) + 0x8) = (call_46_1 + 0x10);
                    *(int32_t*)((char*)(call_46_1) + 0x3c) = -1;
                    x22 = (int64_t)(call_46_1);
                }
                std::string sso_80 = "planttarget_squid";
                auto call_47_1 = sub_5d08ec((x22 + 8), &sso_80);
                x23 = (int64_t)(call_47_1);
                if ((x22 + 16) != x23) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                }
                sub_10b035c(arg0, /* sret_x8= */ &local_78);
                RtWeakPtr_InitNull_0x14d90dc(&local_70);
                RtWeakPtr_CopyAssign_0x14d920c(&local_70, &local_48);
                auto call_88_4 = sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_70, local_78, local_7c);
                RtWeakPtr_Reset_0x14d9154(&local_70);
                auto call_88_6 = GridItemPlantConditionTarget_getRtClass_0xc94704();
                auto vcall_88_7 = call_88_4->vfunc_4(call_88_6);
                *(int32_t*)((char*)(((((vcall_88_7) & 1) != 0) ? call_88_4 : 0)) + 0x198) = 1;
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_68);
                RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_80);
                sub_133e6c4(((((vcall_88_7) & 1) != 0) ? call_88_4 : 0), &local_68);
                RtWeakPtr_Reset_0x14d9154(&local_68);
                RtWeakPtr_Reset_0x14d9154(&local_80);
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                local_80 = 16;
                local_81 = (int64_t)(x25);
                local_89 = 0;
                auto call_88_15 = sub_6622f0(x21, &local_80);
                x21 = (int64_t)(call_88_15);
                x22 = (int64_t)(call_88_4);
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x22 + 8));
                RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), &local_60);
                RtWeakPtr_Reset_0x14d9154(&local_60);
                local_80 = 0;
                local_88 = 0x41a00000;
                x21->vfunc_3(arg0, &local_80, 1);
                loc_127af74:
                RtWeakPtr_Reset_0x14d9154(&local_48);
            }
        }
        loc_127af7c:
        auto vcall_92_1 = arg0->vfunc_52(((int32_t)x19));
        x0 = (int64_t)(vcall_92_1);
        return x0;
        loc_127a110:
        arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
        loc_127a138:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        loc_127a13c: // loop header
        x0->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        goto loc_127af7c;
        loc_127a160:
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 10;
        local_81 = 0x736f7266;
        local_85 = 116;
        auto call_5_1 = sub_6622f0((arg0 + 576), &local_80);
        x21 = (int64_t)(call_5_1);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_7_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_7_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_7_1) + 0x1d) = *(int64_t*)((char*)("POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT") + 0x1d);
        *(__int128*)(call_7_1) = *(__int128*)("POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT");
        *(__int128*)((char*)(call_7_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT") + 0x10);
        *(uint8_t*)((char*)(call_7_1) + 0x25) = 0;
        sub_105cef0(&local_80, /* sret_x8= */ &local_78);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
        sub_6614f0(x21, x22);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((int32_t)x19) == 7) {
            sso_80 = "chill_stage1";
            sub_661c00(x21, &sso_80, 2);
        } else {
            sso_80 = "chill_stage2";
            sub_661c00(x21, &sso_80, 2);
        }
        loc_127aa28:
        x8 = (int64_t)(*(int64_t*)(x21));
        x9 = 0x41a00000;
        loc_127aa40:
        local_80 = 0;
        local_88 = (int64_t)(((int32_t)x9));
        x21->vfunc_3(arg0, &local_80, 1);
        goto loc_127af7c;
        loc_127a2ac:
        sso_80 = "stunned_by_zombie_love";
        *(__int128*)(&local_0) = *(__int128*)("stunned_by_zombie_love");
        auto vcall_15_1 = ((RtObject*)((arg0 + 576)))->vfunc_12(&sso_80);
        x21 = (int64_t)((arg0 + 576));
        x22 = (int64_t)(((int32_t)(vcall_15_1)));
        x23 = (int64_t)(*(int64_t*)((char*)("stunned_by_zombie_love") + 0xe));
        if (((int32_t)x22) == -1) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
            local_80 = 44;
            *(__int128*)(&local_81) = *(__int128*)(&local_0);
            auto call_18_3 = sub_6622f0(x21, &local_80);
            x21 = (int64_t)(call_18_3);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            auto call_20_1 = operator_new@plt(64);
            local_90 = (int64_t)(call_20_1);
            *(__int128*)(&local_80) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
            *(__int128*)(call_20_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE");
            *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE") + 0x10);
            *(__int128*)((char*)(call_20_1) + 0x20) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE") + 0x20);
            *(uint8_t*)((char*)(call_20_1) + 0x30) = 0;
            sub_105cef0(&local_80, /* sret_x8= */ &local_78);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
            sub_6614f0(x21, x22);
            RtWeakPtr_Reset_0x14d9154(&local_78);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            sso_80 = "animation";
            sub_661c00(x21, &sso_80, 2);
            goto loc_127aa28;
        }
        goto loc_127af7c;
        loc_127a3f0:
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 16;
        local_81 = 0x6465627563656369;
        local_89 = 0;
        auto vcall_23_3 = ((RtObject*)((arg0 + 544)))->vfunc_12(&local_80);
        x21 = (int64_t)((arg0 + 544));
        x22 = (int64_t)(((int32_t)(vcall_23_3)));
        x25 = 0x6465627563656369;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((int32_t)x22) == -1) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
            if (x22 == 0) {
                auto call_27_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_27_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_27_1) + 0x20) = 0;
                *(int64_t*)((call_27_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x198) = call_27_1;
                *(int64_t*)((char*)(call_27_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_27_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_27_1) + 0x38) = 0;
                *(int64_t*)(call_27_1) = &vtable_ObjectTypeDirectory_GridItemType;
                *(int64_t*)((char*)(call_27_1) + 0x8) = (call_27_1 + 0x10);
                *(int32_t*)((char*)(call_27_1) + 0x3c) = -1;
                x22 = (int64_t)(call_27_1);
            }
            sso_80 = "planttarget_iceblock";
            auto call_28_1 = sub_5d08ec((x22 + 8), &sso_80);
            x23 = (int64_t)(call_28_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
            }
            sub_10b035c(arg0, /* sret_x8= */ &local_78);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_48);
            auto call_70_4 = sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_28, local_78, local_7c);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_70_6 = GridItemPlantConditionTarget_getRtClass_0xc94704();
            auto vcall_70_7 = call_70_4->vfunc_4(call_70_6);
            *(int32_t*)((char*)(((((vcall_70_7) & 1) != 0) ? call_70_4 : 0)) + 0x198) = 6;
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_80);
            sub_133e6c4(((((vcall_70_7) & 1) != 0) ? call_70_4 : 0), &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 16;
            local_81 = (int64_t)(x25);
            local_89 = 0;
            auto call_70_15 = sub_6622f0(x21, &local_80);
            x21 = (int64_t)(call_70_15);
            x22 = (int64_t)(call_70_4);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 8));
            RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            local_80 = 0;
            local_88 = 0x41a00000;
            x21->vfunc_3(arg0, &local_80, 1);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 10;
            local_81 = 0x736f7266;
            local_85 = 116;
            auto vcall_72_6 = ((RtObject*)((arg0 + 576)))->vfunc_12(&local_80);
            x21 = (int64_t)((arg0 + 576));
            x22 = (int64_t)(((int32_t)(vcall_72_6)));
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if (((int32_t)x22) != -1) {
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                local_80 = 10;
                local_81 = 0x736f7266;
                local_85 = 116;
                auto call_75_1 = sub_6622f0(x21, &local_80);
                x21 = (int64_t)(call_75_1);
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                sso_80 = "chill_stage2";
                sub_661dc8(x21, &sso_80, 2);
            }
            goto loc_127af74;
        }
        goto loc_127af7c;
        loc_127a51c:
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 6;
        local_81 = 0x74656e;
        auto call_30_3 = sub_6622f0((arg0 + 576), &local_80);
        x21 = (int64_t)(call_30_3);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_32_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_32_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_32_1) + 0x1b) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT") + 0x1b);
        *(__int128*)(call_32_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT");
        *(__int128*)((char*)(call_32_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT") + 0x10);
        *(uint8_t*)((char*)(call_32_1) + 0x2b) = 0;
        sub_105cef0(&local_80, /* sret_x8= */ &local_78);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
        sub_6614f0(x21, x22);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_80 = 0;
        local_88 = 0;
        local_80 = 10;
        local_81 = 0x52415453;
        local_85 = 84;
        local_48 = 0;
        local_48 = 8;
        local_90 = 0;
        local_58 = 0;
        sub_661c5c(x21, &local_80, &local_48);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        x8 = (int64_t)(*(int64_t*)(x21));
        x9 = 0x41200000;
        goto loc_127aa40;
        loc_127a608:
        arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 10;
        local_81 = 0x63756173;
        local_85 = 101;
        auto vcall_35_4 = ((RtObject*)((arg0 + 544)))->vfunc_12(&local_80);
        x21 = (int64_t)((arg0 + 544));
        x22 = (int64_t)(((int32_t)(vcall_35_4)));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((int32_t)x22) == -1) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
            if (x22 == 0) {
                auto call_39_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_39_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x20) = 0;
                *(int64_t*)((call_39_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x198) = call_39_1;
                *(int64_t*)((char*)(call_39_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_39_1) + 0x38) = 0;
                *(int64_t*)(call_39_1) = &vtable_ObjectTypeDirectory_GridItemType;
                *(int64_t*)((char*)(call_39_1) + 0x8) = (call_39_1 + 0x10);
                *(int32_t*)((char*)(call_39_1) + 0x3c) = -1;
                x22 = (int64_t)(call_39_1);
            }
            sso_80 = "planttarget_sauce";
            auto call_40_1 = sub_5d08ec((x22 + 8), &sso_80);
            x23 = (int64_t)(call_40_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
            }
            sub_10b035c(arg0, /* sret_x8= */ &local_78);
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_48);
            auto call_82_4 = sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_40, local_78, local_7c);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            auto call_82_6 = GridItemPlantConditionTarget_getRtClass_0xc94704();
            auto vcall_82_7 = call_82_4->vfunc_4(call_82_6);
            *(int32_t*)((char*)(((((vcall_82_7) & 1) != 0) ? call_82_4 : 0)) + 0x198) = 16;
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_80);
            sub_133e6c4(((((vcall_82_7) & 1) != 0) ? call_82_4 : 0), &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            *(int32_t*)((char*)(((((vcall_82_7) & 1) != 0) ? call_82_4 : 0)) + 0x24) = 1;
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 10;
            local_81 = 0x63756173;
            local_85 = 101;
            auto call_82_15 = sub_6622f0(x21, &local_80);
            x21 = (int64_t)(call_82_15);
            x22 = (int64_t)(call_82_4);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + 8));
            RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            local_80 = 0;
            local_88 = 0x41a00000;
            x21->vfunc_3(arg0, &local_80, 1);
            goto loc_127af74;
        }
        goto loc_127af7c;
        loc_127a89c:
        arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        goto loc_127a13c;
        // 0x127a0bc..0x127b210: 1109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 182 basic blocks (59 unwind)
    }

    // helper @ 0x1294380 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto DangerRoomIceBlockDesigner_getRtClass_0x1294380(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e8a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e8a8) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomIceBlockDesigner", call_1_2, &DangerRoomIceBlockDesigner_construct_0x1294450);
            DangerRoomIceBlockDesigner_registerClass_0x12944b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e8a8));
        }
        return x0;
        // 0x1294380..0x12943e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1294450 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto DangerRoomIceBlockDesigner_construct_0x1294450(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(176);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_DangerRoomIceBlockDesigner;
        memset@plt((call_0_1 + 40), 0, 136);
        return call_0_1;
        // 0x1294450..0x12944b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12944b8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto DangerRoomIceBlockDesigner_registerClass_0x12944b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("DangerRoomIceBlockDesigner") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("DangerRoomIceBlockDesigner");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DangerRoomIceBlockDesigner_buildSymbols_0x12945a0, 176, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12944b8..0x1294598: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12945a0 (2028 bytes, 507 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto DangerRoomIceBlockDesigner_buildSymbols_0x12945a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_2b = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e8a8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8a8) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomIceBlockDesigner", call_1_2, &DangerRoomIceBlockDesigner_construct_0x1294450);
            DangerRoomIceBlockDesigner_registerClass_0x12944b8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8a8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8a8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x8a8) = call_3_1;
            auto call_3_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_3_1->vfunc_8("DangerRoomIceBlockDesigner", call_3_2, &DangerRoomIceBlockDesigner_construct_0x1294450);
            DangerRoomIceBlockDesigner_registerClass_0x12944b8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8a8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_4_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("DangerRoomLevelDesigner") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("DangerRoomLevelDesigner");
        *(uint8_t*)((char*)(call_4_1) + 0x17) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_40);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_40 = 0;
        local_48 = 0;
        local_40 = 20;
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        local_50 = 0;
        local_30 = 0;
        std::string sso_40 = "LevelRange";
        local_29 = 25959;
        local_2b = 0;
        auto call_6_2 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 40, call_6_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "PlantColumnMin";
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        local_30 = 0;
        local_29 = 25959;
        local_2b = 0;
        auto call_10_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 48, call_10_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "PlantColumnMax";
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        local_30 = 0;
        local_29 = 25959;
        local_2b = 0;
        auto call_14_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 56, call_14_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        local_40 = 0;
        local_48 = 0;
        local_40 = 30;
        local_48 = (int64_t)(*(int64_t*)((char*)("ZombieColumnMin") + 0x7));
        local_50 = 0;
        local_30 = 0;
        sso_40 = "ZombieColumnMin";
        local_29 = 25959;
        local_2b = 0;
        auto call_18_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 64, call_18_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        local_40 = 0;
        local_48 = 0;
        local_40 = 30;
        local_48 = (int64_t)(*(int64_t*)((char*)("ZombieColumnMax") + 0x7));
        local_50 = 0;
        local_30 = 0;
        sso_40 = "ZombieColumnMax";
        local_29 = 25959;
        local_2b = 0;
        auto call_22_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 72, call_22_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "BlocksMin";
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        local_30 = 0;
        local_29 = 25959;
        local_2b = 0;
        auto call_26_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 80, call_26_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "BlocksMax";
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        local_30 = 0;
        local_29 = 25959;
        local_2b = 0;
        auto call_30_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 88, call_30_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        sso_40 = "PctGoodBlocks";
        local_30 = 0;
        local_29 = 25959;
        local_2b = 0;
        auto call_34_1 = sub_161b22c(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 96, call_34_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "PlantTypeNames";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_38_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_38_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_38_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(&local_0) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(call_38_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_38_1) + 0x18) = 0;
        auto call_38_2 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 104, call_38_2);
        x21 = (int64_t)(*(int64_t*)((char*)("std::vector<std::string>") + 0x10));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 30;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sso_40 = "ZombieTypeNames";
        auto call_42_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_42_1);
        *(int64_t*)((char*)(call_42_1) + 0x10) = x21;
        *(uint8_t*)((char*)(call_42_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&local_10);
        *(__int128*)(call_42_1) = *(__int128*)(&local_0);
        auto call_42_2 = sub_5c2ba8(arg0, &local_20);
        auto vcall_42_3 = arg0->vfunc_13(arg1, &sso_40, 128, call_42_2);
        x0 = (int64_t)(vcall_42_3);
        if (((local_20) & 1) != 0) {
            auto call_43_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_43_1);
        }
        return x0;
        // 0x12945a0..0x1294d8c: 507 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 66 basic blocks (10 unwind)
    }

    // helper @ 0x129c238 (16 bytes, 4 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129c238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x20) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))) + 0xc) = farg0;
        return;
        // 0x129c238..0x129c248: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x155806c (60 bytes, 15 instructions, role=helper_d1, classCallers=17)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155806c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        return call_0_1;
        // 0x155806c..0x15580a8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x24b6dc8) ---
    //   [0] 0x12943e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1294598  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1297a40  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1297b70  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1294d8c  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x5b33e8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [15] 0x5b33ec  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [16] 0x5b33f0  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [17] 0x5b33f4  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [18] 0x5b33f8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [19] 0x5b33fc  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [20] 0x925de8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [21] 0x1295398  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [22] 0x5b3404  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
};
