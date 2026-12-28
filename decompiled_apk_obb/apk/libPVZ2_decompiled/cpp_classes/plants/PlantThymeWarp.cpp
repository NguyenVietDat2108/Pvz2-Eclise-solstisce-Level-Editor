// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantThymeWarp | VTable: 0x244f098 (121 virtual slots) | type_info 0x244f460 | sizeof: 0x38 (56 bytes)
// C++ name: PlantThymeWarp
// Inheritance (RTTI primary bases): PlantThymeWarp -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantThymeWarp : public PlantFramework {
public:
    // Member Fields (6 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t m_warpingZombies; // +0x10 (PlantThymeWarp :: std::vector<RtWeakPtr<Zombie>>, default=[])
    int64_t m_warpingZombies_end; // +0x18 (PlantThymeWarp::m_warpingZombies.__end_ :: int64_t)
    float m_timeToStartWarpOut; // +0x28 (PlantThymeWarp :: float)
    float m_timeToStartDisapearing; // +0x2c (PlantThymeWarp :: float)
    float m_timeToStartWarpIn; // +0x30 (PlantThymeWarp :: float)

    // vtable[0] @ 0xe36098 (104 bytes, 26 instructions)
    // strings: ["PlantThymeWarp"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25863f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25863f0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantThymeWarp", call_1_2, &PlantThymeWarp_construct_0xe36100);
            PlantThymeWarp_registerClass_0xe36158();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25863f0));
        }
        return x0;
        // 0xe36098..0xe36100: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe3621c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe3621c..0xe36224: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1014674 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantThymeWarp;
        x21 = (int64_t)(this->m_warpingZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_warpingZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_warpingZombies);
                goto loc_10146cc;
            }
            x0 = (int64_t)(x21);
            loc_10146cc:
            this->m_warpingZombies_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1014674..0x10146e8: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10146e8 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantThymeWarp;
        x21 = (int64_t)(this->m_warpingZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_warpingZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_warpingZombies);
                goto loc_1014740;
            }
            x0 = (int64_t)(x21);
            loc_1014740:
            this->m_warpingZombies_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10146e8..0x1014764: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe365e8 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        ThymeWarpProps* props_0_1 = Get_ThymeWarpProps_0xe36674(this);
        x0 = (int64_t)(props_0_1);
        x20 = (int64_t)(props_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_timeToStartWarpOut = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x1c4));
        float fv2_1 = ((((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x1c4)) + *(float*)((char*)(x20) + 0x1c8));
        this->m_timeToStartDisapearing = fv2_1;
        this->m_timeToStartWarpIn = (fv2_1 + *(float*)((char*)(x20) + 0x1cc));
        return (fv2_1 + *(float*)((char*)(x20) + 0x1cc));
        // 0xe365e8..0xe36674: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xe367d0 (364 bytes, 91 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(this->m_plant->m_state)) == 4) {
                auto call_2_1 = sub_e3697c(this);
                x0 = (int64_t)(call_2_1);
            }
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_timeToStartWarpOut); // 0xe36848
        if (((TimeMgr*)(x20))->m_curTime >= this->m_timeToStartWarpOut) {
            if (((int32_t)(this->m_plant->m_state)) == 2) {
                auto call_7_1 = sub_e36b6c(this);
                x0 = (int64_t)(call_7_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
        }
        if (x20 == 0) {
            auto call_9_1 = operator_new@plt(104);
            auto call_9_2 = memset@plt(call_9_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_9_1;
            *(int64_t*)(call_9_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_9_2);
            x20 = (int64_t)(call_9_1);
        }
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_timeToStartDisapearing); // 0xe368a4
        if (((TimeMgr*)(x20))->m_curTime >= this->m_timeToStartDisapearing) {
            if (((int32_t)(this->m_plant->m_state)) == 10) {
                auto call_12_1 = sub_e36ce0(this);
                x0 = (int64_t)(call_12_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            }
        }
        if (x20 == 0) {
            auto call_14_1 = operator_new@plt(104);
            auto call_14_2 = memset@plt(call_14_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_14_1;
            *(int64_t*)(call_14_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_14_2);
            x20 = (int64_t)(call_14_1);
        }
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_timeToStartWarpIn); // 0xe36900
        if (((TimeMgr*)(x20))->m_curTime >= this->m_timeToStartWarpIn) {
            if (((int32_t)(this->m_plant->m_state)) == 11) {
                return sub_e36e48(this);
            }
        }
        return x0;
        // 0xe367d0..0xe3693c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x1014764 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1014764..0x101476c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x101476c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x101476c..0x1014774: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x1014774 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1014774..0x101477c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x101477c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x101477c..0x1014780: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x1014780 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1014780..0x1014788: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xe38e34 (112 bytes, 28 instructions)
    // strings: ["attack"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "attack", 6);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_e38e8c;
        }
        return x0;
        loc_e38e8c:
        return sub_1273244(this->m_plant, 0x800000000, 0);
        // 0xe38e34..0xe38ea4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b4bfc (360 bytes, 90 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b4bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x10)) {
            x22 = (int64_t)((arg1 + 8));
            loc_9b4c38: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x22);
            auto call_2_3 = sub_5ab660((x20 + 8), &local_8);
            auto call_2_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_2_4);
            if ((((int32_t)(((int32_t)(call_2_3)))) & 1) == 0) {
                x20 = (int64_t)((x20 + 40));
                if (x20 != *(int64_t*)((char*)(arg0) + 0x18)) goto loc_9b4c38;
                goto loc_9b4d20;
            }
            ZombieAnimRig* props_5_1 = Zombie_GetAnimRig_0x6de754(arg1);
            sub_153bc90(&local_8, 1);
            sub_9e06dc(props_5_1, &local_8);
            x8 = (int64_t)((x20 + 40));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x8 != x22) {
                do {
                    sub_14d91c8(x20, (x20 + 40));
                    auto call_6_2 = sub_14d91c8((x20 + 8), (x20 + 48));
                    *(__int128*)((char*)(x20) + 0x10) = *(__int128*)((char*)(x20) + 0x38);
                    *(int32_t*)((char*)(x20) + 0x20) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x48)));
                    bool cond_6 = ((x20 + 80) != x22);
                    x0 = (int64_t)(call_6_2);
                    int64_t prev_x20_6 = x20;
                    x20 = (int64_t)((x20 + 40));
                    x21 = (int64_t)((prev_x20_6 + 40));
                } while (cond_6);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                x20 = (int64_t)(x21);
                if (x8 == x20) goto loc_9b4d1c;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 32));
                auto call_8_2 = RtWeakPtr_Reset_0x14d9154((x8 - 40));
                x0 = (int64_t)(call_8_2);
                x8 = (int64_t)((x8 - 40));
            } while (x20 != x8);
            loc_9b4d1c:
            *(int64_t*)((char*)(arg0) + 0x18) = x20;
        }
        loc_9b4d20:
        return x0;
        // 0x9b4bfc..0x9b4d64: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xc3574c (4 bytes, 1 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3574c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc3574c..0xc35750: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc35750 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35750..0xc35754: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3ec70 (276 bytes, 69 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3ec70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xc3ec88
        x0 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0xc3eca0
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            s9 = (float)(3.4028235e+38f);
            if (farg0 != s9) {
                x20 = (int64_t)TimeMgr::GetInstance();
                s9 = (float)((((TimeMgr*)(x20))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0xd))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0xd4), s9); // 0xc3ecf8
                if (*(float*)((char*)(x21) + 0xd4) >= s9) {
                    loc_c3ed64:
                    *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0xc0000)));
                    return x0;
                }
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(x21) + 0xd4) = s9;
            *(int32_t*)((char*)(x21) + 0xd0) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0xd) = 1;
            auto call_9_1 = sub_c4987c(arg0, 13);
            x0 = (int64_t)(call_9_1);
        }
        goto loc_c3ed64;
        // 0xc3ec70..0xc3ed84: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc3ed84 (276 bytes, 69 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3ed84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xc3ed9c
        x0 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0xc3edb4
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            s9 = (float)(3.4028235e+38f);
            if (farg0 != s9) {
                x20 = (int64_t)TimeMgr::GetInstance();
                s9 = (float)((((TimeMgr*)(x20))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x29))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x294), s9); // 0xc3ee0c
                if (*(float*)((char*)(x21) + 0x294) >= s9) {
                    loc_c3ee78:
                    *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0xc0000)));
                    return x0;
                }
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(x21) + 0x294) = s9;
            *(int32_t*)((char*)(x21) + 0x290) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x29) = 1;
            auto call_9_1 = sub_c4987c(arg0, 41);
            x0 = (int64_t)(call_9_1);
        }
        goto loc_c3ee78;
        // 0xc3ed84..0xc3ee98: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc4722c (460 bytes, 115 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4722c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x17c)));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x170));
        if ((((int32_t)(x8)) & (1ULL << 1)) != 0) {
            *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)x8) & 0xfffffffd)));
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(arg0);
            props_1_1->vfunc_48();
            arg0->vfunc_175();
        }
        local_8 = 0;
        memset@plt(((char*)(&local_8) + 16), 0, 108, /* sret_x8= */ &local_8);
        arg0->vfunc_184(&local_8);
        if (arg0 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_68);
                goto loc_c472fc;
            }
            x0 = (int64_t)(arg0);
            loc_c472fc:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_16_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0xc4722c..0xc473f8: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0xc47450 (416 bytes, 104 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x7c))) != 0) {
            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a0)));
            local_8 = 0;
            memset@plt(((char*)(&local_8) + 16), 0, 108, /* sret_x8= */ &local_8);
            arg0->vfunc_186(&local_8);
            if (arg0 != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != arg0) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_c474f4;
                }
                x0 = (int64_t)(arg0);
                loc_c474f4:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                auto call_15_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        // 0xc47450..0xc475f0: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // helper @ 0xc496b4 (124 bytes, 31 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c496b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 != *(int64_t*)((char*)(arg1) + 0x8)) {
            x22 = 1;
            d8 = (double)(simd_splat_gpr(0x7f7fffff));
            do {
                *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + (*(int32_t*)(x21) << 4)) = d8;
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = ((int32_t)x22);
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + *(int32_t*)(x21)) = 0;
                auto call_2_1 = sub_c4bc48(arg0, *(int32_t*)(x21));
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)((x21 + 0x4));
            } while (x21 != *(int64_t*)((char*)(arg1) + 0x8));
        }
        return x0;
        // 0xc496b4..0xc49730: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xda16a4 (404 bytes, 101 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da16a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 3) * 0xcccccccccccccccd);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(v0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (((int32_t)(x8)) >= 1) {
            x25 = 40;
            x26 = (int64_t)(((int32_t)(x8)));
            loc_da170c:
            x27 = (int64_t)((x26 - 1));
            x21 = (int64_t)RtWeakPtr_Resolve((x22 + ((x26 - 1) * x25)));
            x0 = (int64_t)(call_7_1);
            if (x21 != arg1) {
                if (x26 >= 2) goto loc_da1704;
                goto loc_da17ec;
            }
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x27 * x25)));
            x22 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x10) + (x27 * x25)) + 40));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((x21 + 40) != x28) {
                do {
                    auto call_11_1 = sub_14d91c8(x21, (x21 + 40));
                    *(__int128*)((char*)(x21) + 0x8) = *(__int128*)((char*)(x21) + 0x30);
                    *(__int128*)((char*)(x21) + 0x18) = *(__int128*)((char*)(x21) + 0x40);
                    bool cond_11 = ((x21 + 80) != x28);
                    x0 = (int64_t)(call_11_1);
                    int64_t prev_x21_11 = x21;
                    x21 = (int64_t)((x21 + 40));
                    x23 = (int64_t)((prev_x21_11 + 40));
                } while (cond_11);
                x21 = (int64_t)(x23);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x22 == x21) goto loc_da17e0;
            }
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x22 - 40));
                x0 = (int64_t)(call_13_1);
                x22 = (int64_t)((x22 - 40));
            } while (x21 != x22);
            loc_da17e0:
            *(int64_t*)((char*)(arg0) + 0x18) = x21;
            if (x26 >= 2) goto loc_da1704;
        }
        loc_da17ec:
        return x0;
        loc_da1704: // loop header
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x26 = (int64_t)(x27);
        goto loc_da170c;
        // 0xda16a4..0xda1838: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xe14174 (296 bytes, 74 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e14174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x10)) {
            x21 = (int64_t)((x1 + 8));
            loc_e141ac: // loop header
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
            auto call_2_3 = sub_5ab660(x20, sp);
            auto call_2_4 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_2_4);
            if ((((int32_t)(((int32_t)(call_2_3)))) & 1) == 0) {
                x20 = (int64_t)((x20 + 32));
                if (x20 != *(int64_t*)((char*)(arg0) + 0x18)) goto loc_e141ac;
                goto loc_e14258;
            }
            x21 = (int64_t)((x20 + 32));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x21 != x24) {
                do {
                    auto call_6_1 = sub_14d91c8(x20, (x20 + 32));
                    *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x20) + 0x28);
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x30);
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x38)));
                    bool cond_6 = ((x20 + 64) != x24);
                    x0 = (int64_t)(call_6_1);
                    int64_t prev_x20_6 = x20;
                    x20 = (int64_t)((x20 + 32));
                    x22 = (int64_t)((prev_x20_6 + 32));
                } while (cond_6);
                x20 = (int64_t)(x22);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x21 == x20) goto loc_e14254;
            }
            do {
                auto call_8_1 = RtWeakPtr_Reset_0x14d9154((x21 - 32));
                x0 = (int64_t)(call_8_1);
                x21 = (int64_t)((x21 - 32));
            } while (x20 != x21);
            loc_e14254:
            *(int64_t*)((char*)(arg0) + 0x18) = x20;
        }
        loc_e14258:
        return x0;
        // 0xe14174..0xe1429c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xe1429c (300 bytes, 75 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e1429c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x38) != *(int64_t*)((char*)(x0) + 0x30)) {
            x20 = (int64_t)((x1 + 8));
            loc_e142d4: // loop header
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
            auto call_2_3 = sub_5ab660((x23 + 24), sp);
            auto call_2_4 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_2_4);
            if ((((int32_t)(((int32_t)(call_2_3)))) & 1) == 0) {
                x23 = (int64_t)((x23 + 32));
                if (x23 != *(int64_t*)((char*)(arg0) + 0x38)) goto loc_e142d4;
                goto loc_e14384;
            }
            x8 = (int64_t)((x23 + 32));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                do {
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x23) + 0x30);
                    *(__int128*)(x23) = *(__int128*)((char*)(x23) + 0x20);
                    auto call_6_1 = sub_14d91c8((x23 + 24), (x23 + 56));
                    bool cond_6 = ((x23 + 64) != x20);
                    x0 = (int64_t)(call_6_1);
                    x21 = (int64_t)((x23 + 32));
                    x23 = (int64_t)((x23 + 32));
                } while (cond_6);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                x23 = (int64_t)(x21);
                if (x8 == x23) goto loc_e14380;
            }
            do {
                auto call_8_1 = RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x0 = (int64_t)(call_8_1);
                x8 = (int64_t)((x8 - 32));
            } while (x23 != x8);
            loc_e14380:
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
        }
        loc_e14384:
        return x0;
        // 0xe1429c..0xe143c8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xe36030 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantThymeWarp_getRtClass_0xe36030(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25863f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25863f0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantThymeWarp", call_1_2, &PlantThymeWarp_construct_0xe36100);
            PlantThymeWarp_registerClass_0xe36158();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25863f0));
        }
        return x0;
        // 0xe36030..0xe36098: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe36100 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantThymeWarp_construct_0xe36100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantThymeWarp;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0xe36100..0xe36158: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe36158 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantThymeWarp_registerClass_0xe36158(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantThymeWarp";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantThymeWarp_buildSymbols_0xe36224, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe36158..0xe3621c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe36224 (964 bytes, 241 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantThymeWarp_buildSymbols_0xe36224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25863f0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x3f0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantThymeWarp", call_1_2, &PlantThymeWarp_construct_0xe36100);
            PlantThymeWarp_registerClass_0xe36158();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3f0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3f0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x3f0) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantThymeWarp", call_3_2, &PlantThymeWarp_construct_0xe36100);
            PlantThymeWarp_registerClass_0xe36158();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3f0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_warpingZombies";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xe) = *(__int128*)((char*)("std::vector<RtWeakPtr<Zombie>>") + 0xe);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<Zombie>>");
        *(uint8_t*)((char*)(call_6_2) + 0x1e) = 0;
        auto call_6_3 = sub_c13864(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 16, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_timeToStartWarpOut";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_12_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("m_timeToStartDisapearing") + 0x10);
        *(__int128*)(call_12_1) = *(__int128*)("m_timeToStartDisapearing");
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 44, vcall_12_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_timeToStartWarpIn";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &sso_20, 48, vcall_14_1);
        x0 = (int64_t)(vcall_14_2);
        return x0;
        // 0xe36224..0xe365e8: 241 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0xe36674 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto Get_ThymeWarpProps_0xe36674(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ThymeWarpProps>((void*)(x19));
        }
        return x19;
        // 0xe36674..0xe367d0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe3697c (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e3697c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        this->m_plant->m_state = 2;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        props_0_1->vfunc_34(&local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xe3697c..0xe36ae8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xe36b6c (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e36b6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->m_plant->m_state = 10;
        auto call_0_1 = sub_e36f34(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(this->m_warpingZombies);
        x22 = (int64_t)(this->m_warpingZombies_end);
        if (x20 != x20_end) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x20);
                auto call_1_3 = sub_5d8abc(&local_10);
                if (((call_1_3) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    sub_e37204(this, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
                auto call_3_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_3_1);
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
        }
        return x0;
        // 0xe36b6c..0xe36c5c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xe36ce0 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e36ce0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->m_plant->m_state = 11;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->m_warpingZombies);
        x21 = (int64_t)(this->m_warpingZombies_end);
        if (x0->m_warpingZombies != x0->m_warpingZombies_end) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x19);
                auto call_1_3 = sub_5d8abc(&local_10);
                if (((call_1_3) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    auto call_2_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    sub_e378b0(call_2_2, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
                auto call_3_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_3_1);
                x19 = (int64_t)((x19 + 8));
            } while (x21 != x19);
        }
        return x0;
        // 0xe36ce0..0xe36dc4: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xe36e48 (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e36e48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->m_plant->m_state = 12;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_warpingZombies);
        x22 = (int64_t)(this->m_warpingZombies_end);
        if (x0->m_warpingZombies != x0->m_warpingZombies_end) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x20);
                auto call_1_3 = sub_5d8abc(&local_10);
                if (((call_1_3) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    sub_e37a08(this, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
                auto call_3_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_3_1);
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
        }
        return x0;
        // 0xe36e48..0xe36f34: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xe36f34 (720 bytes, 180 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e36f34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_30 = 0;
        local_38 = 0;
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xb8)) + 0xbc))));
        sub_9b1544(&local_18, /* sret_x8= */ &local_20);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0xe36f8c
        *(double*)(&local_18) = d0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10, d0, simd_splat_imm(1));
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(arg0) + 0x8) + 312));
        x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10, *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x14), 64.0f);
        auto call_4_3 = sub_86fae0(&local_30, 2, &local_18, -1, -1, (*(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x14) * 64.0f));
        x0 = (int64_t)(call_4_3);
        if (x20 != x8) {
            x21 = (int64_t)((arg0 + 16));
            do {
                x22 = (int64_t)(*(int64_t*)(x20));
                if (x22 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_20);
                    auto call_7_5 = sub_e37be4(arg0, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    auto call_7_7 = RtWeakPtr_Reset_0x14d9154(&local_20);
                    x0 = (int64_t)(call_7_7);
                    x22 = (int64_t)((x22 + 8));
                    if ((((int32_t)(((int32_t)(call_7_5)))) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, x22);
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, sp);
                        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
                            sub_14d90ec(x0, &local_20);
                            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 8);
                        } else {
                            sub_6a1bd8(x21, &local_20);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        auto call_11_2 = RtWeakPtr_Reset_0x14d9154(sp);
                        x0 = (int64_t)(call_11_2);
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != local_38);
        }
        if (x20 != 0) {
            auto call_15_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xe36f34..0xe37204: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 42 basic blocks (9 unwind)
    }

    // helper @ 0xe37204 (1708 bytes, 427 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e37204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_2_1);
                goto loc_e3728c;
            }
        }
        x22 = 0;
        loc_e3728c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto vcall_4_2 = x21->vfunc_3(0xc35750);
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) + 1));
        x23 = (int64_t)(*(int64_t*)(vcall_4_2));
        x25 = (int64_t)(*(int64_t*)((char*)(vcall_4_2) + 0x8));
        if (x23 != x25) {
            do {
                x23->vfunc_5(x22);
                x23 = (int64_t)((x23 + 48));
            } while (x25 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_e37fe0(arg0, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_e38218(arg0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        ThymeWarpProps* props_13_2 = Get_ThymeWarpProps_0xe36674(arg0);
        sub_c3ed84(x21, props_13_2->TimeOfWarpOut);
        auto call_13_4 = ZombieLaneChangingSubsystem_getRtClass_0xda0540();
        sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_13_4);
        x21 = (int64_t)(call_13_6);
        x22 = 0x2593760;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_da16a4(x20, x21);
        auto call_17_3 = PlantChilibeanSubSystem_getRtClass_0x9b237c();
        sub_aab864(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8), call_17_3);
        x21 = (int64_t)(call_17_5);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_9b4bfc(x20, x21);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
        if (*(int64_t*)(&g_data_0x2586170) == 0) {
            auto call_22_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x170) = call_22_1;
            auto call_22_2 = GameSubSystem_getRtClass_0xd84eec();
            call_22_1->vfunc_8("PlantSunBeanSubSystem", call_22_2, &PlantSunBeanSubSystem_construct_0xe12df0);
            ZombieSupernova_registerClass_0xe12ec0();
        }
        sub_aab864(x20);
        x21 = (int64_t)(call_23_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_e14174(x20, x21);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
        if (*(int64_t*)((char*)(x23) + 0x170) == 0) {
            auto call_28_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x170) = call_28_1;
            auto call_28_2 = GameSubSystem_getRtClass_0xd84eec();
            call_28_1->vfunc_8("PlantSunBeanSubSystem", call_28_2, &PlantSunBeanSubSystem_construct_0xe12df0);
            ZombieSupernova_registerClass_0xe12ec0();
        }
        sub_aab864(x20);
        x21 = (int64_t)(call_29_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_e1429c(x20, x21);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
        if (*(int64_t*)(&g_data_0x2586418) == 0) {
            auto call_34_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x418) = call_34_1;
            auto call_34_2 = GameSubSystem_getRtClass_0xd84eec();
            call_34_1->vfunc_8("GarlicSubsystem", call_34_2, &GarlicSubsystem_construct_0xe3c1d4);
            GarlicSubsystem_registerClass_0xe3c214();
        }
        sub_aab864(x20);
        x21 = (int64_t)(call_35_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_e382f8(x20, x21);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        *(int32_t*)((char*)(x20) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x170))) & 0xfdffffff)));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c4bbb4(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_51_2 = sub_c3cdc4(x19, 1);
        x0 = (int64_t)(call_51_2);
        return x0;
        // 0xe37204..0xe378b0: 427 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 78 basic blocks (20 unwind)
    }

    // helper @ 0xe378b0 (344 bytes, 86 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e378b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x20 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c40cc0(x20, 41, 0, 3.4028235e+38f, 0.0f);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_8_2 = x19->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) | 4)));
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0xe378b0..0xe37a08: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xe37a08 (476 bytes, 119 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e37a08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        sub_e383f4(arg0, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        auto call_0_6 = RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_e38650(call_0_6, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_9);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        ThymeWarpProps* props_4_2 = Get_ThymeWarpProps_0xe36674(arg0);
        sub_c3ec70(x21, props_4_2->TimeOfWarpIn);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_e388e4(arg0, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_8_2 = sub_c4bbb4(x19, 0);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xe37a08..0xe37be4: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (5 unwind)
    }

    // helper @ 0xe37be4 (1020 bytes, 255 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e37be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_e37c5c;
            }
        }
        x21 = 0;
        loc_e37c5c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x21 != 0) {
            auto call_5_1 = ZombieHamsterBall_getRtClass_0xb69fc8();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) goto loc_e37e9c;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_10_2 = sub_c56b90(x21, 13, *(int64_t*)((char*)(arg0) + 0x8));
        if (((call_10_2) & 1) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_15_2 = sub_c3e44c(x21, 41);
            if (((call_15_2) & 1) == 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto call_20_2 = sub_c3e44c(x21, 13);
                if (((call_20_2) & 1) == 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                    if (x21 != 0) {
                        auto call_26_1 = ZombieZombossMech_getRtClass_0xadcdfc();
                        auto vcall_26_2 = x21->vfunc_4(call_26_1);
                        if (((vcall_26_2) & 1) != 0) goto loc_e37e9c;
                    }
                    x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                    if (x21 == 0) goto loc_e37ecc;
                    auto call_32_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
                    auto vcall_32_2 = x21->vfunc_4(call_32_1);
                    if (((vcall_32_2) & 1) == 0) goto loc_e37ecc;
                }
            }
        }
        loc_e37e9c:
        x19 = 0;
        loc_e37ea0: // loop header
        return (((int32_t)x19) & 1);
        loc_e37ecc:
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(arg0) + 0x8) + 272));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto vcall_40_6 = x20->vfunc_93(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(((int32_t)(vcall_40_6)));
        goto loc_e37ea0;
        // 0xe37be4..0xe37fe0: 255 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 60 basic blocks (16 unwind)
    }

    // helper @ 0xe37fe0 (568 bytes, 142 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e37fe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_2_1);
                goto loc_e38058;
            }
        }
        x21 = 0;
        loc_e38058:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        ThymeWarpProps* props_4_2 = Get_ThymeWarpProps_0xe36674(arg0);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((props_4_2->ConditionsRemovedByWarping_end - props_4_2->ConditionsRemovedByWarping));
        x20 = (int64_t)(props_4_2);
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x24) >> 62) != 0) goto loc_e381c4;
            auto call_6_1 = operator_new@plt(x0);
            local_18 = (int64_t)((call_6_1 + (x24 << 2)));
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1d8));
            x20 = (int64_t)((*(int64_t*)((char*)(x20) + 0x1e0) - *(int64_t*)((char*)(x20) + 0x1d8)));
            x22 = (int64_t)(call_6_1);
            if ((*(int64_t*)((char*)(x20) + 0x1e0) - x1) >= 1) {
                memcpy@plt(x22, x1, x20);
                local_10 = (int64_t)((x22 + x20));
            }
        }
        sub_c496b4(x21, &local_8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c4722c(x20);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_18_2 = sub_c47450(x19);
        x0 = (int64_t)(call_18_2);
        return x0;
        loc_e381c4:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xe37fe0..0xe38218: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // helper @ 0xe38218 (224 bytes, 56 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e38218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg1);
        local_8 = 0;
        local_18 = 0;
        local_8 = 16;
        sub_e389c0(arg0, &local_20, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xe38218..0xe382f8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0xe382f8 (252 bytes, 63 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e382f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 == *(int64_t*)((char*)(arg0) + 0x18)) {
        } else {
            loc_e38368:
            auto call_3_1 = sub_5ab660(&local_10, x20);
            if (((call_3_1) & 1) == 0) goto loc_e38358;
            goto loc_e38380;
        }
        do {
            x20 = 0;
            loc_e38380:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_6_2);
            if (x20 != 0) {
                *(int64_t*)((char*)(x20) + 0x78) = 0x500000000;
            }
            return x0;
            loc_e38358: // loop header
            x20 = (int64_t)((x20 + 128));
        } while (x20 == *(int64_t*)((char*)(arg0) + 0x18));
        goto loc_e38368;
        // 0xe382f8..0xe383f4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xe383f4 (604 bytes, 151 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e383f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_2_1);
                goto loc_e3846c;
            }
        }
        x21 = 0;
        loc_e3846c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_c3cdc4(x21, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        ThymeWarpProps* props_8_2 = Get_ThymeWarpProps_0xe36674(arg0);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((props_8_2->ConditionsRemovedByWarping_end - props_8_2->ConditionsRemovedByWarping));
        x20 = (int64_t)(props_8_2);
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x24) >> 62) != 0) goto loc_e385fc;
            auto call_10_1 = operator_new@plt(x0);
            local_18 = (int64_t)((call_10_1 + (x24 << 2)));
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1d8));
            x20 = (int64_t)((*(int64_t*)((char*)(x20) + 0x1e0) - *(int64_t*)((char*)(x20) + 0x1d8)));
            x22 = (int64_t)(call_10_1);
            if ((*(int64_t*)((char*)(x20) + 0x1e0) - x1) >= 1) {
                memcpy@plt(x22, x1, x20);
                local_10 = (int64_t)((x22 + x20));
            }
        }
        sub_c496b4(x21, &local_8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_18_2 = x19->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) & 0xfffffffb)));
        x0 = (int64_t)(vcall_18_2);
        return x0;
        loc_e385fc:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xe383f4..0xe38650: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // helper @ 0xe38650 (660 bytes, 165 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e38650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_4 = 0;
        x20 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        local_4 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1c));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_10b035c(x20, /* sret_x8= */ &local_10);
        *(float*)(&local_4) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_14)) * 76))) + 222))))));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        x20->vfunc_13(sp);
        x21 = (int64_t)(call_12_3);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_16_2 = x20->vfunc_3(0xc3574c);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_16_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(vcall_16_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_16_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_17_1 = x21->vfunc_5(x19);
                x0 = (int64_t)(vcall_17_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_20_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        // 0xe38650..0xe388e4: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0xe388e4 (220 bytes, 55 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e388e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg1);
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        sub_e389c0(arg0, &local_20, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xe388e4..0xe389c0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0xe389c0 (792 bytes, 198 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e389c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_0_4 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_e38cd8(call_0_4, &local_8, /* sret_x8= */ &local_10);
        sub_105cef0(&local_10, /* sret_x8= */ &local_28);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_7);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
        sub_123251c(x20, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_10_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_2, arg1, /* sret_x8= */ &local_10);
        auto call_10_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x22_10 = x22;
        x22 = (int64_t)(call_10_2);
        x24 = (int64_t)(*(int32_t*)((char*)(prev_x22_10) + 0x18));
        if (((call_10_4) & 1) == 0) {
            auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_11_1)));
            x0 = (int64_t)(call_11_2);
            if (x0 != 0) {
                auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_12_1);
                goto loc_e38b68;
            }
        }
        x22 = 0;
        loc_e38b68:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        local_10 = (int64_t)(((int32_t)x24));
        *(float*)(&local_14) = (*(float*)((char*)(x22) + 0x1c) + -40.0f);
        sub_ac46dc(x20, &local_10, -1, (*(float*)((char*)(x22) + 0x1c) + -40.0f), -40.0f);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_18_2 = x21->vfunc_23();
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_18_2)) - 1)));
        sub_12325f8(x20, 1);
        auto call_18_4 = sub_1232824(x20, arg2, 0);
        x0 = (int64_t)(call_18_4);
        return x0;
        // 0xe389c0..0xe38cd8: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (9 unwind)
    }

    // helper @ 0xe38cd8 (348 bytes, 87 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e38cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x20 != 0) {
            auto call_5_1 = ZombieGargantuar_getRtClass_0xb304a8();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                auto call_6_1 = operator_new@plt(48);
                *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
                *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
                *(__int128*)((char*)(call_6_1) + 0x19) = *(__int128*)((char*)("POPANIM_EFFECTS_THYMEWARP_GARGANTUAR_WARP") + 0x19);
                *(__int128*)(call_6_1) = *(__int128*)("POPANIM_EFFECTS_THYMEWARP_GARGANTUAR_WARP");
                *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_THYMEWARP_GARGANTUAR_WARP") + 0x10);
                x0 = (int64_t)(call_6_1);
                x8 = (int64_t)((call_6_1 + 41));
                goto loc_e38df0;
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_7_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_7_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_7_1) + 0x1d) = *(int64_t*)((char*)("POPANIM_EFFECTS_THYMEWARP_ZOMBIE_WARP") + 0x1d);
        *(__int128*)(call_7_1) = *(__int128*)("POPANIM_EFFECTS_THYMEWARP_ZOMBIE_WARP");
        *(__int128*)((char*)(call_7_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_THYMEWARP_ZOMBIE_WARP") + 0x10);
        x0 = (int64_t)(call_7_1);
        x8 = (int64_t)((call_7_1 + 37));
        loc_e38df0:
        *(uint8_t*)(x8) = 0;
        return x0;
        // 0xe38cd8..0xe38e34: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x244f098) ---
    //   [0] 0xe36098  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe3621c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1014674  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10146e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe365e8  own implementation (rendered above); introduced by PlantFramework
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
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xe367d0  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x7c9e40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [60] 0x1014764  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0x101476c  own implementation (rendered above); introduced by PlantFramework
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
    //   [76] 0x1014774  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x101477c  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x1014780  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xe38e34  own implementation (rendered above); introduced by PlantFramework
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
