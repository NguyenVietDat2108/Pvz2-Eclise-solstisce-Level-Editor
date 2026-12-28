// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomDarkEventGenerator | VTable: 0x24c68f0 (23 virtual slots) | type_info 0x24c69b0 | sizeof: 0x450 (1104 bytes)
// C++ name: DangerRoomDarkEventGenerator
// Inheritance (RTTI primary bases): DangerRoomDarkEventGenerator -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomDarkEventGenerator : public DangerRoomLevelDesigner {
public:
    // Member Fields (69 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    int64_t GravestoneSpawnEventsPerFlagWaveMin; // +0x28 (DangerRoomDarkEventGenerator :: BoundedLine, default={"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}})
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    int64_t ptr_68; // +0x68
    int64_t GravestoneSpawnEventsPerFlagWaveMax; // +0x78 (DangerRoomDarkEventGenerator :: BoundedLine, default={"YIntercept":0,"SlopeCoefficient":1,"LowerLimit":{},"UpperLimit":{}})
    uint8_t u8_88; // +0x88
    int64_t ptr_98; // +0x98
    int64_t ptr_b8; // +0xb8
    int64_t GravestonesPerSpawnEventMin; // +0xc8 (DangerRoomDarkEventGenerator :: BoundedLine, default={"YIntercept":1,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}})
    uint8_t u8_d8; // +0xd8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_108; // +0x108
    int64_t GravestonesPerSpawnEventMax; // +0x118 (DangerRoomDarkEventGenerator :: BoundedLine, default={"YIntercept":0,"SlopeCoefficient":1,"LowerLimit":{},"UpperLimit":{}})
    uint8_t u8_128; // +0x128
    int64_t ptr_138; // +0x138
    uint8_t u8_148; // +0x148
    int64_t ptr_158; // +0x158
    int64_t BeneficialGravestonesPerSpawnEventMin; // +0x168 (DangerRoomDarkEventGenerator :: BoundedLine, default={"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}})
    uint8_t u8_178; // +0x178
    int64_t ptr_188; // +0x188
    uint8_t u8_198; // +0x198
    int64_t ptr_1a8; // +0x1a8
    int64_t BeneficialGravestonesPerSpawnEventMax; // +0x1b8 (DangerRoomDarkEventGenerator :: BoundedLine, default={"YIntercept":3,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}})
    uint8_t u8_1c8; // +0x1c8
    int64_t ptr_1d8; // +0x1d8
    uint8_t u8_1e8; // +0x1e8
    int64_t ptr_1f8; // +0x1f8
    float ChanceThatBeneficialGravestoneIsPlantfoodNotSun; // +0x208 (DangerRoomDarkEventGenerator :: float, default=0.5)
    int64_t GravestoneSpawnColumnMin; // +0x210 (DangerRoomDarkEventGenerator :: BoundedLine, default={"YIntercept":7,"SlopeCoefficient":-0.5,"LowerLimit":{},"UpperLimit":{}})
    uint8_t u8_220; // +0x220
    int64_t ptr_230; // +0x230
    uint8_t u8_240; // +0x240
    int64_t ptr_250; // +0x250
    int64_t GravestoneSpawnColumnMax; // +0x260 (DangerRoomDarkEventGenerator :: BoundedLine, default={"YIntercept":9,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}})
    uint8_t u8_270; // +0x270
    int64_t ptr_280; // +0x280
    uint8_t u8_290; // +0x290
    int64_t ptr_2a0; // +0x2a0
    int64_t NecromancyEventsPerFlagWaveMin; // +0x2b0 (DangerRoomDarkEventGenerator :: BoundedLine, default={"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}})
    uint8_t u8_2c0; // +0x2c0
    int64_t ptr_2d0; // +0x2d0
    uint8_t u8_2e0; // +0x2e0
    int64_t ptr_2f0; // +0x2f0
    int64_t NecromancyEventsPerFlagWaveMax; // +0x300 (DangerRoomDarkEventGenerator :: BoundedLine, default={"YIntercept":0,"SlopeCoefficient":1,"LowerLimit":{},"UpperLimit":{}})
    uint8_t u8_310; // +0x310
    int64_t ptr_320; // +0x320
    uint8_t u8_330; // +0x330
    int64_t ptr_340; // +0x340
    int64_t ZombiesPerNecromancyEventMin; // +0x350 (DangerRoomDarkEventGenerator :: BoundedLine, default={"YIntercept":1,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}})
    uint8_t u8_360; // +0x360
    int64_t ptr_370; // +0x370
    uint8_t u8_380; // +0x380
    int64_t ptr_390; // +0x390
    int64_t ZombiesPerNecromancyEventMax; // +0x3a0 (DangerRoomDarkEventGenerator :: BoundedLine, default={"YIntercept":0,"SlopeCoefficient":2,"LowerLimit":{},"UpperLimit":{}})
    uint8_t u8_3b0; // +0x3b0
    int64_t ptr_3c0; // +0x3c0
    uint8_t u8_3d0; // +0x3d0
    int64_t ptr_3e0; // +0x3e0
    void* SpawnZombieType; // +0x3f0 (DangerRoomDarkEventGenerator :: std::string, default="dark")
    char* SpawnZombieType_data; // +0x400 (DangerRoomDarkEventGenerator::SpawnZombieType.__data_ :: char*)
    void* GravestoneType; // +0x408 (DangerRoomDarkEventGenerator :: std::string, default="gravestone_dark")
    char* GravestoneType_data; // +0x418 (DangerRoomDarkEventGenerator::GravestoneType.__data_ :: char*)
    void* SunGravestoneType; // +0x420 (DangerRoomDarkEventGenerator :: std::string, default="gravestoneSunOnDestruction")
    char* SunGravestoneType_data; // +0x430 (DangerRoomDarkEventGenerator::SunGravestoneType.__data_ :: char*)
    void* PlantfoodGravestoneType; // +0x438 (DangerRoomDarkEventGenerator :: std::string, default="gravestonePlantfoodOnDestruction")
    char* PlantfoodGravestoneType_data; // +0x448 (DangerRoomDarkEventGenerator::PlantfoodGravestoneType.__data_ :: char*)

    // vtable[0] @ 0x134f154 (104 bytes, 26 instructions)
    // strings: ["DangerRoomDarkEventGenerator"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25916b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25916b8) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomDarkEventGenerator", call_1_2, &DangerRoomDarkEventGenerator_construct_0x134f1bc);
            DangerRoomDarkEventGenerator_registerClass_0x134f1fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25916b8));
        }
        return x0;
        // 0x134f154..0x134f1bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x134fb98 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x134fb98..0x134fba0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1351bb4 (868 bytes, 217 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomDarkEventGenerator;
        if (((this->PlantfoodGravestoneType) & 1) == 0) {
            if (((this->SunGravestoneType) & 1) != 0) goto loc_1351ed4;
            loc_1351be8: // loop header
            if (((this->GravestoneType) & 1) != 0) goto loc_1351ee4;
            loc_1351bf0: // loop header
            if (((this->SpawnZombieType) & 1) != 0) {
                loc_1351bf8: // loop header
                operator_delete@plt(this->SpawnZombieType_data);
            }
            loc_1351c00: // loop header
            this->ZombiesPerNecromancyEventMax = &vtable_BoundedLine;
            x20 = (int64_t)(&this->ZombiesPerNecromancyEventMax);
            x21 = (int64_t)(&vtable_BoundedLine);
            if (((this->u8_3d0) & 1) != 0) {
                operator_delete@plt(this->ptr_3e0);
            }
            if (((this->u8_3b0) & 1) != 0) {
                operator_delete@plt(this->ptr_3c0);
            }
            Sexy_RtObject_vfunc_2_0x163b344(x20);
            this->ZombiesPerNecromancyEventMin = (x21 + 16);
            x20 = (int64_t)(&this->ZombiesPerNecromancyEventMin);
            if (((this->u8_380) & 1) != 0) {
                operator_delete@plt(this->ptr_390);
            }
            if (((this->u8_360) & 1) != 0) {
                operator_delete@plt(this->ptr_370);
            }
            Sexy_RtObject_vfunc_2_0x163b344(x20);
            this->NecromancyEventsPerFlagWaveMax = (x21 + 16);
            x20 = (int64_t)(&this->NecromancyEventsPerFlagWaveMax);
            if (((this->u8_330) & 1) != 0) {
                operator_delete@plt(this->ptr_340);
            }
            if (((this->u8_310) & 1) != 0) {
                operator_delete@plt(this->ptr_320);
            }
            Sexy_RtObject_vfunc_2_0x163b344(x20);
            this->NecromancyEventsPerFlagWaveMin = (x21 + 16);
            x20 = (int64_t)(&this->NecromancyEventsPerFlagWaveMin);
            if (((this->u8_2e0) & 1) != 0) {
                operator_delete@plt(this->ptr_2f0);
            }
            if (((this->u8_2c0) & 1) != 0) {
                operator_delete@plt(this->ptr_2d0);
            }
            Sexy_RtObject_vfunc_2_0x163b344(x20);
            this->GravestoneSpawnColumnMax = (x21 + 16);
            x20 = (int64_t)(&this->GravestoneSpawnColumnMax);
            if (((this->u8_290) & 1) != 0) {
                operator_delete@plt(this->ptr_2a0);
            }
            if (((this->u8_270) & 1) != 0) {
                operator_delete@plt(this->ptr_280);
            }
            Sexy_RtObject_vfunc_2_0x163b344(x20);
            this->GravestoneSpawnColumnMin = (x21 + 16);
            x20 = (int64_t)(&this->GravestoneSpawnColumnMin);
            if (((this->u8_240) & 1) != 0) {
                operator_delete@plt(this->ptr_250);
            }
            if (((this->u8_220) & 1) != 0) {
                operator_delete@plt(this->ptr_230);
            }
            Sexy_RtObject_vfunc_2_0x163b344(x20);
            this->BeneficialGravestonesPerSpawnEventMax = (x21 + 16);
            x20 = (int64_t)(&this->BeneficialGravestonesPerSpawnEventMax);
            if (((this->u8_1e8) & 1) != 0) {
                operator_delete@plt(this->ptr_1f8);
            }
            if (((this->u8_1c8) & 1) != 0) {
                operator_delete@plt(this->ptr_1d8);
            }
            Sexy_RtObject_vfunc_2_0x163b344(x20);
            this->BeneficialGravestonesPerSpawnEventMin = (x21 + 16);
            x20 = (int64_t)(&this->BeneficialGravestonesPerSpawnEventMin);
            if (((this->u8_198) & 1) != 0) {
                operator_delete@plt(this->ptr_1a8);
            }
            if (((this->u8_178) & 1) != 0) {
                operator_delete@plt(this->ptr_188);
            }
            Sexy_RtObject_vfunc_2_0x163b344(x20);
            this->GravestonesPerSpawnEventMax = (x21 + 16);
            x20 = (int64_t)(&this->GravestonesPerSpawnEventMax);
            if (((this->u8_148) & 1) != 0) {
                operator_delete@plt(this->ptr_158);
            }
            if (((this->u8_128) & 1) != 0) {
                operator_delete@plt(this->ptr_138);
            }
            Sexy_RtObject_vfunc_2_0x163b344(x20);
            *(int64_t*)((this + 0xc8)) = (x21 + 16);
            x20 = (int64_t)((this + 0xc8));
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x30))) & 1) != 0) {
                operator_delete@plt(this->ptr_108);
            }
            if (((this->u8_d8) & 1) != 0) {
                operator_delete@plt(this->ptr_e8);
            }
            Sexy_RtObject_vfunc_2_0x163b344(x20);
            *(int64_t*)((this + 0x78)) = (x21 + 16);
            x20 = (int64_t)((this + 0x78));
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x30))) & 1) != 0) {
                operator_delete@plt(this->ptr_b8);
            }
            if (((this->u8_88) & 1) != 0) {
                operator_delete@plt(this->ptr_98);
            }
            Sexy_RtObject_vfunc_2_0x163b344(x20);
            *(int64_t*)((this + 0x28)) = (x21 + 16);
            x20 = (int64_t)((this + 0x28));
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x30))) & 1) != 0) {
                operator_delete@plt(this->ptr_68);
            }
            if (((this->u8_38) & 1) != 0) {
                operator_delete@plt(this->ptr_48);
            }
            Sexy_RtObject_vfunc_2_0x163b344(x20);
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_1351f04;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_1351ef8;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_1351efc;
        }
        operator_delete@plt(this->PlantfoodGravestoneType_data);
        if (((this->SunGravestoneType) & 1) == 0) goto loc_1351be8;
        loc_1351ed4:
        operator_delete@plt(this->SunGravestoneType_data);
        if (((this->GravestoneType) & 1) == 0) goto loc_1351bf0;
        loc_1351ee4:
        operator_delete@plt(this->GravestoneType_data);
        if (((this->SpawnZombieType) & 1) != 0) goto loc_1351bf8;
        goto loc_1351c00;
        loc_1351ef8:
        x0 = (int64_t)(x20);
        loc_1351efc:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_1351f04:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1351bb4..0x1351f18: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 67 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1351f18 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DangerRoomDarkEventGenerator_vfunc_2_0x1351bb4(this);
        return operator_delete@plt(this);
        // 0x1351f18..0x1351f3c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x13507c4 (548 bytes, 137 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_38 = 0;
        local_30 = 0;
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg2) + 0x30) - *(int64_t*)((char*)(arg2) + 0x28))) >> 3))) * 0xaaaaaaab);
        sub_13509e8(v0_1, *(int32_t*)((char*)(arg2) + 0x40), &local_30);
        local_8 = 0;
        local_20 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x2 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(local_30);
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        if (local_38 != x8) {
            x22 = 0;
            x24 = 0;
            x25 = 0xaaaaaaaaaaaaaaab;
            do {
                sub_1350bb0(this, x1, x2, ((int32_t)x22), (x8 + x24), sp);
                x1 = (int64_t)(*(int32_t*)(arg1));
                x2 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x8 = (int64_t)(local_30);
                x22 = (int64_t)((x22 + 1));
                x24 = (int64_t)((x24 + 48));
            } while ((uint64_t)((((int64_t)((local_38 - x8)) >> 4) * x25)) > (uint64_t)(x22));
        }
        sub_1350d50(this, x1, x2, sp, arg2);
        sub_8c8044((sp + 24), local_20);
        auto call_3_3 = sub_8c8044(sp, local_8);
        x0 = (int64_t)(call_3_3);
        if (arg2 != 0) {
            if (this != arg2) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x30));
                    x21 = (int64_t)((x20 - 48));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x20) - 0x28) = x0;
                        operator_delete@plt(x0);
                    }
                    x20 = (int64_t)(x21);
                } while (arg2 != x20);
                x0 = (int64_t)(local_30);
                goto loc_135091c;
            }
            x0 = (int64_t)(arg2);
            loc_135091c:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x13507c4..0x13509e8: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8da5e8 (572 bytes, 143 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0x8db024 (496 bytes, 124 instructions, role=helper_d2, classCallers=12)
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

    // helper @ 0x9a4d5c (460 bytes, 115 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a4d5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x20 = (int64_t)(call_3_2);
            x21 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x22 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) == -1) {
                std_ios_base_getloc@plt(x21, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
            }
            auto vcall_5_1 = x20->vfunc_8(x22, x21, ((double)(farg0)));
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_9a4e90: // loop header
        return arg0;
        // 0x9a4d5c..0x9a4f28: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0xd05efc (556 bytes, 139 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d05efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_d06094;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_d05fac;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_d05fac:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_d05fb8: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 << 4)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 << 4)), arg1);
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
                    *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_d0602c;
            }
            x24 = (int64_t)(x23);
            loc_d0602c:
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
        loc_d06094:
        x19 = 0;
        goto loc_d05fb8;
        // 0xd05efc..0xd06128: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x122ca8c (448 bytes, 112 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122ca8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_BoundedLine;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x10)) - 0x4) = ((int32_t)(*(int32_t*)(arg2)));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 0x10));
        x22 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg3);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_122cc10;
            x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_122cb50;
                goto loc_122cb60;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_122cb50:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_122cb60:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) - 0x8) = *(int64_t*)((char*)(arg3) + 0x18);
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg4);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_122cc18;
            x24 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_122cbdc;
                goto loc_122cbec;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_122cbdc:
            auto call_16_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_122cbec:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg4) + 0x18);
        return x0;
        loc_122cc10:
        throw_length_error_0x5ac64c(arg0);
        loc_122cc18:
        throw_length_error_0x5ac64c(x22);
        // 0x122ca8c..0x122cc4c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x131882c (100 bytes, 25 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_131882c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int32_t*)(x8) = ((int32_t)x1);
            *(int64_t*)((char*)(x0) + 0x8) = (x8 + 0x4);
        } else {
            auto call_2_1 = sub_5ff174(x0, &local_4);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x131882c..0x1318890: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1318920 (120 bytes, 30 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1318920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x20 != x8) {
            loc_1318944: // loop header
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x21)) {
                x20 = (int64_t)((x20 + 4));
                if (x8 != x20) goto loc_1318944;
            }
        }
        if (x20 != x8) {
            x22 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
            if ((x8 - (x20 + 4)) != 0) {
                memmove@plt(x20);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = (x20 + (x22 << 2));
        }
        return ((int32_t)x21);
        // 0x1318920..0x1318998: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1318abc (60 bytes, 15 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1318abc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557f98(arg1, ((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        return *(int32_t*)((char*)(*(int64_t*)(arg0)) + (call_0_1 << 2));
        // 0x1318abc..0x1318af8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1318af8 (52 bytes, 13 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1318af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x9 == x8) {
        } else {
            loc_1318b14:
            if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x1)) goto loc_1318b08;
        }
        do {
            return (x9 != x8);
            loc_1318b08: // loop header
            x8 = (int64_t)((x8 + 4));
        } while (x9 == x8);
        goto loc_1318b14;
        // 0x1318af8..0x1318b2c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x134f0ec (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto DangerRoomDarkEventGenerator_getRtClass_0x134f0ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25916b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25916b8) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomDarkEventGenerator", call_1_2, &DangerRoomDarkEventGenerator_construct_0x134f1bc);
            DangerRoomDarkEventGenerator_registerClass_0x134f1fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25916b8));
        }
        return x0;
        // 0x134f0ec..0x134f154: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x134f1bc (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto DangerRoomDarkEventGenerator_construct_0x134f1bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1104);
        sub_134f2dc();
        return call_0_1;
        // 0x134f1bc..0x134f1fc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x134f1fc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto DangerRoomDarkEventGenerator_registerClass_0x134f1fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("DangerRoomDarkEventGenerator") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("DangerRoomDarkEventGenerator");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DangerRoomDarkEventGenerator_buildSymbols_0x134fba0, 1104, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x134f1fc..0x134f2dc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x134f2dc (2236 bytes, 559 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134f2dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_54 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_90 = 0, local_a4 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_DangerRoomDarkEventGenerator;
        local_58 = 0;
        local_80 = 0;
        sub_122ca8c((arg0 + 40), &local_58, &local_80, 0x2593cb8, 0x2593cd8);
        local_58 = 0;
        local_a4 = 0x3f800000;
        local_7c = 0x40400000;
        sub_1351f3c(&local_80, &local_7c);
        sub_122ca8c((arg0 + 120), &local_58, &local_a4, 0x2593cb8, &local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_58 = 0x3f800000;
        local_80 = 0;
        sub_122ca8c((arg0 + 200), &local_58, &local_80, 0x2593cb8, 0x2593cd8);
        local_58 = 0;
        local_a4 = 0x3f800000;
        local_7c = 0x41200000;
        sub_1351f3c(&local_80, &local_7c);
        sub_122ca8c((arg0 + 280), &local_58, &local_a4, 0x2593cb8, &local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_58 = 0;
        local_80 = 0;
        sub_122ca8c((arg0 + 360), &local_58, &local_80, 0x2593cb8, 0x2593cd8);
        local_58 = 0x40400000;
        local_80 = 0;
        sub_122ca8c((arg0 + 440), &local_58, &local_80, 0x2593cb8, 0x2593cd8);
        *(int32_t*)((char*)(arg0) + 0x208) = 0x3f000000;
        local_a4 = 0x40e00000;
        local_78 = 0x40000000;
        local_7c = 0xbf000000;
        sub_1351f3c(&local_80, &local_78);
        local_54 = 0x40e00000;
        sub_1351f3c(&local_58, &local_54);
        sub_122ca8c((arg0 + 528), &local_a4, &local_7c, &local_80, &local_58);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_58 = 0x41100000;
        local_80 = 0;
        sub_122ca8c((arg0 + 608), &local_58, &local_80, 0x2593cb8, 0x2593cd8);
        local_58 = 0;
        local_80 = 0;
        sub_122ca8c((arg0 + 688), &local_58, &local_80, 0x2593cb8, 0x2593cd8);
        local_58 = 0;
        local_a4 = 0x3f800000;
        local_7c = 0x40400000;
        sub_1351f3c(&local_80, &local_7c);
        sub_122ca8c((arg0 + 768), &local_58, &local_a4, 0x2593cb8, &local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_58 = 0x3f800000;
        local_80 = 0;
        sub_122ca8c((arg0 + 848), &local_58, &local_80, 0x2593cb8, 0x2593cd8);
        local_58 = 0;
        local_a4 = 0x40000000;
        local_7c = 0x41700000;
        sub_1351f3c(&local_80, &local_7c);
        sub_122ca8c((arg0 + 928), &local_58, &local_a4, 0x2593cb8, &local_80);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        *(__int128*)((char*)(arg0) + 0x3f0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x400) = 0.0;
        *(uint8_t*)((char*)(arg0) + 0x3f0) = 8;
        *(int32_t*)((arg0 + 1009)) = 0x6b726164;
        *(uint8_t*)((char*)(arg0) + 0x408) = 30;
        *(uint8_t*)((char*)(arg0) + 0x3f5) = 0;
        *(__int128*)((char*)(arg0) + 0x410) = 0.0;
        *(int64_t*)((arg0 + 1033)) = *(int64_t*)("gravestone_dark");
        *(int64_t*)((char*)(arg0) + 0x410) = *(int64_t*)((char*)("gravestone_dark") + 0x7);
        *(uint8_t*)((char*)(arg0) + 0x418) = 0;
        *(int64_t*)((char*)(arg0) + 0x430) = 0;
        *(int64_t*)((char*)(arg0) + 0x428) = 0;
        *(int64_t*)((char*)(arg0) + 0x420) = 0;
        auto call_12_1 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0x430) = call_12_1;
        *(__int128*)((char*)(arg0) + 0x420) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xa) = *(__int128*)((char*)("gravestoneSunOnDestruction") + 0xa);
        *(__int128*)(call_12_1) = *(__int128*)("gravestoneSunOnDestruction");
        *(uint8_t*)((char*)(call_12_1) + 0x1a) = 0;
        *(int64_t*)((char*)(arg0) + 0x448) = 0;
        *(__int128*)((arg0 + 1080)) = 0.0;
        auto call_12_2 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x448) = call_12_2;
        *(__int128*)((arg0 + 1080)) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_12_2) = *(__int128*)("gravestonePlantfoodOnDestruction");
        *(__int128*)((char*)(call_12_2) + 0x10) = *(__int128*)((char*)("gravestonePlantfoodOnDestruction") + 0x10);
        *(uint8_t*)((char*)(call_12_2) + 0x20) = 0;
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0x134f2dc..0x134fb98: 559 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 115 basic blocks (20 unwind)
    }

    // helper @ 0x134fba0 (3108 bytes, 777 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto DangerRoomDarkEventGenerator_buildSymbols_0x134fba0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25916b8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6b8) = call_1_1;
            auto call_1_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_1_1->vfunc_8("DangerRoomDarkEventGenerator", call_1_2, &DangerRoomDarkEventGenerator_construct_0x134f1bc);
            DangerRoomDarkEventGenerator_registerClass_0x134f1fc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6b8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6b8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6b8) = call_3_1;
            auto call_3_2 = DangerRoomLevelDesigner_getRtClass_0x1315e98();
            call_3_1->vfunc_8("DangerRoomDarkEventGenerator", call_3_2, &DangerRoomDarkEventGenerator_construct_0x134f1bc);
            DangerRoomDarkEventGenerator_registerClass_0x134f1fc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6b8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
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
        auto call_6_2 = operator_new@plt(48);
        local_28 = 0;
        local_30 = 0;
        local_50 = (int64_t)(call_6_2);
        *(__int128*)(call_6_2) = *(__int128*)("GravestoneSpawnEventsPerFlagWaveMin");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("GravestoneSpawnEventsPerFlagWaveMin") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x22) = 110;
        *(uint16_t*)((char*)(call_6_2) + 0x20) = 26957;
        local_28 = 22;
        local_31 = 0x656e69;
        local_38 = 0;
        *(uint8_t*)((char*)(call_6_2) + 0x23) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        auto call_6_3 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &local_40, 40, call_6_3);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_10_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_10_1) + 0x22) = 120;
        *(uint16_t*)((char*)(call_10_1) + 0x20) = 24909;
        local_28 = 0;
        local_30 = 0;
        local_28 = 22;
        local_50 = (int64_t)(call_10_1);
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(__int128*)(call_10_1) = *(__int128*)("GravestoneSpawnEventsPerFlagWaveMax");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("GravestoneSpawnEventsPerFlagWaveMax") + 0x10);
        *(uint8_t*)((char*)(call_10_1) + 0x23) = 0;
        local_38 = 0;
        local_31 = 0x656e69;
        auto call_10_2 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &local_40, 120, call_10_2);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_14_1 = operator_new@plt(32);
        local_28 = 0;
        local_30 = 0;
        local_50 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x1b) = 0;
        *(__int128*)((char*)(call_14_1) + 0xb) = *(__int128*)((char*)("GravestonesPerSpawnEventMin") + 0xb);
        local_28 = 22;
        local_38 = 0;
        local_31 = 0x656e69;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(call_14_1) = *(__int128*)("GravestonesPerSpawnEventMin");
        auto call_14_2 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &local_40, 200, call_14_2);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_18_1 = operator_new@plt(32);
        local_28 = 0;
        local_30 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        local_50 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x1b) = 0;
        local_38 = 0;
        *(__int128*)((char*)(call_18_1) + 0xb) = *(__int128*)((char*)("GravestonesPerSpawnEventMax") + 0xb);
        local_28 = 22;
        local_31 = 0x656e69;
        *(__int128*)(call_18_1) = *(__int128*)("GravestonesPerSpawnEventMax");
        auto call_18_2 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &local_40, 280, call_18_2);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_22_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x25) = 0;
        *(int64_t*)((char*)(call_22_1) + 0x1d) = *(int64_t*)((char*)("BeneficialGravestonesPerSpawnEventMin") + 0x1d);
        *(__int128*)(call_22_1) = *(__int128*)("BeneficialGravestonesPerSpawnEventMin");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("BeneficialGravestonesPerSpawnEventMin") + 0x10);
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_28 = 22;
        local_31 = 0x656e69;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        auto call_22_2 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &local_40, 360, call_22_2);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_26_1 = operator_new@plt(48);
        *(int64_t*)((char*)(call_26_1) + 0x1d) = *(int64_t*)((char*)("BeneficialGravestonesPerSpawnEventMax") + 0x1d);
        local_50 = (int64_t)(call_26_1);
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        *(__int128*)(call_26_1) = *(__int128*)("BeneficialGravestonesPerSpawnEventMax");
        *(__int128*)((char*)(call_26_1) + 0x10) = *(__int128*)((char*)("BeneficialGravestonesPerSpawnEventMax") + 0x10);
        *(uint8_t*)((char*)(call_26_1) + 0x25) = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_28 = 22;
        local_31 = 0x656e69;
        auto call_26_2 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &local_40, 440, call_26_2);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_30_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_30_1);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
        *(__int128*)((char*)(call_30_1) + 0x1f) = *(__int128*)((char*)("ChanceThatBeneficialGravestoneIsPlantfoodNotSun") + 0x1f);
        *(__int128*)(call_30_1) = *(__int128*)("ChanceThatBeneficialGravestoneIsPlantfoodNotSun");
        *(__int128*)((char*)(call_30_1) + 0x10) = *(__int128*)((char*)("ChanceThatBeneficialGravestoneIsPlantfoodNotSun") + 0x10);
        *(uint8_t*)((char*)(call_30_1) + 0x2f) = 0;
        auto vcall_30_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 520, vcall_30_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_32_1 = operator_new@plt(32);
        local_28 = 0;
        local_30 = 0;
        local_28 = 22;
        local_50 = (int64_t)(call_32_1);
        *(uint8_t*)((char*)(call_32_1) + 0x18) = 0;
        local_38 = 0;
        local_31 = 0x656e69;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_32_1) + 0x10) = *(int64_t*)((char*)("GravestoneSpawnColumnMin") + 0x10);
        *(__int128*)(call_32_1) = *(__int128*)("GravestoneSpawnColumnMin");
        auto call_32_2 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &local_40, 528, call_32_2);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_36_1 = operator_new@plt(32);
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        local_28 = 0;
        local_30 = 0;
        local_28 = 22;
        local_50 = (int64_t)(call_36_1);
        *(uint8_t*)((char*)(call_36_1) + 0x18) = 0;
        local_38 = 0;
        local_31 = 0x656e69;
        *(int64_t*)((char*)(call_36_1) + 0x10) = *(int64_t*)((char*)("GravestoneSpawnColumnMax") + 0x10);
        *(__int128*)(call_36_1) = *(__int128*)("GravestoneSpawnColumnMax");
        auto call_36_2 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &local_40, 608, call_36_2);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_40_1 = operator_new@plt(32);
        local_28 = 0;
        local_30 = 0;
        local_50 = (int64_t)(call_40_1);
        *(uint8_t*)((char*)(call_40_1) + 0x1e) = 0;
        *(__int128*)((char*)(call_40_1) + 0xe) = *(__int128*)((char*)("NecromancyEventsPerFlagWaveMin") + 0xe);
        local_28 = 22;
        local_38 = 0;
        local_31 = 0x656e69;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(call_40_1) = *(__int128*)("NecromancyEventsPerFlagWaveMin");
        auto call_40_2 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &local_40, 688, call_40_2);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_44_1 = operator_new@plt(32);
        local_28 = 0;
        local_30 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        local_50 = (int64_t)(call_44_1);
        *(uint8_t*)((char*)(call_44_1) + 0x1e) = 0;
        local_38 = 0;
        *(__int128*)((char*)(call_44_1) + 0xe) = *(__int128*)((char*)("NecromancyEventsPerFlagWaveMax") + 0xe);
        local_28 = 22;
        local_31 = 0x656e69;
        *(__int128*)(call_44_1) = *(__int128*)("NecromancyEventsPerFlagWaveMax");
        auto call_44_2 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &local_40, 0x300, call_44_2);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_48_1 = operator_new@plt(32);
        local_28 = 0;
        local_30 = 0;
        local_50 = (int64_t)(call_48_1);
        *(uint8_t*)((char*)(call_48_1) + 0x1c) = 0;
        *(__int128*)((char*)(call_48_1) + 0xc) = *(__int128*)((char*)("ZombiesPerNecromancyEventMin") + 0xc);
        local_28 = 22;
        local_38 = 0;
        local_31 = 0x656e69;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)(call_48_1) = *(__int128*)("ZombiesPerNecromancyEventMin");
        auto call_48_2 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &local_40, 848, call_48_2);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_52_1 = operator_new@plt(32);
        local_28 = 0;
        local_30 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&local_10);
        local_50 = (int64_t)(call_52_1);
        *(uint8_t*)((char*)(call_52_1) + 0x1c) = 0;
        local_38 = 0;
        *(__int128*)((char*)(call_52_1) + 0xc) = *(__int128*)((char*)("ZombiesPerNecromancyEventMax") + 0xc);
        local_28 = 22;
        local_31 = 0x656e69;
        *(__int128*)(call_52_1) = *(__int128*)("ZombiesPerNecromancyEventMax");
        auto call_52_2 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &local_40, 928, call_52_2);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std::string sso_40 = "SpawnZombieType";
        auto vcall_56_1 = arg0->vfunc_7(4, 1);
        auto vcall_56_2 = arg0->vfunc_10(0, vcall_56_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 0x3f0, vcall_56_2);
        sso_40 = "GravestoneType";
        auto vcall_58_1 = arg0->vfunc_7(4, 1);
        auto vcall_58_2 = arg0->vfunc_10(0, vcall_58_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 1032, vcall_58_2);
        sso_40 = "SunGravestoneType";
        auto vcall_60_1 = arg0->vfunc_7(4, 1);
        auto vcall_60_2 = arg0->vfunc_10(0, vcall_60_1, 0);
        arg0->vfunc_13(arg1, &sso_40, 1056, vcall_60_2);
        auto call_62_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_62_1);
        *(uint8_t*)((char*)(call_62_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_62_1) + 0xf) = *(int64_t*)((char*)("PlantfoodGravestoneType") + 0xf);
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(__int128*)(call_62_1) = *(__int128*)("PlantfoodGravestoneType");
        auto vcall_62_2 = arg0->vfunc_7(4, 1);
        auto vcall_62_3 = arg0->vfunc_10(0, vcall_62_2, 0);
        auto vcall_62_4 = arg0->vfunc_13(arg1, &local_40, 1080, vcall_62_3);
        x0 = (int64_t)(vcall_62_4);
        if (((local_40) & 1) != 0) {
            auto call_63_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_63_1);
        }
        return x0;
        // 0x134fba0..0x13507c4: 777 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 88 basic blocks (14 unwind)
    }

    // helper @ 0x13509e8 (456 bytes, 114 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13509e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg0)));
        if (((int32_t)(((int32_t)(x0)))) >= 1) {
            x22 = 0;
            x24 = (int64_t)((-((int32_t)x20)));
            x25 = (int64_t)((sp + 24));
            x26 = (int64_t)(((int32_t)(((int32_t)(((((int32_t)x20) >= 0) ? ((int32_t)x20) : (((int32_t)x20) + 1))))) >> 1));
            x27 = 48;
            do {
                x28 = (int64_t)(((int32_t)(((int32_t)x22)) / (int32_t)(((int32_t)x20))));
                if (((int32_t)((((int32_t)(x28)) * ((int32_t)x20)))) == ((int32_t)x22)) {
                    *(__int128*)(&local_10) = 0.0;
                    *(__int128*)(&local_20) = 0.0;
                    *(__int128*)(&local_0) = 0.0;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) goto loc_1350ae0;
                    *(int64_t*)((char*)(x8) + 0x8) = 0;
                    *(int64_t*)((char*)(x8) + 0x10) = 0;
                    *(int64_t*)(x8) = 0;
                    *(__int128*)(x8) = *(__int128*)(&local_0);
                    *(int64_t*)((char*)(x8) + 0x10) = local_10;
                    *(int64_t*)((char*)(x8) + 0x18) = 0;
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 0;
                    *(int64_t*)((char*)(x8) + 0x20) = 0;
                    *(int64_t*)((char*)(x8) + 0x28) = 0;
                    *(__int128*)((char*)(x8) + 0x18) = *(__int128*)(&local_18);
                    *(int64_t*)((char*)(x8) + 0x28) = local_28;
                    *(int64_t*)((char*)(x25) + 0x8) = 0;
                    *(int64_t*)((char*)(x25) + 0x10) = 0;
                    *(int64_t*)(x25) = 0;
                    *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 48);
                    x0 = 0;
                    if (0 != 0) goto loc_1350b04;
                    goto loc_1350b0c;
                }
                if (((int32_t)x22) >= ((int32_t)x26)) {
                    auto call_7_1 = sub_131882c((*(int64_t*)(arg2) + ((int64_t)(int32_t)(((int32_t)x28)) * (int64_t)(int32_t)(((int32_t)x27)))), ((int32_t)x22));
                    x0 = (int64_t)(call_7_1);
                }
                loc_1350b0c:
                if (((int32_t)((((int32_t)x22) + (((int32_t)x24) * ((int32_t)((((int32_t)x28) + 1))))))) != -1) {
                    auto call_13_1 = sub_131882c(((*(int64_t*)(arg2) + ((int64_t)(int32_t)(((int32_t)x28)) * (int64_t)(int32_t)(((int32_t)x27)))) + 24), ((int32_t)x22));
                    x0 = (int64_t)(call_13_1);
                }
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (((int32_t)(x22)) < ((int32_t)x21));
        }
        return x0;
        loc_1350ae0:
        sub_13521a4(arg2, sp);
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            loc_1350b04:
            local_8 = (int64_t)(x0);
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        goto loc_1350b0c;
        // 0x13509e8..0x1350bb0: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x1350bb0 (416 bytes, 104 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_1350bb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = sub_13f34f0(&this->NecromancyEventsPerFlagWaveMin, ((float)((int32_t)(((int32_t)(arg1))))));
        auto call_0_2 = sub_13f34f0(&this->NecromancyEventsPerFlagWaveMax, ((float)((int32_t)(((int32_t)(arg1))))));
        auto call_0_3 = sub_15580a8(arg2, ((float)((int32_t)(((int32_t)(((int32_t)ceilf(call_0_1))))))), ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)floorf(call_0_2)))) + 1)))))));
        auto v0_4 = ((((int32_t)(((int32_t)floorf(call_0_3)))) >= 0) ? ((int32_t)(((int32_t)floorf(call_0_3)))) : (((int32_t)(((int32_t)floorf(call_0_3)))) + 1));
        auto v0_5 = ((((int32_t)(((int32_t)(arg3)))) == 0) ? ((int32_t)(((int32_t)(((int32_t)(v0_4))) >> 1))) : ((int32_t)(((int32_t)floorf(call_0_3)))));
        auto call_0_6 = sub_13f34f0(&this->GravestoneSpawnEventsPerFlagWaveMin, ((float)((int32_t)(((int32_t)(arg1))))));
        auto call_0_7 = sub_13f34f0(&this->GravestoneSpawnEventsPerFlagWaveMax, ((float)((int32_t)(((int32_t)(arg1))))));
        auto call_0_8 = sub_15580a8(arg2, ((float)((int32_t)(((int32_t)(((int32_t)ceilf(call_0_6))))))), ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)floorf(call_0_7)))) + 1)))))));
        auto v0_9 = ((((int32_t)(v0_5)) < ((int32_t)(((int32_t)floorf(call_0_8))))) ? ((int32_t)(((int32_t)floorf(call_0_8)))) : ((int32_t)(v0_5)));
        x0 = (int64_t)(call_0_8);
        x21 = (int64_t)(arg5);
        x22 = (int64_t)((arg4 + 24));
        x24 = (int64_t)(v0_5);
        x25 = (int64_t)(v0_9);
        if (((int32_t)(x24)) > 0) {
            x23 = (int64_t)((arg5 + 24));
            x26 = (int64_t)((((int32_t)x24) + 1));
            loc_1350c8c: // loop header
            if (*(int64_t*)(arg4) != *(int64_t*)((char*)(arg4) + 0x8)) {
                auto call_3_1 = sub_1318abc(arg4, arg2);
                sub_1350f70(call_3_1, arg4, arg5);
                sub_1318920(x22, ((int32_t)(((int32_t)(call_3_1)))));
                auto call_3_4 = sub_1318af8(x22, ((int32_t)((((int32_t)(((int32_t)(call_3_1)))) - 1))));
                x0 = (int64_t)(call_3_4);
                x24 = (int64_t)((((int32_t)(((int32_t)(call_3_1)))) - 1));
                if (((x0) & 1) != 0) {
                    auto call_4_1 = sub_1350f70(((int32_t)x24), x22, x23);
                    x0 = (int64_t)(call_4_1);
                    x25 = (int64_t)((((int32_t)x25) - 1));
                }
                x26 = (int64_t)((((int32_t)x26) - 1));
                if (((int32_t)(x26)) > 1) goto loc_1350c8c;
            }
        }
        if (((int32_t)x25) >= 1) {
            x21 = (int64_t)((arg5 + 24));
            x23 = (int64_t)((((int32_t)x25) + 1));
            loc_1350d04: // loop header
            if (*(int64_t*)((char*)(arg4) + 0x18) != *(int64_t*)((char*)(arg4) + 0x20)) {
                auto call_9_1 = sub_1318abc(x22, arg2);
                auto call_9_2 = sub_1350f70(call_9_1, x22, x21);
                x0 = (int64_t)(call_9_2);
                x23 = (int64_t)((((int32_t)x23) - 1));
                if (((int32_t)(x23)) > 1) goto loc_1350d04;
            }
        }
        return x0;
        // 0x1350bb0..0x1350d50: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1350d50 (544 bytes, 136 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_1350d50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(arg3);
        x0 = (int64_t)(this);
        x22 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)((arg3 + 32));
        x27 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x18));
        if (x27 != x25) {
            x26 = 24;
            do {
                sub_1351074(this, ((int32_t)x22), arg2, /* sret_x8= */ &local_10);
                auto v2_2 = *(int64_t*)((char*)(((*(int64_t*)((char*)(arg4) + 0x28) + (*(int32_t*)((char*)(x27) + 0x1c) * x26)) + 0x8)) + 0x8);
                x0 = (int64_t)(*(int64_t*)(((*(int64_t*)((char*)(arg4) + 0x28) + (*(int32_t*)((char*)(x27) + 0x1c) * x26)) + 0x8)));
                x20 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x28));
                x24 = (int64_t)(*(int32_t*)((char*)(x27) + 0x1c));
                x28 = (int64_t)(((*(int64_t*)((char*)(arg4) + 0x28) + (*(int32_t*)((char*)(x27) + 0x1c) * x26)) + 0x8));
                if ((uint64_t)(x0) < (uint64_t)(v2_2)) {
                    sub_14d90ec(x0, &local_10);
                    *(int64_t*)(x28) = (*(int64_t*)(x28) + 8);
                } else {
                    sub_8db024((x20 + (x24 * x26)), &local_10);
                }
                auto call_5_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_5_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_6 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x27 = (int64_t)(prev_x8_6);
                    } while (x27 != 0);
                    goto loc_1350e50;
                }
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                    do {
                        bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_9 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_9) + 0x10)));
                    } while (cond_9);
                    goto loc_1350e50;
                }
                x27 = (int64_t)(x9);
                loc_1350e50:
            } while (x27 != x25);
        }
        x26 = (int64_t)(*(int64_t*)(local_8));
        x28 = (int64_t)((local_8 + 0x8));
        if (x26 != x28) {
            x25 = 24;
            do {
                sub_13516dc(this, ((int32_t)x22), arg2, /* sret_x8= */ &local_10);
                auto v15_2 = *(int64_t*)((char*)(((*(int64_t*)((char*)(arg4) + 0x28) + (*(int32_t*)((char*)(x26) + 0x1c) * x25)) + 0x8)) + 0x8);
                x0 = (int64_t)(*(int64_t*)(((*(int64_t*)((char*)(arg4) + 0x28) + (*(int32_t*)((char*)(x26) + 0x1c) * x25)) + 0x8)));
                x20 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x28));
                x24 = (int64_t)(*(int32_t*)((char*)(x26) + 0x1c));
                x27 = (int64_t)(((*(int64_t*)((char*)(arg4) + 0x28) + (*(int32_t*)((char*)(x26) + 0x1c) * x25)) + 0x8));
                if ((uint64_t)(x0) < (uint64_t)(v15_2)) {
                    sub_14d90ec(x0, &local_10);
                    *(int64_t*)(x27) = (*(int64_t*)(x27) + 8);
                } else {
                    sub_8db024((x20 + (x24 * x25)), &local_10);
                }
                auto call_18_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_18_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_19 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x26 = (int64_t)(prev_x8_19);
                    } while (x26 != 0);
                    goto loc_1350f18;
                }
                x8 = (int64_t)((x26 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                    do {
                        bool cond_22 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_22 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_22) + 0x10)));
                    } while (cond_22);
                    goto loc_1350f18;
                }
                x26 = (int64_t)(x9);
                loc_1350f18:
            } while (x26 != x28);
        }
        return x0;
        // 0x1350d50..0x1350f70: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x1350f70 (260 bytes, 65 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1350f70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(((int32_t)(arg0)));
        x22 = (int64_t)((arg2 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg2 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x22 = (int64_t)((arg2 + 8));
            loc_1350fac: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x23) + 0x1c))) > ((int32_t)x20)) {
                x8 = (int64_t)(*(int64_t*)(x23));
                if (x8 != 0) goto loc_1350fa4;
                goto loc_1350fec;
            }
            if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) goto loc_1350fe0;
            x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x8 == 0) goto loc_1350fe0;
            x23 = (int64_t)(x8);
            goto loc_1350fac;
        }
        x23 = (int64_t)(arg2);
        loc_1350fe0:
        if (*(int64_t*)(x22) == 0) {
            loc_1350ff8:
            auto call_13_1 = operator_new@plt(32);
            *(int32_t*)((char*)(call_13_1) + 0x1c) = ((int32_t)x20);
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x23;
            *(int64_t*)(x22) = call_13_1;
            x8 = (int64_t)(call_13_1);
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg2)));
            if (x9 != 0) {
                *(int64_t*)(arg2) = x9;
                x8 = (int64_t)(*(int64_t*)(x22));
            }
            sub_5ad004(*(int64_t*)((char*)(arg2) + 0x8), x8);
            *(int64_t*)((char*)(arg2) + 0x10) = (*(int64_t*)((char*)(arg2) + 0x10) + 1);
        }
        do {
            sub_1318920(arg1, (((int32_t)x20) + 1));
            sub_1318920(arg1, ((int32_t)x20));
            return sub_1318920(arg1, (((int32_t)x20) - 1));
            loc_1350fa4: // loop header
            x22 = (int64_t)(x23);
            x23 = (int64_t)(x8);
            goto loc_1350fac;
            loc_1350fec:
            x22 = (int64_t)(x23);
        } while (*(int64_t*)(x22) != 0);
        goto loc_1350ff8;
        // 0x1350f70..0x1351074: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1351074 (1640 bytes, 410 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1351074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        auto call_0_1 = SpawnGravestonesWaveActionProps_getRtClass_0xd01a48(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 79, 1);
        auto call_0_3 = sub_13f34f0((arg0 + 200), ((float)((int32_t)(((int32_t)(((int32_t)(arg1))))))));
        auto call_0_4 = sub_13f34f0((arg0 + 280), ((float)((int32_t)(((int32_t)(((int32_t)(arg1))))))));
        auto call_0_5 = sub_15580a8(arg2, ((float)((int32_t)(((int32_t)(((int32_t)ceilf(call_0_3))))))), ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)floorf(call_0_4)))) + 1)))))));
        auto call_0_6 = sub_13f34f0((arg0 + 360), ((float)((int32_t)(((int32_t)(((int32_t)(arg1))))))));
        auto call_0_7 = sub_13f34f0((arg0 + 440), ((float)((int32_t)(((int32_t)(((int32_t)(arg1))))))));
        auto call_0_8 = sub_15580a8(arg2, ((float)((int32_t)(((int32_t)(((int32_t)ceilf(call_0_6))))))), ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)floorf(call_0_7)))) + 1)))))));
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        local_40 = 1;
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        s8 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(arg1))))))));
        d9 = (double)(call_0_5);
        d10 = (double)(call_0_8);
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x27) + 0x198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x23 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5d08ec((x23 + 8), (arg0 + 1032));
        x24 = (int64_t)(call_2_1);
        if ((x23 + 16) != x24) {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x24 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
        }
        sub_14d91c8(&local_38, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        local_40 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        local_30 = 1;
        x19 = (int64_t)(&local_38);
        x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x198));
        x28 = (int64_t)(&local_28);
        if (x23 == 0) {
            auto call_6_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
            *(int64_t*)((call_6_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x27) + 0x198) = call_6_1;
            *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
            *(int64_t*)(call_6_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
            *(int32_t*)((char*)(call_6_1) + 0x3c) = -1;
            x23 = (int64_t)(call_6_1);
        }
        auto call_7_1 = sub_5d08ec((x23 + 8), (arg0 + 1056));
        x24 = (int64_t)(call_7_1);
        if ((x23 + 16) != x24) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x24 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        sub_14d91c8(&local_28, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        local_30 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        local_20 = 1;
        x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x198));
        x26 = (int64_t)(&local_18);
        if (x23 == 0) {
            auto call_11_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_11_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
            *(int64_t*)((call_11_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x27) + 0x198) = call_11_1;
            *(int64_t*)((char*)(call_11_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_11_1) + 0x38) = 0;
            *(int64_t*)(call_11_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_11_1) + 0x8) = (call_11_1 + 0x10);
            *(int32_t*)((char*)(call_11_1) + 0x3c) = -1;
            x23 = (int64_t)(call_11_1);
        }
        auto call_12_1 = sub_5d08ec((x23 + 8), (arg0 + 1080));
        x24 = (int64_t)(call_12_1);
        if ((x23 + 16) != x24) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x24 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
        }
        sub_14d91c8(&local_18, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        local_20 = 0;
        x23 = (int64_t)(((int32_t)floorf(s9)));
        if (((int32_t)(x23)) >= 1) {
            x19 = (int64_t)((x19 + 8));
            x24 = 0;
            x26 = (int64_t)((x26 + 8));
            x27 = (int64_t)(((int32_t)floorf(s10)));
            x28 = (int64_t)((x28 + 8));
            do {
                x8 = (int64_t)(x19);
                if (((int32_t)x24) < ((int32_t)x27)) {
                    auto call_18_1 = sub_1557f6c(arg2);
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x208), ((float)((uint64_t)(call_18_1)))); // 0x1351390
                    x8 = (int64_t)(((*(float*)((char*)(arg0) + 0x208) > ((float)((uint64_t)(call_18_1)))) ? x26 : x28));
                }
                *(int32_t*)(x8) = ((int32_t)((((int32_t)(*(int32_t*)(x8))) + 1)));
                x24 = (int64_t)((((int32_t)x24) + 1));
            } while (((int32_t)(x24)) < ((int32_t)x23));
        }
        x22 = (int64_t)((x20 + 192));
        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0xc8));
        if (x23 != *(int64_t*)((char*)(x20) + 0xd0)) {
            RtWeakPtr_InitNull_0x14d90dc(x23);
            RtWeakPtr_CopyAssign_0x14d920c(x23, &local_38);
            *(int32_t*)((char*)(x23) + 0x8) = ((int32_t)(local_40));
            *(int64_t*)((char*)(x20) + 0xc8) = (*(int64_t*)((char*)(x20) + 0xc8) + 16);
            x23 = (int64_t)((*(int64_t*)((char*)(x20) + 0xc8) + 16));
        } else {
            sub_d05efc(x22, &local_38);
            x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0xc8));
        }
        if (x23 != *(int64_t*)((char*)(x20) + 0xd0)) {
            RtWeakPtr_InitNull_0x14d90dc(x23);
            RtWeakPtr_CopyAssign_0x14d920c(x23, &local_28);
            *(int32_t*)((char*)(x23) + 0x8) = ((int32_t)(local_30));
            *(int64_t*)((char*)(x20) + 0xc8) = (*(int64_t*)((char*)(x20) + 0xc8) + 16);
            x23 = (int64_t)((*(int64_t*)((char*)(x20) + 0xc8) + 16));
        } else {
            sub_d05efc(x22, &local_28);
            x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0xc8));
        }
        if (x23 != *(int64_t*)((char*)(x20) + 0xd0)) {
            RtWeakPtr_InitNull_0x14d90dc(x23);
            RtWeakPtr_CopyAssign_0x14d920c(x23, &local_18);
            *(int32_t*)((char*)(x23) + 0x8) = ((int32_t)(local_20));
            *(int64_t*)((char*)(x20) + 0xc8) = (*(int64_t*)((char*)(x20) + 0xc8) + 16);
        } else {
            sub_d05efc(x22, &local_18);
        }
        auto call_29_1 = sub_13f34f0((arg0 + 528), d8);
        auto call_29_2 = sub_13f34f0((arg0 + 608), d8);
        x22 = (int64_t)(((int32_t)ceilf(call_29_1)));
        x23 = (int64_t)(((int32_t)floorf(call_29_2)));
        if (((int32_t)(x22)) <= ((int32_t)(x23))) {
            x21 = (int64_t)((x20 + 216));
            x24 = 1;
            x26 = 2;
            x27 = 3;
            x28 = 4;
            do {
                local_10 = (int64_t)(((int32_t)x22));
                local_14 = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if ((uint64_t)(x9) < (uint64_t)(x8)) {
                    *(int32_t*)(x9) = ((int32_t)x22);
                    *(int32_t*)((char*)(x9) + 0x4) = 0;
                    *(int64_t*)((char*)(x21) + 0x8) = (x9 + 0x8);
                    x9 = (int64_t)((x9 + 0x8));
                } else {
                    sub_9bcc84(x21, &local_10);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                }
                local_10 = (int64_t)(((int32_t)x22));
                local_14 = (int64_t)(((int32_t)x24));
                if ((uint64_t)(x9) < (uint64_t)(x8)) {
                    *(int32_t*)(x9) = ((int32_t)x22);
                    *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x24);
                    *(int64_t*)((char*)(x21) + 0x8) = (x9 + 0x8);
                    x9 = (int64_t)((x9 + 0x8));
                } else {
                    sub_9bcc84(x21, &local_10);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                }
                local_10 = (int64_t)(((int32_t)x22));
                local_14 = (int64_t)(((int32_t)x26));
                if ((uint64_t)(x9) < (uint64_t)(x8)) {
                    *(int32_t*)(x9) = ((int32_t)x22);
                    *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x26);
                    *(int64_t*)((char*)(x21) + 0x8) = (x9 + 0x8);
                    x9 = (int64_t)((x9 + 0x8));
                } else {
                    sub_9bcc84(x21, &local_10);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                }
                local_10 = (int64_t)(((int32_t)x22));
                local_14 = (int64_t)(((int32_t)x27));
                if ((uint64_t)(x9) < (uint64_t)(x8)) {
                    *(int32_t*)(x9) = ((int32_t)x22);
                    *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x27);
                    *(int64_t*)((char*)(x21) + 0x8) = (x9 + 0x8);
                    x9 = (int64_t)((x9 + 0x8));
                } else {
                    sub_9bcc84(x21, &local_10);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                }
                local_10 = (int64_t)(((int32_t)x22));
                local_14 = (int64_t)(((int32_t)x28));
                if ((uint64_t)(x9) < (uint64_t)(x8)) {
                    *(int32_t*)(x9) = ((int32_t)x22);
                    *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x28);
                    *(int64_t*)((char*)(x21) + 0x8) = (x9 + 8);
                } else {
                    sub_9bcc84(x21, &local_10);
                }
                bool cond_46 = (((int32_t)x22) < ((int32_t)x23));
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (cond_46);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(x19);
        RtWeakPtr_CopyAssign_0x14d920c(x19, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_47_8 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_47_8);
        return x0;
        // 0x1351074..0x13516dc: 410 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 77 basic blocks (19 unwind)
    }

    // helper @ 0x13516dc (1240 bytes, 310 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13516dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0;
        auto call_0_1 = SpawnZombiesFromGridItemSpawnerProps_getRtClass_0x5df364(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 79, 1);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x24 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x28) + 0x198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x24 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5d08ec((x24 + 8), (arg0 + 1032));
        x25 = (int64_t)(call_2_1);
        if ((x24 + 16) != x25) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x25 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xc8));
        x24 = (int64_t)((x20 + 192));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x20) + 0xd0))) {
            sub_14d90ec(x0, &local_28);
            *(int64_t*)((char*)(x20) + 0xc8) = (*(int64_t*)((char*)(x20) + 0xc8) + 8);
        } else {
            sub_1352364(x24, &local_28);
        }
        RtWeakPtr_Reset_0x14d9154();
        x25 = (int64_t)(*(int64_t*)((char*)(x28) + 0x198));
        if (x25 == 0) {
            auto call_9_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
            *(int64_t*)((call_9_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x28) + 0x198) = call_9_1;
            *(int64_t*)((char*)(call_9_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_9_1) + 0x38) = 0;
            *(int64_t*)(call_9_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_9_1) + 0x8) = (call_9_1 + 0x10);
            *(int32_t*)((char*)(call_9_1) + 0x3c) = -1;
            x25 = (int64_t)(call_9_1);
        }
        auto call_10_1 = sub_5d08ec((x25 + 8), (arg0 + 1056));
        x26 = (int64_t)(call_10_1);
        if ((x25 + 16) != x26) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x26 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xc8));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x20) + 0xd0))) {
            sub_14d90ec(x0, &local_28);
            *(int64_t*)((char*)(x20) + 0xc8) = (*(int64_t*)((char*)(x20) + 0xc8) + 8);
        } else {
            sub_1352364(x24, &local_28);
        }
        RtWeakPtr_Reset_0x14d9154();
        x25 = (int64_t)(*(int64_t*)((char*)(x28) + 0x198));
        if (x25 == 0) {
            auto call_17_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
            *(int64_t*)((call_17_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x28) + 0x198) = call_17_1;
            *(int64_t*)((char*)(call_17_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_17_1) + 0x38) = 0;
            *(int64_t*)(call_17_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
            *(int32_t*)((char*)(call_17_1) + 0x3c) = -1;
            x25 = (int64_t)(call_17_1);
        }
        auto call_18_1 = sub_5d08ec((x25 + 8), (arg0 + 1080));
        x26 = (int64_t)(call_18_1);
        if ((x25 + 16) != x26) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x26 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xc8));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x20) + 0xd0))) {
            sub_14d90ec(x0, &local_28);
            *(int64_t*)((char*)(x20) + 0xc8) = (*(int64_t*)((char*)(x20) + 0xc8) + 8);
        } else {
            sub_1352364(x24, &local_28);
        }
        RtWeakPtr_Reset_0x14d9154();
        auto call_24_2 = sub_13f34f0((arg0 + 848), ((float)((int32_t)x23)));
        auto call_24_3 = sub_13f34f0((arg0 + 928), ((float)((int32_t)x23)));
        auto call_24_4 = sub_15580a8(arg2, ((float)((int32_t)(((int32_t)(((int32_t)ceilf(call_24_2))))))), ((float)((int32_t)(((int32_t)((((int32_t)(((int32_t)floorf(call_24_3)))) + 1)))))));
        x19 = (int64_t)(((int32_t)ceilf(call_24_2)));
        x25 = (int64_t)(((int32_t)floorf(call_24_4)));
        if (((int32_t)(x25)) >= 1) {
            local_18 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            x21 = (int64_t)((arg0 + 1008));
            x22 = (int64_t)((x20 + 88));
            x26 = 0;
            x27 = (int64_t)(((char*)(&local_28) + 8));
            x28 = 5;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x620));
                if (x23 == 0) {
                    auto call_27_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_27_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_27_1) + 0x20) = 0;
                    *(int64_t*)((char*)(x19) + 0x620) = call_27_1;
                    *(int64_t*)(call_27_1) = local_18;
                    *(int64_t*)((call_27_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_27_1) + 0x8) = (call_27_1 + 0x10);
                    *(int64_t*)((char*)(call_27_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_27_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_27_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_27_1) + 0x3c) = -1;
                    x23 = (int64_t)(call_27_1);
                }
                auto call_28_1 = sub_5e5924((x23 + 8), x21);
                x24 = (int64_t)(call_28_1);
                if ((x23 + 16) != x24) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x24 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                }
                sub_14d91c8(&local_28, &local_20);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
                if (x23 != *(int64_t*)((char*)(x22) + 0x10)) {
                    RtWeakPtr_InitNull_0x14d90dc(x23);
                    RtWeakPtr_CopyAssign_0x14d920c(x23, &local_28);
                    *(uint8_t*)((char*)(x23) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(x27) + 0x4)));
                    *(int32_t*)((char*)(x23) + 0x8) = ((int32_t)(*(int32_t*)(x27)));
                    *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 16);
                } else {
                    sub_8da5e8(x22, &local_28);
                }
                RtWeakPtr_Reset_0x14d9154(&local_28);
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)x25));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(x19);
        RtWeakPtr_CopyAssign_0x14d920c(x19, &local_28);
        auto call_35_5 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_35_5);
        return x0;
        // 0x13516dc..0x1351bb4: 310 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 52 basic blocks (11 unwind)
    }

    // helper @ 0x1351f3c (616 bytes, 154 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1351f3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_c0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        local_c0 = (int64_t)(v0_2);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, v0_1);
        std_ios_base_init@plt(((char*)(&local_40) + 128), ((char*)(&local_40) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_40 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_c0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_50) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_40) + 32));
        local_28 = 0;
        *(__int128*)(&local_88) = 0.0;
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_58 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)((char*)(&local_40) + 0x68) = 0.0;
        *(__int128*)((char*)(&local_40) + 0x58) = 0.0;
        local_38 = 0;
        sub_637210(((char*)(&local_40) + 24), &local_28);
        x19 = (int64_t)(((char*)(&local_40) + 128));
        x21 = (int64_t)(((char*)(&local_40) + 32));
        x23 = (int64_t)(((char*)(&local_40) + 24));
        x24 = (int64_t)(vtable_for_std_basic_streambuf_char);
        x26 = (int64_t)(vtable_for_std_basic_stringstream_char);
        x27 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sub_9a4d5c(((char*)(&local_40) + 16), *(float*)(arg1), /* sret_x8= */ &local_40);
        sub_637518(x23, /* sret_x8= */ &local_10);
        sub_13f2dc8(arg0, &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_40 = (int64_t)((x26 + 24));
        local_c0 = (int64_t)((x26 + 104));
        local_50 = (int64_t)((x26 + 64));
        local_58 = (int64_t)((x27 + 16));
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        local_58 = (int64_t)((x24 + 16));
        std_locale_locale_dtor@plt(x21);
        auto call_6_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x1351f3c..0x13521a4: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x13521a4 (448 bytes, 112 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13521a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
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
                if (x21 == 0) goto loc_1352354;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_1352228: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x10) = 0;
            *(__int128*)((x0 + (x22 * 48))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x20) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x28) = 0;
            *(__int128*)((char*)((x0 + (x22 * 48))) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int64_t*)((char*)(arg1) + 0x28) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            x8 = (int64_t)((x0 + (x22 * 48)));
            x9 = (int64_t)((x0 + (x21 * 48)));
            x10 = (int64_t)(((x0 + (x22 * 48)) + 48));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x22) {
                x11 = 0;
                x13 = (int64_t)((x22 - x12));
                do {
                    *(int64_t*)((char*)((x8 + x11)) - 0x28) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x20) = 0;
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
                    x11 = (int64_t)((x11 - 48));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_13522ec;
            }
            x20 = (int64_t)(x22);
            loc_13522ec:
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
                    x19 = (int64_t)((x22 - 48));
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
        loc_1352354:
        x0 = 0;
        goto loc_1352228;
        // 0x13521a4..0x1352364: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x1352364 (496 bytes, 124 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1352364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_13524d0;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_1352410;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_1352410:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_135241c: // loop header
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
                goto loc_1352470;
            }
            x24 = (int64_t)(x23);
            loc_1352470:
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
        loc_13524d0:
        x19 = 0;
        goto loc_135241c;
        // 0x1352364..0x1352554: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x13f2dc8 (752 bytes, 188 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f2dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_90 = 0;
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x21 = (int64_t)(*(uint8_t*)(arg1));
        if (((x21) & 1) == 0) {
            x0 = (int64_t)((arg1 + 1));
            x22 = (int64_t)(((uint64_t)(x21) >> 1));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        if ((((uint64_t)(x22) > (uint64_t)(8)) ? 8 : x22) != 0) {
            auto call_6_1 = memcmp@plt(x0, "Infinity");
            x0 = (int64_t)(call_6_1);
            if (((int32_t)(((uint64_t)(x22) > (uint64_t)(8)))) == ((int32_t)(((uint64_t)(x22) > (uint64_t)(7))))) goto loc_13f2e98;
            if (((int32_t)x0) != 0) goto loc_13f2e98;
            loc_13f2e74: // loop header
            x8 = 1;
            x9 = 0x3f800000;
            goto loc_13f2eec;
        }
        if (((int32_t)(((uint64_t)(x22) > (uint64_t)(8)))) != ((int32_t)(((uint64_t)(x22) > (uint64_t)(7))))) goto loc_13f2e74;
        loc_13f2e98:
        if ((((int32_t)x21) & 1) == 0) {
            x0 = (int64_t)((arg1 + 1));
            x21 = (int64_t)(((uint64_t)(x21) >> 1));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        if ((((uint64_t)(x21) > (uint64_t)(9)) ? 9 : x21) != 0) {
            auto call_14_1 = memcmp@plt(x0, "-Infinity");
            x0 = (int64_t)(call_14_1);
            if (((int32_t)(((uint64_t)(x21) > (uint64_t)(9)))) == ((int32_t)(((uint64_t)(x21) > (uint64_t)(8))))) goto loc_13f2f10;
            if (((int32_t)x0) != 0) goto loc_13f2f10;
            loc_13f2ee4: // loop header
            x8 = 1;
            x9 = 0xbf800000;
            loc_13f2eec:
            *(uint8_t*)((char*)(arg0) + 0x18) = ((int32_t)x8);
            *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)x9);
            goto loc_13f3028;
        }
        if (((int32_t)(((uint64_t)(x21) > (uint64_t)(9)))) != ((int32_t)(((uint64_t)(x21) > (uint64_t)(8))))) goto loc_13f2ee4;
        loc_13f2f10:
        auto v19_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        auto v19_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        local_90 = (int64_t)(v19_1);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, v19_2);
        std_ios_base_init@plt(((char*)(&local_10) + 128), ((char*)(&local_10) + 24));
        double fv19_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_10 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_90 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_20) = fv19_4;
        std_locale_locale_ctor@plt(((char*)(&local_10) + 32));
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_48) = 0.0;
        *(__int128*)(&local_38) = 0.0;
        local_28 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        sub_637210(((char*)(&local_10) + 24), arg1);
        *(uint8_t*)((char*)(arg0) + 0x18) = 0;
        sub_13f30b8(&local_10, (arg0 + 28));
        local_10 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_90 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        local_20 = (int64_t)((vtable_for_std_basic_stringstream_char + 64));
        local_28 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        x21 = (int64_t)(((char*)(&local_10) + 128));
        x22 = (int64_t)(((char*)(&local_10) + 32));
        x25 = (int64_t)(vtable_for_std_basic_streambuf_char);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_28 = (int64_t)((x25 + 16));
        std_locale_locale_dtor@plt(x22);
        auto call_21_2 = std_ios_base_ios_base_dtor@plt(x21);
        x0 = (int64_t)(call_21_2);
        loc_13f3028:
        return x0;
        // 0x13f2dc8..0x13f30b8: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x13f30b8 (304 bytes, 76 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f30b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_10 = 0, local_c = 0;
        sub_1051d9c(&local_10, arg0, 0);
        if (((int32_t)(local_10)) != 0) {
            local_c = 0;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_2 = std_locale_use_facet@plt(sp, std_num_get_char_std_istreambuf_iterator_char_std_char_traits_char_id);
            call_1_2->vfunc_10(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28), 0, (arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), &local_c, arg1);
            std_locale_locale_dtor@plt(sp);
            auto v1_5 = (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | ((int32_t)(local_c)));
            std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), v1_5);
        }
        loc_13f316c: // loop header
        return arg0;
        // 0x13f30b8..0x13f31e8: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x13f32a0 (592 bytes, 148 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f32a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x9 = (int64_t)(*(uint8_t*)((arg1 + 0x18)));
        x24 = (int64_t)((arg1 + 0x18));
        x25 = (int64_t)((arg0 + 0x18));
        if (((int32_t)(*(uint8_t*)((x0 + 0x18)))) != 0) {
            x8 = (int64_t)((((int32_t)x9) == 0));
            s0 = (float)(*(float*)((char*)(x0) + 0x1c));
            if x8 goto loc_13f330c;
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13f32e0
            if (s0 >= 0.0f) goto loc_13f330c;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0x1c), 0.0f); // 0x13f32ec
            if (*(float*)((char*)(x1) + 0x1c) <= 0.0f) goto loc_13f3320;
            goto loc_13f3374;
        }
        if (((int32_t)x9) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0x1c), 0.0f); // 0x13f3300
            if (*(float*)((char*)(x1) + 0x1c) > 0.0f) goto loc_13f3374;
            goto loc_13f33c4;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x1c), *(float*)((char*)(x1) + 0x1c)); // 0x13f336c
        if (*(float*)((char*)(x0) + 0x1c) < *(float*)((char*)(x1) + 0x1c)) {
            loc_13f3374:
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
                *(__int128*)(sret_x8) = *(__int128*)(x1);
                goto loc_13f34c8;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13f34e8;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_13f3444;
            loc_13f33b0: // loop header
            *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
            x22 = (int64_t)((sret_x8 + 0x1));
            if (x20 != 0) goto loc_13f3464;
            goto loc_13f3474;
        }
        loc_13f33c4:
        x24 = (int64_t)((x2 + 0x18));
        if (((int32_t)(*(uint8_t*)(x24))) != 0) {
            loc_13f33d0:
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x2) + 0x1c), 0.0f); // 0x13f33d4
            if (*(float*)((char*)(x2) + 0x1c) < 0.0f) goto loc_13f3340;
            loc_13f33dc: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
                *(__int128*)(sret_x8) = *(__int128*)(x0);
                goto loc_13f34c4;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_13f34e8;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(23)) goto loc_13f3490;
            *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
            x22 = (int64_t)((sret_x8 + 0x1));
            if (x20 != 0) goto loc_13f34b0;
            goto loc_13f34c0;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x1c), *(float*)((char*)(x2) + 0x1c)); // 0x13f3484
        if (*(float*)((char*)(x0) + 0x1c) <= *(float*)((char*)(x2) + 0x1c)) goto loc_13f33dc;
        goto loc_13f3340;
        loc_13f330c:
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13f330c
        if (((int32_t)((((int32_t)((s0 < 0.0f))) & ((int32_t)x8)))) != 1) {
            loc_13f3320:
            x8 = (int64_t)(*(uint8_t*)((x2 + 0x18)));
            x24 = (int64_t)((x2 + 0x18));
            if (((int32_t)(x8)) != 0) {
                nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13f332c
                if (s0 > 0.0f) goto loc_13f33d0;
            }
            if (((int32_t)x8) != 0) goto loc_13f33dc;
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x13f3338
            if (s0 <= 0.0f) goto loc_13f33dc;
            loc_13f3340: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            if ((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) goto loc_13f342c;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x2);
            goto loc_13f34c8;
        }
        goto loc_13f3374;
        loc_13f342c:
        x20 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) goto loc_13f33b0;
            loc_13f3444:
            auto call_32_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_32_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_32_1);
            loc_13f3464:
            auto call_33_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_33_1);
            loc_13f3474:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_13f34c8:
            *(int64_t*)((char*)(sret_x8) + 0x18) = *(int64_t*)(x24);
            return x0;
        }
        loc_13f34e8:
        throw_length_error_0x5ac64c(sret_x8);
        loc_13f3490:
        auto call_37_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_37_1;
        *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
        x22 = (int64_t)(call_37_1);
        loc_13f34b0:
        auto call_38_1 = memcpy@plt(x22, x21, x20);
        x0 = (int64_t)(call_38_1);
        loc_13f34c0:
        *(uint8_t*)((char*)(x22) + x20) = 0;
        loc_13f34c4:
        x24 = (int64_t)(arg0);
        goto loc_13f34c8;
        // 0x13f32a0..0x13f34f0: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0x13f34f0 (192 bytes, 48 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f34f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_4 = 0, local_44 = 0, local_8 = 0;
        *(float*)(&local_4) = ((*(float*)((char*)(arg0) + 0xc) * farg0) + *(float*)((char*)(arg0) + 0x8));
        sub_1351f3c(&local_8, &local_4, ((*(float*)((char*)(arg0) + 0xc) * farg0) + *(float*)((char*)(arg0) + 0x8)), *(float*)((char*)(arg0) + 0xc), *(float*)((char*)(arg0) + 0x8));
        auto call_0_2 = sub_13f32a0(&local_8, (arg0 + 16), (arg0 + 48), /* sret_x8= */ &local_28);
        x0 = (int64_t)(call_0_2);
        s8 = (float)(*(float*)(&local_44));
        if (((local_28) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        return d8;
        // 0x13f34f0..0x13f35b0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1557f6c (4 bytes, 1 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557f6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1557e50(arg0);
        // 0x1557f6c..0x1557f70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1557f98 (40 bytes, 10 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557f98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        return (call_0_1 - (((uint64_t)(call_0_1) / (uint64_t)(arg1)) * arg1));
        // 0x1557f98..0x1557fc0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x15580a8 (68 bytes, 17 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15580a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        float fv0_2 = (((float)(((((double)((uint64_t)(call_0_1))) / 2147483647.0) * ((double)((farg1 - farg0)))))) + farg0);
        return call_0_1;
        // 0x15580a8..0x15580ec: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x24c68f0) ---
    //   [0] 0x134f154  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x134fb98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1351bb4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1351f18  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [20] 0x13507c4  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [21] 0x5b3400  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [22] 0x5b3404  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
};
