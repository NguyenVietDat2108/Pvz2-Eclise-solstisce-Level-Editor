// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStarFruit | VTable: 0x2462b28 (121 virtual slots) | type_info 0x2462ef0 | sizeof: 0x20 (32 bytes)
// C++ name: PlantStarFruit
// Inheritance (RTTI primary bases): PlantStarFruit -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStarFruit : public PlantFramework {
public:
    // Member Fields (5 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_shotsPerSecond; // +0x10 (PlantStarFruit :: float)
    float m_startTime; // +0x14 (PlantStarFruit :: float)
    int32_t m_shotsFired; // +0x18 (PlantStarFruit :: long)
    int32_t m_shotTotal; // +0x1c (PlantStarFruit :: long)

    // vtable[0] @ 0xed5b9c (104 bytes, 26 instructions)
    // strings: ["PlantStarFruit"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25870c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25870c0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantStarFruit", call_1_2, &PlantStarFruit_construct_0xed5c04);
            PlantStarFruit_registerClass_0xed5c54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25870c0));
        }
        return x0;
        // 0xed5b9c..0xed5c04: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xed5d18 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xed5d18..0xed5d20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101af94 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101af94..0x101afb8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xed62f0 (728 bytes, 182 instructions)
    // strings: ["Play_Plant_StarFruit_Attack"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x19 = (int64_t)(this);
        if (((vcall_0_1) & 1) != 0) {
            x19 = 0;
        } else {
            auto call_2_1 = operator_new@plt(32);
            local_30 = (int64_t)(call_2_1);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("Play_Plant_StarFruit_Attack") + 0xb);
            *(__int128*)(call_2_1) = *(__int128*)("Play_Plant_StarFruit_Attack");
            *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
            sub_10b0608(this->m_plant, &local_20, 0.0f);
            x22 = (int64_t)(this->m_plant->m_currentPlantActionIdx);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, ((*(int64_t*)((char*)(x20) + 0x98) + (x22 * 120)) + 8));
            auto call_8_5 = sub_5d8abc(&local_18);
            if (((call_8_5) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                sub_ed65c8(this, 0, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                sub_ed65c8(this, 1, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                sub_ed65c8(this, 2, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                sub_ed65c8(this, 3, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                auto call_9_19 = sub_ed65c8(this, 4, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x19 = (int64_t)(call_9_19);
            } else {
                x19 = 0;
            }
            RtWeakPtr_Reset_0x14d9154(&local_18);
        }
        return x19;
        // 0xed62f0..0xed65c8: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // vtable[21] @ 0xed7768 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        sub_ed6eb4(this, 67, /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xed7768..0xed7808: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[24] @ 0xed6e14 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        sub_ed6eb4(this, 73, /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xed6e14..0xed6eb4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[38] @ 0xed6a24 (1008 bytes, 252 instructions)
    // floats: [2.3283064e-10,0.7,10,5,0,1]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        int64_t local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_88 = 0, local_98 = 0;
        x24 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        sub_622de8(&local_40, (*(int64_t*)((char*)(x20) + 0x98) + 120));
        this->m_plant->m_currentPlantActionIdx = 1;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto v6_1 = (((int32_t)(((int32_t)(((((TimeMgr*)(x20))->m_curTime - this->m_startTime) * this->m_shotsPerSecond))))) - ((int32_t)(this->m_shotsFired)));
        auto v6_2 = ((((int32_t)((((int32_t)(this->m_shotTotal)) - ((int32_t)(this->m_shotsFired))))) < ((int32_t)(v6_1))) ? ((int32_t)((((int32_t)(this->m_shotTotal)) - ((int32_t)(this->m_shotsFired))))) : ((int32_t)(v6_1)));
        x23 = (int64_t)(v6_2);
        if (((int32_t)(x23)) >= 1) {
            x10 = 0;
            x20 = (int64_t)(((char*)(&local_40) + 8));
            x22 = 0xefc60000;
            x25 = 0xd20d20d20d20d21;
            x26 = 624;
            x27 = 0x9908b0df;
            x28 = 0x9d2c5680;
            s8 = (float)(10.0f);
            s9 = (float)(5.0f);
            s10 = (float)(2.3283064e-10f);
            s11 = (float)(0.7f);
            s12 = (float)(0.0f);
            s13 = (float)(1.0f);
            do {
                local_1c = (int64_t)(((int32_t)x10));
                x24 = -1;
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_30);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_30, x20);
                    auto call_9_3 = sub_ed65c8(this, (((int32_t)x24) + 1), &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    *(int64_t*)((char*)(call_9_3) + 0xf8) = (*(int64_t*)((char*)(call_9_3) + 0xf8) | 0x1000);
                    local_20 = (int64_t)(*(int64_t*)((char*)(call_9_3) + 0x18));
                    local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_9_3) + 0x20))));
                    s0 = (float)(simd_scvtf(this->m_shotsFired)); // 0xed6c14
                    auto call_9_5 = sinf@plt((s0 * s8));
                    *(float*)(&local_28) = (*(float*)(&local_28) - (call_9_5 * s9));
                    *(float*)(&local_20) = ((call_9_5 * s9) + *(float*)(&local_20));
                    *(float*)(&local_24) = ((call_9_5 * s9) + *(float*)(&local_24));
                    call_9_3->vfunc_13(&local_20, simd_pack_f32x2(((call_9_5 * s9) + *(float*)(&local_20)), ((call_9_5 * s9) + *(float*)(&local_24))), *(double*)(&local_20));
                    auto call_9_7 = sub_14ceebc();
                    auto v9_8 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_9_7) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
                    auto v9_9 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_9_7) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x25)) >> 64));
                    auto v9_10 = *(int64_t*)((char*)(call_9_7) + (((*(int64_t*)((char*)(call_9_7) + 0x1380) + 1) - (((uint64_t)(v9_8) >> 1) * x26)) << 3));
                    auto v9_11 = *(int64_t*)((char*)(call_9_7) + (((*(int64_t*)((char*)(call_9_7) + 0x1380) + 397) - (((uint64_t)(v9_9) >> 1) * x26)) << 3));
                    auto v9_12 = ((v9_10 & 0x7ffffffe) | (*(int64_t*)((char*)(call_9_7) + (*(int64_t*)((char*)(call_9_7) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_9_7) + (*(int64_t*)((char*)(call_9_7) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v9_10)) & 1)))) & x27) ^ v9_11) ^ ((uint64_t)(v9_12) >> 1));
                    *(int64_t*)((char*)(call_9_7) + 0x1380) = ((*(int64_t*)((char*)(call_9_7) + 0x1380) + 1) - (((uint64_t)(v9_8) >> 1) * x26));
                    auto v9_13 = (((uint64_t)(*(int64_t*)((char*)(call_9_7) + (*(int64_t*)((char*)(call_9_7) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v9_14 = ((x28 & ((v9_13 ^ *(int64_t*)((char*)(call_9_7) + (*(int64_t*)((char*)(call_9_7) + 0x1380) << 3))) << 7)) ^ (v9_13 ^ *(int64_t*)((char*)(call_9_7) + (*(int64_t*)((char*)(call_9_7) + 0x1380) << 3))));
                    float fv9_15 = ((float)((uint64_t)((((x22 & (v9_14 << 15)) ^ v9_14) ^ ((uint64_t)(((x22 & (v9_14 << 15)) ^ v9_14)) >> 18)))));
                    float vl9_16_x = (*(float*)((char*)(call_9_3) + 0xa8) * ((((fv9_15 * s10) * s11) + s12) + s13));
                    float vl9_17_y = (*(float*)((char*)(call_9_3) + 0xac) * ((((fv9_15 * s10) * s11) + s12) + s13));
                    *(float*)((char*)(call_9_3) + 0xa8) = vl9_16_x;
                    *(float*)((char*)(call_9_3) + 0xac) = vl9_17_y;
                    *(float*)((char*)(call_9_3) + 0xb0) = (*(float*)((char*)(call_9_3) + 0xb0) * ((((fv9_15 * s10) * s11) + s12) + s13));
                    x24 = (int64_t)((((int32_t)x24) + 1));
                } while ((uint64_t)(((int32_t)(x24))) < (uint64_t)(4));
                this->m_shotsFired = ((int32_t)((((int32_t)(this->m_shotsFired)) + 1)));
                x10 = (int64_t)((((int32_t)(local_1c)) + 1));
            } while (((int32_t)(x10)) < ((int32_t)x23));
        }
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        auto call_13_1 = RtWeakPtr_Reset_0x14d9154(((char*)(&local_40) + 8), /* sret_x8= */ &local_40);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0xed6a24..0xed6e14: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 25 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // vtable[40] @ 0xed6074 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xed6074..0xed607c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xed607c (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_8 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        auto call_0_2 = sub_ed61dc(this);
        x22 = (int64_t)(*(int32_t*)((char*)(call_0_2) + 0x1c4));
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        this->m_shotsPerSecond = (((float)((int32_t)x22)) / *(float*)((char*)(x20) + 0x54));
        RtWeakPtr_Reset_0x14d9154(&local_8, (((float)((int32_t)x22)) / *(float*)((char*)(x20) + 0x54)), ((float)((int32_t)x22)));
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_startTime = ((TimeMgr*)(x20))->m_curTime;
        this->m_shotsFired = 0;
        auto call_6_1 = sub_ed61dc(this);
        this->m_shotTotal = ((int32_t)(*(int32_t*)((char*)(call_6_1) + 0x1c4)));
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xed607c..0xed61dc: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7d8838 (584 bytes, 146 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d8838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_EntityConditionTracker_Plant_PlantConditions;
        *(int64_t*)((arg0 + 0x8)) = 0;
        x20 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
        if (x23 != 0) {
            if ((x23 & (1ULL << 63)) != 0) goto loc_7d89cc;
            auto call_2_1 = operator_new@plt(x23);
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (call_2_1 + x23);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(call_2_1);
            x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
            if ((*(int64_t*)((char*)(arg1) + 0x10) - x1) >= 1) {
                memcpy@plt(x21, x1, x23);
                *(int64_t*)((char*)(arg0) + 0x10) = (x21 + x23);
            }
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
        x21 = (int64_t)((arg0 + 0x20));
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x24) >> 60) != 0) goto loc_7d89d4;
            auto call_6_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (call_6_1 + (x24 << 4));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x23 = (int64_t)(call_6_1);
            x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
            if ((*(int64_t*)((char*)(arg1) + 0x28) - x1) >= 1) {
                memcpy@plt(x23, x1, x24);
                *(int64_t*)((char*)(arg0) + 0x28) = (x23 + x24);
            }
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x50)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x48)));
        *(__int128*)((char*)((arg0 + 0x50)) - 0x18) = *(__int128*)((char*)(arg1) + 0x38);
        x23 = (int64_t)((arg0 + 0x50));
        x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x58) - *(int64_t*)((char*)(arg1) + 0x50)));
        if (x25 != 0) {
            if ((x25 & (1ULL << 63)) != 0) goto loc_7d89dc;
            auto call_10_1 = operator_new@plt(x25);
            *(int64_t*)((char*)(arg0) + 0x50) = call_10_1;
            *(int64_t*)((char*)(arg0) + 0x58) = call_10_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (call_10_1 + x25);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            x24 = (int64_t)(call_10_1);
            x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x58) - *(int64_t*)((char*)(arg1) + 0x50)));
            if ((*(int64_t*)((char*)(arg1) + 0x58) - x1) >= 1) {
                memcpy@plt(x24, x1, x25);
                *(int64_t*)((char*)(arg0) + 0x58) = (x24 + x25);
            }
        }
        sub_153bb9c((arg0 + 104), (arg1 + 104));
        sub_153bb9c((arg0 + 120), (arg1 + 120));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        auto call_12_4 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136), (arg1 + 136));
        return call_12_4;
        loc_7d89cc:
        throw_length_error_0x5ac8b8(arg0);
        loc_7d89d4:
        throw_length_error_0x5ac8b8(x21);
        loc_7d89dc:
        throw_length_error_0x5ac8b8(x23);
        // 0x7d8838..0x7d8a80: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (5 unwind)
    }

    // helper @ 0xed5b34 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantStarFruit_getRtClass_0xed5b34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25870c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25870c0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantStarFruit", call_1_2, &PlantStarFruit_construct_0xed5c04);
            PlantStarFruit_registerClass_0xed5c54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25870c0));
        }
        return x0;
        // 0xed5b34..0xed5b9c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xed5c04 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto PlantStarFruit_construct_0xed5c04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantStarFruit;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xed5c04..0xed5c54: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xed5c54 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantStarFruit_registerClass_0xed5c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantStarFruit";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantStarFruit_buildSymbols_0xed5d20, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xed5c54..0xed5d18: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xed5d20 (852 bytes, 213 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantStarFruit_buildSymbols_0xed5d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25870c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25870c0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantStarFruit", call_1_2, &PlantStarFruit_construct_0xed5c04);
            PlantStarFruit_registerClass_0xed5c54();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25870c0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25870c0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25870c0) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantStarFruit", call_3_2, &PlantStarFruit_construct_0xed5c04);
            PlantStarFruit_registerClass_0xed5c54();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25870c0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_shotsPerSecond";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 16, vcall_6_2);
        sso_0 = "m_startTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 20, vcall_8_1);
        sso_0 = "m_shotsFired";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 24, vcall_10_1);
        sso_0 = "m_shotTotal";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        auto vcall_12_2 = arg0->vfunc_13(arg1, sp, 28, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0xed5d20..0xed6074: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xed61dc (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ed61dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = StarFruitProps_getRtClass_0x619e9c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xed61dc..0xed62f0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xed65c8 (1116 bytes, 279 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ed65c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_58 = 0, local_60 = 0, local_a8 = 0, local_b0 = 0;
        *(__int128*)(&local_b0) = *(__int128*)(&g_data_0x1bf7bb0) /* rodata 0x1bf7bb0: i32x4={15, -20, -2, -25} */;
        *(__int128*)((char*)(&local_b0) + 0x10) = *(__int128*)(&g_data_0x1bf7bc0) /* rodata 0x1bf7bc0: i32x4={-20, -10, -2, 5} */;
        auto v0_1 = *(int32_t*)((char*)(((char*)(&local_b0) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1)))))) << 3))) + 0x4);
        auto call_0_2 = sub_ed61dc(this, /* sret_x8= */ ((char*)(&local_b0) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1)))))) << 3)));
        auto call_0_3 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a8, arg2);
        float fv0_6 = ((float)((int32_t)(((int32_t)(*(int32_t*)(((char*)(&local_b0) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1)))))) << 3))))))));
        float fv0_7 = (this->m_plant->m_position_mY + (this->m_plant->m_baseScale * ((float)((int32_t)(((int32_t)(v0_1)))))));
        sub_aae5b4(call_0_3, &local_a8, this->m_plant, (this->m_plant->m_position + (this->m_plant->m_baseScale * fv0_6)), fv0_7, (*(float*)((char*)(call_0_2) + 0x1c8) * this->m_plant->m_baseScale), fv0_6);
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_12);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        float fv4_2 = *(float*)((char*)((*(int64_t*)((char*)(x22) + 0x98) + (this->m_plant->m_currentPlantActionIdx * 120))) + 0x2c);
        sub_7d8838(&local_10, &this->m_plant->m_conditionTracker);
        local_10 = (int64_t)(&vtable_PlantConditionTracker);
        x8 = (int64_t)(&vtable_PlantConditionTracker);
        s8 = (float)(fv4_2);
        if (((int32_t)(*(uint8_t*)(local_60))) != 0) {
            ((RtObject*)(&local_10))->vfunc_5();
            *(uint8_t*)(local_60) = 0;
        }
        s0 = (float)(simd_scvtf(s8)); // 0xed6778
        local_10 = (int64_t)(&vtable_EntityConditionTracker_Plant_PlantConditions);
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_10) + 136), s0, *(float*)(&local_58));
        x0 = (int64_t)(local_60);
        s8 = (float)((*(float*)(&local_58) * s0));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        x22 = (int64_t)(((int32_t)(s8)));
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (((int32_t)x22) != 0) {
            *(float*)((char*)(x20) + 0xec) = ((float)((int32_t)x22));
        }
        if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(4)) {
            d0 = (double)(simd_pack_f32x2(0.0f, -225.0f)); /* rodata 0x1bf7f40 */
            switch (((uint32_t)(((int32_t)x21)))) { // jump table @ 0x1bf84f0
                case 0: {
                    d0 = (double)(simd_pack_f32x2(200.0f, -100.0f)); /* rodata 0x1bf7f60 */
                    break;
                }
                case 1: break;
                case 2: {
                    d0 = (double)(simd_pack_f32x2(-225.0f, 0.0f)); /* rodata 0x1bf7f58 */
                    break;
                }
                case 3: {
                    d0 = (double)(simd_pack_f32x2(0.0f, 225.0f)); /* rodata 0x1bf7f50 */
                    break;
                }
                case 4: {
                    d0 = (double)(simd_pack_f32x2(200.0f, 100.0f)); /* rodata 0x1bf7f48 */
                    break;
                }
                default: goto loc_ed6834;
            }
            *(double*)((char*)(x20) + 0x90) = d0;
            *(int32_t*)((char*)(x20) + 0x98) = 0;
        }
        loc_ed6834:
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        float fv25_2 = *(float*)((char*)((*(int64_t*)((char*)(x21) + 0x98) + (this->m_plant->m_currentPlantActionIdx * 120))) + 0x34);
        nzcv = arm64_fcmp_nzcv(fv25_2, 0.0f); // 0xed68c8
        s8 = (float)(fv25_2);
        if (s8 != 0.0f) {
            float fv26_1 = ((*(float*)((char*)(x20) + 0x90) * *(float*)((char*)(x20) + 0x90)) + (*(float*)((char*)(x20) + 0x94) * *(float*)((char*)(x20) + 0x94)));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv26_1 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98)))), sqrtf((fv26_1 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98))))); // 0xed68f0
            s0 = (float)(sqrtf((fv26_1 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98)))));
            s1 = (float)((fv26_1 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98))));
            s9 = (float)(*(float*)((char*)(x20) + 0x90));
            s10 = (float)(*(float*)((char*)(x20) + 0x94));
            s11 = (float)(*(float*)((char*)(x20) + 0x98));
            if __overflow(s0, s0) {
                auto call_27_1 = sqrtf@plt(d1);
                s0 = (float)(call_27_1);
            }
            *(float*)((char*)(x20) + 0x90) = (s9 * (s8 / s0));
            *(float*)((char*)(x20) + 0x94) = (s10 * (s8 / s0));
            *(float*)((char*)(x20) + 0x98) = (s11 * (s8 / s0));
        }
        return x20;
        // 0xed65c8..0xed6a24: 279 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 51 basic blocks (8 unwind)
    }

    // helper @ 0xed6eb4 (2228 bytes, 557 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ed6eb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_3c = 0, local_48 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
            x22 = (int64_t)(call_1_1);
        }
        sub_11beef0(x22, ((int32_t)x21), /* sret_x8= */ &local_48);
        s8 = (float)(-160.0f);
        s9 = (float)(76.0f);
        s10 = (float)(0.5f);
        loc_ed6fa8: // loop header
        auto call_3_1 = sub_14ea3cc(&local_48);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_48, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
            if (x21 != 0) {
                auto call_9_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_9_2 = x21->vfunc_4(call_9_1);
                if (((vcall_9_2) & 1) != 0) {
                    auto call_10_1 = sub_c56b90(x21, 10753, this->m_plant);
                    if (((call_10_1) & 1) != 0) goto loc_ed7580;
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
            if (x21 != 0) {
                auto call_16_1 = GridItem_getRtClass_0x8051ec();
                auto vcall_16_2 = x21->vfunc_4(call_16_1);
                if (((vcall_16_2) & 1) != 0) {
                    auto vcall_17_1 = x21->vfunc_52();
                    if (((vcall_17_1) & 1) == 0) goto loc_ed7580;
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
            auto call_22_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_22_2, &local_28, /* sret_x8= */ &local_30);
            auto call_22_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            int64_t prev_x21_22 = x21;
            x21 = (int64_t)(call_22_2);
            s11 = (float)(*(float*)((char*)(prev_x21_22) + 0x1c));
            if (((call_22_4) & 1) == 0) {
                auto call_23_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_23_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_23_1)));
                x0 = (int64_t)(call_23_2);
                if (x0 != 0) {
                    auto call_24_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x21 = (int64_t)(call_24_1);
                    goto loc_ed71a0;
                }
            }
            x21 = 0;
            loc_ed71a0:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x68))) & (1ULL << 2)) == 0) {
                x21->vfunc_20(/* sret_x8= */ &local_30);
                *(int32_t*)((char*)(x21) + 0x58) = ((int32_t)(local_30));
                *(int32_t*)((char*)(x21) + 0x5c) = ((int32_t)(local_34));
                *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x68))) | 4)));
                *(int32_t*)((char*)(x21) + 0x60) = ((int32_t)(local_38));
                *(int32_t*)((char*)(x21) + 0x64) = ((int32_t)(local_3c));
                x22 = (int64_t)(local_30);
                x24 = (int64_t)(local_34);
                x25 = (int64_t)(local_3c);
                x26 = (int64_t)(local_38);
            } else {
                x22 = (int64_t)(*(int32_t*)((char*)(x21) + 0x58));
                x24 = (int64_t)(*(int32_t*)((char*)(x21) + 0x5c));
                x25 = (int64_t)(*(int32_t*)((char*)(x21) + 0x64));
                x26 = (int64_t)(*(int32_t*)((char*)(x21) + 0x60));
            }
            x21 = (int64_t)(this->m_plant);
            if ((((int32_t)(x21->m_boardEntityFlags)) & (1ULL << 2)) == 0) {
                x21->vfunc_20(/* sret_x8= */ &local_30);
                *(__int128*)((char*)(x21) + 0x58) = *(__int128*)(&local_30);
                *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x68))) | 4)));
                x8 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_30)));
                x9 = (int64_t)(std::bit_cast<uint32_t>(*(float*)(&local_38)));
                x21 = (int64_t)(this->m_plant);
            } else {
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x58));
                x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x60));
            }
            x9 = (int64_t)((((int32_t)x8) + ((int32_t)x9)));
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0xb8))) == ((int32_t)(((int32_t)floorf(((s11 + s8) / s9)))))) {
                if (((int32_t)x22) >= ((int32_t)x9)) goto loc_ed7580;
                goto loc_ed75a4;
            }
            x26 = (int64_t)((((int32_t)x22) + ((int32_t)x26)));
            if (((int32_t)(x26)) > ((int32_t)x8)) {
                if (((int32_t)x22) < ((int32_t)x9)) goto loc_ed7594;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x1c), this->m_plant->m_position_mY); // 0xed72d8
            x27 = (int64_t)(this->m_plant);
            s11 = (float)(this->m_plant->m_position);
            if (*(float*)((char*)(x21) + 0x1c) < x27->m_position_mY) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x27 + 312));
                auto call_42_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_42_3, &local_20, /* sret_x8= */ &local_30);
                auto call_42_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x21 = (int64_t)(call_42_3);
                if (((call_42_5) & 1) != 0) goto loc_ed73a0;
                auto call_43_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_43_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_43_1)));
                x0 = (int64_t)(call_43_2);
                if (x0 == 0) goto loc_ed73a0;
                auto call_44_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_44_1);
                goto loc_ed73a4;
            }
            x21 = (int64_t)RtWeakPtr_Resolve((x27 + 312));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_propertySheet);
            auto call_53_5 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_53_5, &local_8, /* sret_x8= */ &local_30);
            auto call_53_7 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            int64_t prev_x21_53 = x21;
            x21 = (int64_t)(call_53_5);
            s12 = (float)(this->m_plant->m_position_mY);
            s13 = (float)(*(float*)((char*)(*(int64_t*)((char*)(prev_x21_53) + 0x98)) + 0x250));
            s14 = (float)(this->m_plant->m_baseScale);
            if (((call_53_7) & 1) == 0) {
                auto call_54_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_54_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_54_1)));
                x0 = (int64_t)(call_54_2);
                if (x0 != 0) {
                    auto call_55_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x21 = (int64_t)(call_55_1);
                    goto loc_ed7514;
                }
            }
            x21 = 0;
            loc_ed7514:
            RtWeakPtr_Reset_0x14d9154(&local_30, (s13 * s14));
            RtWeakPtr_Reset_0x14d9154(&local_8, (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x254) * this->m_plant->m_baseScale), this->m_plant->m_baseScale);
            float fv60_3 = (((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)x25))))))) - (s12 + (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x254) * this->m_plant->m_baseScale)));
            nzcv = arm64_fcmp_nzcv((fv60_3 / (((float)((int32_t)x22)) - (s11 + (s13 * s14)))), s10); // 0xed7560
            s0 = (float)(((float)((int32_t)x24)));
            s11 = (float)((s11 + (s13 * s14)));
            s12 = (float)((s12 + (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x254) * this->m_plant->m_baseScale)));
            if ((fv60_3 / (((float)((int32_t)x22)) - s11)) > s10) {
                loc_ed7568:
                nzcv = arm64_fcmp_nzcv(((s0 - s12) / (((float)((int32_t)x26)) - s11)), s10); // 0xed7578
                if (((s0 - s12) / (((float)((int32_t)x26)) - s11)) < s10) goto loc_ed75b4;
            }
            loc_ed7580:
            RtWeakPtr_Reset_0x14d9154(&local_28);
            sub_14ea3b0(&local_48);
            goto loc_ed6fa8;
        }
        loc_ed75c8:
        auto call_67_1 = sub_14ea1fc(&local_48);
        x0 = (int64_t)(call_67_1);
        return x0;
        loc_ed73a0:
        x21 = 0;
        loc_ed73a4:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_propertySheet);
        auto call_49_5 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_49_5, &local_18, /* sret_x8= */ &local_30);
        auto call_49_7 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        int64_t prev_x21_49 = x21;
        x21 = (int64_t)(call_49_5);
        s12 = (float)(this->m_plant->m_position_mY);
        s13 = (float)(*(float*)((char*)(*(int64_t*)((char*)(prev_x21_49) + 0x98)) + 0x70));
        s14 = (float)(this->m_plant->m_baseScale);
        if (((call_49_7) & 1) == 0) {
            auto call_50_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_50_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_50_1)));
            x0 = (int64_t)(call_50_2);
            if (x0 != 0) {
                auto call_51_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_51_1);
                goto loc_ed74bc;
            }
        }
        x21 = 0;
        loc_ed74bc:
        RtWeakPtr_Reset_0x14d9154(&local_30, (s13 * s14));
        RtWeakPtr_Reset_0x14d9154(&local_18, (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x74) * this->m_plant->m_baseScale), this->m_plant->m_baseScale);
        float fv57_3 = ((s12 + (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x74) * this->m_plant->m_baseScale)) - ((float)((int32_t)x24)));
        nzcv = arm64_fcmp_nzcv((fv57_3 / (((float)((int32_t)x22)) - (s11 + (s13 * s14)))), s10); // 0xed7504
        s0 = (float)(fv57_3);
        s11 = (float)((s11 + (s13 * s14)));
        s12 = (float)(((float)((int32_t)x25)));
        if ((s0 / (((float)((int32_t)x22)) - s11)) <= s10) {
            goto loc_ed7580;
        }
        goto loc_ed7568;
        loc_ed7594:
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_28);
        loc_ed75c0:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        goto loc_ed75c8;
        loc_ed75a4:
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_28);
        goto loc_ed75c0;
        loc_ed75b4:
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_28);
        goto loc_ed75c0;
        // 0xed6eb4..0xed7768: 557 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 121 basic blocks (31 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2462b28) ---
    //   [0] 0xed5b9c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xed5d18  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x101af94  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x7c9b50  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [18] 0xed62f0  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0xed7768  own implementation (rendered above); introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0xed6e14  own implementation (rendered above); introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0xed6a24  own implementation (rendered above); introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xed6074  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xed607c  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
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
