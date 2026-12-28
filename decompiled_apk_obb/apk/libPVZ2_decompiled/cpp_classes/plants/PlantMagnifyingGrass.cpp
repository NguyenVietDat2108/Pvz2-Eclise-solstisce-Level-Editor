// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantMagnifyingGrass | VTable: 0x243ae48 (121 virtual slots) | type_info 0x2452830 | sizeof: 0xa0 (160 bytes)
// C++ name: PlantMagnifyingGrass
// Inheritance (RTTI primary bases): PlantMagnifyingGrass -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantMagnifyingGrass : public PlantFramework {
public:
    // Member Fields (22 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t ptr_10; // +0x10
    bool m_doingTapShot; // +0x18 (PlantMagnifyingGrass :: bool)
    float m_sunSuckStartTime; // +0x1c (PlantMagnifyingGrass :: float)
    int32_t m_beamState; // +0x20 (PlantMagnifyingGrass :: long)
    float m_lastBeamEnd; // +0x24 (PlantMagnifyingGrass :: SexyVector2, default={"x":0,"y":0})
    float m_previousBeamEnd; // +0x2c (PlantMagnifyingGrass :: SexyVector2, default={"x":0,"y":0})
    float m_beamTargetPositionBoardSpace; // +0x34 (PlantMagnifyingGrass :: SexyVector2, default={"x":0,"y":0})
    float m_beamTargetPositionBoardSpace_mY; // +0x38 (PlantMagnifyingGrass::m_beamTargetPositionBoardSpace.mY :: float)
    float m_beamCurrentPositionBoardSpace; // +0x3c (PlantMagnifyingGrass :: SexyVector2, default={"x":0,"y":0})
    float m_beamCurrentPositionBoardSpace_mY; // +0x40 (PlantMagnifyingGrass::m_beamCurrentPositionBoardSpace.mY :: float)
    uint64_t m_previousBeamTarget; // +0x48 (PlantMagnifyingGrass :: RtWeakPtr<RtObject>)
    float m_originPivotPoint; // +0x50 (PlantMagnifyingGrass :: SexyVector2, default={"x":0,"y":0})
    uint64_t m_beamRig; // +0x58 (PlantMagnifyingGrass :: RtWeakPtr<Effect_PopAnim>)
    uint64_t m_beamHitRig; // +0x60 (PlantMagnifyingGrass :: RtWeakPtr<Effect_PopAnim>)
    uint64_t m_beamInRig; // +0x68 (PlantMagnifyingGrass :: RtWeakPtr<Effect_PopAnim>)
    uint64_t m_beamOriginRig; // +0x70 (PlantMagnifyingGrass :: RtWeakPtr<Effect_PopAnim>)
    bool m_touchEnabled; // +0x78 (PlantMagnifyingGrass :: bool)
    int64_t m_prismBeams; // +0x80 (PlantMagnifyingGrass :: std::vector<PrismBeamTracker>, default=[])
    int64_t m_prismBeams_end; // +0x88 (PlantMagnifyingGrass::m_prismBeams.__end_ :: int64_t)
    int32_t m_lastPulseDamageApplied; // +0x98 (PlantMagnifyingGrass :: long)
    int32_t m_sunSpentByGrass; // +0x9c (PlantMagnifyingGrass :: long)

    // vtable[0] @ 0xe4f350 (104 bytes, 26 instructions)
    // strings: ["PlantMagnifyingGrass"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586588));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586588) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantMagnifyingGrass", call_1_2, &PlantMagnifyingGrass_construct_0xe4f3b8);
            PrismBeamTracker_registerClass_0xe4f3f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586588));
        }
        return x0;
        // 0xe4f350..0xe4f3b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe4f52c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe4f52c..0xe4f534: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xe513d8 (788 bytes, 197 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        this->vtable = &vtable_PlantMagnifyingGrass;
        auto call_0_1 = sub_5d8abc((this + 0x58));
        x20 = (int64_t)((this + 0x58));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(this);
            sub_8aeb28(x21);
        }
        auto call_6_1 = sub_5d8abc(&this->m_beamHitRig);
        x21 = (int64_t)(&this->m_beamHitRig);
        if (((call_6_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x22);
        }
        auto call_12_1 = sub_5d8abc(&this->m_beamInRig);
        x22 = (int64_t)(&this->m_beamInRig);
        if (((call_12_1) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            sub_8aeb28(x23);
        }
        auto call_18_1 = sub_5d8abc(&this->m_beamOriginRig);
        x23 = (int64_t)(&this->m_beamOriginRig);
        if (((call_18_1) & 1) != 0) {
            x24 = (int64_t)RtWeakPtr_Resolve(x23);
            sub_8aeb28(x24);
        }
        x26 = (int64_t)(this->m_prismBeams);
        if (x26 != 0) {
            x8 = (int64_t)(this->m_prismBeams_end);
            if (x8 != x26) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 80));
                    RtWeakPtr_Reset_0x14d9154((x8 - 88));
                    x8 = (int64_t)((x8 - 88));
                } while (x26 != x8);
                x0 = (int64_t)(this->m_prismBeams);
                goto loc_e51614;
            }
            x0 = (int64_t)(x26);
            loc_e51614:
            this->m_prismBeams_end = x26;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(x23);
        RtWeakPtr_Reset_0x14d9154(x22);
        RtWeakPtr_Reset_0x14d9154(x21);
        RtWeakPtr_Reset_0x14d9154(this);
        RtWeakPtr_Reset_0x14d9154(&this->m_previousBeamTarget);
        auto call_30_6 = Sexy_RtObject_vfunc_2_0x163b344(this);
        x0 = (int64_t)(call_30_6);
        return x0;
        // 0xe513d8..0xe516ec: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (7 unwind)
    }

    // vtable[3] @ 0xe516ec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantMagnifyingGrass_vfunc_2_0xe513d8(this);
        return operator_delete@plt(this);
        // 0xe516ec..0xe51710: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe50a14 (996 bytes, 249 instructions)
    // strings: ["POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM","POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_HIT","POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM_IN","POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_ORIGIN"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        this->ptr_10 = 0;
        this->m_doingTapShot = 0;
        this->m_sunSuckStartTime = 0x7f7fffff;
        this->m_lastPulseDamageApplied = simd_splat_imm(0xffffffff);
        this->m_touchEnabled = 1;
        auto call_0_1 = sub_abb938(412000, (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc))) - 1), 0);
        auto call_0_2 = operator_new@plt(48);
        local_30 = (int64_t)(call_0_2);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
        *(__int128*)((char*)(call_0_2) + 0x1f) = *(__int128*)((char*)("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM") + 0x1f);
        *(__int128*)(call_0_2) = *(__int128*)("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM");
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM") + 0x10);
        *(uint8_t*)((char*)(call_0_2) + 0x2f) = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 8;
        local_9 = 0x656c6469;
        local_d = 0;
        sub_140461c(&local_20, ((int32_t)(((int32_t)(call_0_1)))), &local_8, /* sret_x8= */ &local_38);
        sub_14d90fc(&local_40, &local_38);
        sub_14d91c8(&this->m_beamRig, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x23 = 0x656c6469;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_4_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1be1210: i32x4={49, 0, 46, 0} */;
        *(__int128*)((char*)(call_4_1) + 0x1e) = *(__int128*)((char*)("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_HIT") + 0x1e);
        *(__int128*)(call_4_1) = *(__int128*)("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_HIT");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_HIT") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x2e) = 0;
        local_8 = 0;
        local_10 = 0;
        local_8 = 8;
        local_18 = 0;
        local_9 = (int64_t)(((int32_t)x23));
        local_d = 0;
        sub_140461c(&local_20, ((int32_t)((((int32_t)x20) + 1))), &local_8, /* sret_x8= */ &local_38);
        sub_14d90fc(&local_40, &local_38);
        sub_14d91c8(&this->m_beamHitRig, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x21 = (int64_t)((((int32_t)x20) + 1));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_8_1 = operator_new@plt(64);
        *(uint16_t*)((char*)(call_8_1) + 0x30) = 20041;
        local_30 = (int64_t)(call_8_1);
        *(__int128*)(&local_20) = *(__int128*)(&"A") /* rodata 0x1b90200: i32x4={65, 0, 50, 0} */;
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM_IN") + 0x10);
        *(__int128*)((char*)(call_8_1) + 0x20) = *(__int128*)((char*)("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM_IN") + 0x20);
        *(uint8_t*)((char*)(call_8_1) + 0x32) = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 8;
        local_9 = (int64_t)(((int32_t)x23));
        *(__int128*)(call_8_1) = *(__int128*)("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_BEAM_IN");
        local_d = 0;
        sub_140461c(&local_20, ((int32_t)x20), &local_8, /* sret_x8= */ &local_38);
        sub_14d90fc(&local_40, &local_38);
        sub_14d91c8(&this->m_beamInRig, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_12_1 = operator_new@plt(64);
        *(uint8_t*)((char*)(call_12_1) + 0x30) = 78;
        local_30 = (int64_t)(call_12_1);
        *(__int128*)(&local_20) = *(__int128*)(&"A") /* rodata 0x1b9c6f0: i32x4={65, 0, 49, 0} */;
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_ORIGIN") + 0x10);
        *(__int128*)((char*)(call_12_1) + 0x20) = *(__int128*)((char*)("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_ORIGIN") + 0x20);
        *(uint8_t*)((char*)(call_12_1) + 0x31) = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 8;
        local_9 = (int64_t)(((int32_t)x23));
        *(__int128*)(call_12_1) = *(__int128*)("POPANIM_EFFECTS_MAGNIFYING_GRASS_PLANTFOOD_ORIGIN");
        local_d = 0;
        sub_140461c(&local_20, ((int32_t)x21), &local_8, /* sret_x8= */ &local_38);
        sub_14d90fc(&local_40, &local_38);
        sub_14d91c8(&this->m_beamOriginRig, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_12_6 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_12_6);
        if (((local_8) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_15_1);
        }
        this->m_previousBeamEnd = 0;
        this->m_lastBeamEnd = 0;
        return x0;
        // 0xe50a14..0xe50df8: 249 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (8 unwind)
    }

    // vtable[10] @ 0xe53838 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_e53864(this);
        return sub_1274fc8(this->m_plant, arg1);
        // 0xe53838..0xe53864: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0xe5373c (252 bytes, 63 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_48 = 0, local_50 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(this->m_plant) + 0x80)))->vfunc_12();
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0xe52e98);
        sub_135a5cc(arg1, (((int32_t)(((int32_t)(vcall_0_1)))) - 1), &local_48);
        *(__int128*)(&local_20) = simd_insert_u64(*(__int128*)(&local_0), 0, g_data_0xe5258c);
        auto call_0_3 = sub_135a5cc(arg1, (((int32_t)(((int32_t)(vcall_0_1)))) + 1), &local_18);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xe5373c..0xe53838: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xe53d18 (252 bytes, 63 instructions)
    // strings: ["Play_Plant_MagGrass_Attack"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        if (((int32_t)(this->m_doingTapShot)) != 0) {
            auto call_1_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_1_1) + 0xa) = *(__int128*)((char*)("Play_Plant_MagGrass_Attack") + 0xa);
            *(__int128*)(call_1_1) = *(__int128*)("Play_Plant_MagGrass_Attack");
            *(uint8_t*)((char*)(call_1_1) + 0x1a) = 0;
            sub_10b0608(this->m_plant, sp, 0.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_12714fc(this->m_plant, 0);
            this->m_doingTapShot = 0;
            this->m_plant->m_currentPlantActionIdx = 1;
            auto call_3_2 = sub_1276144(this->m_plant, arg1, 1);
            x0 = (int64_t)(call_3_2);
            goto loc_e53dd0;
        }
        x0 = 0;
        loc_e53dd0:
        return x0;
        // 0xe53d18..0xe53e14: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[34] @ 0xe54264 (1456 bytes, 364 instructions)
    // floats: [1,5,0.618,100,320,1.618,250,5]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x26 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(x0->m_beamState)) != 0) {
            auto call_1_1 = sub_e520c4(this);
            s0 = (float)(simd_scvtf(*(float*)((char*)(call_1_1) + 0x1d4))); // 0xe542d0
            float prev_s0_1_2 = s0;
            s0 = (float)(simd_scvtf(*(float*)((char*)(call_1_1) + 0x1d8))); // 0xe542e0
            auto call_1_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, *(float*)((char*)(call_1_1) + 0x1d8), this->m_plant->m_position, (this->m_plant->m_position_mY - this->m_plant->m_position_mZ));
            *(float*)(&local_10) = ((this->m_plant->m_position + prev_s0_1_2) * call_1_3);
            *(float*)(&local_14) = (((this->m_plant->m_position_mY - this->m_plant->m_position_mZ) + s0) * call_1_3);
            x0 = (int64_t)(call_1_3);
            x21 = (int64_t)(call_1_1);
            s8 = (float)(1.0f);
            s9 = (float)(((this->m_plant->m_position_mY - this->m_plant->m_position_mZ) + s0));
            s10 = (float)((this->m_plant->m_position + prev_s0_1_2));
            if (((int32_t)(this->m_beamState)) == 2) {
                x20 = 0;
                s10 = (float)((s10 + 5.0f));
            } else {
                auto call_3_1 = sub_e54814(this);
                x20 = (int64_t)(call_3_1);
                if (x20 != 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & (1ULL << 2)) != 0) goto loc_e54440;
                    x20->vfunc_20(/* sret_x8= */ &local_18);
                    *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)(local_18));
                    *(int32_t*)((char*)(x20) + 0x5c) = ((int32_t)(local_1c));
                    *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
                    *(int32_t*)((char*)(x20) + 0x60) = ((int32_t)(local_20));
                    *(int32_t*)((char*)(x20) + 0x64) = ((int32_t)(local_24));
                    x8 = (int64_t)(local_20);
                    x9 = (int64_t)(local_24);
                    x22 = (int64_t)(local_18);
                    x23 = (int64_t)(local_1c);
                    goto loc_e54448;
                }
                this->m_beamTargetPositionBoardSpace = s10;
                this->m_beamTargetPositionBoardSpace_mY = s9;
                x20 = (int64_t)TimeMgr::GetInstance();
                auto call_8_1 = cosf@plt((((TimeMgr*)(x20))->m_curTime * 0.618f), 0.618f);
                this->m_beamTargetPositionBoardSpace = (this->m_beamTargetPositionBoardSpace + ((call_8_1 * 100.0f) + 320.0f));
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x20 == 0) {
                    auto call_9_1 = operator_new@plt(104);
                    memset@plt(call_9_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_9_1;
                    *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_9_1);
                }
                auto call_10_1 = sinf@plt((((TimeMgr*)(x20))->m_curTime * 1.618f), 1.618f);
                x0 = (int64_t)(call_10_1);
                x20 = 0;
                s9 = (float)((this->m_beamTargetPositionBoardSpace_mY + (call_10_1 * 250.0f)));
                s10 = (float)(this->m_beamTargetPositionBoardSpace);
                goto loc_e544a8;
            }
            loc_e544a4:
            this->m_beamTargetPositionBoardSpace = s10;
            loc_e544a8:
            this->m_beamTargetPositionBoardSpace_mY = s9;
            float fv14_1 = (((s10 - this->m_beamCurrentPositionBoardSpace) * (s10 - this->m_beamCurrentPositionBoardSpace)) + ((s9 - this->m_beamCurrentPositionBoardSpace_mY) * (s9 - this->m_beamCurrentPositionBoardSpace_mY)));
            nzcv = arm64_fcmp_nzcv(sqrtf(fv14_1), sqrtf(fv14_1)); // 0xe544c8
            float prev_s9_14 = s9;
            s9 = (float)(sqrtf(fv14_1));
            s10 = (float)((s10 - this->m_beamCurrentPositionBoardSpace));
            s11 = (float)((prev_s9_14 - this->m_beamCurrentPositionBoardSpace_mY));
            if __overflow(s9, s9) {
                auto call_15_1 = sqrtf@plt();
                x0 = (int64_t)(call_15_1);
                d9 = (double)(call_15_1);
            }
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s12 = (float)(*(float*)((char*)(x21) + 0x1d0));
            if (x22 == 0) {
                auto call_17_1 = operator_new@plt(104);
                auto call_17_2 = memset@plt(call_17_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_17_1;
                *(int64_t*)(call_17_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_17_2);
                x22 = (int64_t)(call_17_1);
            }
            float fv18_1 = (this->m_beamCurrentPositionBoardSpace + (s10 * fminf(((s12 * *(float*)((char*)(x22) + 0x28)) / s9), s8)));
            float fv18_2 = (this->m_beamCurrentPositionBoardSpace_mY + (s11 * fminf(((s12 * *(float*)((char*)(x22) + 0x28)) / s9), s8)));
            this->m_beamCurrentPositionBoardSpace = fv18_1;
            this->m_beamCurrentPositionBoardSpace_mY = fv18_2;
            x21 = (int64_t)((this->m_lastPulseDamageApplied + 1));
            x23 = (int64_t)(this->m_prismBeams);
            if ((uint64_t)((((int64_t)((x23_end - x23)) >> 3) * 0x2e8ba2e8ba2e8ba3)) > (uint64_t)(x21)) {
                if (x22 == 0) {
                    auto call_20_1 = operator_new@plt(104);
                    auto call_20_2 = memset@plt(call_20_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_20_1;
                    *(int64_t*)(call_20_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_20_2);
                    x22 = (int64_t)(call_20_1);
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x24), *(float*)((char*)((x23 + (x21 * 88))) + 0x4c)); // 0xe545ac
                if (*(float*)((char*)(x22) + 0x24) > *(float*)((char*)((x23 + (x21 * 88))) + 0x4c)) {
                    this->m_lastPulseDamageApplied = ((int32_t)x21);
                    x21 = 1;
                    goto loc_e545c4;
                }
            }
            x21 = 0;
            loc_e545c4:
            nzcv = arm64_fcmp_nzcv(s9, 5.0f); // 0xe545c8
            if (s9 < 5.0f) {
                x8 = (int64_t)(this->m_beamState);
                if (((int32_t)(x8)) != 2) goto loc_e54654;
                auto call_26_1 = sub_e51710(this, 0);
                x0 = (int64_t)(call_26_1);
                goto loc_e5467c;
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_beamHitRig);
            auto call_31_2 = sub_ac4638(x20, 0);
            x0 = (int64_t)(call_31_2);
            loc_e5467c:
            x26 = (int64_t)(this->m_prismBeams);
            x27 = (int64_t)(this->m_prismBeams_end);
            if (x26_end != x26) {
                x22 = 0;
                x23 = (int64_t)(&vtable_TimeMgr);
                x25 = 0;
                x28 = 0x2e8ba2e8ba2e8ba3;
                do {
                    x20 = (int64_t)((x26 + x22));
                    x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                    if (x21 == 0) {
                        auto call_38_1 = operator_new@plt(104);
                        auto call_38_2 = memset@plt(call_38_1, 0, 104);
                        *(int64_t*)((char*)(x24) + 0x10) = call_38_1;
                        *(int64_t*)(call_38_1) = x23;
                        x0 = (int64_t)(call_38_2);
                        x21 = (int64_t)(call_38_1);
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), *(float*)((char*)(x20) + 0x38)); // 0xe546e0
                    if (*(float*)((char*)(x21) + 0x24) > *(float*)((char*)(x20) + 0x38)) {
                        if (x21 == 0) {
                            auto call_41_1 = operator_new@plt(104);
                            auto call_41_2 = memset@plt(call_41_1, 0, 104);
                            *(int64_t*)((char*)(x24) + 0x10) = call_41_1;
                            *(int64_t*)(call_41_1) = &vtable_TimeMgr;
                            x0 = (int64_t)(call_41_2);
                            x21 = (int64_t)(call_41_1);
                        }
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), *(float*)((char*)((x26 + x22)) + 0x44)); // 0xe54724
                        if (*(float*)((char*)(x21) + 0x24) < *(float*)((char*)((x26 + x22)) + 0x44)) {
                            if (x21 == 0) {
                                auto call_44_1 = operator_new@plt(104);
                                auto call_44_2 = memset@plt(call_44_1, 0, 104);
                                *(int64_t*)((char*)(x24) + 0x10) = call_44_1;
                                *(int64_t*)(call_44_1) = &vtable_TimeMgr;
                                x0 = (int64_t)(call_44_2);
                                x21 = (int64_t)(call_44_1);
                            }
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), *(float*)((char*)((x26 + x22)) + 0x40)); // 0xe54768
                            if (*(float*)((char*)(x21) + 0x24) > *(float*)((char*)((x26 + x22)) + 0x40)) {
                                auto call_46_1 = sub_e5539c(x20);
                                x0 = (int64_t)(call_46_1);
                                x26 = (int64_t)(this->m_prismBeams);
                                x27 = (int64_t)(this->m_prismBeams_end);
                            }
                        }
                    }
                    x22 = (int64_t)((x22 + 88));
                    x25 = (int64_t)((x25 + 1));
                } while ((uint64_t)((((int64_t)((x27 - x26)) >> 3) * x28)) > (uint64_t)(x25));
            }
        }
        return x0;
        loc_e54440:
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x60));
        x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x64));
        x22 = (int64_t)(*(int32_t*)((char*)(x20) + 0x58));
        x23 = (int64_t)(*(int32_t*)((char*)(x20) + 0x5c));
        loc_e54448:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
        sub_14d90fc(&local_18, &local_8);
        sub_14d91c8(&this->m_previousBeamTarget, &local_18);
        auto v12_5 = (((int32_t)x22) + ((int32_t)(((int32_t)(((((int32_t)x8) >= 0) ? ((int32_t)x8) : (((int32_t)x8) + 1))))) >> 1));
        auto v12_6 = (((int32_t)x23) + ((int32_t)(((int32_t)(((((int32_t)x9) >= 0) ? ((int32_t)x9) : (((int32_t)x9) + 1))))) >> 1));
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_12_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_12_8);
        s9 = (float)(((float)((int32_t)(((int32_t)(v12_6))))));
        s10 = (float)(((float)((int32_t)(((int32_t)(v12_5))))));
        goto loc_e544a4;
        loc_e54654:
        if (x20 != 0) {
            if (((int32_t)x8) == 1) {
                sub_e54e18(this, &local_10);
                auto call_34_2 = sub_e55030(this, x20, ((int32_t)x21));
                x0 = (int64_t)(call_34_2);
            }
        }
        goto loc_e5467c;
        // 0xe54264..0xe54814: 364 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 58 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xe55510 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe55510..0xe55518: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe55518 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_41_0x7c8834(this);
        return sub_e51710(this, 1);
        // 0xe55518..0xe55540: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe55540 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        return sub_e51710(this, 2);
        // 0xe55540..0xe55568: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[107] @ 0xe50df8 (344 bytes, 86 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_48 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0xe50f50);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xe51240);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_48, 2, &local_10, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0xe50df8..0xe50f50: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // vtable[108] @ 0xe51248 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        // 0xe51248..0xe51268: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bfd00 (188 bytes, 47 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bfd00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_5beb44();
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            auto call_1_5 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_1_5);
        } else {
            auto call_2_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x5bfd00..0x5bfdbc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5fe6b4 (4 bytes, 1 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6b4..0x5fe6b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6c8 (4 bytes, 1 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6c8..0x5fe6cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64f98c (12 bytes, 3 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88)))) >> 4) & 0x1);
        // 0x64f98c..0x64f998: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x679d64 (24 bytes, 6 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_679d64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x679d64..0x679d7c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9bc6e4 (1004 bytes, 251 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bc6e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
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
            x21 = (int64_t)(call_1_1);
        }
        sub_11beef0(x21, 70, /* sret_x8= */ &local_18);
        loc_9bc7ac: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_4_5 = sub_5d8abc(&local_8);
            if (((call_4_5) & 1) != 0) {
                x24 = (int64_t)(*(int64_t*)(arg1));
                x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 272));
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                if (x25 != x24) {
                    auto v14_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
                    auto v14_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : ((x21 + 8) + 1));
                    x21 = (int64_t)(v14_1);
                    x22 = (int64_t)(v14_2);
                    do {
                        auto v15_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x24));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                        if (v15_1 == x21) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x21 == 0) goto loc_9bc958;
                                x8 = (int64_t)((x24 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x22);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_9bc94c;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_9bc958;
                            }
                            if (x21 == 0) goto loc_9bc958;
                            auto call_23_1 = memcmp@plt(x0, x22, x21);
                            if (((int32_t)(call_23_1)) == 0) goto loc_9bc958;
                        }
                        loc_9bc94c:
                        x24 = (int64_t)((x24 + 24));
                    } while (x24 != x25);
                }
                loc_9bc958:
                RtWeakPtr_Reset_0x14d9154(sp);
                if (*(int64_t*)((char*)(arg1) + 0x8) != x24) {
                    x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x21 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        RtWeakPtr_InitNull_0x14d90dc(x21);
                        RtWeakPtr_CopyAssign_0x14d920c(x21, &local_8);
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    } else {
                        sub_9bceac(sret_x8, &local_8);
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_9bc7ac;
        }
        auto call_30_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_30_1);
        return x0;
        // 0x9bc6e4..0x9bcad0: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 58 basic blocks (9 unwind)
    }

    // helper @ 0x9bceac (520 bytes, 130 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bceac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_9bd020;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_9bcf58;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_9bcf58:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_9bcf64: // loop header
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
                goto loc_9bcfc0;
            }
            x24 = (int64_t)(x23);
            loc_9bcfc0:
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
        loc_9bd020:
        x19 = 0;
        goto loc_9bcf64;
        // 0x9bceac..0x9bd0b4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x9e06cc (16 bytes, 4 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_153bb9c(sret_x8, (*(int64_t*)((char*)(arg0) + 0x20) + 160));
        // 0x9e06cc..0x9e06dc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa35e4 (548 bytes, 137 instructions, role=helper_d3, classCallers=14)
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

    // helper @ 0xab297c (348 bytes, 87 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab297c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe6b4);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        sub_aa3808(arg0, sp, 9, 2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_4_1 = sub_a38d18(x8, "Play_Buzzer", 0);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xab297c..0xab2ad8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xabae38 (316 bytes, 79 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abae38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_aa35e4(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((int32_t)((((int32_t)(call_0_1)) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x184)))))) < ((int32_t)(x19))) {
            sub_ab297c(arg0);
            x0 = 0;
        } else {
            *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) - ((int32_t)x19))));
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6c0);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) - ((int32_t)x19)));
            x22 = (int64_t)(*(int64_t*)(vcall_2_1));
            x23 = 0x2513070;
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
            if (x22 != x24) {
                do {
                    x22->vfunc_5(((int32_t)x21));
                    x22 = (int64_t)((x22 + 48));
                } while (x24 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(0x5fe6c8);
            *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(*(int64_t*)(vcall_7_1));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_7_1) + 0x8));
            if (x21 != x22) {
                do {
                    x21->vfunc_5(((int32_t)x19));
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            x0 = 1;
        }
        return x0;
        // 0xabae38..0xabaf74: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xabaf74 (48 bytes, 12 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abaf74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_aa35e4(arg0);
        auto v0_2 = (((int32_t)((((int32_t)(call_0_1)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x184)))))) >= ((int32_t)(((int32_t)(arg1)))));
        return v0_2;
        // 0xabaf74..0xabafa4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe4f2e8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantMagnifyingGrass_getRtClass_0xe4f2e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586588));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586588) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantMagnifyingGrass", call_1_2, &PlantMagnifyingGrass_construct_0xe4f3b8);
            PrismBeamTracker_registerClass_0xe4f3f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586588));
        }
        return x0;
        // 0xe4f2e8..0xe4f350: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe4f3b8 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto PlantMagnifyingGrass_construct_0xe4f3b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(160);
        sub_e51268();
        return call_0_1;
        // 0xe4f3b8..0xe4f3f8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe4f3f8 (308 bytes, 77 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PrismBeamTracker_registerClass_0xe4f3f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PrismBeamTracker";
                x0->vfunc_5(sp, &PrismBeamTracker_buildSymbols_0xe4f534, 88, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "PlantMagnifyingGrass";
                auto vcall_6_1 = x0->vfunc_5(sp, &PlantMagnifyingGrass_buildSymbols_0xe4fcd0, 160, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xe4f3f8..0xe4f52c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xe4f534 (1948 bytes, 487 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PrismBeamTracker_buildSymbols_0xe4f534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0;
        std::string sso_30 = "m_originatingPlant";
        std::string sso_18 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_18, /* sret_x8= */ &local_50);
        auto call_0_2 = sub_161b22c(arg0, &local_50);
        auto vcall_0_3 = arg0->vfunc_10(3, call_0_2, 0);
        x21 = (int64_t)(vcall_0_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_30, 0, x21);
        auto call_6_1 = operator_new@plt(32);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        local_18 = 0;
        local_18 = 38;
        *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("m_targetMagnifyingGrass") + 0xf);
        *(__int128*)(call_6_1) = *(__int128*)("m_targetMagnifyingGrass");
        local_40 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
        local_28 = 0;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        sub_161b388(&local_18, /* sret_x8= */ &local_50);
        auto call_6_3 = sub_161b22c(arg0, &local_50);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_30, 8, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_50 = 0;
        local_58 = 0;
        local_51 = 0x726f6c6f635f6d;
        local_30 = 0;
        local_38 = 0;
        local_30 = 10;
        local_50 = 14;
        local_60 = 0;
        local_40 = 0;
        auto call_12_1 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &local_50, 16, call_12_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        std::string sso_50 = "m_startLoc";
        local_30 = 0;
        local_38 = 0;
        local_30 = 22;
        local_40 = 0;
        local_39 = 0x33726f;
        auto call_16_1 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 32, call_16_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_50 = 0;
        local_58 = 0;
        local_51 = 0x636f4c646e655f6d;
        local_30 = 0;
        local_38 = 0;
        local_30 = 22;
        local_50 = 16;
        local_60 = 0;
        local_40 = 0;
        local_39 = 0x33726f;
        auto call_20_1 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &local_50, 44, call_20_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "m_startExtendTime";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 56, vcall_24_1);
        sso_50 = "m_endExtendTime";
        auto vcall_26_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 60, vcall_26_1);
        sso_50 = "m_startContractTime";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 64, vcall_28_1);
        sso_50 = "m_endContractTime";
        auto vcall_30_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 68, vcall_30_1);
        sso_50 = "m_startPulseTime";
        auto vcall_32_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 72, vcall_32_1);
        sso_50 = "m_endPulseTime";
        auto vcall_34_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 76, vcall_34_1);
        auto call_36_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_36_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_36_1) + 0x10) = *(int64_t*)((char*)("m_playedContractionSound") + 0x10);
        *(__int128*)(call_36_1) = *(__int128*)("m_playedContractionSound");
        *(uint8_t*)((char*)(call_36_1) + 0x18) = 0;
        auto vcall_36_2 = arg0->vfunc_7(3, 1);
        auto vcall_36_3 = arg0->vfunc_13(arg1, &local_50, 80, vcall_36_2);
        x0 = (int64_t)(vcall_36_3);
        if (((local_50) & 1) != 0) {
            auto call_37_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        // 0xe4f534..0xe4fcd0: 487 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 67 basic blocks (9 unwind)
    }

    // helper @ 0xe4fcd0 (3396 bytes, 849 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantMagnifyingGrass_buildSymbols_0xe4fcd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_59 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_81 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586588));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x588) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantMagnifyingGrass", call_1_2, &PlantMagnifyingGrass_construct_0xe4f3b8);
            PrismBeamTracker_registerClass_0xe4f3f8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x588));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x588));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x588) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantMagnifyingGrass", call_3_2, &PlantMagnifyingGrass_construct_0xe4f3b8);
            PrismBeamTracker_registerClass_0xe4f3f8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x588));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_70 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_70);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_70 = "m_doingTapShot";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_70, 24, vcall_6_2);
        sso_70 = "m_sunSuckStartTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 28, vcall_8_1);
        sso_70 = "m_beamState";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 32, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        local_50 = 0;
        local_58 = 0;
        local_50 = 22;
        *(__int128*)((char*)(call_12_1) + 0xe) = *(__int128*)((char*)("m_beamTargetPositionBoardSpace") + 0xe);
        local_80 = (int64_t)(call_12_1);
        local_60 = 0;
        local_59 = 0x32726f;
        *(uint8_t*)((char*)(call_12_1) + 0x1e) = 0;
        *(__int128*)(call_12_1) = *(__int128*)("m_beamTargetPositionBoardSpace");
        auto call_12_2 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &local_70, 52, call_12_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_16_1 = operator_new@plt(32);
        local_50 = 0;
        local_58 = 0;
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        local_80 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x1f) = 0;
        local_60 = 0;
        *(__int128*)((char*)(call_16_1) + 0xf) = *(__int128*)((char*)("m_beamCurrentPositionBoardSpace") + 0xf);
        local_50 = 22;
        local_59 = 0x32726f;
        *(__int128*)(call_16_1) = *(__int128*)("m_beamCurrentPositionBoardSpace");
        auto call_16_2 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &local_70, 60, call_16_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_80 = 0;
        local_81 = 29806;
        local_50 = 0;
        local_58 = 0;
        local_50 = 22;
        local_70 = 0;
        local_78 = 0;
        local_70 = 36;
        local_60 = 0;
        sso_70 = "m_originPivotPoint";
        local_59 = 0x32726f;
        auto call_20_1 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 80, call_20_1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        std::string sso_50 = "m_previousBeamTarget";
        std::string sso_30 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_30, /* sret_x8= */ &local_70);
        auto call_24_2 = sub_161b22c(arg0, &local_70);
        auto vcall_24_3 = arg0->vfunc_10(3, call_24_2, 0);
        x21 = (int64_t)(vcall_24_3);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x24))(arg0, arg1, &sso_50, 72, x21);
        sso_50 = "m_beamRig";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_30_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_30_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_20) = *(__int128*)((char*)("RtWeakPtr<Effect_PopAnim>") + 0x9);
        *(__int128*)((char*)(call_30_1) + 0x9) = *(__int128*)((char*)("RtWeakPtr<Effect_PopAnim>") + 0x9);
        *(__int128*)(call_30_1) = *(__int128*)("RtWeakPtr<Effect_PopAnim>");
        *(uint8_t*)((char*)(call_30_1) + 0x19) = 0;
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<Effect_PopAnim>");
        sub_161b388(&local_30, /* sret_x8= */ &local_70);
        auto call_30_3 = sub_161b22c(arg0, &local_70);
        auto vcall_30_4 = arg0->vfunc_10(3, call_30_3, 0);
        x21 = (int64_t)(vcall_30_4);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x24))(arg0, arg1, &sso_50, 88, x21);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_beamHitRig";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_36_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_36_1);
        *(uint8_t*)((char*)(call_36_1) + 0x19) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_36_1) + 0x9) = *(__int128*)(&local_20);
        *(__int128*)(call_36_1) = *(__int128*)(&local_0);
        sub_161b388(&local_30, /* sret_x8= */ &local_70);
        auto call_36_3 = sub_161b22c(arg0, &local_70);
        auto vcall_36_4 = arg0->vfunc_10(3, call_36_3, 0);
        x21 = (int64_t)(vcall_36_4);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x24))(arg0, arg1, &sso_50, 96, x21);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_beamInRig";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_42_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_42_1);
        *(uint8_t*)((char*)(call_42_1) + 0x19) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_42_1) + 0x9) = *(__int128*)(&local_20);
        *(__int128*)(call_42_1) = *(__int128*)(&local_0);
        sub_161b388(&local_30, /* sret_x8= */ &local_70);
        auto call_42_3 = sub_161b22c(arg0, &local_70);
        auto vcall_42_4 = arg0->vfunc_10(3, call_42_3, 0);
        x21 = (int64_t)(vcall_42_4);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x24))(arg0, arg1, &sso_50, 104, x21);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_50 = 0;
        local_58 = 0;
        local_50 = 30;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sso_50 = "m_beamOriginRig";
        auto call_48_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_48_1);
        *(uint8_t*)((char*)(call_48_1) + 0x19) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_48_1) + 0x9) = *(__int128*)(&local_20);
        *(__int128*)(call_48_1) = *(__int128*)(&local_0);
        sub_161b388(&local_30, /* sret_x8= */ &local_70);
        auto call_48_3 = sub_161b22c(arg0, &local_70);
        auto vcall_48_4 = arg0->vfunc_10(3, call_48_3, 0);
        x21 = (int64_t)(vcall_48_4);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x24))(arg0, arg1, &sso_50, 112, x21);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_70 = "m_prismBeams";
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_54_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_54_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_54_1) + 0xd) = *(__int128*)((char*)("std::vector<PrismBeamTracker>") + 0xd);
        *(__int128*)(call_54_1) = *(__int128*)("std::vector<PrismBeamTracker>");
        *(uint8_t*)((char*)(call_54_1) + 0x1d) = 0;
        auto call_54_2 = sub_102bf84(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 128, call_54_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_58_1 = operator_new@plt(32);
        local_80 = (int64_t)(call_58_1);
        *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_58_1) + 0x10) = *(int64_t*)((char*)("m_lastPulseDamageApplied") + 0x10);
        *(__int128*)(call_58_1) = *(__int128*)("m_lastPulseDamageApplied");
        *(uint8_t*)((char*)(call_58_1) + 0x18) = 0;
        auto vcall_58_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_70, 152, vcall_58_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_50 = 0;
        local_58 = 0;
        local_50 = 22;
        sso_70 = "m_lastBeamEnd";
        local_60 = 0;
        local_59 = 0x32726f;
        auto call_60_1 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 36, call_60_1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_80 = 0;
        local_81 = 100;
        local_50 = 0;
        local_58 = 0;
        local_50 = 22;
        local_70 = 0;
        local_78 = 0;
        local_70 = 34;
        local_60 = 0;
        sso_70 = "m_previousBeamEnd";
        local_59 = 0x32726f;
        auto call_64_1 = sub_161b22c(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 44, call_64_1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_70 = "m_sunSpentByGrass";
        auto vcall_68_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 156, vcall_68_1);
        sso_70 = "m_touchEnabled";
        auto vcall_70_1 = arg0->vfunc_7(3, 1);
        auto vcall_70_2 = arg0->vfunc_13(arg1, &sso_70, 120, vcall_70_1);
        x0 = (int64_t)(vcall_70_2);
        return x0;
        // 0xe4fcd0..0xe50a14: 849 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 116 basic blocks (22 unwind)
    }

    // helper @ 0xe50f50 (752 bytes, 188 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e50f50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) != 0) {
            auto call_1_1 = sub_12718f0(*(int64_t*)((char*)(arg0) + 0x8));
            if (((call_1_1) & 1) == 0) goto loc_e50fc8;
        }
        loc_e50f94: // loop header
        x0 = 0;
        loc_e50f98: // loop header
        return (((int32_t)x0) & 1);
        loc_e50fc8:
        auto call_5_1 = sub_12735f4(*(int64_t*)((char*)(arg0) + 0x8), 10);
        if (((call_5_1) & 1) != 0) {
            loc_e50fd8: // loop header
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = 0;
            goto loc_e50f98;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x8 == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) goto loc_e510c0;
        }
        if (x8 != *(int64_t*)(arg1)) goto loc_e50f94;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        if (((int32_t)(x8)) != 3) {
            if (((int32_t)x8) == 4) goto loc_e50fd8;
            goto loc_e50f94;
        }
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x21 = 0x2593760;
        if (x8 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x30b))) == 0) goto loc_e50f94;
        }
        auto call_15_1 = sub_1271f48(*(int64_t*)((char*)(arg0) + 0x8));
        if (((call_15_1) & 1) != 0) goto loc_e50f94;
        if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x28))) & (1ULL << 2)) != 0) goto loc_e50f94;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0xe5105c
        auto call_17_1 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0xe51074
        auto call_17_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        d8 = (double)(call_17_1);
        d9 = (double)(call_17_2);
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & (1ULL << 2)) == 0) {
            x20->vfunc_20(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(x20) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
            *(int32_t*)((char*)(x20) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(x20) + 0x64) = ((int32_t)(local_14));
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_10);
            x10 = (int64_t)(local_c);
            x11 = (int64_t)(local_14);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x58));
            x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x60));
            x10 = (int64_t)(*(int32_t*)((char*)(x20) + 0x5c));
            x11 = (int64_t)(*(int32_t*)((char*)(x20) + 0x64));
        }
        x0 = 0;
        x12 = (int64_t)(((int32_t)(s9)));
        if (((int32_t)((((int32_t)x10) + ((int32_t)x11)))) <= ((int32_t)(x12))) goto loc_e50f98;
        if (((int32_t)x10) > ((int32_t)x12)) goto loc_e50f98;
        x10 = (int64_t)(((int32_t)(s8)));
        if (((int32_t)x8) > ((int32_t)(x10))) goto loc_e50f98;
        if (((int32_t)((((int32_t)x8) + ((int32_t)x9)))) <= ((int32_t)x10)) goto loc_e50f98;
        auto call_32_1 = sub_e520c4(arg0);
        auto call_32_2 = sub_abaf74(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), *(int32_t*)((char*)(call_32_1) + 0x1c4));
        x20 = (int64_t)(((int32_t)(call_32_2)));
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_33_1 = operator_new@plt(64);
            *(int64_t*)(call_33_1) = &vtable_CheatManager;
            *(int64_t*)((call_33_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_33_1) + 0x8) = (call_33_1 + 0x10);
            *(int64_t*)((call_33_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_33_1;
            *(int32_t*)((char*)(call_33_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_33_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_33_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_33_1) + 0x20) = (call_33_1 + 0x28);
            *(uint8_t*)((char*)(call_33_1) + 0x3c) = 0;
        }
        if ((((int32_t)x20) & 1) == 0) goto loc_e50f94;
        auto call_35_1 = sub_e53e20(arg0, 0);
        x0 = (int64_t)(call_35_1);
        goto loc_e50f98;
        loc_e510c0:
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0xe510cc
        auto call_19_1 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0xe510e4
        auto call_19_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        d8 = (double)(call_19_1);
        d9 = (double)(call_19_2);
        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x68))) & (1ULL << 2)) == 0) {
            x21->vfunc_20(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(x21) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(x21) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x68))) | 4)));
            *(int32_t*)((char*)(x21) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(x21) + 0x64) = ((int32_t)(local_14));
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_10);
            x10 = (int64_t)(local_c);
            x11 = (int64_t)(local_14);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x58));
            x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x60));
            x10 = (int64_t)(*(int32_t*)((char*)(x21) + 0x5c));
            x11 = (int64_t)(*(int32_t*)((char*)(x21) + 0x64));
        }
        x0 = 0;
        x12 = (int64_t)(((int32_t)(s9)));
        if (((int32_t)((((int32_t)x10) + ((int32_t)x11)))) <= ((int32_t)(x12))) goto loc_e50f98;
        if (((int32_t)x10) > ((int32_t)x12)) goto loc_e50f98;
        x10 = (int64_t)(((int32_t)(s8)));
        if (((int32_t)x8) > ((int32_t)(x10))) goto loc_e50f98;
        if (((int32_t)((((int32_t)x8) + ((int32_t)x9)))) <= ((int32_t)x10)) goto loc_e50f98;
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(arg1);
        x0 = 0;
        goto loc_e50f98;
        // 0xe50f50..0xe51240: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0xe51240 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e51240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return;
        // 0xe51240..0xe51248: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe51268 (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e51268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x3c) = 0;
        *(int64_t*)((char*)(arg0) + 0x34) = 0;
        *(int64_t*)((char*)(arg0) + 0x2c) = 0;
        *(int64_t*)(arg0) = &vtable_PlantMagnifyingGrass;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x24) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 72));
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 88));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 96));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 104));
        auto call_0_6 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 112));
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        return call_0_6;
        // 0xe51268..0xe51360: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (5 unwind)
    }

    // helper @ 0xe51360 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e51360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x21) goto loc_e513c0;
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 80));
                RtWeakPtr_Reset_0x14d9154((x8 - 88));
                x8 = (int64_t)((x8 - 88));
            } while (x21 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_e513c4;
        }
        return x0;
        loc_e513c0:
        x0 = (int64_t)(x21);
        loc_e513c4:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xe51360..0xe513d8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xe51710 (1068 bytes, 267 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e51710(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_5 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->m_beamState)) == ((int32_t)(x1))) {
            loc_e51740: // loop header
            return x0;
        }
        this->m_beamState = ((int32_t)x1);
        if (((int32_t)x1) != 2) {
            if (((int32_t)x1) != 1) {
                if (((int32_t)x1) != 0) goto loc_e51740;
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, &this->m_beamHitRig, /* sret_x8= */ &local_20);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x20 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_e51910;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_e51910;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x20 = (int64_t)(call_8_1);
                goto loc_e51914;
            }
            sub_e51b3c(this);
            this->m_lastPulseDamageApplied = -1;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 10;
            local_1 = 0x72617473;
            local_5 = 116;
            sub_1230928(&local_20, sp, 0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 8;
            local_1 = 0x656c6469;
            local_5 = 0;
            sub_1230b0c(&local_20, sp, 0, 3.4028235e+38f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, &this->m_beamOriginRig, /* sret_x8= */ sp);
            auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_13_1);
            if (((call_13_3) & 1) != 0) goto loc_e5195c;
            auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_14_1)));
            x0 = (int64_t)(call_14_2);
            if (x0 == 0) goto loc_e5195c;
            auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_15_1);
            goto loc_e51960;
        }
        auto call_16_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_16_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xd) = *(__int128*)((char*)("Play_Plant_MagGrass_Nitro_End") + 0xd);
        *(__int128*)(call_16_1) = *(__int128*)("Play_Plant_MagGrass_Nitro_End");
        *(uint8_t*)((char*)(call_16_1) + 0x1d) = 0;
        auto call_16_2 = sub_10b0608(this->m_plant, &local_20, 0.0f);
        x0 = (int64_t)(call_16_2);
        if (((local_20) & 1) == 0) goto loc_e51740;
        auto call_17_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_17_1);
        goto loc_e51740;
        loc_e51910:
        x20 = 0;
        loc_e51914:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_19_2 = sub_ac4638(x20, 0);
        x0 = (int64_t)(call_19_2);
        x8 = (int64_t)(this->m_prismBeams_end);
        x22 = (int64_t)(this->m_prismBeams);
        if (x8 != x22) {
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 80));
                auto call_20_2 = RtWeakPtr_Reset_0x14d9154((x8 - 88));
                x0 = (int64_t)(call_20_2);
                x8 = (int64_t)((x8 - 88));
            } while (x22 != x8);
        }
        this->m_prismBeams_end = x22;
        goto loc_e51740;
        loc_e5195c:
        x20 = 0;
        loc_e51960:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_1232950(x20, &local_20);
        auto call_23_3 = sub_e520c4(this);
        s1 = (float)(simd_scvtf(*(float*)((char*)(call_23_3) + 0x1d4))); // 0xe51994
        s2 = (float)(simd_scvtf(*(float*)((char*)(call_23_3) + 0x1d8))); // 0xe51998
        this->m_beamCurrentPositionBoardSpace = ((this->m_plant->m_position + s1) + 5.0f);
        this->m_beamCurrentPositionBoardSpace_mY = ((this->m_plant->m_position_mY - this->m_plant->m_position_mZ) + s2);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_23_4 = operator_new@plt(32, ((this->m_plant->m_position_mY - this->m_plant->m_position_mZ) + s2), ((this->m_plant->m_position + s1) + 5.0f), 5.0f, this->m_plant->m_position);
        local_10 = (int64_t)(call_23_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_23_4) + 0xf) = *(__int128*)((char*)("Play_Plant_MagGrass_Nitro_Start") + 0xf);
        *(__int128*)(call_23_4) = *(__int128*)("Play_Plant_MagGrass_Nitro_Start");
        *(uint8_t*)((char*)(call_23_4) + 0x1f) = 0;
        auto call_23_5 = sub_10b0608(this->m_plant, sp, 0.0f);
        x0 = (int64_t)(call_23_5);
        if (((local_0) & 1) != 0) {
            auto call_24_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_24_1);
        }
        if (this == 0) goto loc_e51740;
        x8 = (int64_t)(local_28);
        if (x8 != this) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x20);
            } while (this != x8);
            x0 = (int64_t)(local_20);
            goto loc_e51a4c;
        }
        x0 = (int64_t)(this);
        loc_e51a4c:
        auto call_33_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_33_1);
        goto loc_e51740;
        // 0xe51710..0xe51b3c: 267 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 59 basic blocks (5 unwind)
    }

    // helper @ 0xe51b3c (1416 bytes, 354 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e51b3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        local_38 = 0;
        auto call_0_1 = sub_e521d8(arg0, &local_38);
        x0 = (int64_t)(call_0_1);
        x25 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(arg0);
        if (x21 != x20) {
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25865e0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e51ed8;
            loc_e51ba0: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586600), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e51f3c;
            loc_e51bb0: // loop header
            auto call_3_1 = sub_10353c0(x20, x21);
            x0 = (int64_t)(call_3_1);
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xd4));
            if (x22 == 0) {
                auto call_4_1 = operator_new@plt(104);
                auto call_4_2 = memset@plt(call_4_1, 0, 104);
                *(int64_t*)(&g_data_0x256a010) = call_4_1;
                *(int64_t*)(call_4_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_4_2);
                x22 = (int64_t)(call_4_1);
            }
            x19 = (int64_t)((x21 - x20));
            x27 = (int64_t)(((int64_t)((x21 - x20)) >> 3));
            s10 = (float)(((s8 - *(float*)((char*)(x22) + 0x24)) + -1.0f));
            if ((uint64_t)(((int64_t)(x19) >> 3)) >= (uint64_t)(2)) {
                s10 = (float)((s10 / ((float)((uint64_t)(x27)))));
            }
            auto v7_1 = (((int64_t)((*(int64_t*)((char*)((arg0 + 0x80)) + 0x8) - *(int64_t*)((arg0 + 0x80)))) >> 3) * 0x2e8ba2e8ba2e8ba3);
            x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x80)) + 0x8));
            x9 = (int64_t)(*(int64_t*)((arg0 + 0x80)));
            x22 = (int64_t)((arg0 + 0x80));
            if ((uint64_t)((x27 - v7_1)) > (uint64_t)(0)) {
                auto call_8_1 = sub_1036d78(x22);
                x0 = (int64_t)(call_8_1);
            } else {
                if ((nzcv & 2u) == 0u) {
                    x24 = (int64_t)((x9 + (x27 * 88)));
                    if (x24 != x8) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x8 - 80));
                            auto call_11_2 = RtWeakPtr_Reset_0x14d9154((x8 - 88));
                            x0 = (int64_t)(call_11_2);
                            x8 = (int64_t)((x8 - 88));
                        } while (x24 != x8);
                    }
                    *(int64_t*)((char*)(arg0) + 0x88) = x24;
                }
            }
            if (x19 != 0) {
                x23 = (int64_t)(x20);
                x27 = 0;
                x28 = 0;
                s8 = (float)(0.5f);
                do {
                    x24 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    if (x24 == 0) {
                        auto call_16_1 = operator_new@plt(104);
                        memset@plt(call_16_1, 0, 104);
                        *(int64_t*)(&g_data_0x256a010) = call_16_1;
                        *(int64_t*)(call_16_1) = local_10;
                        x24 = (int64_t)(call_16_1);
                    }
                    int64_t prev_x24_17 = x24;
                    x24 = (int64_t)(call_17_1);
                    s11 = (float)(*(float*)((char*)(prev_x24_17) + 0x24));
                    x19 = (int64_t)RtWeakPtr_Resolve(x23);
                    x26 = (int64_t)(call_21_2);
                    x25 = (int64_t)RtWeakPtr_Resolve(x23);
                    sub_153bb9c(&local_28, (*(int64_t*)(&g_data_0x25865e8) + (*(int32_t*)((char*)(x26) + 0xb8) << 4)));
                    x26 = (int64_t)TimeMgr::GetInstance();
                    auto call_27_1 = sub_e520c4(local_20);
                    auto call_27_2 = sub_e522e4((x19 + x28), x24, x25, &local_28, call_27_1, ((TimeMgr*)(x26))->m_curTime, (((s10 * ((float)((int32_t)x27))) + s11) + s8), d8);
                    x0 = (int64_t)(call_27_2);
                    x23 = (int64_t)((x23 + 8));
                    x27 = (int64_t)((x27 + 1));
                    x28 = (int64_t)((x28 + 88));
                } while ((uint64_t)(local_18) > (uint64_t)(x27));
            }
        }
        if (x20 != 0) {
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
            auto call_32_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_32_1);
        }
        return x0;
        loc_e51ed8:
        auto call_35_1 = __cxa_guard_acquire@plt(g_data_0x25865e0);
        if (((int32_t)(call_35_1)) == 0) goto loc_e51ba0;
        sub_153bc90(g_data_0x2586590, 2);
        sub_153bc90((g_data_0x2586590 + 16), 4);
        sub_153bc90((g_data_0x2586590 + 32), 5);
        sub_153bc90((g_data_0x2586590 + 48), 6);
        sub_153bc90((g_data_0x2586590 + 64), 7);
        __cxa_guard_release@plt(g_data_0x25865e0);
        x20 = (int64_t)(g_data_0x2586590);
        goto loc_e51ba0;
        loc_e51f3c:
        auto call_37_1 = __cxa_guard_acquire@plt(g_data_0x2586600);
        if (((int32_t)(call_37_1)) == 0) goto loc_e51bb0;
        *(int64_t*)(g_data_0x25865e8) = 0;
        *(int64_t*)((char*)(g_data_0x25865e8) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x25865e8) + 0x10) = 0;
        auto call_38_1 = operator_new@plt(80);
        *(int64_t*)(g_data_0x25865e8) = call_38_1;
        *(int64_t*)((char*)(g_data_0x25865e8) + 0x8) = call_38_1;
        *(int64_t*)((char*)(g_data_0x25865e8) + 0x10) = (call_38_1 + 80);
        sub_153bb9c(call_38_1, g_data_0x2586590);
        *(int64_t*)((char*)(g_data_0x25865e8) + 0x8) = (*(int64_t*)((char*)(g_data_0x25865e8) + 0x8) + 16);
        sub_153bb9c((*(int64_t*)((char*)(g_data_0x25865e8) + 0x8) + 16), (g_data_0x2586590 + 16));
        *(int64_t*)((char*)(g_data_0x25865e8) + 0x8) = (*(int64_t*)((char*)(g_data_0x25865e8) + 0x8) + 16);
        sub_153bb9c((*(int64_t*)((char*)(g_data_0x25865e8) + 0x8) + 16), (g_data_0x2586590 + 32));
        *(int64_t*)((char*)(g_data_0x25865e8) + 0x8) = (*(int64_t*)((char*)(g_data_0x25865e8) + 0x8) + 16);
        sub_153bb9c((*(int64_t*)((char*)(g_data_0x25865e8) + 0x8) + 16), (g_data_0x2586590 + 48));
        *(int64_t*)((char*)(g_data_0x25865e8) + 0x8) = (*(int64_t*)((char*)(g_data_0x25865e8) + 0x8) + 16);
        sub_153bb9c((*(int64_t*)((char*)(g_data_0x25865e8) + 0x8) + 16), (g_data_0x2586590 + 64));
        *(int64_t*)((char*)(g_data_0x25865e8) + 0x8) = (*(int64_t*)((char*)(g_data_0x25865e8) + 0x8) + 16);
        __cxa_atexit@plt(g_data_0x679d64, g_data_0x25865e8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2586600);
        x20 = (int64_t)(g_data_0x25865e8);
        x21 = (int64_t)(g_data_0x2586590);
        goto loc_e51bb0;
        // 0xe51b3c..0xe520c4: 354 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 59 basic blocks (9 unwind)
    }

    // helper @ 0xe520c4 (276 bytes, 69 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e520c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            auto call_5_1 = MagnifyingGrassProps_getRtClass_0x6180cc();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xe520c4..0xe521d8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xe521d8 (268 bytes, 67 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e521d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x21 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        auto call_2_1 = sub_e520c4(arg0);
        auto call_2_2 = sub_9bc6e4(x21, (call_2_1 + 520), /* sret_x8= */ sp);
        x0 = (int64_t)(call_2_2);
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x23 != 0) {
            x20 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
            x21 = (int64_t)((arg1 + 0x8));
            if (x20 == x23) goto loc_e52278;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x23 != x20);
            x0 = (int64_t)(*(int64_t*)(arg1));
            goto loc_e5227c;
        }
        x21 = (int64_t)((arg1 + 8));
        loc_e5228c:
        *(int64_t*)(arg1) = local_0;
        *(int64_t*)(x21) = local_8;
        *(int64_t*)((char*)(arg1) + 0x10) = local_10;
        return x0;
        loc_e52278:
        x0 = (int64_t)(x23);
        loc_e5227c:
        *(int64_t*)((char*)(arg1) + 0x8) = x23;
        auto call_8_1 = operator_delete@plt(x0);
        *(int64_t*)(arg1) = 0;
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        x0 = (int64_t)(call_8_1);
        goto loc_e5228c;
        // 0xe521d8..0xe522e4: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xe522e4 (412 bytes, 103 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e522e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg2 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 8), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_12 = RtWeakPtr_Reset_0x14d9154(&local_8);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(arg3);
        double fv0_13 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) + *(float*)((char*)(arg4) + 0x220)), (*(float*)((char*)(arg1) + 0x1c) + *(float*)((char*)(arg4) + 0x224)));
        *(float*)((char*)(arg0) + 0x20) = (*(float*)((char*)(arg1) + 0x18) + *(float*)((char*)(arg4) + 0x220));
        *(float*)((char*)(arg0) + 0x24) = (*(float*)((char*)(arg1) + 0x1c) + *(float*)((char*)(arg4) + 0x224));
        *(float*)((char*)(arg0) + 0x28) = (*(float*)((char*)(arg1) + 0x20) + *(float*)((char*)(arg4) + 0x228));
        float vl0_14_y = (*(float*)((char*)(arg2) + 0x1c) + *(float*)((char*)((arg4 + 556)) + 0x4));
        *(float*)((char*)(arg0) + 0x2c) = (*(float*)((char*)(arg2) + 0x18) + *(float*)((arg4 + 556)));
        *(float*)((char*)(arg0) + 0x30) = vl0_14_y;
        *(float*)((char*)(arg0) + 0x34) = (*(float*)((char*)(arg2) + 0x20) + *(float*)((char*)(arg4) + 0x234));
        *(float*)((char*)(arg0) + 0x38) = farg0;
        *(float*)((char*)(arg0) + 0x3c) = (*(float*)((char*)(arg4) + 0x248) + farg0);
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        *(float*)((char*)(arg0) + 0x40) = (farg1 - *(float*)((char*)(arg4) + 0x24c));
        *(float*)((char*)(arg0) + 0x44) = farg1;
        *(float*)((char*)(arg0) + 0x48) = (farg1 - *(float*)((char*)(arg4) + 0x24c));
        *(float*)((char*)(arg0) + 0x4c) = ((farg1 - *(float*)((char*)(arg4) + 0x24c)) + farg2);
        x0 = (int64_t)(call_0_12);
        return x0;
        // 0xe522e4..0xe52480: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (4 unwind)
    }

    // helper @ 0xe5258c (1444 bytes, 361 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5258c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_8 = 0, local_c = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_e520c4(arg0);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_2);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x20))) != 0) {
            auto call_1_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
            float fv1_2 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20) - ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x1d8)))))));
            float fv1_3 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x1d4)))))));
            *(float*)(&local_20) = (fv1_3 * call_1_1);
            *(float*)(&local_24) = ((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) - fv1_2) * call_1_1);
            auto call_1_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) - fv1_2));
            *(float*)(&local_18) = (*(float*)((char*)(arg0) + 0x3c) * call_1_4);
            *(float*)(&local_1c) = (*(float*)((char*)(arg0) + 0x40) * call_1_4);
            auto call_1_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
            d1 = (double)(simd_scvtf_2s(*(double*)((x21 + 484)))); // 0xe5265c
            *(float*)(&local_10) = (simd_lane_f32(d1, 0) * call_1_5);
            *(float*)(&local_14) = (simd_lane_f32(d1, 1) * call_1_5);
            auto call_1_6 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, d1);
            d1 = (double)(simd_scvtf_2s(*(double*)((x21 + 492)))); // 0xe5267c
            *(float*)(&local_8) = (simd_lane_f32(d1, 0) * call_1_6);
            *(float*)(&local_c) = (simd_lane_f32(d1, 1) * call_1_6);
            auto call_1_7 = RtObjectIdMgr_GetInstance_0x14ead90(simd_pack_f32x2((simd_lane_f32(d1, 0) * call_1_6), (simd_lane_f32(d1, 1) * call_1_6)), d1);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_7, (arg0 + 88), /* sret_x8= */ &local_30);
            auto call_1_9 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)((arg0 + 88));
            x22 = (int64_t)(call_1_7);
            x26 = 0x25a4618;
            s8 = (float)((*(float*)((char*)(arg0) + 0x40) * call_1_4));
            s9 = (float)((*(float*)((char*)(arg0) + 0x3c) * call_1_4));
            if (((call_1_9) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x22 = (int64_t)(call_3_1);
                    goto loc_e526dc;
                }
            }
            x22 = 0;
            loc_e526dc:
            auto call_5_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_e52b30(call_5_1, arg1, &local_20, &local_18, &local_10, &local_8, x22);
            nzcv = arm64_fcmp_nzcv(*(float*)((arg0 + 0x24)), 0.0f); // 0xe52708
            x22 = (int64_t)((arg0 + 0x24));
            s0 = (float)(*(float*)((arg0 + 0x24)));
            if (*(float*)(x22) == 0.0f) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x28), 0.0f); // 0xe52714
                if (*(float*)((char*)(arg0) + 0x28) == 0.0f) goto loc_e527ac;
            }
            nzcv = arm64_fcmp_nzcv(s0, s9); // 0xe5271c
            if (s0 == s9) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x28), s8); // 0xe52728
                if (*(float*)((char*)(arg0) + 0x28) == s8) goto loc_e527ac;
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_e52c84(arg0, arg1, &local_20, x22, &local_10, &local_8, x23);
            loc_e527ac:
            nzcv = arm64_fcmp_nzcv(*(float*)((arg0 + 0x2c)), 0.0f); // 0xe527b4
            x23 = (int64_t)((arg0 + 0x2c));
            s0 = (float)(*(float*)((arg0 + 0x2c)));
            if (*(float*)(x23) == 0.0f) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x30), 0.0f); // 0xe527c0
                if (*(float*)((char*)(arg0) + 0x30) == 0.0f) goto loc_e52858;
            }
            nzcv = arm64_fcmp_nzcv(s0, s9); // 0xe527c8
            if (s0 == s9) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x30), s8); // 0xe527d4
                if (*(float*)((char*)(arg0) + 0x30) == s8) goto loc_e52858;
            }
            x24 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_e52c84(arg0, arg1, &local_20, x23, &local_10, &local_8, x21);
            loc_e52858:
            *(int64_t*)(x23) = *(int64_t*)(x22);
            *(int64_t*)(x22) = local_18;
            float fv23_1 = ((-(s8 - *(float*)(&local_24))) / (std::bit_cast<float>(((int32_t)(local_18))) - *(float*)(&local_20)));
            auto call_23_2 = atanf@plt(fv23_1, *(float*)(&local_24), std::bit_cast<float>(((int32_t)(local_18))));
            auto call_23_3 = sub_6d0dd4(*(int64_t*)(x26), 1.0f);
            nzcv = arm64_fcmp_nzcv((std::bit_cast<float>(((int32_t)(local_18))) - *(float*)(&local_20)), 0.0f); // 0xe528a4
            double fv23_4 = simd_pack_f32x2((*(float*)(&g_data_0x2586608) * call_23_3), (*(float*)(&g_data_0x258660c) * call_23_3));
            s0 = (float)((((std::bit_cast<float>(((int32_t)(local_18))) - *(float*)(&local_20)) < 0.0f) ? (call_23_2 + 3.1415927f) : call_23_2)); // 0xe528b0
            *(float*)(&local_28) = (*(float*)(&g_data_0x2586608) * call_23_3);
            *(float*)(&local_2c) = (*(float*)(&g_data_0x258660c) * call_23_3);
            sub_14ce884(&local_20, &local_28, 1, s0, 1.0f, /* sret_x8= */ &local_30);
            x21 = (int64_t)(call_23_6);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 112));
            auto call_27_2 = sub_5ec398(x21);
            sub_9dcc44(call_27_2, &local_30);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_ac4638(x21, 1);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_ac4d8c(x21, arg1);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_ac4638(x20, 0);
        }
        auto call_40_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_40_1);
        return x0;
        // 0xe5258c..0xe52b30: 361 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 64 basic blocks (17 unwind)
    }

    // helper @ 0xe52b30 (340 bytes, 85 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e52b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        double fv0_1 = simd_pack_f32x2((*(float*)(arg3) - *(float*)(arg2)), (*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(arg2) + 0x4)));
        *(__int128*)(&local_0) = fv0_1;
        float fv0_2 = ((*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(arg2) + 0x4)) * (*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(arg2) + 0x4)));
        nzcv = arm64_fcmp_nzcv(sqrtf(((fv0_1 * (*(float*)(arg3) - *(float*)(arg2))) + fv0_2)), sqrtf(((fv0_1 * (*(float*)(arg3) - *(float*)(arg2))) + fv0_2))); // 0xe52b90
        s8 = (float)(sqrtf(((fv0_1 * (*(float*)(arg3) - *(float*)(arg2))) + fv0_2)));
        s9 = (float)((*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(arg2) + 0x4)));
        if __overflow(s8, s8) {
            auto call_1_1 = sqrtf@plt();
            d8 = (double)(call_1_1);
        }
        float fv2_1 = ((*(float*)((char*)(arg5) + 0x4) - *(float*)((char*)(arg4) + 0x4)) * (*(float*)((char*)(arg5) + 0x4) - *(float*)((char*)(arg4) + 0x4)));
        nzcv = arm64_fcmp_nzcv(sqrtf((((*(float*)(arg5) - *(float*)(arg4)) * (*(float*)(arg5) - *(float*)(arg4))) + fv2_1)), sqrtf((((*(float*)(arg5) - *(float*)(arg4)) * (*(float*)(arg5) - *(float*)(arg4))) + fv2_1))); // 0xe52bc0
        s0 = (float)(sqrtf((((*(float*)(arg5) - *(float*)(arg4)) * (*(float*)(arg5) - *(float*)(arg4))) + fv2_1)));
        s1 = (float)((((*(float*)(arg5) - *(float*)(arg4)) * (*(float*)(arg5) - *(float*)(arg4))) + fv2_1));
        if __overflow(s0, s0) {
            auto call_3_1 = sqrtf@plt(d1);
            s0 = (float)(call_3_1);
        }
        auto call_4_1 = atanf@plt(((-s9) / *(__int128*)(&local_0)), *(__int128*)(&local_0));
        nzcv = arm64_fcmp_nzcv(*(__int128*)(&local_0), 0.0f); // 0xe52bfc
        float prev_s0_4_2 = s0;
        s0 = (float)(((*(__int128*)(&local_0) < 0.0f) ? (call_4_1 + 3.1415927f) : call_4_1)); // 0xe52c00
        *(float*)(&local_18) = (s8 / prev_s0_4_2);
        sub_14ce714(arg2, &local_18, arg4, 1, s0, (call_4_1 + 3.1415927f), *(__int128*)(&local_0), /* sret_x8= */ &local_20);
        auto call_4_4 = sub_5ec398(arg6);
        sub_9dcc44(call_4_4, &local_20);
        sub_ac4638(arg6, 1);
        sub_ac4d8c(arg6, arg1);
        auto call_4_8 = sub_ac4638(arg6, 0);
        x0 = (int64_t)(call_4_8);
        return x0;
        // 0xe52b30..0xe52c84: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xe52c84 (532 bytes, 133 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e52c84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 88), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(arg6);
        x21 = (int64_t)((arg0 + 88));
        x26 = (int64_t)(((int32_t)(arg7)));
        x27 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x27, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x27 = (int64_t)(call_2_1);
                goto loc_e52d20;
            }
        }
        x27 = 0;
        loc_e52d20:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_5ec398(x27);
        sub_9e06cc(/* sret_x8= */ &local_10);
        sub_153bb9c(sp, &local_10);
        x26 = (int64_t)RtWeakPtr_Resolve(x21);
        auto vcall_8_2 = x26->vfunc_13(sp);
        sub_e52b30(vcall_8_2, arg1, arg2, arg3, arg4, arg5, arg6);
        x19 = (int64_t)RtWeakPtr_Resolve(x21);
        auto vcall_12_2 = x19->vfunc_13(&local_10);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0xe52c84..0xe52e98: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xe52e98 (772 bytes, 193 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e52e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d1 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_e520c4(arg0);
        local_10 = (int64_t)(call_0_2);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        if (*(int64_t*)((char*)(arg0) + 0x88) != x25) {
            local_0 = (int64_t)((arg0 + 104));
            x21 = 0x2e8ba2e8ba2e8ba3;
            x22 = (int64_t)(&vtable_TimeMgr);
            x26 = 0;
            x27 = 0;
            s8 = (float)(1.0f);
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                if (x24 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x28) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = x22;
                    x24 = (int64_t)(call_3_1);
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x24) + 0x24), *(float*)((char*)((x25 + x26)) + 0x38)); // 0xe52f6c
                x23 = (int64_t)((x25 + x26));
                if (*(float*)((char*)(x24) + 0x24) > *(float*)((char*)(x23) + 0x38)) {
                    if (x24 == 0) {
                        auto call_6_1 = operator_new@plt(104);
                        memset@plt(call_6_1, 0, 104);
                        *(int64_t*)((char*)(x28) + 0x10) = call_6_1;
                        *(int64_t*)(call_6_1) = &vtable_TimeMgr;
                        x24 = (int64_t)(call_6_1);
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x24) + 0x24), *(float*)((char*)((x25 + x26)) + 0x44)); // 0xe52fb4
                    if (*(float*)((char*)(x24) + 0x24) < *(float*)((char*)((x25 + x26)) + 0x44)) {
                        auto call_8_1 = sub_e53250(x23);
                        if (call_8_1 != 0) {
                            auto call_9_1 = sub_127323c();
                            if (((call_9_1) & 1) != 0) {
                                local_30 = 0;
                                local_20 = 0;
                                sub_e5330c(x23, &local_28, &local_18);
                                x24 = 0x25a4618;
                                x23 = (int64_t)RtWeakPtr_Resolve(local_0);
                                auto call_14_2 = sub_6d0dd4(*(int64_t*)(x24), d8);
                                *(float*)(&local_50) = (*(float*)(&local_28) * call_14_2);
                                *(float*)(&local_54) = ((*(float*)(&local_2c) - *(float*)(&local_30)) * call_14_2);
                                auto call_14_3 = sub_6d0dd4(*(int64_t*)(x24), d8, (*(float*)(&local_2c) - *(float*)(&local_30)));
                                *(float*)(&local_48) = (*(float*)(&local_18) * call_14_3);
                                *(float*)(&local_4c) = ((*(float*)(&local_1c) - *(float*)(&local_20)) * call_14_3);
                                auto call_14_4 = sub_6d0dd4(*(int64_t*)(x24), d8, (*(float*)(&local_1c) - *(float*)(&local_20)));
                                d1 = (double)(simd_scvtf_2s(*(double*)((char*)(local_10) + 0x238))); // 0xe530b0
                                *(float*)(&local_40) = (simd_lane_f32(d1, 0) * call_14_4);
                                *(float*)(&local_44) = (simd_lane_f32(d1, 1) * call_14_4);
                                auto call_14_5 = sub_6d0dd4(*(int64_t*)(x24), d8, d1);
                                d1 = (double)(simd_scvtf_2s(*(double*)((char*)(local_10) + 0x240))); // 0xe530cc
                                *(float*)(&local_38) = (simd_lane_f32(d1, 0) * call_14_5);
                                *(float*)(&local_3c) = (simd_lane_f32(d1, 1) * call_14_5);
                                sub_e52b30(call_14_5, arg1, &local_50, &local_48, &local_40, &local_38, x23, simd_pack_f32x2((simd_lane_f32(d1, 0) * call_14_5), (simd_lane_f32(d1, 1) * call_14_5)), d1);
                            }
                        }
                    }
                }
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
                x26 = (int64_t)((x26 + 88));
                x27 = (int64_t)((x27 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x88) - x25)) >> 3) * x21)) > (uint64_t)(x27));
        }
        auto call_16_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0xe52e98..0xe5319c: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0xe53250 (188 bytes, 47 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e53250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_e532c0;
            }
        }
        x19 = 0;
        loc_e532c0:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xe53250..0xe5330c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xe5330c (780 bytes, 195 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5330c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        x22 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x22))->m_curTime, *(float*)((char*)(arg0) + 0x38)); // 0xe53374
        s0 = (float)(((TimeMgr*)(x22))->m_curTime);
        s1 = (float)(*(float*)((char*)(arg0) + 0x38));
        if (s0 < s1) {
            *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)));
            *(int32_t*)((char*)(arg2) + 0x4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x24)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
            loc_e53390: // loop header
            *(int32_t*)((char*)(arg2) + 0x8) = ((int32_t)x8);
            *(int32_t*)(arg1) = ((int32_t)x9);
            *(int32_t*)((char*)(arg1) + 0x4) = ((int32_t)x10);
            x19 = (int64_t)(arg1);
            goto loc_e53520;
        }
        nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(arg0) + 0x3c)); // 0xe533a4
        s2 = (float)(*(float*)((char*)(arg0) + 0x3c));
        if (s0 < s2) {
            *(int64_t*)(arg1) = *(int64_t*)((char*)(arg0) + 0x20);
            nzcv = arm64_fcmp_nzcv(fabsf((s2 - s1)), 0.001f); // 0xe533c8
            *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)));
            s2 = (float)((s2 - s1));
            if (fabsf(s2) >= 0.001f) goto loc_e5340c;
            s0 = (float)(*(float*)((char*)(arg0) + 0x34));
            s9 = (float)(*(float*)((char*)(arg0) + 0x2c));
            s10 = (float)(*(float*)((char*)(arg0) + 0x30));
            goto loc_e53518;
        }
        nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(arg0) + 0x40)); // 0xe533e4
        s1 = (float)(*(float*)((char*)(arg0) + 0x40));
        if (s0 < s1) {
            *(int64_t*)(arg1) = *(int64_t*)((char*)(arg0) + 0x20);
            *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)));
            *(int64_t*)(arg2) = *(int64_t*)((char*)(arg0) + 0x2c);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x34));
        } else {
            nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(arg0) + 0x44)); // 0xe53468
            s2 = (float)(*(float*)((char*)(arg0) + 0x44));
            if (s0 < s2) {
                nzcv = arm64_fcmp_nzcv(fabsf((s2 - s1)), 0.001f); // 0xe53480
                s2 = (float)((s2 - s1));
                if (fabsf(s2) >= 0.001f) goto loc_e53540;
                x22 = (int64_t)((arg0 + 0x30));
                x23 = (int64_t)(((arg0 + 0x30) + 4));
                s9 = (float)(*(float*)((char*)((arg0 + 0x30)) - 0x4));
                s10 = (float)(*(float*)((arg0 + 0x30)));
                loc_e53498: // loop header
                s0 = (float)(*(float*)(x23));
                goto loc_e535f8;
            }
            *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)));
            *(int32_t*)((char*)(arg2) + 0x4) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x30)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x34));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x30));
            goto loc_e53390;
        }
        loc_e53520: // loop header
        *(int32_t*)((char*)(x19) + 0x8) = ((int32_t)x8);
        return x0;
        loc_e5340c:
        nzcv = arm64_fcmp_nzcv(((s0 - s1) / s2), 0.0f); // 0xe53414
        s8 = (float)(((s0 - s1) / s2));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xe53420
            s11 = (float)(1.0f);
            if (s8 >= s11) goto loc_e534c4;
            auto call_12_1 = sub_7ca638(3, d8);
            float fv12_2 = (*(float*)((char*)(arg0) + 0x20) + (call_12_1 * (*(float*)((char*)(arg0) + 0x2c) - *(float*)((char*)(arg0) + 0x20))));
            nzcv = arm64_fcmp_nzcv(s8, s11); // 0xe53448
            x0 = (int64_t)(call_12_1);
            s9 = (float)(fv12_2);
            if (s8 < s11) goto loc_e534d0;
            loc_e53450: // loop header
            nzcv = arm64_fcmp_nzcv(s8, s11); // 0xe53454
            s10 = (float)(*(float*)((char*)(arg0) + 0x30));
            if (s8 < s11) goto loc_e534f8;
            loc_e5345c: // loop header
            s0 = (float)(*(float*)((char*)(arg0) + 0x34));
            goto loc_e53518;
        }
        s0 = (float)(*(float*)((char*)(arg0) + 0x28));
        s9 = (float)(*(float*)((char*)(arg0) + 0x20));
        s10 = (float)(*(float*)((char*)(arg0) + 0x24));
        loc_e53518:
        *(float*)(arg2) = s9;
        *(float*)((char*)(arg2) + 0x4) = s10;
        x8 = (int64_t)(std::bit_cast<uint32_t>(s0));
        goto loc_e53520;
        loc_e534c4:
        nzcv = arm64_fcmp_nzcv(s8, s11); // 0xe534c8
        s9 = (float)(*(float*)((char*)(arg0) + 0x2c));
        if (s8 >= s11) goto loc_e53450;
        loc_e534d0:
        auto call_22_1 = sub_7ca638(3, d8);
        float fv22_2 = (*(float*)((char*)(arg0) + 0x24) + (call_22_1 * (*(float*)((char*)(arg0) + 0x30) - *(float*)((char*)(arg0) + 0x24))));
        nzcv = arm64_fcmp_nzcv(s8, s11); // 0xe534f0
        x0 = (int64_t)(call_22_1);
        s10 = (float)(fv22_2);
        if (s8 >= s11) goto loc_e5345c;
        loc_e534f8:
        auto call_23_1 = sub_7ca638(3, d8);
        float fv23_2 = (*(float*)((char*)(arg0) + 0x28) + (call_23_1 * (*(float*)((char*)(arg0) + 0x34) - *(float*)((char*)(arg0) + 0x28))));
        x0 = (int64_t)(call_23_1);
        s0 = (float)(fv23_2);
        goto loc_e53518;
        loc_e53540:
        nzcv = arm64_fcmp_nzcv(((s0 - s1) / s2), 0.0f); // 0xe53548
        s8 = (float)(((s0 - s1) / s2));
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xe53554
            s11 = (float)(1.0f);
            if (s8 >= s11) goto loc_e53594;
            auto call_28_1 = sub_7ca638(3, d8);
            float fv28_2 = (*(float*)((char*)(arg0) + 0x20) + (call_28_1 * (*(float*)((char*)(arg0) + 0x2c) - *(float*)((char*)(arg0) + 0x20))));
            x0 = (int64_t)(call_28_1);
            s9 = (float)(fv28_2);
            goto loc_e53598;
        }
        x22 = (int64_t)((arg0 + 48));
        x23 = (int64_t)((arg0 + 52));
        s0 = (float)(*(float*)((char*)(arg0) + 0x28));
        s9 = (float)(*(float*)((char*)(arg0) + 0x20));
        s10 = (float)(*(float*)((char*)(arg0) + 0x24));
        loc_e535f8:
        *(float*)(arg1) = s9;
        *(float*)((char*)(arg1) + 0x4) = s10;
        *(float*)((char*)(arg1) + 0x8) = s0;
        *(int32_t*)(arg2) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)));
        *(int32_t*)((char*)(arg2) + 0x4) = ((int32_t)(*(int32_t*)(x22)));
        x8 = (int64_t)(*(int32_t*)(x23));
        goto loc_e53520;
        loc_e53594:
        s9 = (float)(*(float*)((char*)(arg0) + 0x2c));
        loc_e53598:
        nzcv = arm64_fcmp_nzcv(s8, s11); // 0xe53598
        x22 = (int64_t)((arg0 + 48));
        if (s8 < s11) {
            auto call_32_1 = sub_7ca638(3, d8);
            float fv32_2 = (*(float*)((char*)(arg0) + 0x24) + (call_32_1 * (*(float*)((char*)(arg0) + 0x30) - *(float*)((char*)(arg0) + 0x24))));
            x0 = (int64_t)(call_32_1);
            s10 = (float)(fv32_2);
        } else {
            s10 = (float)(*(float*)(x22));
        }
        nzcv = arm64_fcmp_nzcv(s8, s11); // 0xe535cc
        x23 = (int64_t)((arg0 + 52));
        if (s8 >= s11) goto loc_e53498;
        auto call_35_1 = sub_7ca638(3, d8);
        float fv35_2 = (*(float*)((char*)(arg0) + 0x28) + (call_35_1 * (*(float*)((char*)(arg0) + 0x34) - *(float*)((char*)(arg0) + 0x28))));
        x0 = (int64_t)(call_35_1);
        s0 = (float)(fv35_2);
        goto loc_e535f8;
        // 0xe5330c..0xe53618: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0xe53864 (1104 bytes, 276 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e53864(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_4 = 0, local_40 = 0, local_44 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        sub_154e9ac(arg1);
        auto call_0_2 = sub_e520c4(this);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(this->m_sunSuckStartTime, 3.4028235e+38f); // 0xe538f8
        s0 = (float)(this->m_sunSuckStartTime);
        if (s0 < 3.4028235e+38f) {
            nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x22))->m_curTime - s0) / *(float*)((char*)(x21) + 0x1c8)), 1.0f); // 0xe53914
            s10 = (float)(((((TimeMgr*)(x22))->m_curTime - s0) / *(float*)((char*)(x21) + 0x1c8)));
            s11 = (float)(1.0f);
            if (s10 < s11) {
                std::string sso_38 = "UISunBank";
                sub_5bfd00(&sso_38, /* sret_x8= */ &local_50);
                auto call_6_1 = sub_5d8abc(&local_50);
                s0 = (float)(0.0f);
                if (((call_6_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_50);
                    x21->vfunc_20(/* sret_x8= */ &local_28);
                    d0 = (double)(simd_sub_2s(*(double*)(&local_28), *(double*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x438))); // 0xe539f4
                    d0 = (double)(simd_scvtf_2s(d0)); // 0xe539f8
                }
                *(__int128*)(&local_0) = d0;
                auto call_12_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_plant->m_position);
                auto call_12_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->m_plant->m_position_mY + -30.0f), -30.0f);
                nzcv = arm64_fcmp_nzcv(s10, 0.0f); // 0xe53a38
                d8 = (double)(call_12_1);
                d9 = (double)(call_12_2);
                s12 = (float)(0.0f);
                if (s10 > s12) {
                    nzcv = arm64_fcmp_nzcv(s10, s11); // 0xe53a44
                    d12 = (double)(d11);
                    if (s10 < s11) {
                        auto call_14_1 = sub_7ca638(2, d10);
                        s12 = (float)((call_14_1 + 0.0f));
                    }
                }
                *(int64_t*)((char*)(arg1) + 0x10) = 0;
                *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                sub_153bc90(&local_38, 1);
                sub_153bc90(&local_28, 3);
                float fv15_3 = ((s12 * ((float)((int32_t)(((int32_t)((((int32_t)(local_28)) - ((int32_t)(local_38))))))))) + ((float)((int32_t)(((int32_t)(local_38))))));
                float fv15_4 = ((s12 * ((float)((int32_t)(((int32_t)((((int32_t)(local_2c)) - ((int32_t)(local_3c))))))))) + ((float)((int32_t)(((int32_t)(local_3c))))));
                float fv15_5 = ((s12 * ((float)((int32_t)(((int32_t)((((int32_t)(local_30)) - ((int32_t)(local_40))))))))) + ((float)((int32_t)(((int32_t)(local_40))))));
                float fv15_6 = ((s12 * ((float)((int32_t)(((int32_t)((((int32_t)(local_34)) - ((int32_t)(local_44))))))))) + ((float)((int32_t)(((int32_t)(local_44))))));
                sub_153bc20(&local_18, ((int32_t)(fv15_3)), ((int32_t)(fv15_4)), ((int32_t)(fv15_5)), ((int32_t)(fv15_6)), fv15_3, fv15_4, fv15_5, fv15_6);
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_18);
                auto call_15_8 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2586560, /* sret_x8= */ &local_58);
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_8, &local_58, /* sret_x8= */ &local_60);
                auto call_15_11 = RtWeakPtr_IsNull_0x14d926c(&local_60);
                x20 = (int64_t)(call_15_8);
                if (((call_15_11) & 1) == 0) {
                    auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_60);
                    auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_16_1)));
                    x0 = (int64_t)(call_16_2);
                    if (x0 != 0) {
                        auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_60);
                        x20 = (int64_t)(call_17_1);
                        goto loc_e53b68;
                    }
                }
                x20 = 0;
                loc_e53b68:
                RtWeakPtr_Reset_0x14d9154(&local_60);
                if (x20 != 0) {
                    auto call_20_1 = sub_152282c();
                    auto vcall_20_2 = x20->vfunc_4(call_20_1);
                    x20 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x20 : 0));
                }
                RtWeakPtr_Reset_0x14d9154(&local_58, (s8 * s12), (s9 * s12), ((s11 - s12) * *(float*)(&local_4)), ((s11 - s12) * *(float*)(&local_0)));
                sub_154fec4(arg1, x20, ((int32_t)(((s8 * s12) + ((s11 - s12) * *(float*)(&local_0))))), ((int32_t)(((s9 * s12) + ((s11 - s12) * *(float*)(&local_4))))));
                RtWeakPtr_Reset_0x14d9154(&local_50);
            }
        }
        auto call_22_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_22_1);
        return x0;
        // 0xe53864..0xe53cb4: 276 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 45 basic blocks (12 unwind)
    }

    // helper @ 0xe53e20 (480 bytes, 120 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e53e20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) != 0) {
            x0 = 0;
        } else {
            if ((((int32_t)x1) & 1) == 0) {
                sub_e54000(arg0);
            }
            *(uint8_t*)((char*)(arg0) + 0x18) = 1;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
            PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(props_6_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_MagnifyingGrass>((void*)(x20));
            }
            local_0 = 0;
            local_0 = 14;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_10_1 = sub_9dbce4(x20, sp, 0, &local_18);
            x21 = (int64_t)(((int32_t)(call_10_1)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((int32_t)x21) != -1) {
                if (((int32_t)(((PlantAnimRig_MagnifyingGrass*)(x20))->m_state)) != 2) {
                    *(double*)((x20 + 588)) = 1e-323;
                }
            }
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xd0) = 0x7f7fffff;
            x0 = 1;
        }
        return x0;
        // 0xe53e20..0xe54000: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xe54000 (352 bytes, 88 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e54000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_e520c4(arg0);
        auto call_0_2 = sub_abae38(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), *(int32_t*)((char*)(call_0_1) + 0x1c4));
        *(int32_t*)((char*)(arg0) + 0x9c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x9c))) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x1c4))))));
        x0 = (int64_t)(call_0_2);
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x9c))) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x1c4)))))) >= 500) {
            auto call_1_1 = sub_8a52f4();
            local_10 = 0;
            local_0 = 0;
            auto call_1_2 = strlen@plt(*(int64_t*)(0x2513290));
            x19 = (int64_t)(call_1_1);
            x20 = (int64_t)(*(int64_t*)(0x2513290));
            x21 = (int64_t)(call_1_2);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e5413c;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_e540d0;
                goto loc_e540e0;
            }
            auto call_5_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_5_1);
            loc_e540d0:
            memcpy@plt(x22, x20, x21);
            loc_e540e0:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            sub_8a8538(x19, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            auto call_9_2 = sub_8a8674();
            x0 = (int64_t)(call_9_2);
        }
        return x0;
        loc_e5413c:
        throw_length_error_0x5ac64c(sp);
        // 0xe54000..0xe54160: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xe54814 (1264 bytes, 316 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e54814(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_1c = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_34 = 0, local_8 = 0;
        local_18 = (int64_t)(((int32_t)(this->m_plant->m_column)));
        *(double*)(&local_1c) = 2.12199579097e-313;
        local_0 = 0;
        local_8 = 0;
        sub_86f180(sp, 6, &local_18);
        auto call_0_2 = sub_e520c4(this);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(local_0);
        x20 = (int64_t)(this);
        s8 = (float)(this->m_plant->m_position_mY);
        s9 = (float)(this->m_plant->m_position);
        s10 = (float)(this->m_plant->m_position_mZ);
        if (local_8 == x8) {
            x19 = 0;
            loc_e548b4: // loop header
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                loc_e548bc: // loop header
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_e548c4: // loop header
            return x19;
        }
        x19 = 0;
        x22 = 0;
        s10 = (float)((s8 - s10));
        s12 = (float)((*(float*)((char*)(x0) + 0x200) * *(float*)((char*)(x0) + 0x200)));
        s13 = (float)(((*(float*)((char*)(x0) + 0x1fc) * 3.1415927f) / 180.0f));
        s14 = (float)(0.0f);
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + (x22 << 3)));
            if (x21 != 0) {
                auto call_8_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_8_2 = x21->vfunc_4(call_8_1);
                if (((vcall_8_2) & 1) != 0) {
                    auto call_9_1 = sub_c56b90(x21, 2053, this->m_plant);
                    if (((call_9_1) & 1) != 0) goto loc_e54a6c;
                    loc_e5496c: // loop header
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x68))) & (1ULL << 2)) != 0) goto loc_e549dc;
                    x21->vfunc_20(/* sret_x8= */ &local_28);
                    *(int32_t*)((char*)(x21) + 0x58) = ((int32_t)(local_28));
                    *(int32_t*)((char*)(x21) + 0x5c) = ((int32_t)(local_2c));
                    *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x68))) | 4)));
                    *(int32_t*)((char*)(x21) + 0x60) = ((int32_t)(local_30));
                    *(int32_t*)((char*)(x21) + 0x64) = ((int32_t)(local_34));
                    x8 = (int64_t)(local_28);
                    x9 = (int64_t)(local_2c);
                    x10 = (int64_t)(local_30);
                    x11 = (int64_t)(local_34);
                    goto loc_e549e4;
                }
                auto call_12_1 = GridItem_getRtClass_0x8051ec();
                auto vcall_12_2 = x21->vfunc_4(call_12_1);
                if (((vcall_12_2) & 1) != 0) {
                    auto vcall_13_1 = x21->vfunc_52();
                    if (((vcall_13_1) & 1) != 0) goto loc_e5496c;
                }
            }
            loc_e54a6c:
            x8 = (int64_t)(local_0);
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(((int64_t)((local_8 - x8)) >> 3)) > (uint64_t)(x22));
        if (x19 == 0) goto loc_e548b4;
        auto call_23_1 = sub_5d8abc(&this->m_previousBeamTarget);
        x21 = (int64_t)(&this->m_previousBeamTarget);
        if (((call_23_1) & 1) == 0) goto loc_e548b4;
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        if (x22 == 0) goto loc_e548b4;
        auto call_29_1 = Zombie_getRtClass_0xc36fe4();
        auto vcall_29_2 = x22->vfunc_4(call_29_1);
        if (((vcall_29_2) & 1) != 0) {
            auto call_30_1 = sub_c56b90(x22, 2053, this->m_plant);
            if (((call_30_1) & 1) != 0) goto loc_e548b4;
            goto loc_e54b58;
        }
        auto call_32_1 = GridItem_getRtClass_0x8051ec();
        auto vcall_32_2 = x22->vfunc_4(call_32_1);
        if (((vcall_32_2) & 1) == 0) goto loc_e548b4;
        auto vcall_33_1 = x22->vfunc_52();
        if (((vcall_33_1) & 1) == 0) goto loc_e548b4;
        loc_e54b58:
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & (1ULL << 2)) == 0) {
            x20->vfunc_20(/* sret_x8= */ &local_28);
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)(local_28));
            *(int32_t*)((char*)(x20) + 0x5c) = ((int32_t)(local_2c));
            *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
            *(int32_t*)((char*)(x20) + 0x60) = ((int32_t)(local_30));
            *(int32_t*)((char*)(x20) + 0x64) = ((int32_t)(local_34));
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_2c);
            x10 = (int64_t)(local_30);
            x11 = (int64_t)(local_34);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x58));
            x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x5c));
            x10 = (int64_t)(*(int32_t*)((char*)(x20) + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(x20) + 0x64));
        }
        auto v41_1 = (((int32_t)x8) + ((int32_t)(((int32_t)(((((int32_t)x10) >= 0) ? ((int32_t)x10) : (((int32_t)x10) + 1))))) >> 1));
        auto v41_2 = (((int32_t)x9) + ((int32_t)(((int32_t)(((((int32_t)x11) >= 0) ? ((int32_t)x11) : (((int32_t)x11) + 1))))) >> 1));
        float fv41_3 = ((((float)((int32_t)(((int32_t)(v41_2))))) - s10) * (((float)((int32_t)(((int32_t)(v41_2))))) - s10));
        float fv41_4 = (fv41_3 + ((((float)((int32_t)(((int32_t)(v41_1))))) - s9) * (((float)((int32_t)(((int32_t)(v41_1))))) - s9)));
        nzcv = arm64_fcmp_nzcv(fabsf((fv41_4 - s11)), 15.0f); // 0xe54c34
        if (fabsf((fv41_4 - s11)) <= 15.0f) goto loc_e548b4;
        x19 = (int64_t)RtWeakPtr_Resolve(x21);
        x0 = (int64_t)(local_0);
        if (x0 != 0) goto loc_e548bc;
        goto loc_e548c4;
        loc_e549dc:
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x58));
        x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x5c));
        x10 = (int64_t)(*(int32_t*)((char*)(x21) + 0x60));
        x11 = (int64_t)(*(int32_t*)((char*)(x21) + 0x64));
        loc_e549e4:
        auto v16_1 = (((int32_t)x8) + ((int32_t)(((int32_t)(((((int32_t)x10) >= 0) ? ((int32_t)x10) : (((int32_t)x10) + 1))))) >> 1));
        auto v16_2 = (((int32_t)x9) + ((int32_t)(((int32_t)(((((int32_t)x11) >= 0) ? ((int32_t)x11) : (((int32_t)x11) + 1))))) >> 1));
        float fv16_3 = ((((float)((int32_t)(((int32_t)(v16_2))))) - s10) * (((float)((int32_t)(((int32_t)(v16_2))))) - s10));
        float fv16_4 = (fv16_3 + ((((float)((int32_t)(((int32_t)(v16_1))))) - s9) * (((float)((int32_t)(((int32_t)(v16_1))))) - s9)));
        nzcv = arm64_fcmp_nzcv(fv16_4, s12); // 0xe54a18
        s0 = (float)((((float)((int32_t)(((int32_t)(v16_2))))) - s10));
        s1 = (float)((((float)((int32_t)(((int32_t)(v16_1))))) - s9));
        s8 = (float)(fv16_4);
        if (s8 <= s12) {
            nzcv = arm64_fcmp_nzcv(sqrtf(s8), sqrtf(s8)); // 0xe54a28
            float prev_s0_17 = s0;
            s0 = (float)(sqrtf(s8));
            s15 = (float)((s1 + (prev_s0_17 * s14)));
            if __overflow(s0, s0) {
                auto call_18_1 = sqrtf@plt(d8);
                s0 = (float)(call_18_1);
            }
            auto call_19_1 = acosf@plt((s15 / s0));
            nzcv = arm64_fcmp_nzcv(call_19_1, s13); // 0xe54a44
            if (call_19_1 <= s13) {
                nzcv = arm64_fcmp_nzcv(s8, s11); // 0xe54a54
                float prev_s11_20_1 = s11;
                s11 = (float)(((((int32_t)((((int32_t)((x19 == 0))) | ((int32_t)((s8 < s11)))))) != 0) ? s8 : s11)); // 0xe54a64
                x19 = (int64_t)(((((int32_t)((((int32_t)((x19 == 0))) | ((int32_t)((s8 < prev_s11_20_1)))))) != 0) ? x21 : x19));
            }
        }
        goto loc_e54a6c;
        // 0xe54814..0xe54d04: 316 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 64 basic blocks (10 unwind)
    }

    // helper @ 0xe54e18 (536 bytes, 134 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e54e18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s10 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_e520c4(this);
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
        *(float*)(&local_10) = (call_0_2 * this->m_beamCurrentPositionBoardSpace);
        *(float*)(&local_14) = (call_0_2 * this->m_beamCurrentPositionBoardSpace_mY);
        d11 = (double)(simd_scvtf_2s(*(double*)((call_0_1 + 500)))); // 0xe54e9c
        auto call_0_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, (call_0_2 * this->m_beamCurrentPositionBoardSpace), *(float*)(arg1), *(float*)((char*)(arg1) + 0x4));
        float fv0_4 = (((call_0_2 * this->m_beamCurrentPositionBoardSpace) - *(float*)(arg1)) * ((call_0_2 * this->m_beamCurrentPositionBoardSpace) - *(float*)(arg1)));
        float fv0_5 = (((call_0_2 * this->m_beamCurrentPositionBoardSpace_mY) - *(float*)((char*)(arg1) + 0x4)) * ((call_0_2 * this->m_beamCurrentPositionBoardSpace_mY) - *(float*)((char*)(arg1) + 0x4)));
        nzcv = arm64_fcmp_nzcv(sqrtf((fv0_4 + fv0_5)), sqrtf((fv0_4 + fv0_5))); // 0xe54eb8
        *(float*)(&local_8) = (simd_lane_f32(d11, 0) * call_0_3);
        *(float*)(&local_c) = (simd_lane_f32(d11, 1) * call_0_3);
        x19 = (int64_t)(this);
        s0 = (float)(sqrtf((fv0_4 + fv0_5)));
        s1 = (float)((fv0_4 + fv0_5));
        s8 = (float)(((call_0_2 * this->m_beamCurrentPositionBoardSpace) - *(float*)(arg1)));
        s10 = (float)(((call_0_2 * this->m_beamCurrentPositionBoardSpace_mY) - *(float*)((char*)(arg1) + 0x4)));
        if __overflow(s0, s0) {
            auto call_1_1 = sqrtf@plt(d1);
            s0 = (float)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xe54ecc
        if (s0 != 0.0f) {
            s8 = (float)((s8 / s0));
            s10 = (float)((s10 / s0));
        }
        auto call_4_1 = acosf@plt(d8);
        nzcv = arm64_fcmp_nzcv(s10, 0.0f); // 0xe54ee8
        s8 = (float)(((s10 < 0.0f) ? call_4_1 : (-call_4_1))); // 0xe54eec
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90(call_4_1, (-call_4_1));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, &this->m_beamHitRig, /* sret_x8= */ &local_20);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x19 = (int64_t)(&this->m_beamHitRig);
        x20 = (int64_t)(call_4_2);
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x20 = (int64_t)(call_6_1);
                goto loc_e54f40;
            }
        }
        x20 = 0;
        loc_e54f40:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_ac4638(x20, 1);
        sub_14ce884(&local_10, &local_8, 1, d8, 1.0f, /* sret_x8= */ &local_20);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_12_2 = sub_5ec398(x19);
        auto call_12_3 = sub_9dcc44(call_12_2, &local_20);
        x0 = (int64_t)(call_12_3);
        return x0;
        // 0xe54e18..0xe55030: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xe55030 (768 bytes, 192 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e55030(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_e520c4(this);
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(*(float*)((char*)(call_0_1) + 0x1cc));
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x23 = (int64_t)(call_1_1);
        }
        local_8 = (int64_t)(this->m_plant);
        *(float*)(&local_10) = (s8 * *(float*)((char*)(x23) + 0x28));
        local_18 = 0x1800;
        memset@plt(((char*)(&local_8) + 24), 0, 100, /* sret_x8= */ &local_8);
        arg1->vfunc_35(&local_8);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x118));
        if (x23 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != x23) {
                x25 = (int64_t)(x8);
                do {
                    x25 = (int64_t)((x25 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x25);
                } while (x23 != x8);
                x0 = (int64_t)(local_68);
                goto loc_e55130;
            }
            x0 = (int64_t)(x23);
            loc_e55130:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        if ((((int32_t)x21) & 1) != 0) {
            local_18 = 0x1800;
            local_8 = (int64_t)(this->m_plant);
            local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x250))));
            memset@plt(((char*)(&local_8) + 24), 0, 100, /* sret_x8= */ &local_8);
            arg1->vfunc_35(&local_8);
            if (arg1 != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != arg1) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg1 != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_e551ec;
                }
                x0 = (int64_t)(arg1);
                loc_e551ec:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                local_58 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                local_40 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                local_28 = (int64_t)(x0);
                auto call_32_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_32_1);
            }
        }
        return x0;
        // 0xe55030..0xe55330: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 58 basic blocks (2 unwind)
    }

    // helper @ 0xe5539c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e5539c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x50))) != 0) {
            return x0;
        }
        *(uint8_t*)((char*)(x0) + 0x50) = 1;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x20) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
        }
        return sub_a38d18(x8, "Play_Plant_MagGrass_Nitro_Recharge", 0);
        // 0xe5539c..0xe55470: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x102bf84 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102bf84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PrismBeamTracker;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x102bf84..0x102c058: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1035388 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1035388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1035388..0x10353a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10353a4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10353a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x10353a4..0x10353c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10353c0 (2548 bytes, 637 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10353c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(arg0);
        x25 = 7993;
        loc_1035410: // loop header
        x19 = (int64_t)(x22);
        x21 = (int64_t)((x20 - 8));
        x28 = (int64_t)((x20 - 16));
        loc_1035430:
        x8 = (int64_t)(((int64_t)((x20 - x19)) >> 3));
        x9 = (int64_t)((x20 - x19));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 55) goto loc_1035a0c;
            x22 = (int64_t)((x19 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_1036720(x19, (x19 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, (x22 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x21);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_10360f8(x19, x22, x21);
                x0 = (int64_t)(call_8_1);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_98);
            RtWeakPtr_CopyAssign_0x14d920c(&local_98, x19);
            RtWeakPtr_InitNull_0x14d90dc(&local_90);
            RtWeakPtr_CopyAssign_0x14d920c(&local_90, x22);
            auto call_9_5 = sub_1035db4(&local_98, &local_90);
            RtWeakPtr_Reset_0x14d9154(&local_90);
            RtWeakPtr_Reset_0x14d9154(&local_98);
            x23 = (int64_t)(((int32_t)x0));
            if ((((int32_t)(((int32_t)(call_9_5)))) & 1) != 0) {
                x25 = (int64_t)(x21);
                loc_10354f8: // loop header
                x24 = (int64_t)((x19 + 8));
                if ((uint64_t)(x24) >= (uint64_t)(x25)) {
                    loc_1035504: // loop header
                    x25 = 7993;
                    if (x24 != x22) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, x22);
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, x24);
                        auto call_13_5 = sub_1035db4(&local_18, &local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        if ((((int32_t)(((int32_t)(call_13_5)))) & 1) != 0) {
                            sub_14d90ec(&local_d0, x24);
                            sub_14d91c8(x24, x22);
                            sub_14d91c8(x22, &local_d0);
                            RtWeakPtr_Reset_0x14d9154(&local_d0);
                            x23 = (int64_t)((((int32_t)x23) + 1));
                        }
                        x25 = 7993;
                    }
                    if (((int32_t)x23) == 0) {
                        auto call_17_1 = sub_1036a50(x19, x24);
                        auto call_17_2 = sub_1036a50((x24 + 8), x20);
                        x0 = (int64_t)(call_17_2);
                        x22 = (int64_t)((x24 + 8));
                        x23 = (int64_t)(((int32_t)(call_17_1)));
                        if (((x0) & 1) != 0) goto loc_1035934;
                        if ((((int32_t)x23) & 1) != 0) goto loc_103594c;
                    }
                    if ((x24 - x19) < (x20 - x24)) goto loc_1035420;
                    goto loc_10353fc;
                }
                loc_10355d4: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, x24);
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, x22);
                auto call_22_5 = sub_1035db4(&local_38, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                if ((((int32_t)(((int32_t)(call_22_5)))) & 1) != 0) goto loc_10355d0;
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x25 - 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, x22);
                    auto call_23_5 = sub_1035db4(&local_28, &local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    x25 = (int64_t)((x25 - 8));
                } while ((((int32_t)(((int32_t)(call_23_5)))) & 1) == 0);
                if ((uint64_t)(x24) > (uint64_t)(x25)) goto loc_1035504;
                sub_14d90ec(&local_d0, x24);
                sub_14d91c8(x24, x25);
                sub_14d91c8(x25, &local_d0);
                RtWeakPtr_Reset_0x14d9154(&local_d0);
                x22 = (int64_t)(((x22 == x24) ? x25 : x22));
                x23 = (int64_t)((((int32_t)x23) + 1));
                x24 = (int64_t)((x24 + 8));
                goto loc_10355d4;
            }
            x25 = (int64_t)(x28);
            if (x19 != x25) {
                loc_10356c4: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, x25);
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, x22);
                auto call_27_5 = sub_1035db4(&local_48, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                if ((((int32_t)(((int32_t)(call_27_5)))) & 1) == 0) {
                    x25 = (int64_t)((x25 - 8));
                    if (x19 != x25) goto loc_10356c4;
                    goto loc_1035754;
                }
                sub_14d90ec(&local_d0, x19);
                sub_14d91c8(x19, x25);
                sub_14d91c8(x25, &local_d0);
                RtWeakPtr_Reset_0x14d9154(&local_d0);
                x23 = (int64_t)((((int32_t)x23) + 1));
                goto loc_10354f8;
            }
            loc_1035754:
            RtWeakPtr_InitNull_0x14d90dc(&local_88);
            RtWeakPtr_CopyAssign_0x14d920c(&local_88, x19);
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, x21);
            auto call_31_5 = sub_1035db4(&local_88, &local_80);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            auto call_31_7 = RtWeakPtr_Reset_0x14d9154(&local_88);
            x0 = (int64_t)(call_31_7);
            x22 = (int64_t)((x19 + 8));
            x25 = 7993;
            if ((((int32_t)(((int32_t)(call_31_5)))) & 1) != 0) {
                if (x22 != x21) goto loc_103585c;
                goto loc_1035b74;
            }
            if (x22 == x21) goto loc_1035b74;
            x22 = (int64_t)((x19 + 16));
            loc_10357c0: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_78);
            RtWeakPtr_CopyAssign_0x14d920c(&local_78, x19);
            RtWeakPtr_InitNull_0x14d90dc(&local_70);
            RtWeakPtr_CopyAssign_0x14d920c(&local_70, (x22 - 8));
            auto call_36_5 = sub_1035db4(&local_78, &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            auto call_36_7 = RtWeakPtr_Reset_0x14d9154(&local_78);
            x0 = (int64_t)(call_36_7);
            x23 = (int64_t)((x22 - 8));
            if ((((int32_t)(((int32_t)(call_36_5)))) & 1) == 0) {
                x22 = (int64_t)((x22 + 8));
                if (x20 != x22) goto loc_10357c0;
                goto loc_1035b74;
            }
            sub_14d90ec(&local_d0, x23);
            sub_14d91c8(x23, x21);
            sub_14d91c8(x21, &local_d0);
            auto call_39_4 = RtWeakPtr_Reset_0x14d9154(&local_d0);
            x0 = (int64_t)(call_39_4);
            if (x22 == x21) {
                goto loc_1035b74;
            }
            loc_103585c: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, x19);
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, x22);
            auto call_42_5 = sub_1035db4(&local_68, &local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            RtWeakPtr_Reset_0x14d9154(&local_68);
            if ((((int32_t)(((int32_t)(call_42_5)))) & 1) == 0) goto loc_1035858;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, x19);
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x21 - 8));
                auto call_43_5 = sub_1035db4(&local_58, &local_50);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                auto call_43_7 = RtWeakPtr_Reset_0x14d9154(&local_58);
                x0 = (int64_t)(call_43_7);
                x21 = (int64_t)((x21 - 8));
            } while ((((int32_t)(((int32_t)(call_43_5)))) & 1) != 0);
            if ((uint64_t)(x22) < (uint64_t)(x21)) {
                sub_14d90ec(&local_d0, x22);
                sub_14d91c8(x22, x21);
                sub_14d91c8(x21, &local_d0);
                RtWeakPtr_Reset_0x14d9154(&local_d0);
                x22 = (int64_t)((x22 + 8));
                goto loc_103585c;
            }
            x8 = 4;
            goto loc_1035950;
        }
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8a24) + (x8 << 2)) + g_data_0x1bf8a24)))))) { // jump table @ 0x1bf8a24
            case 0: case 1: goto loc_1035b74;
            case 2: goto loc_1035990;
            case 3: goto loc_1035b30;
            case 4: goto loc_1035b44;
            default: goto loc_1035b74;
        }
        loc_1035b74:
        return x0;
        loc_10353fc: // loop header
        auto call_1_1 = sub_10353c0((x24 + 8), x20);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x24);
        x22 = (int64_t)(x19);
        goto loc_1035410;
        loc_1035420: // loop header
        auto call_3_1 = sub_10353c0(x19, x24);
        x0 = (int64_t)(call_3_1);
        x19 = (int64_t)((x24 + 8));
        goto loc_1035430;
        loc_10355d0: // loop header
        x24 = (int64_t)((x24 + 8));
        goto loc_10355d4;
        loc_1035858: // loop header
        x22 = (int64_t)((x22 + 8));
        goto loc_103585c;
        loc_1035934:
        x8 = (int64_t)((((((int32_t)x23) & 1) != 0) ? 1 : (1 + 1)));
        x20 = (int64_t)((((((int32_t)x23) & 1) != 0) ? x20 : x24));
        x22 = (int64_t)(x19);
        loc_1035950: // loop header
        x8 = (int64_t)((((int32_t)x8) & 7));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_1035410;
        }
        goto loc_1035b74;
        loc_103594c:
        x8 = 2;
        goto loc_1035950;
        loc_1035990:
        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a8, x21);
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, x19);
        auto call_53_5 = sub_1035db4(&local_a8, &local_a0);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        auto call_53_7 = RtWeakPtr_Reset_0x14d9154(&local_a8);
        x0 = (int64_t)(call_53_7);
        if ((((int32_t)(((int32_t)(call_53_5)))) & 1) != 0) {
            sub_14d90ec(&local_d0, x19);
            sub_14d91c8(x19, x21);
            sub_14d91c8(x21, &local_d0);
            auto call_54_4 = RtWeakPtr_Reset_0x14d9154(&local_d0);
            x0 = (int64_t)(call_54_4);
        }
        goto loc_1035b74;
        loc_1035a0c:
        auto call_55_1 = sub_10360f8(x19, (x19 + 8), (x19 + 16));
        x0 = (int64_t)(call_55_1);
        x8 = (int64_t)((x19 + 24));
        x22 = (int64_t)((x19 + 16));
        if (x8 != x20) {
            x23 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_d0);
                RtWeakPtr_CopyAssign_0x14d920c(&local_d0, x8);
                RtWeakPtr_InitNull_0x14d90dc(&local_c8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_c8, x22);
                auto call_57_5 = sub_1035db4(&local_d0, &local_c8);
                RtWeakPtr_Reset_0x14d9154(&local_c8);
                auto call_57_7 = RtWeakPtr_Reset_0x14d9154(&local_d0);
                x0 = (int64_t)(call_57_7);
                x21 = (int64_t)(x8);
                if ((((int32_t)(((int32_t)(call_57_5)))) & 1) != 0) {
                    sub_14d90ec(&local_c0, x21);
                    x8 = (int64_t)(x23);
                    loc_1035a90: // loop header
                    sub_14d91c8(((x19 + x8) + 24), ((x19 + x8) + 16));
                    x24 = (int64_t)(x8);
                    if (x24 != -16) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_b8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &local_c0);
                        RtWeakPtr_InitNull_0x14d90dc(&local_b0);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_b0, ((x19 + x24) + 8));
                        auto call_60_5 = sub_1035db4(&local_b8, &local_b0);
                        RtWeakPtr_Reset_0x14d9154(&local_b0);
                        RtWeakPtr_Reset_0x14d9154(&local_b8);
                        x8 = (int64_t)((x24 - 8));
                        if ((((int32_t)(((int32_t)(call_60_5)))) & 1) != 0) goto loc_1035a90;
                    }
                    sub_14d91c8(((x19 + x24) + 16), &local_c0);
                    auto call_61_2 = RtWeakPtr_Reset_0x14d9154(&local_c0);
                    x0 = (int64_t)(call_61_2);
                }
                x8 = (int64_t)((x21 + 8));
                x22 = (int64_t)(x21);
                x23 = (int64_t)((x23 + 8));
            } while (x8 != x20);
        }
        goto loc_1035b74;
        loc_1035b30:
        auto call_64_1 = sub_10360f8(x19, (x19 + 8), x21);
        x0 = (int64_t)(call_64_1);
        goto loc_1035b74;
        loc_1035b44:
        auto call_65_1 = sub_10364a0(x19, (x19 + 8), (x19 + 16), x21);
        x0 = (int64_t)(call_65_1);
        goto loc_1035b74;
        // 0x10353c0..0x1035db4: 637 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 129 basic blocks (31 unwind)
    }

    // helper @ 0x1035db4 (836 bytes, 209 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1035db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, &local_8, /* sret_x8= */ &local_10);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x19_4 = x19;
        x19 = (int64_t)(call_4_2);
        x20 = (int64_t)(*(int32_t*)((char*)(prev_x19_4) + 0xb8));
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_6_1);
                goto loc_1035eb4;
            }
        }
        x19 = 0;
        loc_1035eb4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, sp, /* sret_x8= */ &local_10);
        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x19_8 = x19;
        x19 = (int64_t)(call_8_2);
        x22 = (int64_t)(*(int32_t*)((char*)(prev_x19_8) + 0xbc));
        if (((call_8_4) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_10_1);
                goto loc_1035f10;
            }
        }
        x19 = 0;
        loc_1035f10:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_12_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_2, sp, /* sret_x8= */ &local_10);
        auto call_12_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x19_12 = x19;
        x19 = (int64_t)(call_12_2);
        x23 = (int64_t)(*(int32_t*)((char*)(prev_x19_12) + 0xb8));
        if (((call_12_4) & 1) == 0) {
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 != 0) {
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_14_1);
                goto loc_1035f6c;
            }
        }
        x19 = 0;
        loc_1035f6c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((int32_t)((((int32_t)x22) + ((int32_t)x20)))) == ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0xbc))) + ((int32_t)x23))))) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_21_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_21_2, sp, /* sret_x8= */ &local_10);
            auto call_21_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            int64_t prev_x19_21 = x19;
            x19 = (int64_t)(call_21_2);
            x20 = (int64_t)(*(int32_t*)((char*)(prev_x19_21) + 0xb8));
            if (((call_21_4) & 1) == 0) {
                auto call_22_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_22_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_22_1)));
                x0 = (int64_t)(call_22_2);
                if (x0 != 0) {
                    auto call_23_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x19 = (int64_t)(call_23_1);
                    goto loc_1036034;
                }
            }
            x19 = 0;
            loc_1036034:
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(((((nzcv >> 3) & 1u) != (nzcv & 1u))));
        return ((int32_t)x19);
        // 0x1035db4..0x10360f8: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (14 unwind)
    }

    // helper @ 0x10360f8 (936 bytes, 234 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10360f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg0);
        auto call_0_5 = sub_1035db4(&local_48, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_5)))) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto call_1_5 = sub_1035db4(&local_18, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if ((((int32_t)(((int32_t)(call_1_5)))) & 1) == 0) goto loc_10362dc;
            sub_14d90ec();
            sub_14d91c8(arg0, arg2);
            sub_14d91c8(arg2, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            goto loc_1036380;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg2);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        auto call_3_5 = sub_1035db4(&local_38, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if ((((int32_t)(((int32_t)(call_3_5)))) & 1) != 0) {
            sub_14d90ec(&local_50, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, &local_50);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
            auto call_4_9 = sub_1035db4(&local_28, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if ((((int32_t)(((int32_t)(call_4_9)))) & 1) != 0) {
                sub_14d90ec(&local_50, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_50);
                loc_1036370:
                RtWeakPtr_Reset_0x14d9154(&local_50);
                x0 = 2;
                goto loc_103638c;
            }
            loc_1036380:
            x0 = 1;
            goto loc_103638c;
        }
        x0 = 0;
        loc_103638c:
        return x0;
        loc_10362dc:
        sub_14d90ec();
        sub_14d91c8(arg0, arg1);
        sub_14d91c8(arg1, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_6_9 = sub_1035db4(&local_8, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if ((((int32_t)(((int32_t)(call_6_9)))) & 1) != 0) {
            sub_14d90ec(&local_50, arg1);
            sub_14d91c8(arg1, arg2);
            sub_14d91c8(arg2, &local_50);
            goto loc_1036370;
        }
        goto loc_1036380;
        // 0x10360f8..0x10364a0: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (13 unwind)
    }

    // helper @ 0x10364a0 (640 bytes, 160 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10364a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_10360f8(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg3);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
        auto call_0_6 = sub_1035db4(&local_28, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        if ((((int32_t)(((int32_t)(call_0_6)))) & 1) != 0) {
            sub_14d90ec(&local_30, arg2);
            sub_14d91c8(arg2, arg3);
            sub_14d91c8(arg3, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto call_1_9 = sub_1035db4(&local_18, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if ((((int32_t)(((int32_t)(call_1_9)))) & 1) != 0) {
                sub_14d90ec(&local_30, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                auto call_2_9 = sub_1035db4(&local_8, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_2_9)))) & 1) == 0) goto loc_1036658;
                sub_14d90ec(&local_30, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_103665c;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_103665c:
        return ((int32_t)x19);
        loc_1036658:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_103665c;
        // 0x10364a0..0x1036720: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (7 unwind)
    }

    // helper @ 0x1036720 (816 bytes, 204 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1036720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_10364a0(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg3);
        auto call_0_6 = sub_1035db4(&local_38, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(arg4);
        if ((((int32_t)(((int32_t)(call_0_6)))) & 1) != 0) {
            sub_14d90ec(&local_40, arg3);
            sub_14d91c8(arg3, arg4);
            sub_14d91c8(arg4, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg3);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg2);
            auto call_1_9 = sub_1035db4(&local_28, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if ((((int32_t)(((int32_t)(call_1_9)))) & 1) != 0) {
                sub_14d90ec(&local_40, arg2);
                sub_14d91c8(arg2, arg3);
                sub_14d91c8(arg3, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg2);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
                auto call_2_9 = sub_1035db4(&local_18, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if ((((int32_t)(((int32_t)(call_2_9)))) & 1) == 0) goto loc_1036954;
                sub_14d90ec(&local_40, arg1);
                sub_14d91c8(arg1, arg2);
                sub_14d91c8(arg2, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                auto call_3_9 = sub_1035db4(&local_8, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_3_9)))) & 1) == 0) goto loc_103695c;
                sub_14d90ec(&local_40, arg0);
                sub_14d91c8(arg0, arg1);
                sub_14d91c8(arg1, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_1036960;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_1036960:
        return ((int32_t)x19);
        loc_1036954:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_1036960;
        loc_103695c:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_1036960;
        // 0x1036720..0x1036a50: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (10 unwind)
    }

    // helper @ 0x1036a50 (808 bytes, 202 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1036a50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        x20 = (int64_t)(arg1);
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x23 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8a3c) + (x8 << 2)) + g_data_0x1bf8a3c)))))) { // jump table @ 0x1bf8a3c
                case 0: case 1: goto loc_1036cb4;
                case 2: goto loc_1036aa8;
                case 3: goto loc_1036b28;
                case 4: goto loc_1036c80;
                case 5: goto loc_1036c98;
                default: goto loc_1036b3c;
            }
            loc_1036cb4:
            return ((int32_t)x23);
        }
        loc_1036b3c:
        sub_10360f8(arg0, (arg0 + 8), (arg0 + 16));
        x8 = (int64_t)((arg0 + 24));
        x22 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x25 = 0;
            x26 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x8);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x22);
                auto call_7_5 = sub_1035db4(&local_18, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x21 = (int64_t)(x8);
                if ((((int32_t)(((int32_t)(call_7_5)))) & 1) != 0) {
                    sub_14d90ec(&local_30, x21);
                    x8 = (int64_t)(x25);
                    loc_1036bc4: // loop header
                    sub_14d91c8(((arg0 + x8) + 24), ((arg0 + x8) + 16));
                    x23 = (int64_t)(x8);
                    if (x23 != -16) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, ((arg0 + x23) + 8));
                        auto call_10_5 = sub_1035db4(&local_8, sp);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x8 = (int64_t)((x23 - 8));
                        if ((((int32_t)(((int32_t)(call_10_5)))) & 1) != 0) goto loc_1036bc4;
                    }
                    sub_14d91c8(((arg0 + x23) + 16), &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    x23 = (int64_t)(((x21 + 8) == arg1));
                    x26 = (int64_t)((((int32_t)x26) + 1));
                    if (((int32_t)(x26)) == 8) goto loc_1036cb4;
                }
                x8 = (int64_t)((x21 + 8));
                x22 = (int64_t)(x21);
                x23 = 1;
                x25 = (int64_t)((x25 + 8));
            } while (x8 != arg1);
            goto loc_1036cb4;
        }
        loc_1036cb0:
        x23 = 1;
        goto loc_1036cb4;
        loc_1036aa8:
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (arg1 - 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
        auto call_2_5 = sub_1035db4(&local_28, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x20 = (int64_t)((arg1 - 8));
        if ((((int32_t)(((int32_t)(call_2_5)))) & 1) != 0) {
            sub_14d90ec(&local_30, arg0);
            sub_14d91c8(arg0, x20);
            sub_14d91c8(x20, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
        }
        goto loc_1036cb0;
        loc_1036b28:
        sub_10360f8(arg0, (arg0 + 8), (arg1 - 8));
        goto loc_1036cb0;
        loc_1036c80:
        sub_10364a0(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8));
        goto loc_1036cb0;
        loc_1036c98:
        sub_1036720(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8));
        goto loc_1036cb0;
        // 0x1036a50..0x1036d78: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (7 unwind)
    }

    // helper @ 0x1036d78 (668 bytes, 167 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1036d78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x2e8ba2e8ba2e8ba3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x20 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((((int64_t)((x20 - *(int64_t*)(arg0))) >> 3) * prev_x9_1));
            x23 = 0x2e8ba2e8ba2e8ba;
            if ((uint64_t)(x9) > (uint64_t)(x23)) goto loc_1036f7c;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 3) * 0x2e8ba2e8ba2e8ba3));
            if ((uint64_t)(x8) <= (uint64_t)(0x1745d1745d1745c)) {
                x23 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x23 == 0) goto loc_1036f20;
            }
            auto call_4_1 = operator_new@plt((x23 * 88));
            x20 = (int64_t)(call_4_1);
            loc_1036e40: // loop header
            int64_t prev_x22_5 = x22;
            x22 = (int64_t)((x20 + (x22 * 88)));
            x24 = (int64_t)((x20 + (prev_x22_5 * 88)));
            x25 = (int64_t)((x20 + (x23 * 88)));
            do {
                memset@plt(x22, 0, 88);
                RtWeakPtr_InitNull_0x14d90dc(x22);
                RtWeakPtr_InitNull_0x14d90dc((x22 + 8));
                auto call_6_4 = sub_153bb8c((x22 + 16));
                *(int64_t*)((char*)(x22) + 0x20) = 0;
                *(int64_t*)((char*)(x22) + 0x28) = 0;
                *(int64_t*)((char*)(x22) + 0x30) = 0;
                x0 = (int64_t)(call_6_4);
                x21 = (int64_t)((x21 - 1));
                x22 = (int64_t)((x22 + 88));
            } while (x21 != 0);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (x21 == x23) goto loc_1036f28;
            do {
                auto call_8_1 = sub_1037014((x24 - 88), (x21 - 88));
                x0 = (int64_t)(call_8_1);
                x21 = (int64_t)((x21 - 88));
                x24 = (int64_t)((x24 - 88));
            } while (x23 != x21);
            x20 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_1036f2c;
        }
        do {
            memset@plt(x20, 0, 88);
            RtWeakPtr_InitNull_0x14d90dc(x20);
            RtWeakPtr_InitNull_0x14d90dc((x20 + 8));
            auto call_10_4 = sub_153bb8c((x20 + 16));
            *(int64_t*)((char*)(x20) + 0x28) = 0;
            *(int64_t*)((char*)(x20) + 0x30) = 0;
            *(int64_t*)((char*)(x20) + 0x20) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 88);
            x0 = (int64_t)(call_10_4);
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 88));
            x21 = (int64_t)((x21 - 1));
        } while (x21 != 0);
        do {
            return x0;
            loc_1036f20:
            x20 = 0;
            goto loc_1036e40;
            loc_1036f28:
            x20 = (int64_t)(x23);
            loc_1036f2c:
            *(int64_t*)(arg0) = x24;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x23 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x23 - 80));
                    auto call_15_2 = RtWeakPtr_Reset_0x14d9154((x23 - 88));
                    x0 = (int64_t)(call_15_2);
                    x23 = (int64_t)((x23 - 88));
                } while (x20 != x23);
            }
        } while (x20 == 0);
        return operator_delete@plt(x20);
        loc_1036f7c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1036d78..0x1037014: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0x1037014 (168 bytes, 42 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1037014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_CopyAssign_0x14d920c(arg0, arg1);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), (arg1 + 8));
        auto call_0_5 = sub_153bb9c((arg0 + 16), (arg1 + 16));
        *(uint8_t*)((char*)(arg0) + 0x50) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
        *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)((char*)(arg1) + 0x20);
        return call_0_5;
        // 0x1037014..0x10370bc: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x10370bc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10370bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x10370bc..0x10370d8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1274fc8 (2828 bytes, 707 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_84 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & (1ULL << 2)) == 0) {
            sub_154e9ac(arg1);
            arg0->vfunc_30(arg1);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) != 0) {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(*(float*)((char*)(arg0) + 0x154));
                s9 = (float)(*(float*)((char*)(arg0) + 0x158));
                s10 = (float)(*(float*)((char*)(arg0) + 0x14c));
                s11 = (float)(*(float*)((char*)(arg0) + 0x150));
                if (x21 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_3_1);
                }
                float fv4_1 = ((*(float*)((char*)(x21) + 0x24) - *(float*)((char*)(arg0) + 0x168)) / (*(float*)((char*)(arg0) + 0x16c) - *(float*)((char*)(arg0) + 0x168)));
                auto call_4_2 = sinf@plt((fv4_1 * 3.1415927f), (*(float*)((char*)(x21) + 0x24) - *(float*)((char*)(arg0) + 0x168)), (*(float*)((char*)(arg0) + 0x16c) - *(float*)((char*)(arg0) + 0x168)), *(float*)((char*)(arg0) + 0x168));
                *(float*)((char*)(arg0) + 0x160) = (-(floorf((s8 - s10)) * (1.0f - fv4_1)));
                *(float*)((char*)(arg0) + 0x164) = ((-(floorf((s9 - s11)) * (1.0f - fv4_1))) - (call_4_2 * *(float*)((char*)(arg0) + 0x15c)));
                float prev_s8_4_3 = s8;
                s8 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) == 2) ? (fv4_1 * 12.566371f) : 0.0f)); // 0x127510c
                auto call_4_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg0) + 0x154) - (floorf((prev_s8_4_3 - s10)) * (1.0f - fv4_1))), (fv4_1 * 12.566371f), (1.0f - fv4_1), 0.0f);
                *(float*)((char*)(arg1) + 0x10) = ((*(float*)((char*)(arg1) + 0x20) + call_4_4) + *(float*)((char*)(arg1) + 0x10));
                auto call_4_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg0) + 0x158) + *(float*)((char*)(arg0) + 0x164)), *(float*)((char*)(arg0) + 0x164));
                s0 = (float)(call_4_5);
                s9 = (float)(*(float*)((char*)(arg1) + 0x24));
                goto loc_12751a4;
            }
            auto call_5_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x18));
            float fv5_2 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_5_1 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv5_2);
            auto call_5_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x1c), *(float*)((char*)(arg1) + 0x20), *(float*)((char*)(arg1) + 0x18), *(float*)((char*)(arg1) + 0x10));
            s0 = (float)(floorf(((call_5_3 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
            s8 = (float)(0.0f);
            s9 = (float)(*(float*)((char*)(arg1) + 0x24));
            loc_12751a4:
            *(float*)((char*)(arg1) + 0x14) = ((s9 + s0) + *(float*)((char*)(arg1) + 0x14));
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90(((s9 + s0) + *(float*)((char*)(arg1) + 0x14)), *(float*)((char*)(arg1) + 0x14));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, (arg0 + 288), /* sret_x8= */ &local_70);
            auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
            x21 = (int64_t)((arg0 + 288));
            x22 = (int64_t)(call_6_1);
            if (((call_6_3) & 1) == 0) {
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 != 0) {
                    auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                    x22 = (int64_t)(call_8_1);
                    goto loc_1275208;
                }
            }
            x22 = 0;
            loc_1275208:
            RtWeakPtr_Reset_0x14d9154(&local_70);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x24c))) != 0) {
                auto call_11_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), -68.0f);
                auto call_11_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), -160.0f);
                sub_14cd32c(&local_70);
                sub_14cd340(&local_70);
                double fv11_5 = simd_pack_f32x2((*(float*)(&local_70) * (*(float*)((char*)(arg1) + 0x18) * 1.5f)), (*(float*)(&local_74) * (*(float*)((char*)(arg1) + 0x18) * 1.5f)));
                *(float*)(&local_70) = (*(float*)(&local_70) * (*(float*)((char*)(arg1) + 0x18) * 1.5f));
                *(float*)(&local_74) = (*(float*)(&local_74) * (*(float*)((char*)(arg1) + 0x18) * 1.5f));
                double fv11_6 = simd_pack_f32x2((*(float*)(&local_7c) * (*(float*)((char*)(arg1) + 0x1c) * 1.5f)), (*(float*)(&local_80) * (*(float*)((char*)(arg1) + 0x1c) * 1.5f)));
                *(float*)(&local_7c) = (*(float*)(&local_7c) * (*(float*)((char*)(arg1) + 0x1c) * 1.5f));
                *(float*)(&local_80) = (*(float*)(&local_80) * (*(float*)((char*)(arg1) + 0x1c) * 1.5f));
                float fv11_7 = (((call_11_1 * *(float*)((char*)(arg1) + 0x18)) * 1.5f) + ((*(float*)((char*)(arg1) + 0x18) * 1.5f) * *(float*)(&local_78)));
                *(float*)(&local_78) = fv11_7;
                float fv11_8 = (((call_11_2 * *(float*)((char*)(arg1) + 0x1c)) * 1.5f) + ((*(float*)((char*)(arg1) + 0x1c) * 1.5f) * *(float*)(&local_84)));
                *(float*)(&local_84) = fv11_8;
                auto call_11_9 = RtObjectIdMgr_GetInstance_0x14ead90(fv11_8, ((call_11_2 * *(float*)((char*)(arg1) + 0x1c)) * 1.5f), ((*(float*)((char*)(arg1) + 0x1c) * 1.5f) * *(float*)(&local_84)), *(float*)(&local_84));
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_9, x21, /* sret_x8= */ &local_58);
                auto call_11_11 = RtWeakPtr_IsNull_0x14d926c(&local_58);
                x22 = (int64_t)(call_11_9);
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if (((call_11_11) & 1) == 0) {
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_58);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 != 0) {
                        auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_58);
                        x21 = (int64_t)(call_13_1);
                        goto loc_127530c;
                    }
                }
                x21 = 0;
                loc_127530c:
                RtWeakPtr_Reset_0x14d9154(&local_58);
                sub_9dd6b0(x21, arg1, &local_70);
                *(int64_t*)((char*)(arg1) + 0x10) = x23;
            }
            x22 = (int64_t)((arg0 + 280));
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 280));
            if (x21 != 0) {
                sub_9e06cc(x21, /* sret_x8= */ &local_58);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xe0), 3.4028235e+38f); // 0x12753a0
                s9 = (float)(3.4028235e+38f);
                s10 = (float)(*(float*)((char*)(arg0) + 0xe0));
                if (s10 < s9) {
                    x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    s11 = (float)(*(float*)((char*)(arg0) + 0xdc));
                    if (x23 == 0) {
                        auto call_23_1 = operator_new@plt(104);
                        memset@plt(call_23_1, 0, 104);
                        *(int64_t*)((char*)(x25) + 0x10) = call_23_1;
                        *(int64_t*)(call_23_1) = &vtable_TimeMgr;
                        x23 = (int64_t)(call_23_1);
                    }
                    nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - (s10 - s11)) / s11), 0.0f); // 0x12753fc
                    bool cond_24 = (((*(float*)((char*)(x23) + 0x24) - (s10 - s11)) / s11) <= 0.0f);
                    s0 = (float)(((*(float*)((char*)(x23) + 0x24) - (s10 - s11)) / s11));
                    s10 = (float)(0.0f);
                    if (!cond_24) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x1275408
                        s10 = (float)(1.0f);
                        if (s0 < s10) {
                            auto call_26_1 = sub_7ca638(2);
                            s10 = (float)((call_26_1 + 0.0f));
                        }
                    }
                    sub_153bb9c(&local_70, &local_58);
                    local_7c = (int64_t)(((int32_t)(((int32_t)((s10 * 255.0f))))));
                    sub_9e06dc(x21, &local_70, (s10 * 255.0f));
                }
                auto vcall_28_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_13();
                auto call_28_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (vcall_28_1 - *(float*)((char*)(arg0) + 0x20)), *(float*)((char*)(arg0) + 0x20));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + (call_28_2 * *(float*)((char*)(arg1) + 0x1c)));
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xe8), s9); // 0x127548c
                x25 = 0x25a4618;
                s10 = (float)(*(float*)((char*)(arg0) + 0xe8));
                if (s10 < s9) {
                    x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    s9 = (float)(*(float*)((char*)(arg0) + 0xe4));
                    if (x23 == 0) {
                        auto call_30_1 = operator_new@plt(104);
                        memset@plt(call_30_1, 0, 104);
                        *(int64_t*)((char*)(x26) + 0x10) = call_30_1;
                        *(int64_t*)(call_30_1) = &vtable_TimeMgr;
                        x23 = (int64_t)(call_30_1);
                    }
                    nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - (s10 - s9)) / s9), 0.0f); // 0x12754e4
                    bool cond_31 = (((*(float*)((char*)(x23) + 0x24) - (s10 - s9)) / s9) <= 0.0f);
                    s0 = (float)(((*(float*)((char*)(x23) + 0x24) - (s10 - s9)) / s9));
                    s9 = (float)(0.0f);
                    if (!cond_31) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x12754f4
                        s9 = (float)(1.0f);
                        if (s0 < s9) {
                            auto call_33_1 = sub_7ca638(2);
                            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                            s9 = (float)((call_33_1 + 0.0f));
                        }
                    }
                    if (x23 == 0) {
                        auto call_35_1 = operator_new@plt(104);
                        memset@plt(call_35_1, 0, 104);
                        *(int64_t*)((char*)(x26) + 0x10) = call_35_1;
                        *(int64_t*)(call_35_1) = &vtable_TimeMgr;
                        x23 = (int64_t)(call_35_1);
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0x24), *(float*)((char*)(arg0) + 0xe8)); // 0x127554c
                    if (*(float*)((char*)(x23) + 0x24) < *(float*)((char*)(arg0) + 0xe8)) goto loc_1275564;
                    *(int32_t*)((char*)(arg0) + 0xe8) = 0x7f7fffff;
                    goto loc_1275564;
                }
                s9 = (float)(1.0f);
                loc_1275564:
                sub_14cd32c(&local_70);
                sub_14cd340(&local_70);
                nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x127557c
                s10 = (float)(*(float*)((char*)(arg0) + 0x98));
                s11 = (float)(*(float*)((char*)(arg1) + 0x18));
                if (s8 != 0.0f) {
                    local_48 = 0;
                    local_50 = 0;
                    x23 = (int64_t)RtWeakPtr_Resolve(x22);
                    x22->vfunc_16(&local_48);
                    s1 = (float)(simd_scvtf(*(float*)(&local_50))); // 0x1275604
                    s0 = (float)(simd_scvtf(*(float*)(&local_48))); // 0x1275608
                    float prev_s1_44_3 = s1;
                    s1 = (float)(simd_scvtf(*(float*)(&local_54))); // 0x1275618
                    *(float*)(&local_78) = (*(float*)(&local_78) - ((prev_s1_44_3 * 0.5f) + s0));
                    float prev_s0_44_4 = s0;
                    s0 = (float)(simd_scvtf(*(float*)(&local_4c))); // 0x127562c
                    *(float*)(&local_84) = (*(float*)(&local_84) - ((s1 * 0.5f) + s0));
                    sub_6b03c8(&local_70, d8, (s1 * 0.5f), 0.5f, *(float*)(&local_84));
                    *(float*)(&local_78) = (((prev_s1_44_3 * 0.5f) + prev_s0_44_4) + *(float*)(&local_78));
                    *(float*)(&local_84) = (((s1 * 0.5f) + s0) + *(float*)(&local_84));
                }
                *(__int128*)(&local_10) = (s9 * (s10 * s11));
                s2 = (float)((s9 * (s10 * s11)));
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc2))) != 0) {
                    double fv46_1 = simd_f32x4((*(float*)(&local_70) * (-s2)), (*(float*)(&local_74) * (-s2)), (*(float*)(&local_78) * (-s2)), (*(float*)(&local_7c) * s2));
                    *(__int128*)(&local_70) = fv46_1;
                    *(__int128*)(&local_0) = (-s2);
                    *(float*)(&local_80) = (s2 * *(float*)(&local_80));
                    *(float*)(&local_84) = (s2 * *(float*)(&local_84));
                    RtWeakPtr_InitNull_0x14d90dc(&local_30, (s2 * *(float*)(&local_84)), simd_insert_f32(simd_insert_f32(simd_pack_f32x2((-s2), (-s2)), 2, (-s2)), 3, s2));
                    RtWeakPtr_CopyAssign_0x14d920c(&local_30, (arg0 + 312));
                    x22 = (int64_t)(call_46_4);
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    auto call_50_2 = sub_6d0dd4(*(int64_t*)(x25), (*(float*)((char*)(x22) + 0xe0) * *(__int128*)(&local_0)), *(__int128*)(&local_0));
                    d8 = (double)(call_50_2);
                    x20 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_54_2 = sub_6d0dd4(*(int64_t*)(x25), (*(__int128*)(&local_10) * *(float*)((char*)(x20) + 0xe4)), *(__int128*)(&local_10));
                    *(float*)(&local_78) = (*(float*)(&local_78) - s8);
                    *(float*)(&local_84) = (*(float*)(&local_84) - call_54_2);
                    RtWeakPtr_Reset_0x14d9154(&local_28, (*(float*)(&local_84) - call_54_2), *(float*)(&local_84));
                    goto loc_1275930;
                }
                *(float*)(&local_70) = (*(float*)(&local_70) * s2);
                *(float*)(&local_74) = (*(float*)(&local_74) * s2);
                *(float*)(&local_78) = (*(float*)(&local_78) * s2);
                *(float*)(&local_7c) = (*(float*)(&local_7c) * s2);
                *(float*)(&local_80) = (*(float*)(&local_80) * s2);
                *(float*)(&local_84) = (*(float*)(&local_84) * s2);
                x22 = (int64_t)(call_55_3);
                x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
                auto call_59_2 = sub_6d0dd4(*(int64_t*)(x25), (*(__int128*)(&local_10) * *(float*)((char*)(x22) + 0xe0)), *(__int128*)(&local_10));
                d8 = (double)(call_59_2);
                x20 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_63_2 = sub_6d0dd4(*(int64_t*)(x25), (*(__int128*)(&local_10) * *(float*)((char*)(x20) + 0xe4)), *(__int128*)(&local_10));
                *(float*)(&local_78) = (*(float*)(&local_78) - s8);
                *(float*)(&local_84) = (*(float*)(&local_84) - call_63_2);
                RtWeakPtr_Reset_0x14d9154(&local_38, (*(float*)(&local_84) - call_63_2), *(float*)(&local_84));
                loc_1275930:
                RtWeakPtr_Reset_0x14d9154();
                sub_9dd6b0(x21, arg1, &local_70);
                sub_9e06dc(x21, &local_58);
            }
            auto call_65_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_65_1);
        }
        return x0;
        // 0x1274fc8..0x1275ad4: 707 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 117 basic blocks (29 unwind)
    }

    // helper @ 0x140461c (436 bytes, 109 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_140461c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(arg0);
        if (v0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            sub_aa1efc(call_1_1, call_1_2);
            sub_105cef0(arg0, /* sret_x8= */ &local_10);
            x23 = (int64_t)(call_1_5);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
            sub_123251c(x22, x23, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_ac46dc(x22, sp, -1);
            *(int32_t*)((char*)(x22) + 0x1c) = ((int32_t)x21);
            sub_12328b8(x22, arg2, 0, 3.4028235e+38f);
            sub_ac4cb8(x22, 0);
            sub_ac4638(x22, 0);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_5_9 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x22 + 8));
            x0 = (int64_t)(call_5_9);
            goto loc_140476c;
        }
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        loc_140476c:
        return x0;
        // 0x140461c..0x14047d0: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x14ce714 (368 bytes, 92 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d2 = 0.0, d3 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_40 = 0;
        *(__int128*)(&local_10) = *(float*)(arg1);
        *(__int128*)(&local_20) = simd_pack_f32x2((0.0f * *(float*)(arg1)), ((0.0f - *(float*)(arg2)) * *(float*)(arg1)));
        *(__int128*)(&local_30) = *(float*)((char*)(arg1) + 0x4);
        *(__int128*)(&local_40) = ((0.0f - *(float*)((char*)(arg2) + 0x4)) * *(float*)((char*)(arg1) + 0x4));
        auto call_0_1 = sinf@plt(arg0, farg0, (0.0f - *(float*)((char*)(arg2) + 0x4)), simd_pack_f32x2(0.0f, (0.0f - *(float*)(arg2))), 0.0f);
        *(double*)(&local_0) = call_0_1;
        auto call_0_2 = cosf@plt(farg0);
        d2 = (double)(simd_zip1_2s(*(__int128*)(&local_10), *(__int128*)(&local_20))); // 0x14ce79c
        double fv0_3 = simd_pack_f32x2((simd_lane_f32(d2, 0) * (-*(__int128*)(&local_0))), (simd_lane_f32(d2, 1) * (-*(__int128*)(&local_0))));
        double fv0_4 = simd_pack_f32x2(((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)), ((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)));
        double fv0_5 = simd_pack_f32x2(((*(float*)(&local_30) * 0.0f) * *(float*)(&local_0)), (*(float*)(&local_30) * *(float*)(&local_0)));
        double fv0_6 = simd_pack_f32x2((((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)) + 0.0f), (((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)) + 1.0f));
        float vl0_7_x = ((simd_lane_f32(d2, 0) * call_0_2) + ((*(float*)(&local_30) * 0.0f) * *(float*)(&local_0)));
        float vl0_8_y = ((simd_lane_f32(d2, 1) * call_0_2) + (*(float*)(&local_30) * *(float*)(&local_0)));
        float vl0_9_x = ((simd_lane_f32(d2, 0) * (-*(__int128*)(&local_0))) + ((*(float*)(&local_30) * 0.0f) * call_0_2));
        float vl0_10_y = ((simd_lane_f32(d2, 1) * (-*(__int128*)(&local_0))) + (*(float*)(&local_30) * call_0_2));
        *(float*)((char*)(sret_x8) + 0x18) = ((*(__int128*)(&local_20) + (0.0f * (*(float*)(&local_30) * 0.0f))) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x1c) = (((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x20) = (((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)) + 1.0f);
        *(float*)(sret_x8) = (vl0_7_x + 0.0f);
        *(float*)((char*)(sret_x8) + 0x4) = (vl0_8_y + 0.0f);
        *(float*)((char*)(sret_x8) + 0xc) = (vl0_9_x + 0.0f);
        *(float*)((char*)(sret_x8) + 0x10) = (vl0_10_y + 0.0f);
        float fv0_11 = ((((call_0_2 * *(float*)(&local_24)) + (*(__int128*)(&local_0) * *(__int128*)(&local_40))) + 0.0f) + *(float*)(arg0));
        float fv0_12 = ((((call_0_2 * *(__int128*)(&local_40)) - (*(__int128*)(&local_0) * *(float*)(&local_24))) + 0.0f) + *(float*)((char*)(arg0) + 0x4));
        *(float*)((char*)(sret_x8) + 0x8) = fv0_11;
        *(float*)((char*)(sret_x8) + 0x14) = fv0_12;
        x0 = (int64_t)(call_0_2);
        s0 = (float)(fv0_12);
        s1 = (float)(fv0_11);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) == 0) {
            d2 = (double)(simd_bit_16b(*(float*)(arg2), *(float*)(arg1), simd_splat_imm(0x8000000080000000))); // 0x14ce850
            d3 = (double)(simd_bit_16b(*(float*)((char*)(arg2) + 0x4), *(float*)((char*)(arg1) + 0x4), simd_splat_imm(0x8000000080000000))); // 0x14ce854
            *(float*)((char*)(sret_x8) + 0x8) = (s1 + d2);
            *(float*)((char*)(sret_x8) + 0x14) = (s0 + d3);
        }
        return x0;
        // 0x14ce714..0x14ce884: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14ce884 (88 bytes, 22 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        *(float*)(&local_0) = farg1;
        *(float*)(&local_4) = farg1;
        auto call_0_1 = sub_14ce714(arg0, sp, arg1, (((int32_t)(arg2)) & 1));
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x14ce884..0x14ce8dc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x243ae48) ---
    //   [0] 0xe4f350  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe4f52c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xe513d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xe516ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe50a14  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0xe53838  own implementation (rendered above); introduced by PlantFramework
    //   [11] 0xe5373c  own implementation (rendered above); introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xe53d18  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0xe54264  own implementation (rendered above); introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe55510  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe55518  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe55540  own implementation (rendered above); introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0xe50df8  own implementation (rendered above); introduced by PlantFramework
    //   [108] 0xe51248  own implementation (rendered above); introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
