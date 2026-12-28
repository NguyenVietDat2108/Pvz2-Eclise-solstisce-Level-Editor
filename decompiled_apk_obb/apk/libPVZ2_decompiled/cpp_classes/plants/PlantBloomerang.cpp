// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantBloomerang | VTable: 0x244caf8 (121 virtual slots) | type_info 0x244cec0 | sizeof: 0x38 (56 bytes)
// C++ name: PlantBloomerang
// Inheritance (RTTI primary bases): PlantBloomerang -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantBloomerang : public PlantFramework {
public:
    // Member Fields (8 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_nextPlantfoodRoundTime; // +0x10 (PlantBloomerang :: float)
    int32_t m_plantfoodRounds; // +0x14 (PlantBloomerang :: long)
    bool m_preventReturnAnimation; // +0x18 (PlantBloomerang :: bool)
    bool m_plantfoodSoundActive; // +0x19 (PlantBloomerang :: bool)
    int64_t m_plantfoodBoomerangs; // +0x20 (PlantBloomerang :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_plantfoodBoomerangs_end; // +0x28 (PlantBloomerang::m_plantfoodBoomerangs.__end_ :: int64_t)
    int64_t m_plantfoodBoomerangs_cap; // +0x30 (PlantBloomerang::m_plantfoodBoomerangs.__end_cap_ :: int64_t)

    // vtable[0] @ 0xe25b80 (104 bytes, 26 instructions)
    // strings: ["PlantBloomerang"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586290));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586290) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBloomerang", call_1_2, &PlantBloomerang_construct_0xe25be8);
            PlantBloomerang_registerClass_0xe25c40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586290));
        }
        return x0;
        // 0xe25b80..0xe25be8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe25d04 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe25d04..0xe25d0c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1013b64 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantBloomerang;
        x21 = (int64_t)(this->m_plantfoodBoomerangs);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantfoodBoomerangs_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantfoodBoomerangs);
                goto loc_1013bbc;
            }
            x0 = (int64_t)(x21);
            loc_1013bbc:
            this->m_plantfoodBoomerangs_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1013b64..0x1013bd8: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1013bd8 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantBloomerang;
        x21 = (int64_t)(this->m_plantfoodBoomerangs);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantfoodBoomerangs_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantfoodBoomerangs);
                goto loc_1013c30;
            }
            x0 = (int64_t)(x21);
            loc_1013c30:
            this->m_plantfoodBoomerangs_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1013bd8..0x1013c54: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe27de4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_preventReturnAnimation = 0;
        return;
        // 0xe27de4..0xe27dec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xe27ec4 (216 bytes, 54 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0;
        this->m_preventReturnAnimation = 0;
        this->m_plant->m_currentPlantActionIdx = 0;
        auto call_0_1 = sub_1276144(this->m_plant, 0, 0);
        this->m_plant->m_currentPlantActionIdx = -1;
        auto call_0_2 = sub_e28244(this);
        float fv0_3 = ((*(float*)((char*)(call_0_1) + 0x90) * *(float*)((char*)(call_0_1) + 0x90)) + (*(float*)((char*)(call_0_1) + 0x94) * *(float*)((char*)(call_0_1) + 0x94)));
        nzcv = arm64_fcmp_nzcv(sqrtf((fv0_3 + (*(float*)((char*)(call_0_1) + 0x98) * *(float*)((char*)(call_0_1) + 0x98)))), sqrtf((fv0_3 + (*(float*)((char*)(call_0_1) + 0x98) * *(float*)((char*)(call_0_1) + 0x98))))); // 0xe27f30
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x1c));
        x22 = (int64_t)(std::bit_cast<int32_t>(this->m_plant->m_position));
        s0 = (float)(sqrtf((fv0_3 + (*(float*)((char*)(call_0_1) + 0x98) * *(float*)((char*)(call_0_1) + 0x98)))));
        s1 = (float)((fv0_3 + (*(float*)((char*)(call_0_1) + 0x98) * *(float*)((char*)(call_0_1) + 0x98))));
        if __overflow(sqrtf((fv0_3 + (*(float*)((char*)(x19) + 0x98) * *(float*)((char*)(x19) + 0x98)))), sqrtf((fv0_3 + (*(float*)((char*)(x19) + 0x98) * *(float*)((char*)(x19) + 0x98))))) {
            auto call_1_1 = sqrtf@plt(d1);
            s0 = (float)(call_1_1);
        }
        *(int32_t*)((char*)(x19) + 0x1b8) = ((int32_t)x22);
        *(int32_t*)((char*)(x19) + 0x1bc) = ((int32_t)x21);
        *(int32_t*)((char*)(x19) + 0x1ac) = ((int32_t)x21);
        *(int32_t*)((char*)(x19) + 0x1a8) = 0x44480000;
        *(float*)((char*)(x19) + 0x1c0) = s0;
        *(float*)((char*)(x19) + 0x1c4) = (s0 * 0.0f);
        *(float*)((char*)(x19) + 0x1c8) = (s0 * 0.0f);
        *(int32_t*)((char*)(x19) + 0x1d0) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x1c8)));
        *(uint8_t*)((char*)(x19) + 0x1e4) = ((int32_t)(*(uint8_t*)((char*)(x20) + 0x1cc)));
        *(int32_t*)((char*)(x19) + 0x1e0) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x1d8)));
        *(int64_t*)((char*)(x19) + 0x1d8) = *(int64_t*)((char*)(x20) + 0x1d0);
        return x19;
        // 0xe27ec4..0xe27f9c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xe27dec (216 bytes, 54 instructions)
    // strings: ["Play_Plant_Bloomerange_Attack"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = PlantFramework_vfunc_33_0x7c71e0(this);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (((x20) & 1) != 0) {
            auto call_1_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_1_1) + 0xd) = *(__int128*)((char*)("Play_Plant_Bloomerange_Attack") + 0xd);
            *(__int128*)(call_1_1) = *(__int128*)("Play_Plant_Bloomerange_Attack");
            *(uint8_t*)((char*)(call_1_1) + 0x1d) = 0;
            sub_10b0608(this->m_plant, sp, 0.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            this->m_preventReturnAnimation = 1;
        }
        return (((int32_t)x20) & 1);
        // 0xe27dec..0xe27ec4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[36] @ 0xe286c8 (328 bytes, 82 instructions)
    // strings: ["Play_Plant_Bloomerange_Nitro_LP_End"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_plantfoodSoundActive)) != 0) {
            auto vcall_1_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) == 0) {
                x8 = (int64_t)(this->m_plantfoodBoomerangs);
                if (x8_end != x8) {
                    x20 = 0;
                    x22 = 0;
                    do {
                        auto call_4_1 = sub_5d8abc((x8 + x20));
                        x0 = (int64_t)(call_4_1);
                        if (((x0) & 1) != 0) goto loc_e287cc;
                        x8 = (int64_t)(this->m_plantfoodBoomerangs);
                        x20 = (int64_t)((x20 + 8));
                        x22 = (int64_t)((x22 + 1));
                    } while ((uint64_t)(((int64_t)((x8_end - x8)) >> 3)) > (uint64_t)(x22));
                }
                auto call_6_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_6_1);
                *(uint8_t*)((char*)(call_6_1) + 0x22) = 100;
                *(uint16_t*)((char*)(call_6_1) + 0x20) = 28229;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_6_1) = *(__int128*)("Play_Plant_Bloomerange_Nitro_LP_End");
                *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("Play_Plant_Bloomerange_Nitro_LP_End") + 0x10);
                *(uint8_t*)((char*)(call_6_1) + 0x23) = 0;
                auto call_6_2 = sub_10b0608(this->m_plant, sp, 0.0f);
                x0 = (int64_t)(call_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
                this->m_plantfoodSoundActive = 0;
                x20 = (int64_t)(this->m_plantfoodBoomerangs_end);
                x22 = (int64_t)(this->m_plantfoodBoomerangs);
                if (x20 != x22) {
                    do {
                        auto call_9_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                        x0 = (int64_t)(call_9_1);
                        x20 = (int64_t)((x20 - 8));
                    } while (x22 != x20);
                }
                this->m_plantfoodBoomerangs_end = x22;
            }
        }
        loc_e287cc:
        return x0;
        // 0xe286c8..0xe28810: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[38] @ 0xe283e0 (708 bytes, 177 instructions)
    // floats: [0.07]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->m_nextPlantfoodRoundTime);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, ((TimeMgr*)(x20))->m_curTime); // 0xe28454
        if (s8 <= ((TimeMgr*)(x20))->m_curTime) {
            auto call_3_1 = sub_e28244(this);
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(this->m_plantfoodRounds)) < ((int32_t)(*(int32_t*)((char*)(x0) + 0x1c4)))) {
                *(__int128*)(&local_50) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
                *(__int128*)(&local_60) = *(__int128*)(&g_data_0x1bf7970) /* rodata 0x1bf7970: f32x4={-1.0f, 0.0f, -1.0f, 0.0f} */;
                *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1bb2530) /* rodata 0x1bb2530: f32x4={0.0f, 0.0f, 1.0f, 0.0f} */;
                *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bf7980) /* rodata 0x1bf7980: f32x4={10.0f, 0.0f, 0.0f, 0.0f} */;
                *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1bf7990) /* rodata 0x1bf7990: f32x4={-20.0f, 0.0f, -40.0f, 0.0f} */;
                *(__int128*)(&local_40) = *(__int128*)(&g_data_0x1bf79a0) /* rodata 0x1bf79a0: f32x4={0.0f, 0.0f, 20.0f, 0.0f} */;
                x20 = (int64_t)(&this->m_plantfoodBoomerangs);
                x21 = (int64_t)(&local_50);
                x25 = 0;
                x26 = (int64_t)((&local_20 | 8));
                x27 = (int64_t)(g_data_0x1bf81d4);
                do {
                    auto call_5_1 = sub_ce4d8c();
                    local_18 = 0;
                    x0 = (int64_t)(call_5_1);
                    if ((uint64_t)(((int32_t)x25)) <= (uint64_t)(3)) {
                        return ((auto(*)(...))((*(int32_t*)((char*)(x27) + ((x25 & 0xffffffff) << 2)) + x27)))(x0);
                    }
                    loc_e28528:
                    auto call_11_1 = sub_e27f9c(this, &local_18, x21, 1);
                    double fv11_2 = simd_pack_f32x2((*(float*)((char*)(call_11_1) + 0x18) + *(float*)((char*)(x26) - 0x8)), (*(float*)((char*)(call_11_1) + 0x1c) + *(float*)((char*)(x26) - 0x4)));
                    *(float*)(&local_8) = (*(float*)((char*)(call_11_1) + 0x18) + *(float*)((char*)(x26) - 0x8));
                    *(float*)(&local_c) = (*(float*)((char*)(call_11_1) + 0x1c) + *(float*)((char*)(x26) - 0x4));
                    *(float*)(&local_10) = (*(float*)((char*)(call_11_1) + 0x20) + *(float*)(x26));
                    call_11_1->vfunc_13(&local_8, fv11_2, (*(float*)((char*)(call_11_1) + 0x20) + *(float*)(x26)), *(double*)((char*)(x26) - 0x8), *(float*)(x26));
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (call_11_1 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
                    x0 = (int64_t)(this->m_plantfoodBoomerangs_end);
                    if ((uint64_t)(x0) < (uint64_t)(this->m_plantfoodBoomerangs_cap)) {
                        sub_14d90ec(x0, &local_8);
                        this->m_plantfoodBoomerangs_end = (this->m_plantfoodBoomerangs_end + 8);
                    } else {
                        sub_103473c(x20, &local_8);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    auto call_14_2 = RtWeakPtr_Reset_0x14d9154(sp);
                    bool cond_14 = ((uint64_t)(x25) < (uint64_t)(3));
                    x0 = (int64_t)(call_14_2);
                    x21 = (int64_t)((x21 + 12));
                    x25 = (int64_t)((x25 + 1));
                    x26 = (int64_t)((x26 + 12));
                } while (cond_14);
                this->m_plantfoodRounds = ((int32_t)((((int32_t)(this->m_plantfoodRounds)) + 1)));
                x20 = (int64_t)TimeMgr::GetInstance();
                this->m_nextPlantfoodRoundTime = (((TimeMgr*)(x20))->m_curTime + 0.07f);
            }
        }
        return x0;
        // 0xe283e0..0xe286a4: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // vtable[40] @ 0xe28358 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe28358..0xe28360: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe28360 (128 bytes, 32 instructions)
    // floats: [0.7]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        this->m_plantfoodRounds = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_preventReturnAnimation = 257;
        this->m_nextPlantfoodRoundTime = (((TimeMgr*)(x20))->m_curTime + 0.7f);
        return PlantFramework_vfunc_41_0x7c8834(this, (((TimeMgr*)(x20))->m_curTime + 0.7f), 0.7f);
        // 0xe28360..0xe283e0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe286a4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        this->m_preventReturnAnimation = 0;
        return call_0_1;
        // 0xe286a4..0xe286c8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xca1d38 (124 bytes, 31 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca1d38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s1 = 0.0f;
        double d1 = 0.0;
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(float*)((char*)(arg0) + 0x1c) = farg1;
        nzcv = arm64_fcmp_nzcv(*(double*)((char*)(arg0) + 0x1c), farg1); // 0xca1d58
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xb4)));
        *(int32_t*)((char*)(arg0) + 0x84) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)));
        *(double*)((char*)(arg0) + 0x88) = *(double*)((char*)(arg0) + 0x1c);
        *(float*)((char*)(arg0) + 0x20) = farg2;
        x0 = (int64_t)(arg0);
        s1 = (float)(farg1);
        if (*(double*)((char*)(x0) + 0x1c) != s1) {
            auto call_1_1 = sub_9b18a8(d1);
            *(int32_t*)((char*)(arg0) + 0xb4) = ((int32_t)(((int32_t)(call_1_1))));
            x8 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) == -1) {
                *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)x8);
            }
            auto call_3_1 = sub_abb938(412000, ((int32_t)x8), 0);
            *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)(call_3_1));
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xca1d38..0xca1db4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xe25b18 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantBloomerang_getRtClass_0xe25b18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586290));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586290) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBloomerang", call_1_2, &PlantBloomerang_construct_0xe25be8);
            PlantBloomerang_registerClass_0xe25c40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586290));
        }
        return x0;
        // 0xe25b18..0xe25b80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe25be8 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantBloomerang_construct_0xe25be8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantBloomerang;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        return call_0_1;
        // 0xe25be8..0xe25c40: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe25c40 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantBloomerang_registerClass_0xe25c40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantBloomerang";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantBloomerang_buildSymbols_0xe25d0c, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe25c40..0xe25d04: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe25d0c (1088 bytes, 272 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantBloomerang_buildSymbols_0xe25d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586290));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x290) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBloomerang", call_1_2, &PlantBloomerang_construct_0xe25be8);
            PlantBloomerang_registerClass_0xe25c40();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x290));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x290));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x290) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantBloomerang", call_3_2, &PlantBloomerang_construct_0xe25be8);
            PlantBloomerang_registerClass_0xe25c40();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x290));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_2);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("m_nextPlantfoodRoundTime") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("m_nextPlantfoodRoundTime");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        auto vcall_6_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 16, vcall_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_plantfoodRounds";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 20, vcall_8_1);
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("m_preventReturnAnimation") + 0x10);
        *(__int128*)(call_10_1) = *(__int128*)("m_preventReturnAnimation");
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        auto vcall_10_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_30, 24, vcall_10_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_plantfoodSoundActive";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 25, vcall_12_1);
        sso_30 = "m_plantfoodBoomerangs";
        local_10 = 0;
        local_20 = 0;
        auto call_14_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x20) = 62;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_14_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_14_1) + 0x21) = 0;
        auto call_14_2 = sub_63fcbc(arg0, &local_10);
        auto vcall_14_3 = arg0->vfunc_13(arg1, &sso_30, 32, call_14_2);
        x0 = (int64_t)(vcall_14_3);
        if (((local_10) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xe25d0c..0xe2614c: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0xe27f9c (680 bytes, 170 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e27f9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d1 = 0.0, d11 = 0.0;
        this->m_plant->m_currentPlantActionIdx = 0;
        auto call_0_1 = sub_1276144(this->m_plant, 0, 0);
        this->m_plant->m_currentPlantActionIdx = -1;
        auto call_0_2 = sub_e28244(this);
        float fv0_3 = ((*(float*)((char*)(call_0_1) + 0x90) * *(float*)((char*)(call_0_1) + 0x90)) + (*(float*)((char*)(call_0_1) + 0x94) * *(float*)((char*)(call_0_1) + 0x94)));
        nzcv = arm64_fcmp_nzcv(sqrtf((fv0_3 + (*(float*)((char*)(call_0_1) + 0x98) * *(float*)((char*)(call_0_1) + 0x98)))), sqrtf((fv0_3 + (*(float*)((char*)(call_0_1) + 0x98) * *(float*)((char*)(call_0_1) + 0x98))))); // 0xe28024
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_2);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int32_t)(arg3)));
        s0 = (float)(sqrtf((fv0_3 + (*(float*)((char*)(call_0_1) + 0x98) * *(float*)((char*)(call_0_1) + 0x98)))));
        s1 = (float)((fv0_3 + (*(float*)((char*)(call_0_1) + 0x98) * *(float*)((char*)(call_0_1) + 0x98))));
        s9 = (float)(this->m_plant->m_position_mY);
        s12 = (float)(this->m_plant->m_position);
        if __overflow(sqrtf((fv0_3 + (*(float*)((char*)(x19) + 0x98) * *(float*)((char*)(x19) + 0x98)))), sqrtf((fv0_3 + (*(float*)((char*)(x19) + 0x98) * *(float*)((char*)(x19) + 0x98))))) {
            auto call_1_1 = sqrtf@plt(d1);
            s0 = (float)(call_1_1);
        }
        *(float*)((char*)(x19) + 0x1b8) = s12;
        *(float*)((char*)(x19) + 0x1bc) = s9;
        s10 = (float)((s0 * *(float*)((char*)(arg2) + 0x8)));
        d11 = (double)(simd_pack_f32x2((*(float*)(arg2) * s0), (*(float*)((char*)(arg2) + 0x4) * s0)));
        if ((((int32_t)x23) & 1) != 0) {
            *(int64_t*)((char*)(x19) + 0x1b0) = *(int64_t*)(arg1);
            s0 = (float)(simd_scvtf(*(float*)(&g_data_0x25862a0))); // 0xe28068
            auto call_3_1 = sinf@plt((s0 * 10.0f));
            s1 = (float)(simd_scvtf(*(float*)(&g_data_0x25862a0))); // 0xe28088
            auto call_3_2 = sinf@plt((s1 * 10.0f), s1, *(float*)(&g_data_0x25862a0));
            s1 = (float)(simd_scvtf(*(float*)(&g_data_0x25862a0))); // 0xe280a8
            auto call_3_3 = sinf@plt((s1 * 10.0f), s1, *(float*)(&g_data_0x25862a0));
            *(int32_t*)(&g_data_0x25862a0) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x25862a0))) + 1)));
            sub_ca1d38(x19, (s12 + ((call_3_3 * 15.0f) * *(float*)((char*)(arg2) + 0x4))), (s9 + ((call_3_2 * 10.0f) * *(float*)(arg2))), (*(float*)((char*)(x19) + 0x20) + ((call_3_1 * 15.0f) * *(float*)(arg2))));
            *(int32_t*)((char*)(x19) + 0x1d0) = -1;
            *(int64_t*)((char*)(x19) + 0xf8) = (*(int64_t*)((char*)(x19) + 0xf8) | 0x1000);
            auto call_3_5 = sub_14ceebc();
            auto v3_6 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_3_5) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v3_7 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_3_5) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v3_8 = *(int64_t*)((char*)(call_3_5) + (((*(int64_t*)((char*)(call_3_5) + 0x1380) + 1) - (((uint64_t)(v3_6) >> 1) * 624)) << 3));
            auto v3_9 = *(int64_t*)((char*)(call_3_5) + (((*(int64_t*)((char*)(call_3_5) + 0x1380) + 397) - (((uint64_t)(v3_7) >> 1) * 624)) << 3));
            auto v3_10 = ((v3_8 & 0x7ffffffe) | (*(int64_t*)((char*)(call_3_5) + (*(int64_t*)((char*)(call_3_5) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_3_5) + (*(int64_t*)((char*)(call_3_5) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v3_8)) & 1)))) & 0x9908b0df) ^ v3_9) ^ ((uint64_t)(v3_10) >> 1));
            auto v3_11 = (((uint64_t)(*(int64_t*)((char*)(call_3_5) + (*(int64_t*)((char*)(call_3_5) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v3_12 = (0x9d2c5680 & ((v3_11 ^ *(int64_t*)((char*)(call_3_5) + (*(int64_t*)((char*)(call_3_5) + 0x1380) << 3))) << 7));
            auto v3_13 = (0xefc60000 & ((v3_12 ^ (v3_11 ^ *(int64_t*)((char*)(call_3_5) + (*(int64_t*)((char*)(call_3_5) + 0x1380) << 3)))) << 15));
            auto v3_14 = (v3_13 ^ (v3_12 ^ (v3_11 ^ *(int64_t*)((char*)(call_3_5) + (*(int64_t*)((char*)(call_3_5) + 0x1380) << 3)))));
            float fv3_15 = ((((((float)((uint64_t)((v3_14 ^ ((uint64_t)(v3_14) >> 18))))) * 2.3283064e-10f) * 0.6f) + 0.0f) + 0.7f);
            *(int64_t*)((char*)(call_3_5) + 0x1380) = ((*(int64_t*)((char*)(call_3_5) + 0x1380) + 1) - (((uint64_t)(v3_6) >> 1) * 624));
            s10 = (float)((s10 * fv3_15));
            d11 = (double)(simd_pack_f32x2((s11 * fv3_15), (simd_lane_f32(d11, 1) * fv3_15)));
        } else {
            *(int64_t*)((char*)(x19) + 0x1a8) = *(int64_t*)(arg1);
            *(int32_t*)((char*)(x19) + 0x1d0) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x1c8)));
        }
        *(double*)((char*)(x19) + 0x1c0) = d11;
        *(float*)((char*)(x19) + 0x1c8) = s10;
        *(uint8_t*)((char*)(x19) + 0x1e4) = ((int32_t)(*(uint8_t*)((char*)(x20) + 0x1cc)));
        *(int32_t*)((char*)(x19) + 0x1e0) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x1d8)));
        *(int64_t*)((char*)(x19) + 0x1d8) = *(int64_t*)((char*)(x20) + 0x1d0);
        return x19;
        // 0xe27f9c..0xe28244: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xe28244 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e28244(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = BloomerangProps_getRtClass_0x61a274();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xe28244..0xe28358: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x103473c (496 bytes, 124 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103473c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_10348a8;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_10347e8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_10347e8:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_10347f4: // loop header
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
                goto loc_1034848;
            }
            x24 = (int64_t)(x23);
            loc_1034848:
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
        loc_10348a8:
        x19 = 0;
        goto loc_10347f4;
        // 0x103473c..0x103492c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x244caf8) ---
    //   [0] 0xe25b80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe25d04  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1013b64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1013bd8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe27de4  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xe27ec4  own implementation (rendered above); introduced by PlantFramework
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
    //   [33] 0xe27dec  own implementation (rendered above); introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xe286c8  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0xe283e0  own implementation (rendered above); introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe28358  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe28360  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe286a4  own implementation (rendered above); introduced by PlantFramework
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
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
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
