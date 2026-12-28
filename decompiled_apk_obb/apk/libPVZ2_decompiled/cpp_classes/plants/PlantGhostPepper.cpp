// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantGhostPepper | VTable: 0x243dca8 (121 virtual slots) | type_info 0x2463630 | sizeof: 0x30 (48 bytes)
// C++ name: PlantGhostPepper
// Inheritance (RTTI primary bases): PlantGhostPepper -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantGhostPepper : public PlantFramework {
public:
    // Member Fields (5 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_lastAttackTime; // +0x10 (PlantGhostPepper :: float, default=0)
    float m_deathTime; // +0x14 (PlantGhostPepper :: float, default=0)
    int64_t m_attackFog; // +0x18 (PlantGhostPepper :: std::vector<RtWeakPtr<GhostPepperAttackAnim>>, default=[])
    int64_t m_attackFog_end; // +0x20 (PlantGhostPepper::m_attackFog.__end_ :: int64_t)

    // vtable[0] @ 0xedb6d8 (104 bytes, 26 instructions)
    // strings: ["PlantGhostPepper"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587108));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587108) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantGhostPepper", call_1_2, &PlantGhostPepper_construct_0xedb740);
            PlantGhostPepper_registerClass_0xedb798();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587108));
        }
        return x0;
        // 0xedb6d8..0xedb740: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xedb858 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xedb858..0xedb860: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101b1a0 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantGhostPepper;
        x21 = (int64_t)(this->m_attackFog);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_attackFog_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_attackFog);
                goto loc_101b1f8;
            }
            x0 = (int64_t)(x21);
            loc_101b1f8:
            this->m_attackFog_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x101b1a0..0x101b214: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101b214 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantGhostPepper;
        x21 = (int64_t)(this->m_attackFog);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_attackFog_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_attackFog);
                goto loc_101b26c;
            }
            x0 = (int64_t)(x21);
            loc_101b26c:
            this->m_attackFog_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x101b214..0x101b290: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xedbbe4 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_plant->m_state);
        if (((int32_t)(x0->m_plant->m_state)) != 10) {
            if (((int32_t)x8) == 13) {
                sub_edc0dc(this);
                auto vcall_2_2 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                x0 = (int64_t)(vcall_2_2);
                if (((x0) & 1) != 0) {
                    this->m_deathTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
                }
            }
            this->m_plant->m_state = 10;
        }
        this->m_deathTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return x0;
        // 0xedbbe4..0xedbc50: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xedc868 (40 bytes, 10 instructions)
    // floats: [800]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(409000, this->m_plant->m_row, ((int32_t)((800.0f - this->m_plant->m_position))), (800.0f - this->m_plant->m_position), this->m_plant->m_position);
        // 0xedc868..0xedc890: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[30] @ 0xedc020 (188 bytes, 47 instructions)
    // strings: ["Play_Plant_GhostPepper_Attack_Stop_Loop"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        sub_edc0dc();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Play_Plant_GhostPepper_Attack_Stop_Loop", 0);
        // 0xedc020..0xedc0dc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[36] @ 0xedc27c (640 bytes, 160 instructions)
    // floats: [3.4028235e+38,1,3.1415927,20,0.5,0.6,0.4,255]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        int64_t local_8 = 0;
        x19 = (int64_t)(this);
        x22 = 0x2593760;
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0xe0))) == 5) {
            auto call_1_1 = sub_1271eac(this->m_plant);
            if (((call_1_1) & 1) == 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_deathTime); // 0xedc310
                if (((TimeMgr*)(x20))->m_curTime >= this->m_deathTime) {
                    sub_edbc50(this, 16);
                    this->m_plant->m_protectedFromShovel = 1;
                }
            }
        }
        x8 = (int64_t)(this->m_plant->m_state);
        if (((int32_t)(x8)) != 13) {
            if (((int32_t)x8) != 10) goto loc_edc36c;
            auto call_8_1 = sub_ab5ab4(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
            if (((call_8_1) & 1) != 0) goto loc_edc36c;
            sub_edc52c(this);
            goto loc_edc36c;
        }
        sub_edc618(this);
        loc_edc36c:
        PlantAnimRig* props_11_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        sub_153bc20(&local_8, 255, 255, 255, 255);
        auto call_11_3 = sub_9e06dc(props_11_1, &local_8);
        nzcv = arm64_fcmp_nzcv(this->m_deathTime, 3.4028235e+38f); // 0xedc3a8
        x0 = (int64_t)(call_11_3);
        s8 = (float)(this->m_deathTime);
        if (s8 < 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            GhostPepperProps* props_14_1 = Get_GhostPepperProps_0xedc70c(this, ((TimeMgr*)(x20))->m_curTime);
            nzcv = arm64_fcmp_nzcv((s8 - ((TimeMgr*)(x20))->m_curTime), 0.0f); // 0xedc3f8
            x0 = (int64_t)(props_14_1);
            s8 = (float)((s8 - ((TimeMgr*)(x20))->m_curTime));
            if (s8 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x0) + 0x1d4)); // 0xedc404
                s0 = (float)(*(float*)((char*)(x0) + 0x1d4));
                if (s8 < s0) {
                    float fv16_1 = (((1.0f - (s8 / s0)) * ((1.0f - (s8 / s0)) * ((1.0f - (s8 / s0)) * (1.0f - (s8 / s0))))) + ((1.0f - (s8 / s0)) * ((1.0f - (s8 / s0)) * ((1.0f - (s8 / s0)) * (1.0f - (s8 / s0))))));
                    auto call_16_2 = cosf@plt(((fv16_1 * 3.1415927f) * 20.0f), 20.0f, ((1.0f - (s8 / s0)) * ((1.0f - (s8 / s0)) * (1.0f - (s8 / s0)))));
                    nzcv = arm64_fcmp_nzcv(((call_16_2 + 1.0f) * 0.5f), 0.0f); // 0xedc44c
                    s0 = (float)(((call_16_2 + 1.0f) * 0.5f));
                    s8 = (float)(1.0f);
                    if (s0 > 0.0f) {
                        nzcv = arm64_fcmp_nzcv(s0, s8); // 0xedc454
                        if (s0 >= s8) goto loc_edc498;
                        auto call_18_1 = sub_7ca638(1);
                        x20 = (int64_t)(((int32_t)((((call_18_1 * 0.6f) + 0.4f) * 255.0f))));
                        goto loc_edc49c;
                    }
                    x20 = 102;
                    loc_edc49c:
                    PlantAnimRig* props_21_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    sub_153bc20(&local_8, 255, 255, 255, ((int32_t)x20));
                    auto call_21_3 = sub_9e06dc(props_21_1, &local_8);
                    x0 = (int64_t)(call_21_3);
                }
            }
        }
        return x0;
        loc_edc498:
        x20 = 255;
        goto loc_edc49c;
        // 0xedc27c..0xedc4fc: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xedc268 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_plant->m_state)) != 16);
        // 0xedc268..0xedc27c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xedd844 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = PlantFramework_vfunc_41_0x7c8834(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->m_plant->m_state);
        if (((int32_t)(x8)) != 12) {
            if (((int32_t)x8) == 13) {
                sub_edc0dc(this);
                auto vcall_2_2 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                x0 = (int64_t)(vcall_2_2);
                if (((x0) & 1) != 0) {
                    this->m_deathTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
                }
            }
            this->m_plant->m_state = 12;
        }
        return x0;
        // 0xedd844..0xedd8ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xedd8ac (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(this->m_plant->m_state);
        if (((int32_t)(x8)) != 10) {
            if (((int32_t)x8) == 13) {
                sub_edc0dc(this);
                auto vcall_2_2 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                if (((vcall_2_2) & 1) != 0) {
                    this->m_deathTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
                }
            }
            this->m_plant->m_state = 10;
        }
        return PlantFramework_vfunc_42_0x7c8cc4(this);
        // 0xedd8ac..0xedd914: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xedd914 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xedd914..0xedd91c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0xedd91c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xedd91c..0xedd924: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x101b290 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x101b290..0x101b298: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xedd964 (260 bytes, 65 instructions)
    // floats: [-1]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f;
        auto call_0_1 = sub_7ca164(sret_x8);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(sret_x8) + 0x8), this->m_plant->m_PlantHealth); // 0xedd990
        x0 = (int64_t)(call_0_1);
        s0 = (float)(this->m_plant->m_PlantHealth);
        if (*(float*)((char*)(sret_x8) + 0x8) >= s0) {
            *(float*)((char*)(sret_x8) + 0x8) = (s0 + -1.0f);
            auto call_1_1 = sub_edbc50(this, 16, (s0 + -1.0f), -1.0f);
            this->m_plant->m_protectedFromShovel = 1;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xedd964..0xedda68: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[81] @ 0xedd924 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1271eac(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_edbc50(this, 16);
            this->m_plant->m_protectedFromShovel = 1;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xedd924..0xedd964: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xedda68 (164 bytes, 41 instructions)
    // strings: ["use_action","death_explosion"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_1);
        if (x9 != 15) {
            if (x9 != 10) goto loc_eddaec;
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_2_1)) != 0) goto loc_eddaec;
            sub_edbc50(this, 13);
            goto loc_eddafc;
        }
        auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "death_explosion", 15);
        if (((int32_t)(call_4_1)) != 0) {
            loc_eddaec:
            x0 = 0;
        } else {
            sub_eddb0c(this);
            loc_eddafc:
            x0 = 1;
        }
        return x0;
        // 0xedda68..0xeddb0c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[87] @ 0xedc890 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_plant->m_state)) == 16);
        // 0xedc890..0xedc8a4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xeddf28 (252 bytes, 63 instructions)
    // strings: ["attack_end"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_1);
        if (x9 != 10) {
            if (x9 != 8) goto loc_eddfd0;
            if (*(int64_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1))) != 0x74756f5f65646146) goto loc_eddfd0;
            return sub_1273244(this->m_plant, 0x800000000, 0);
        }
        auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "attack_end", 10);
        x0 = (int64_t)(call_4_1);
        if (((int32_t)(x0)) == 0) {
            PlantAnimRig* props_5_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            auto vcall_5_2 = props_5_1->vfunc_33();
            x0 = (int64_t)(vcall_5_2);
        }
        loc_eddfd0:
        x8 = (int64_t)(this->m_plant->m_state);
        if (((int32_t)(x8)) != 10) {
            if (((int32_t)x8) == 13) {
                sub_edc0dc(this);
                auto vcall_8_2 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                x0 = (int64_t)(vcall_8_2);
                if (((x0) & 1) != 0) {
                    this->m_deathTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
                }
            }
            this->m_plant->m_state = 10;
        }
        return x0;
        // 0xeddf28..0xede024: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa18aa4 (332 bytes, 83 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a18aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x22 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x50)) < (uint64_t)(*(int64_t*)((char*)(x0) + 0x58))) {
            *(int32_t*)(x9) = ((int32_t)x22);
            *(float*)((char*)(x9) + 0x4) = farg0;
            *(float*)((char*)(x9) + 0x8) = farg1;
            *(int64_t*)((char*)(arg0) + 0x50) = (*(int64_t*)((char*)(arg0) + 0x50) + 12);
        } else {
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)(((((int64_t)((x9 - *(int64_t*)((arg0 + 72)))) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x20 = (int64_t)(*(int64_t*)((arg0 + 72)));
            x21 = (int64_t)((prev_x9_2 - *(int64_t*)((arg0 + 72))));
            x23 = (int64_t)((((int64_t)((prev_x9_2 - *(int64_t*)((arg0 + 72)))) >> 2) * 0xaaaaaaaaaaaaaaab));
            x24 = 0x1555555555555555;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_a18bec;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 2) * x10));
            if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_a18be4;
            }
            auto call_5_1 = operator_new@plt(((x24 + (x24 << 1)) << 2));
            x0 = (int64_t)(call_5_1);
            loc_a18b5c: // loop header
            auto v6_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v6_2 = (v6_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x21) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(int32_t*)((x0 + (x23 * 12))) = ((int32_t)x22);
            *(float*)((char*)((x0 + (x23 * 12))) + 0x4) = farg0;
            *(float*)((char*)((x0 + (x23 * 12))) + 0x8) = farg1;
            x22 = (int64_t)(((x0 + (x23 * 12)) + (v6_2 * 12)));
            int64_t prev_x23_6 = x23;
            x23 = (int64_t)((x0 + (x24 * 12)));
            x24 = (int64_t)(((x0 + (prev_x23_6 * 12)) + 12));
            if (x21 >= 1) {
                auto call_7_1 = memcpy@plt(x22, x20, x21);
                x0 = (int64_t)(call_7_1);
            }
            *(int64_t*)((char*)(arg0) + 0x48) = x22;
            *(int64_t*)((char*)(arg0) + 0x50) = x24;
            *(int64_t*)((char*)(arg0) + 0x58) = x23;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
        }
        return x0;
        loc_a18be4:
        x0 = 0;
        goto loc_a18b5c;
        loc_a18bec:
        throw_length_error_0x5ac8b8();
        // 0xa18aa4..0xa18bf0: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xab5ab4 (52 bytes, 13 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 3200) != 0) {
                return 1;
            }
        }
        return (((int32_t)x8) == 13);
        // 0xab5ab4..0xab5ae8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xedb670 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantGhostPepper_getRtClass_0xedb670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587108));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587108) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantGhostPepper", call_1_2, &PlantGhostPepper_construct_0xedb740);
            PlantGhostPepper_registerClass_0xedb798();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587108));
        }
        return x0;
        // 0xedb670..0xedb6d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xedb740 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto PlantGhostPepper_construct_0xedb740(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantGhostPepper;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0xedb740..0xedb798: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xedb798 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantGhostPepper_registerClass_0xedb798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantGhostPepper";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantGhostPepper_buildSymbols_0xedb860, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xedb798..0xedb858: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xedb860 (844 bytes, 211 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantGhostPepper_buildSymbols_0xedb860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587108));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587108) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantGhostPepper", call_1_2, &PlantGhostPepper_construct_0xedb740);
            PlantGhostPepper_registerClass_0xedb798();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587108));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587108));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587108) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantGhostPepper", call_3_2, &PlantGhostPepper_construct_0xedb740);
            PlantGhostPepper_registerClass_0xedb798();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587108));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_lastAttackTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 16, vcall_6_2);
        sso_20 = "m_deathTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 20, vcall_8_1);
        sso_20 = "m_attackFog";
        local_0 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        *(__int128*)((char*)(call_10_1) + 0x1d) = *(__int128*)((char*)("std::vector<RtWeakPtr<GhostPepperAttackAnim>>") + 0x1d);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<RtWeakPtr<GhostPepperAttackAnim>>");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<GhostPepperAttackAnim>>") + 0x10);
        *(uint8_t*)((char*)(call_10_1) + 0x2d) = 0;
        auto call_10_2 = sub_102e464(arg0, sp);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_20, 24, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xedb860..0xedbbac: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0xedbc50 (976 bytes, 244 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_edbc50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_plant->m_state);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->m_plant->m_state)) == ((int32_t)(x20))) {
            loc_edbc90: // loop header
            return x0;
        }
        if (((int32_t)x8) == 13) {
            sub_edc0dc(this);
            auto vcall_4_2 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
            if (((vcall_4_2) & 1) != 0) {
                this->m_deathTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
            }
        }
        this->m_plant->m_state = ((int32_t)x20);
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)((((int32_t)x20) - 11));
        if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(5)) goto loc_edbc90;
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf856c) + (x8 << 2)) + g_data_0x1bf856c)))))) { // jump table @ 0x1bf856c
            case 0: goto loc_edbd10;
            case 1: case 3: goto loc_edbc90;
            case 2: goto loc_edbdd4;
            case 4: goto loc_edbd24;
            case 5: goto loc_edbeb0;
            default: goto loc_edbc90;
        }
        loc_edbd10:
        auto vcall_8_1 = this->vfunc_59() /* PlantFramework::vfunc_59 */;
        x0 = (int64_t)(vcall_8_1);
        goto loc_edbc90;
        loc_edbd24:
        PlantAnimRig* props_9_1 = Plant_GetAnimRig_0x783f8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_30, &local_28);
        std::string sso_10 = "onAnimStoppedCallback";
        sub_6fdddc(&local_90, &local_30, &sso_10);
        sub_edd224(props_9_1, &local_90);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_13_2);
        goto loc_edbc90;
        loc_edbdd4:
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(this->m_deathTime, 3.4028235e+38f); // 0xedbe1c
        this->m_lastAttackTime = ((TimeMgr*)(x20))->m_curTime;
        if (this->m_deathTime == 3.4028235e+38f) {
            auto vcall_17_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
            if (((vcall_17_1) & 1) == 0) {
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x20 == 0) {
                    auto call_19_1 = operator_new@plt(104);
                    memset@plt(call_19_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_19_1;
                    *(int64_t*)(call_19_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_19_1);
                }
                GhostPepperProps* props_20_1 = Get_GhostPepperProps_0xedc70c(this);
                this->m_deathTime = (((TimeMgr*)(x20))->m_curTime + props_20_1->Lifetime);
            }
        }
        sub_edc8a4(this);
        auto vcall_21_2 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        auto call_21_3 = sub_edcea8(this, (((int32_t)(vcall_21_2)) & 1));
        x0 = (int64_t)(call_21_3);
        goto loc_edbc90;
        loc_edbeb0:
        PlantAnimRig* props_22_1 = Plant_GetAnimRig_0x783f8c();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_8, sp);
        sso_10 = "onAnimStoppedCallback";
        sub_6fdddc(&local_38, &local_8, &sso_10);
        sub_edd420(props_22_1, &local_38);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_26_2 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_26_2);
        goto loc_edbc90;
        // 0xedbc50..0xedc020: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (6 unwind)
    }

    // helper @ 0xedc0dc (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_edc0dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_attackFog_end);
        x28 = (int64_t)(this->m_attackFog);
        if (x0->m_attackFog_end != x0->m_attackFog) {
            x22 = 0;
            x23 = 0;
            x24 = 20;
            x25 = (int64_t)("attack_end");
            x26 = (int64_t)((sp | 1));
            x27 = 25710;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((x28 + x22));
                local_0 = 0;
                local_10 = 0;
                local_0 = (int64_t)(((int32_t)x24));
                *(uint16_t*)((char*)(x26) + 0x8) = ((int32_t)x27);
                *(int64_t*)(x26) = *(int64_t*)(x25);
                auto call_6_2 = sub_1232824(x20, sp, 0);
                x0 = (int64_t)(call_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
                x20 = (int64_t)(this->m_attackFog_end);
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 1));
                x28 = (int64_t)(this->m_attackFog);
            } while ((uint64_t)(((int64_t)((x20 - x28)) >> 3)) > (uint64_t)(x23));
        }
        loc_edc1f4:
        if (x28 != x20) goto loc_edc1e8;
        this->m_attackFog_end = x28;
        return x0;
        loc_edc1e8: // loop header
        auto call_10_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x20 - 8));
        goto loc_edc1f4;
        // 0xedc0dc..0xedc268: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xedc52c (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_edc52c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_edd620(this, sp, 0);
        x0 = (int64_t)(local_0);
        if (local_8 != x0) {
            x8 = (int64_t)(this->m_plant->m_state);
            if (((int32_t)(x8)) != 11) {
                if (((int32_t)x8) == 13) {
                    sub_edc0dc(this);
                    auto vcall_3_2 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                    if (((vcall_3_2) & 1) != 0) {
                        this->m_deathTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
                    }
                }
                this->m_plant->m_state = 11;
                this->vfunc_59() /* PlantFramework::vfunc_59 */;
                x0 = (int64_t)(local_0);
            }
        }
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xedc52c..0xedc618: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xedc618 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_edc618(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        GhostPepperProps* props_0_2 = Get_GhostPepperProps_0xedc70c(this);
        x0 = (int64_t)(props_0_2);
        x20 = (int64_t)(props_0_2);
        x21 = (int64_t)(((int32_t)(vcall_0_1)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((this->m_lastAttackTime + props_0_2->RateOfDamagePulsing));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x22 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x22) + 0x24)); // 0xedc698
        if (s8 < *(float*)((char*)(x22) + 0x24)) {
            auto call_3_1 = sub_edcea8(this, (((int32_t)x21) & 1));
            this->m_lastAttackTime = (*(float*)((char*)(x20) + 0x1c8) + this->m_lastAttackTime);
            x0 = (int64_t)(call_3_1);
            if (((x0) & 1) == 0) {
                auto vcall_4_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                x0 = (int64_t)(vcall_4_1);
                if (((x0) & 1) == 0) goto loc_edc6ec;
            }
        }
        return x0;
        loc_edc6ec:
        return sub_edbc50(this, 15);
        // 0xedc618..0xedc70c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xedc70c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto Get_GhostPepperProps_0xedc70c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GhostPepperProps>((void*)(x19));
        }
        return x19;
        // 0xedc70c..0xedc868: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xedc8a4 (1540 bytes, 385 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_edc8a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_39();
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8));
        x25 = (int64_t)(__tp_idr_el0());
        if (((x0) & 1) != 0) {
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8))) - 1))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8))) - 1)))) >> 31)));
            auto v1_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8))) + 1))) >= 4) ? 4 : (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8))) + 1));
            x23 = (int64_t)(v1_1);
            x26 = (int64_t)(v1_2);
            if (((int32_t)(x23)) <= ((int32_t)(x26))) goto loc_edc944;
            loc_edc910: // loop header
            return x0;
        }
        x26 = (int64_t)(((int32_t)x23));
        loc_edc944:
        local_8 = (int64_t)((&local_40 | 1));
        local_24 = (int64_t)(((int32_t)((((int32_t)x23) * 76))));
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        x20 = 0x2593760;
        x21 = (int64_t)((arg0 + 24));
        x27 = (int64_t)((((int32_t)x23) - 1));
        x28 = (int64_t)("POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_OVERLAY");
        do {
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8));
            if (*(int64_t*)((char*)(x22) + 0x118) == 0) {
                auto call_7_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x22) + 0x118) = call_7_1;
                auto call_7_2 = Effect_PopAnim_getRtClass_0x1230edc();
                call_7_1->vfunc_8("GhostPepperAttackAnim", call_7_2, &GhostPepperAttackAnim_construct_0xedea0c);
                GhostPepperAttackAnim_registerClass_0xedea5c();
                x19 = (int64_t)(x28);
                x26 = (int64_t)(((int32_t)x26));
                x27 = (int64_t)(((int32_t)x27));
            }
            auto call_8_1 = sub_aa1efc(x23);
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (call_8_1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_30);
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            auto call_12_2 = operator_new@plt(48);
            local_50 = (int64_t)(call_12_2);
            *(__int128*)((char*)(call_12_2) + 0x1a) = *(__int128*)((char*)(x28) + 0x1a);
            *(__int128*)(call_12_2) = *(__int128*)(x28);
            *(__int128*)((char*)(call_12_2) + 0x10) = *(__int128*)((char*)(x28) + 0x10);
            *(__int128*)(&local_40) = *(__int128*)(&local_10);
            *(uint8_t*)((char*)(call_12_2) + 0x2a) = 0;
            sub_105cef0(&local_40, /* sret_x8= */ &local_28);
            x24 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_123251c(x23, x24, 0);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            x23 = (int64_t)RtWeakPtr_Resolve(&local_30);
            sub_12325f8(x23, 1);
            x24 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x8)) + 0xb8));
            x23 = (int64_t)RtWeakPtr_Resolve(&local_30);
            local_40 = 0;
            *(float*)(&local_44) = ((float)((int32_t)(((int32_t)((((int32_t)(local_24)) + (((int32_t)x24) * -76)))))));
            local_48 = 0x41a00000;
            sub_ac4898(x23, *(int64_t*)((char*)(x19) + 0x8), &local_40, 1);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_30);
            *(int32_t*)((char*)(x23) + 0x1c) = 300003;
            x23 = (int64_t)RtWeakPtr_Resolve(&local_30);
            local_40 = 0;
            local_48 = 0;
            local_40 = 24;
            local_50 = 0;
            *(int32_t*)((char*)(local_8) + 0x8) = 0x74726174;
            *(int64_t*)(local_8) = *(int64_t*)("attack_start");
            sub_1232824(x23, &local_40, 0);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
            if (x23 != *(int64_t*)((char*)(x19) + 0x28)) {
                RtWeakPtr_InitNull_0x14d90dc(x23);
                RtWeakPtr_CopyAssign_0x14d920c(x23, &local_30);
                *(int64_t*)((char*)(x19) + 0x20) = (*(int64_t*)((char*)(x19) + 0x20) + 8);
            } else {
                sub_1039920(x21, &local_30);
            }
            auto call_39_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
            local_24 = (int64_t)(((int32_t)((((int32_t)(local_24)) + 76))));
            x0 = (int64_t)(call_39_1);
            x27 = (int64_t)((((int32_t)x27) + 1));
        } while (((int32_t)(x27)) < ((int32_t)x26));
        goto loc_edc910;
        // 0xedc8a4..0xedcea8: 385 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 70 basic blocks (18 unwind)
    }

    // helper @ 0xedcea8 (892 bytes, 223 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_edcea8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_28 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        sub_1272260(*(int64_t*)((char*)(arg0) + 0x8), (*(int64_t*)((char*)(x21) + 0x98) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(120))), /* sret_x8= */ &local_28);
        auto vcall_4_4 = arg0->vfunc_58(((int32_t)x20));
        local_38 = (int64_t)((local_38 | vcall_4_4));
        sub_764498(&local_28, 30, 0.8666667f, 0.0f);
        sub_a18aa4(&local_28, 2, 0.8666667f, 0.0f);
        auto vcall_4_7 = arg0->vfunc_39();
        x21 = (int64_t)((*(int64_t*)((char*)(x21) + 0x98) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(120))));
        if (((vcall_4_7) & 1) != 0) {
            local_38 = (int64_t)((local_38 | 0x1000));
        }
        local_8 = 0;
        sub_edd620(arg0, &local_8, ((int32_t)x20));
        if (x20 != arg0) {
            x21 = 0;
            do {
                x8 = (int64_t)((x19 + (x21 << 3)));
                x19 = (int64_t)(*(int64_t*)((x19 + (x21 << 3))));
                if (*(int64_t*)(x8) != 0) {
                    auto call_9_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_9_2 = x19->vfunc_4(call_9_1);
                    x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x20));
                    if (((vcall_9_2) & 1) != 0) {
                        x19->vfunc_35(&local_28);
                        goto loc_edd060;
                    }
                    x8 = (int64_t)((local_8 + (x21 << 3)));
                }
                ((RtObject*)(*(int64_t*)(x8)))->vfunc_35(&local_28);
                loc_edd060:
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((x20 - x19)) >> 3)) > (uint64_t)(x21));
        }
        if (x19 != 0) {
            operator_delete@plt(x19);
        }
        if (x21 != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != x21) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x21 != x8);
                x0 = (int64_t)(local_88);
                goto loc_edd0c8;
            }
            x0 = (int64_t)(x21);
            loc_edd0c8:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x19 != x20));
        return x0;
        // 0xedcea8..0xedd224: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 58 basic blocks (3 unwind)
    }

    // helper @ 0xedd224 (508 bytes, 127 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_edd224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "attack_end";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_edd3d0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_edd304;
                goto loc_edd314;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_edd304:
            memcpy@plt(x23, x22, x21);
            loc_edd314:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_edd3d0:
        throw_length_error_0x5ac64c();
        // 0xedd224..0xedd420: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xedd420 (504 bytes, 126 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_edd420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 16;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_edd5c8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_edd4fc;
                goto loc_edd50c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_edd4fc:
            memcpy@plt(x23, x22, x21);
            loc_edd50c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_edd5c8:
        throw_length_error_0x5ac64c();
        // 0xedd420..0xedd618: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xedd620 (388 bytes, 97 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_edd620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        arg0->vfunc_75(((int32_t)(arg2)), /* sret_x8= */ &local_18);
        local_0 = 0;
        local_8 = 0;
        sub_86f340(sp, 6, &local_18, -1, -1);
        sub_edde34(arg0, sp, arg1);
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x10 = (int64_t)(*(int64_t*)(arg1));
        if (x10 != x9) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)((((uint64_t)(((x9 - 8) - x10)) >> 3) + 1));
            s0 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
            if ((uint64_t)(x11) > (uint64_t)(1)) goto loc_edd6cc;
            x11 = 0;
            goto loc_edd724;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = 0;
        loc_edd748:
        *(uint8_t*)((char*)(x8) + 0xc2) = ((int32_t)x9);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_edd6cc:
        int64_t prev_x10_4 = x10;
        x10 = (int64_t)((x10 + ((x11 & 0x3ffffffffffffffe) << 3)));
        x12 = 0;
        x13 = 0;
        x14 = (int64_t)((x11 & 0x3ffffffffffffffe));
        x15 = (int64_t)((prev_x10_4 + 8));
        x16 = -1;
        x17 = (int64_t)((x11 & 0x3ffffffffffffffe));
        do {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(x15) - 0x8)) + 0x18), s0); // 0xedd6f8
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x15)) + 0x18), s0); // 0xedd700
            auto v5_1 = (((int32_t)(((*(float*)((char*)(*(int64_t*)((char*)(x15) - 0x8)) + 0x18) < s0) ? ((int32_t)x16) : (0 + 1)))) + ((int32_t)x12));
            auto v5_2 = (((int32_t)(((*(float*)((char*)(*(int64_t*)(x15)) + 0x18) < s0) ? ((int32_t)x16) : (0 + 1)))) + ((int32_t)x13));
            x12 = (int64_t)(v5_1);
            x13 = (int64_t)(v5_2);
            x15 = (int64_t)((x15 + 16));
            x17 = (int64_t)((x17 - 2));
        } while (x17 != 0);
        bool cond_6 = (x11 == x14);
        x11 = (int64_t)((((int32_t)x13) + ((int32_t)x12)));
        if (!cond_6) {
            loc_edd724:
            x12 = -1;
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)(x10)) + 0x18), s0); // 0xedd730
                auto v8_1 = (((int32_t)(((*(float*)((char*)(*(int64_t*)(x10)) + 0x18) < s0) ? ((int32_t)x12) : (0 + 1)))) + ((int32_t)x11));
                x10 = (int64_t)((x10 + 0x8));
                x11 = (int64_t)(v8_1);
            } while (x9 != x10);
        }
        x9 = (int64_t)(((uint32_t)(((int32_t)x11)) >> 31));
        goto loc_edd748;
        // 0xedd620..0xedd7a4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xeddb0c (808 bytes, 202 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_eddb0c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_3c = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        GhostPepperProps* props_0_1 = Get_GhostPepperProps_0xedc70c(this, this->m_plant->m_position_mY, -30.0f);
        nzcv = arm64_fcmp_nzcv(sqrtf(props_0_1->DeathExplosionRadius), sqrtf(props_0_1->DeathExplosionRadius)); // 0xeddb58
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1);
        x22 = (int64_t)(std::bit_cast<int32_t>(this->m_plant->m_position));
        s0 = (float)(sqrtf(props_0_1->DeathExplosionRadius));
        s1 = (float)(props_0_1->DeathExplosionRadius);
        s8 = (float)((this->m_plant->m_position_mY + -30.0f));
        if __overflow(sqrtf(x20->DeathExplosionRadius), sqrtf(x20->DeathExplosionRadius)) {
            auto call_1_1 = sqrtf@plt(d1);
            s0 = (float)(call_1_1);
        }
        auto v2_1 = ((((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x1dc))))) >= 0) ? ((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x1dc))))) : (((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x1dc))))) + 1));
        local_20 = 0;
        local_28 = 0;
        local_38 = (int64_t)(((int32_t)x22));
        *(float*)(&local_3c) = s8;
        sub_86fae0(&local_20, 6, &local_38, (((int32_t)(this->m_plant->m_row)) - ((int32_t)(((int32_t)(((int32_t)(v2_1))) >> 1)))), (((int32_t)(this->m_plant->m_row)) + ((int32_t)(((int32_t)(((int32_t)(v2_1))) >> 1)))), (s0 * 64.0f), 64.0f);
        local_8 = 0;
        local_10 = 0;
        sub_edde34(this, &local_20, &local_8);
        local_38 = (int64_t)(this->m_plant);
        memset@plt(((char*)(&local_38) + 16), 0, 108);
        x8 = (int64_t)(local_8);
        if (local_10 == x8) {
            loc_eddc00: // loop header
            x0 = (int64_t)(local_80);
            if (x0 != 0) {
                loc_eddc08: // loop header
                operator_delete@plt(x0);
            }
            loc_eddc10: // loop header
            x0 = (int64_t)(local_68);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_8);
            if (x0 != 0) {
                local_10 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                local_28 = (int64_t)(x0);
                auto call_12_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_12_1);
            }
            return x0;
        }
        x20 = 0;
        do {
            int64_t prev_x8_16 = x8;
            x8 = (int64_t)((x8 + (x20 << 3)));
            x19 = (int64_t)(*(int64_t*)((prev_x8_16 + (x20 << 3))));
            if (*(int64_t*)(x8) != 0) {
                auto call_17_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_17_2 = x19->vfunc_4(call_17_1);
                if (((vcall_17_2) & 1) != 0) {
                    x19->vfunc_35(&local_38);
                    goto loc_eddcd8;
                }
                x8 = (int64_t)((local_8 + (x20 << 3)));
            }
            ((RtObject*)(*(int64_t*)(x8)))->vfunc_35(&local_38);
            loc_eddcd8:
            x8 = (int64_t)(local_8);
            x20 = (int64_t)((x20 + 1));
        } while ((uint64_t)(((int64_t)((local_10 - x8)) >> 3)) > (uint64_t)(x20));
        if (x19 == 0) goto loc_eddc00;
        x8 = (int64_t)(local_a0);
        if (x8 != x19) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (x19 != x8);
            x0 = (int64_t)(local_98);
            goto loc_eddd30;
        }
        x0 = (int64_t)(x19);
        loc_eddd30:
        operator_delete@plt(x0);
        x0 = (int64_t)(local_80);
        if (x0 != 0) goto loc_eddc08;
        goto loc_eddc10;
        // 0xeddb0c..0xedde34: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 56 basic blocks (3 unwind)
    }

    // helper @ 0xedde34 (244 bytes, 61 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_edde34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            do {
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + x23));
                if (x22 != 0) {
                    auto call_3_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_3_2 = x22->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        auto call_4_1 = sub_c56b90(x22, 8205, *(int64_t*)((char*)(arg0) + 0x8));
                        x0 = (int64_t)(call_4_1);
                        if (((x0) & 1) == 0) goto loc_eddec0;
                        goto loc_eddef4;
                    }
                    x8 = (int64_t)(*(int64_t*)(arg1));
                }
                auto vcall_7_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + x23)))->vfunc_52();
                x0 = (int64_t)(vcall_7_1);
                if (((x0) & 1) != 0) {
                    loc_eddec0:
                    x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    x9 = (int64_t)(*(int64_t*)(arg1));
                    if (x8 != *(int64_t*)((char*)(arg2) + 0x10)) {
                        *(int64_t*)(x8) = *(int64_t*)((char*)(x9) + x23);
                        *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
                    } else {
                        auto call_10_1 = sub_87262c(arg2, (x9 + x23));
                        x0 = (int64_t)(call_10_1);
                    }
                }
                loc_eddef4:
                x8 = (int64_t)(*(int64_t*)(arg1));
                x23 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3)) > (uint64_t)(x24));
        }
        return x0;
        // 0xedde34..0xeddf28: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x102e464 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102e464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_GhostPepperAttackAnim;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x102e464..0x102e5a0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1039920 (520 bytes, 130 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1039920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_1039a94;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_10399cc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_10399cc:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_10399d8: // loop header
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
                goto loc_1039a34;
            }
            x24 = (int64_t)(x23);
            loc_1039a34:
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
        loc_1039a94:
        x19 = 0;
        goto loc_10399d8;
        // 0x1039920..0x1039b28: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x243dca8) ---
    //   [0] 0xedb6d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xedb858  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101b1a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101b214  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xedbbe4  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0xedc868  own implementation (rendered above); introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [30] 0xedc020  own implementation (rendered above); introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xedc27c  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xedc268  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xedd844  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xedd8ac  own implementation (rendered above); introduced by PlantFramework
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
    //   [61] 0xedd914  own implementation (rendered above); introduced by PlantFramework
    //   [62] 0xedd91c  own implementation (rendered above); introduced by PlantFramework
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
    //   [76] 0x101b290  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0xedd964  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0xedd924  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xedda68  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0xedc890  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xeddf28  own implementation (rendered above); introduced by PlantFramework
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
