// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombiePianoSubsystem | VTable: 0x241a720 (16 virtual slots) | type_info 0x241a7a0 | sizeof: 0x50 (80 bytes)
// C++ name: ZombiePianoSubsystem
// Inheritance (RTTI primary bases): ZombiePianoSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZombiePianoSubsystem : public GameSubSystem {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_pianoZombies; // +0x10 (ZombiePianoSubsystem :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_pianoZombies_end; // +0x18 (ZombiePianoSubsystem::m_pianoZombies.__end_ :: int64_t)
    int64_t m_pianoZombies_cap; // +0x20 (ZombiePianoSubsystem::m_pianoZombies.__end_cap_ :: int64_t)
    float m_nextDanceTime; // +0x28 (ZombiePianoSubsystem :: float)
    int64_t m_dancingZombies; // +0x30 (ZombiePianoSubsystem :: std::vector<ZombieDance>, default=[])
    int64_t m_dancingZombies_end; // +0x38 (ZombiePianoSubsystem::m_dancingZombies.__end_ :: int64_t)
    int64_t m_dancingZombies_cap; // +0x40 (ZombiePianoSubsystem::m_dancingZombies.__end_cap_ :: int64_t)
    bool m_active; // +0x48 (ZombiePianoSubsystem :: bool)
    bool m_playingPiano; // +0x49 (ZombiePianoSubsystem :: bool)

    // vtable[0] @ 0xc1aebc (104 bytes, 26 instructions)
    // strings: ["ZombiePianoSubsystem"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2581b60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581b60) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombiePianoSubsystem", call_1_2, &ZombiePianoSubsystem_construct_0xc1af24);
            ZombiePianoSubsystem_registerClass_0xc1af84();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2581b60));
        }
        return x0;
        // 0xc1aebc..0xc1af24: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc1b0c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc1b0c0..0xc1b0c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc1d5ac (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombiePianoSubsystem;
        x20 = (int64_t)(this->m_dancingZombies);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_dancingZombies_end);
            if (x8 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (x20 != x8);
                x0 = (int64_t)(this->m_dancingZombies);
                goto loc_c1d608;
            }
            x0 = (int64_t)(x20);
            loc_c1d608:
            this->m_dancingZombies_end = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_pianoZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_pianoZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_pianoZombies);
                goto loc_c1d644;
            }
            x0 = (int64_t)(x21);
            loc_c1d644:
            this->m_pianoZombies_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc1d5ac..0xc1d660: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc1d660 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombiePianoSubsystem;
        x20 = (int64_t)(this->m_dancingZombies);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_dancingZombies_end);
            if (x8 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    x8 = (int64_t)((x8 - 16));
                } while (x20 != x8);
                x0 = (int64_t)(this->m_dancingZombies);
                goto loc_c1d6bc;
            }
            x0 = (int64_t)(x20);
            loc_c1d6bc:
            this->m_dancingZombies_end = x20;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_pianoZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_pianoZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_pianoZombies);
                goto loc_c1d6f8;
            }
            x0 = (int64_t)(x21);
            loc_c1d6f8:
            this->m_pianoZombies_end = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xc1d660..0xc1d71c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xc1b7b0 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xc1b84c);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc35738, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xc1b7b0..0xc1b84c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xc1b7a0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_nextDanceTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        this->m_active = 0;
        return;
        // 0xc1b7a0..0xc1b7b0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xc1ce38 (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_playingPiano)) != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            auto call_3_1 = sub_ce4d8c();
            auto call_3_2 = LevelOfTheDayModule_getRtClass_0x10b6db8();
            auto call_3_3 = sub_a84a1c(*(int64_t*)((char*)(call_3_1) + 0x3e0), call_3_2);
            sub_1330f5c();
            auto call_3_5 = sub_1330ff8();
            auto call_3_6 = sub_11c41a4(call_3_5, ((int32_t)((call_3_3 != 0))));
            auto call_3_7 = sub_a38d18(x21, call_3_6, 0);
            this->m_playingPiano = 0;
            x0 = (int64_t)(call_3_7);
        }
        return x0;
        // 0xc1ce38..0xc1cf34: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[13] @ 0xc1bad4 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_active)) != 0) {
            if (this->m_dancingZombies == this->m_dancingZombies_end) goto loc_c1bb18;
            sub_c1bbac();
            goto loc_c1bb78;
        }
        return x0;
        loc_c1bb18:
        auto call_4_1 = sub_c1c0ec();
        if (((call_4_1) & 1) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_nextDanceTime); // 0xc1bb60
            if (((TimeMgr*)(x20))->m_curTime > this->m_nextDanceTime) {
                sub_c1c1f4(this);
                auto call_8_2 = sub_c1b998();
                this->m_nextDanceTime = call_8_2;
            }
        }
        loc_c1bb78:
        auto call_9_1 = sub_c1c0ec(this);
        if (((call_9_1) & 1) != 0) {
            x0 = 1;
        } else {
            auto call_11_1 = sub_c1cae8(this);
            x0 = (int64_t)(call_11_1);
        }
        return sub_c1c628(this, (((int32_t)x0) & 1));
        // 0xc1bad4..0xc1bbac: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xc1cd6c (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        x0 = (int64_t)(this->m_pianoZombies_end);
        if ((uint64_t)(x0) < (uint64_t)(this->m_pianoZombies_cap)) {
            sub_14d90ec(x0, sp);
            this->m_pianoZombies_end = (this->m_pianoZombies_end + 8);
        } else {
            sub_6a1bd8(&this->m_pianoZombies, sp);
        }
        auto call_3_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_3_1);
        if (((int32_t)(this->m_active)) == 0) {
            this->m_active = 1;
            auto call_4_1 = sub_c1b998();
            this->m_nextDanceTime = call_4_1;
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xc1cd6c..0xc1ce38: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x56ad6c (128 bytes, 32 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_56ad6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x2581b68);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_56adc8;
            loc_56ad90: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_56ad98: // loop header
                auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_3_1);
            }
            loc_56ada0: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2581b68))) & 1) != 0) goto loc_56addc;
            return x0;
        }
        auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_6_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_56ad90;
        loc_56adc8:
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_56ad98;
        goto loc_56ada0;
        loc_56addc:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x56ad6c..0x56adec: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x8de20c (16 bytes, 4 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8de20c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) == ((int32_t)(arg1)));
        // 0x8de20c..0x8de21c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc1ae54 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombiePianoSubsystem_getRtClass_0xc1ae54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2581b60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581b60) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombiePianoSubsystem", call_1_2, &ZombiePianoSubsystem_construct_0xc1af24);
            ZombiePianoSubsystem_registerClass_0xc1af84();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2581b60));
        }
        return x0;
        // 0xc1ae54..0xc1aebc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc1af24 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombiePianoSubsystem_construct_0xc1af24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(80);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombiePianoSubsystem;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        return call_0_1;
        // 0xc1af24..0xc1af84: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc1af84 (316 bytes, 79 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombiePianoSubsystem_registerClass_0xc1af84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieDance";
                x0->vfunc_5(sp, &ZombieDance_buildSymbols_0xc1b0c8, 16, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ZombiePianoSubsystem";
                auto vcall_6_1 = x0->vfunc_5(sp, &ZombiePianoSubsystem_buildSymbols_0xc1b334, 80, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xc1af84..0xc1b0c0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xc1b0c8 (620 bytes, 155 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieDance_buildSymbols_0xc1b0c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_35 = 0, local_38 = 0, local_40 = 0;
        local_30 = 0;
        local_38 = 0;
        local_30 = 8;
        local_40 = 0;
        local_31 = 0x59646e45;
        local_35 = 0;
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 0, vcall_0_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 10;
        local_31 = 0x65657053;
        local_35 = 100;
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 4, vcall_2_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_18 = 12;
        local_0 = 0;
        local_0 = 38;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_4_2 = sub_161b22c(arg0, &local_30);
        auto vcall_4_3 = arg0->vfunc_10(3, call_4_2, 0);
        x21 = (int64_t)(vcall_4_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_6_1 = ((auto(*)(...))(x23))(arg0, arg1, &local_18, 8, x21);
        x0 = (int64_t)(vcall_6_1);
        if (((local_18) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xc1b0c8..0xc1b334: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xc1b334 (1132 bytes, 283 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombiePianoSubsystem_buildSymbols_0xc1b334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2581b60));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581b60) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombiePianoSubsystem", call_1_2, &ZombiePianoSubsystem_construct_0xc1af24);
            ZombiePianoSubsystem_registerClass_0xc1af84();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2581b60));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2581b60));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2581b60) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("ZombiePianoSubsystem", call_3_2, &ZombiePianoSubsystem_construct_0xc1af24);
            ZombiePianoSubsystem_registerClass_0xc1af84();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2581b60));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_pianoZombies";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x21) = 0;
        auto call_6_3 = sub_63fcbc(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 16, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_nextDanceTime";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_10_1);
        sso_20 = "m_dancingZombies";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("std::vector<ZombieDance>") + 0x10);
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<ZombieDance>");
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto call_12_2 = sub_c1d71c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 48, call_12_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_20 = 0;
        local_30 = 0;
        local_20 = 16;
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_20, 72, vcall_16_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_playingPiano";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        auto vcall_18_2 = arg0->vfunc_13(arg1, &sso_20, 73, vcall_18_1);
        x0 = (int64_t)(vcall_18_2);
        return x0;
        // 0xc1b334..0xc1b7a0: 283 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (5 unwind)
    }

    // helper @ 0xc1b84c (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1b84c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x21 != x20) {
            loc_c1b898: // loop header
            auto call_1_1 = sub_5ab660(x20, sp);
            if (((call_1_1) & 1) == 0) {
                x20 = (int64_t)((x20 + 8));
                if (x21 != x20) goto loc_c1b898;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x21 != x20) {
                if ((x20 + 8) != x21) {
                    do {
                        sub_14d91c8(x20, (x20 + 8));
                        int64_t prev_x20_5 = x20;
                        x20 = (int64_t)((x20 + 8));
                        x22 = (int64_t)((prev_x20_5 + 8));
                    } while (x22 != x21);
                    x20 = (int64_t)(x22);
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                    if (x21 == x20) goto loc_c1b910;
                }
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
                loc_c1b910:
                *(int64_t*)((char*)(arg0) + 0x18) = x20;
            }
        }
        auto call_9_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xc1b84c..0xc1b964: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xc1b998 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1b998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_14ceebc(((TimeMgr*)(x19))->m_curTime, 5.0f);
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
        float fv2_11 = ((((TimeMgr*)(x19))->m_curTime + 5.0f) + (((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * 2.3283064e-10f) * 3.0f) + 0.0f));
        return call_2_1;
        // 0xc1b998..0xc1bad4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc1bbac (1344 bytes, 336 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto sub_c1bbac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this->m_dancingZombies_end - this->m_dancingZombies));
        x27 = (int64_t)(this->m_dancingZombies);
        if (((int32_t)(((uint64_t)((x0->m_dancingZombies_end - x0->m_dancingZombies)) >> 4))) >= 1) {
            x23 = (int64_t)((((int64_t)((uint64_t)(x8) << 28)) >> 32));
            x24 = (int64_t)(&vtable_TimeMgr);
            x25 = (int64_t)(&local_20);
            s8 = (float)(1.0f);
            loc_c1bc20:
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, ((x27 + ((x23 - 1) << 4)) + 8));
            auto call_3_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
            x26 = (int64_t)((x23 - 1));
            if (((call_3_3) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
                if (x20 != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    auto call_13_2 = sub_c3e204(x20);
                    if (((call_13_2) & 1) == 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x1c), *(float*)((x27 + (x26 << 4)))); // 0xc1bd6c
                        x28 = (int64_t)((x27 + (x26 << 4)));
                        if (*(float*)((char*)(x20) + 0x1c) != *(float*)(x28)) {
                            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
                            auto call_23_2 = sub_c4d588(x20);
                            if (((call_23_2) & 1) == 0) goto loc_c1be4c;
                        }
                    }
                }
            }
            x8 = (int64_t)(((this->m_dancingZombies + (x26 << 4)) + 16));
            x9 = (int64_t)(this->m_dancingZombies_end);
            x20 = (int64_t)((this->m_dancingZombies + (x26 << 4)));
            if (x8 != x9) {
                x27 = (int64_t)((x9 - 16));
                do {
                    *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + 0x10);
                    sub_14d91c8((x20 + 8), (x20 + 24));
                    x20 = (int64_t)((x20 + 16));
                } while (x27 != x20);
                x8 = (int64_t)(this->m_dancingZombies_end);
                if (x8 == x20) goto loc_c1be34;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x8 = (int64_t)((x8 - 16));
            } while (x20 != x8);
            loc_c1be34:
            this->m_dancingZombies_end = x20;
            loc_c1be38: // loop header
            auto call_30_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_30_1);
            if (x23 >= 2) goto loc_c1bc18;
        }
        return x0;
        loc_c1bc18: // loop header
        x23 = (int64_t)(x26);
        x27 = (int64_t)(this->m_dancingZombies);
        goto loc_c1bc20;
        loc_c1be4c:
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        auto call_36_2 = sub_c40cb8(x20);
        x20 = (int64_t)(call_36_2);
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x20) + 0x50)))) != 0) {
            x20->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x50)) = 0;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x38), 0.0f); // 0xc1bee4
        s10 = (float)(((*(float*)((char*)(x20) + 0x38) == 0.0f) ? s8 : *(float*)((char*)(x20) + 0x38))); // 0xc1bee8
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        s9 = (float)(*(float*)((char*)((x27 + (x26 << 4))) + 0x4));
        if (x20 == 0) {
            auto call_39_1 = operator_new@plt(104);
            memset@plt(call_39_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_39_1;
            *(int64_t*)(call_39_1) = x24;
            x20 = (int64_t)(call_39_1);
        }
        auto call_40_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_40_1, &local_18, /* sret_x8= */ &local_20);
        auto call_40_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        int64_t prev_x20_40 = x20;
        x20 = (int64_t)(call_40_1);
        s11 = (float)(*(float*)((char*)(prev_x20_40) + 0x28));
        if (((call_40_3) & 1) == 0) {
            auto call_41_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_41_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_41_1)));
            x0 = (int64_t)(call_41_2);
            if (x0 != 0) {
                auto call_42_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x20 = (int64_t)(call_42_1);
                goto loc_c1bf68;
            }
        }
        x20 = 0;
        loc_c1bf68:
        RtWeakPtr_Reset_0x14d9154(&local_20, (s9 * s10));
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x18))));
        *(float*)(&local_c) = *(float*)((char*)(x20) + 0x1c);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x1c), *(float*)(x28)); // 0xc1bf94
        s0 = (float)(*(float*)((char*)(x20) + 0x1c));
        s1 = (float)(*(float*)(x28));
        s9 = (float)(((s9 * s10) * s11));
        if (s0 < s1) {
            *(float*)(&local_20) = (s9 + s0);
            nzcv = arm64_fcmp_nzcv(s1, (s9 + s0)); // 0xc1bfa4
        } else {
            nzcv = arm64_fcmp_nzcv((s0 - s9), s1); // 0xc1bfb0
            *(float*)(&local_20) = (s0 - s9);
        }
        local_c = (int64_t)(((int32_t)(*(int32_t*)((((nzcv & 8u) != 0u) ? x28 : x25)))));
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        x20->vfunc_13(&local_8);
        goto loc_c1be38;
        // 0xc1bbac..0xc1c0ec: 336 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 76 basic blocks (17 unwind)
    }

    // helper @ 0xc1c0ec (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto sub_c1c0ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        x23 = (int64_t)(this->m_pianoZombies);
        if (x23_end == x23) {
            loc_c1c124: // loop header
            x0 = 0;
            loc_c1c128: // loop header
            return x0;
        }
        x21 = 0;
        x22 = 0;
        s8 = (float)(-800.0f);
        s9 = (float)(750.0f);
        do {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, (x23 + x21));
            auto call_5_3 = sub_c1cf78(call_5_2, sp);
            x0 = (int64_t)(call_5_3);
            if (((x0) & 1) != 0) {
                auto call_6_1 = sub_c1d11c(x0, sp, d8, d9);
                if (((call_6_1) & 1) != 0) goto loc_c1c1c8;
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            x21 = (int64_t)((x21 + 8));
            x22 = (int64_t)((x22 + 1));
            x23 = (int64_t)(this->m_pianoZombies);
        } while ((uint64_t)(((int64_t)((x23_end - x23)) >> 3)) > (uint64_t)(x22));
        goto loc_c1c124;
        loc_c1c1c8:
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = 1;
        goto loc_c1c128;
        // 0xc1c0ec..0xc1c1f4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xc1c1f4 (1076 bytes, 269 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto sub_c1c1f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_38 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 67, /* sret_x8= */ &local_38);
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b9ed10) /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */;
        x20 = (int64_t)(((char*)(&local_20) + 8));
        x21 = (int64_t)(&this->m_dancingZombies);
        x25 = 1;
        x26 = 76;
        s8 = (float)(-160.0f);
        s9 = (float)(76.0f);
        s10 = (float)(100.0f);
        loc_c1c2f4: // loop header
        auto call_3_1 = sub_14ea3cc(&local_38);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
            auto call_4_7 = sub_c1cbf0(this, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if ((((int32_t)(((int32_t)(call_4_7)))) & 1) != 0) {
                *(__int128*)(&local_20) = *(__int128*)(&local_0);
                auto call_5_1 = sub_14ceebc();
                sub_5ccfd0(&local_20, call_5_1, &local_20);
                x23 = (int64_t)(call_5_3);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
                auto call_9_2 = sub_ce4d8c();
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(x23) + 0x1c) + s8) / s9)))))), (uint32_t)0U); // 0xc1c3e8
                nzcv = (((nzcv & 4u) == 0u)) ? arm64_sub_nzcv64((uint64_t)(x22), (uint64_t)(0U)) : 0x4u; // 0xc1c3f0
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_9_2) + 0xdc))) - 1)))), (uint32_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(x23) + 0x1c) + s8) / s9))))))); // 0xc1c3f8
                local_20 = 0;
                auto call_9_3 = sub_14ceebc(((*(float*)((char*)(x23) + 0x1c) + s8) / s9));
                auto call_9_4 = sub_5ccfd0(&local_20, call_9_3, &local_20);
                x22 = (int64_t)(call_9_4);
                int64_t prev_x23_9 = x23;
                x23 = (int64_t)((((nzcv & 4u) == 0u) ? ((int32_t)((((nzcv & 4u) != 0u) ? ((int32_t)x25) : (-((int32_t)x25))))) : (~0)));
                x27 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(prev_x23_9) + 0x1c) + s8) / s9))));
                if ((((int32_t)(x23)) & (1ULL << 31)) == 0) {
                    auto call_10_1 = sub_ce4d8c();
                    x27 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_10_1) + 0xdc))) + ((int32_t)((~((int32_t)x27))))));
                }
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x27)), (uint32_t)(((int32_t)((((int32_t)x22) + 1))))); // 0xc1c434
                RtWeakPtr_InitNull_0x14d90dc(x20);
                auto call_11_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_2, &local_18, /* sret_x8= */ &local_30);
                auto call_11_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                int64_t prev_x22_11 = x22;
                x22 = (int64_t)(call_11_2);
                x27 = (int64_t)((((((nzcv >> 3) & 1u) != (nzcv & 1u))) ? ((int32_t)x27) : ((int32_t)((((int32_t)prev_x22_11) + 1)))));
                if (((call_11_4) & 1) == 0) {
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 != 0) {
                        auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                        x22 = (int64_t)(call_13_1);
                        goto loc_c1c494;
                    }
                }
                x22 = 0;
                loc_c1c494:
                RtWeakPtr_Reset_0x14d9154(&local_30);
                auto v15_2 = (((int32_t)(((int32_t)floorf(((*(float*)((char*)(x22) + 0x1c) + s8) / s9))))) + (((int32_t)x27) * ((int32_t)x23)));
                *(float*)(&local_20) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(v15_2)) * ((int32_t)x26)))) + 222))))));
                *(float*)(&local_24) = (((float)((int32_t)x27)) * s10);
                RtWeakPtr_CopyAssign_0x14d920c(x20, &local_18);
                nzcv = arm64_sub_nzcv64((uint64_t)(this->m_dancingZombies_end), (uint64_t)(this->m_dancingZombies_cap)); // 0xc1c4d8
                x22 = (int64_t)(this->m_dancingZombies_end);
                if ((nzcv & 4u) == 0u) {
                    *(int64_t*)(x22) = local_20;
                    RtWeakPtr_InitNull_0x14d90dc((x22 + 0x8));
                    RtWeakPtr_CopyAssign_0x14d920c((x22 + 0x8), x20);
                    this->m_dancingZombies_end = (this->m_dancingZombies_end + 16);
                } else {
                    sub_c1dcd8(x21, &local_20);
                }
                RtWeakPtr_Reset_0x14d9154(x20);
            }
            RtWeakPtr_Reset_0x14d9154(&local_18);
            sub_14ea3b0(&local_38);
            goto loc_c1c2f4;
        }
        auto call_20_1 = sub_14ea1fc(&local_38);
        x0 = (int64_t)(call_20_1);
        return x0;
        // 0xc1c1f4..0xc1c628: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 45 basic blocks (12 unwind)
    }

    // helper @ 0xc1c628 (1216 bytes, 304 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto sub_c1c628(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
        sub_11beef0(x21, 67, /* sret_x8= */ &local_18);
        loc_c1c6e4: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            auto call_4_6 = RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
            auto call_4_7 = sub_c1d1fc(call_4_6, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((((int32_t)(((int32_t)(call_4_7)))) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto call_9_2 = sub_c3e204(x21);
                if (((call_9_2) & 1) != 0) {
                    auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x21 = (int64_t)(call_10_1);
                    if (((call_10_3) & 1) != 0) goto loc_c1c840;
                    auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_11_1)));
                    x0 = (int64_t)(call_11_2);
                    if (x0 == 0) goto loc_c1c840;
                    auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x21 = (int64_t)(call_12_1);
                    goto loc_c1c844;
                }
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                ZombieAnimRig* props_19_2 = Zombie_GetAnimRig_0x6de754(x21);
                sub_1044d7c(props_19_2, (((int32_t)x20) & 1));
            }
            loc_c1c87c:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_c1c6e4;
        }
        auto call_21_1 = sub_14ea1fc(&local_18);
        x0 = (int64_t)(call_21_1);
        x8 = (int64_t)(this->m_playingPiano);
        if ((((int32_t)x20) & 1) != 0) {
            if (((int32_t)x8) != 0) goto loc_c1ca20;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x21 == 0) {
                auto call_24_1 = operator_new@plt(72);
                memset@plt(call_24_1, 0, 72);
                *(int64_t*)(call_24_1) = &vtable_AudioMgr;
                *(int64_t*)((call_24_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x23) + 0x180) = call_24_1;
                *(int64_t*)((char*)(call_24_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_24_1) + 0x10) = (call_24_1 + 0x18);
                auto call_24_3 = operator_new@plt(16);
                *(int32_t*)(call_24_3) = 0;
                *(int64_t*)((char*)(call_24_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_24_1 + 56)), call_24_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_24_1 + 48)), call_24_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_24_1) + 0x28) = call_24_3;
                *(int64_t*)((char*)(call_24_1) + 0x40) = 0;
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
            }
            auto call_25_1 = sub_ce4d8c();
            auto call_25_2 = LevelOfTheDayModule_getRtClass_0x10b6db8();
            auto call_25_3 = sub_a84a1c(*(int64_t*)((char*)(call_25_1) + 0x3e0), call_25_2);
            sub_1330f5c();
            auto call_25_5 = sub_1330ff8();
            auto call_25_6 = sub_11c4138(call_25_5, ((int32_t)((call_25_3 != 0))));
            auto call_25_7 = sub_a38d18(x21, call_25_6, 0);
            this->m_playingPiano = 1;
            x0 = (int64_t)(call_25_7);
            goto loc_c1ca20;
        }
        if (((int32_t)x8) != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x21 == 0) {
                auto call_28_1 = operator_new@plt(72);
                memset@plt(call_28_1, 0, 72);
                *(int64_t*)(call_28_1) = &vtable_AudioMgr;
                *(int64_t*)((call_28_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x23) + 0x180) = call_28_1;
                *(int64_t*)((char*)(call_28_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_28_1) + 0x10) = (call_28_1 + 0x18);
                auto call_28_3 = operator_new@plt(16);
                *(int32_t*)(call_28_3) = 0;
                *(int64_t*)((char*)(call_28_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_28_1 + 56)), call_28_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_28_1 + 48)), call_28_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_28_1) + 0x28) = call_28_3;
                *(int64_t*)((char*)(call_28_1) + 0x40) = 0;
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
            }
            auto call_29_1 = sub_ce4d8c();
            auto call_29_2 = LevelOfTheDayModule_getRtClass_0x10b6db8();
            auto call_29_3 = sub_a84a1c(*(int64_t*)((char*)(call_29_1) + 0x3e0), call_29_2);
            sub_1330f5c();
            auto call_29_5 = sub_1330ff8();
            auto call_29_6 = sub_11c41a4(call_29_5, ((int32_t)((call_29_3 != 0))));
            auto call_29_7 = sub_a38d18(x21, call_29_6, 0);
            this->m_playingPiano = 0;
            x0 = (int64_t)(call_29_7);
        }
        loc_c1ca20:
        return x0;
        loc_c1c840:
        x21 = 0;
        loc_c1c844:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        ZombieAnimRig* props_17_2 = Zombie_GetAnimRig_0x6de754(x21);
        sub_1044d7c(props_17_2, 0);
        goto loc_c1c87c;
        // 0xc1c628..0xc1cae8: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (11 unwind)
    }

    // helper @ 0xc1cae8 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto sub_c1cae8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        x23 = (int64_t)(this->m_pianoZombies);
        if (x23_end == x23) {
            loc_c1cb20: // loop header
            x0 = 0;
            loc_c1cb24: // loop header
            return x0;
        }
        x21 = 0;
        x22 = 0;
        s8 = (float)(750.0f);
        s9 = (float)(800.0f);
        do {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, (x23 + x21));
            auto call_5_3 = sub_c1cf78(call_5_2, sp);
            x0 = (int64_t)(call_5_3);
            if (((x0) & 1) != 0) {
                auto call_6_1 = sub_c1d11c(x0, sp, d8, d9);
                if (((call_6_1) & 1) != 0) goto loc_c1cbc4;
            }
            RtWeakPtr_Reset_0x14d9154(sp);
            x21 = (int64_t)((x21 + 8));
            x22 = (int64_t)((x22 + 1));
            x23 = (int64_t)(this->m_pianoZombies);
        } while ((uint64_t)(((int64_t)((x23_end - x23)) >> 3)) > (uint64_t)(x22));
        goto loc_c1cb20;
        loc_c1cbc4:
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = 1;
        goto loc_c1cb24;
        // 0xc1cae8..0xc1cbf0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xc1cbf0 (380 bytes, 95 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1cbf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_3 = sub_c1d1fc(call_0_2, &local_8);
        x19 = (int64_t)(arg1);
        if (((call_0_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_5_2 = sub_c3e204(x20);
            if (((call_5_2) & 1) == 0) goto loc_c1cca0;
        }
        x19 = 0;
        loc_c1cd04:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return (((int32_t)x19) & 1);
        loc_c1cca0:
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_11_2 = sub_c4d588(x19);
        x19 = (int64_t)((((int32_t)(call_11_2)) ^ 1));
        goto loc_c1cd04;
        // 0xc1cbf0..0xc1cd6c: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xc1cf78 (420 bytes, 105 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1cf78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x19 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto call_10_2 = sub_c419d4(x20);
                if (((call_10_2) & 1) == 0) goto loc_c1d08c;
            }
        }
        x8 = 0;
        loc_c1d064: // loop header
        return (((int32_t)x8) & 1);
        loc_c1d08c:
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_18_2 = sub_c3e204(x19);
        x8 = (int64_t)((((int32_t)(call_18_2)) ^ 1));
        goto loc_c1d064;
        // 0xc1cf78..0xc1d11c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0xc1d11c (224 bytes, 56 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1d11c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x18), farg0); // 0xc1d1ac
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x18), farg1); // 0xc1d1b4
        x8 = (int64_t)((*(float*)((char*)(x19) + 0x18) >= farg0));
        x9 = (int64_t)((*(float*)((char*)(x19) + 0x18) <= farg1));
        return (((int32_t)x9) & ((int32_t)x8));
        // 0xc1d11c..0xc1d1fc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xc1d1fc (876 bytes, 219 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1d1fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x19 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581bc8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_c1d238: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581be8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_c1d4d8;
            loc_c1d248: // loop header
            x23 = (int64_t)(*(int64_t*)(g_data_0x2581bd0));
            x24 = (int64_t)(g_data_0x2581bd0);
            x25 = (int64_t)(*(int64_t*)((char*)(g_data_0x2581bd0) + 0x8));
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_6_2 = x20->vfunc_48();
            x0 = (int64_t)(vcall_6_2);
            if (x25 != x23) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                x20 = (int64_t)(v7_1);
                x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                do {
                    auto v8_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x23));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                    if (v8_1 == x20) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                        if ((((int32_t)x8) & 1) == 0) {
                            if (x20 == 0) goto loc_c1d358;
                            x8 = (int64_t)((x23 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x21);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_c1d34c;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_c1d358;
                        }
                        if (x20 == 0) goto loc_c1d358;
                        auto call_16_1 = memcmp@plt(x0, x21, x20);
                        if (((int32_t)(call_16_1)) == 0) goto loc_c1d358;
                    }
                    loc_c1d34c:
                    x23 = (int64_t)((x23 + 24));
                } while (x23 != x25);
            }
            loc_c1d358:
            if (*(int64_t*)((char*)(x24) + 0x8) != x23) {
                x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto call_23_2 = sub_c419d4(x19);
                if (((call_23_2) & 1) == 0) goto loc_c1d3cc;
            }
            x0 = 0;
            loc_c1d3d0:
            return x0;
        }
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x2581bc8);
        if (((int32_t)(call_28_1)) == 0) goto loc_c1d238;
        *(uint16_t*)((char*)(g_data_0x2581b68) + 0x5) = 31087;
        *(int32_t*)((char*)(g_data_0x2581b68) + 0x1) = 0x62776f63;
        *(uint8_t*)(g_data_0x2581b68) = 12;
        *(int64_t*)((char*)(g_data_0x2581b68) + 0x18) = 0;
        *(int64_t*)((char*)(g_data_0x2581b68) + 0x20) = 0;
        *(uint8_t*)((char*)(g_data_0x2581b68) + 0x18) = 26;
        *(int64_t*)((char*)(g_data_0x2581b68) + 0x28) = 0;
        *(int64_t*)((char*)(g_data_0x2581b68) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x2581b68) + 0x30) = 26;
        *(int64_t*)((char*)(g_data_0x2581b68) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x2581b68) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x2581b68) + 0x48) = 26;
        *(int64_t*)((char*)(g_data_0x2581b68) + 0x1e) = *(int64_t*)((char*)("cowboy_armor1") + 0x5);
        *(int64_t*)((char*)(g_data_0x2581b68) + 0x19) = *(int64_t*)("cowboy_armor1");
        *(int64_t*)((char*)(g_data_0x2581b68) + 0x38) = 0;
        *(int64_t*)((char*)(g_data_0x2581b68) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x2581b68) + 0x36) = *(int64_t*)((char*)("cowboy_armor2") + 0x5);
        *(int64_t*)((char*)(g_data_0x2581b68) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2581b68) + 0x10) = 0;
        *(uint8_t*)((char*)(g_data_0x2581b68) + 0x7) = 0;
        *(uint8_t*)((char*)(g_data_0x2581b68) + 0x26) = 0;
        *(uint8_t*)((char*)(g_data_0x2581b68) + 0x3e) = 0;
        *(int64_t*)((char*)(g_data_0x2581b68) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x2581b68) + 0x31) = *(int64_t*)("cowboy_armor2");
        *(int64_t*)((char*)(g_data_0x2581b68) + 0x4e) = *(int64_t*)((char*)("cowboy_armor4") + 0x5);
        *(int64_t*)((char*)(g_data_0x2581b68) + 0x49) = *(int64_t*)("cowboy_armor4");
        *(uint8_t*)((char*)(g_data_0x2581b68) + 0x56) = 0;
        __cxa_atexit@plt(g_data_0x56ad6c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2581bc8);
        goto loc_c1d238;
        loc_c1d3cc:
        x0 = 1;
        goto loc_c1d3d0;
        loc_c1d4d8:
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x2581be8);
        if (((int32_t)(call_30_1)) == 0) goto loc_c1d248;
        sub_5db468(g_data_0x2581bd0, g_data_0x2581b68, (g_data_0x2581b68 + 96));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2581bd0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2581be8);
        goto loc_c1d248;
        // 0xc1d1fc..0xc1d568: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // helper @ 0xc1d71c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1d71c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombieDance;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc1d71c..0xc1d7f0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc1dcbc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1dcbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc1dcbc..0xc1dcd8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc1dcd8 (564 bytes, 141 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1dcd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x24 == 0) goto loc_c1de74;
                if (((uint64_t)(x24) >> 60) == 0) goto loc_c1dd88;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0xfffffffffffffff;
            loc_c1dd88:
            auto call_6_1 = operator_new@plt((x24 << 4));
            x19 = (int64_t)(call_6_1);
            loc_c1dd94: // loop header
            *(int64_t*)((x19 + (x22 << 4))) = *(int64_t*)(arg1);
            RtWeakPtr_InitNull_0x14d90dc(((x19 + (x22 << 4)) + 0x8));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c(((x19 + (x22 << 4)) + 0x8), (arg1 + 8));
            x0 = (int64_t)(call_7_2);
            int64_t prev_x22_7 = x22;
            x22 = (int64_t)(((x19 + (x22 << 4)) + 16));
            x23 = (int64_t)((x19 + (prev_x22_7 << 4)));
            x25 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x25) {
                x26 = (int64_t)(x27);
                do {
                    *(int64_t*)((char*)(x23) - 0x10) = *(int64_t*)((x26 - 0x10));
                    RtWeakPtr_InitNull_0x14d90dc((x23 - 8));
                    auto call_9_2 = RtWeakPtr_CopyAssign_0x14d920c((x23 - 8), (x27 - 8));
                    x0 = (int64_t)(call_9_2);
                    x23 = (int64_t)((x23 - 16));
                    int64_t prev_x26_9 = x26;
                    x26 = (int64_t)((x26 - 0x10));
                    x27 = (int64_t)((prev_x26_9 - 0x10));
                } while (x25 != x26);
                x21 = (int64_t)(*(int64_t*)(arg0));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_c1de08;
            }
            x21 = (int64_t)(x25);
            loc_c1de08:
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x24 << 4));
            if (x25 != x21) {
                do {
                    auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x25 - 8));
                    x0 = (int64_t)(call_13_1);
                    x25 = (int64_t)((x25 - 16));
                } while (x21 != x25);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c1de74:
        x19 = 0;
        goto loc_c1dd94;
        // 0xc1dcd8..0xc1df0c: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xc35738 (4 bytes, 1 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35738..0xc3573c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1044d7c (244 bytes, 61 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1044d7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((((int32_t)(arg1)) & 1));
        if (((int32_t)((((int32_t)(x1)) & 1))) != ((int32_t)(*(uint8_t*)((char*)(x0) + 0x2a8)))) {
            *(uint8_t*)((char*)(arg0) + 0x2a8) = ((int32_t)x8);
            if ((((int32_t)x1) & 1) != 0) {
                auto call_2_1 = sub_8de20c(arg0, 2);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    sub_14d90e4(sp, 0);
                    local_8 = 0;
                    local_18 = 0;
                    arg0->vfunc_33(sp);
                    if (((local_8) & 1) != 0) {
                        operator_delete@plt(local_18);
                    }
                    auto call_5_1 = RtWeakPtr_Reset_0x14d9154(sp);
                    x0 = (int64_t)(call_5_1);
                }
            }
        }
        return x0;
        // 0x1044d7c..0x1044e70: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x11c4138 (108 bytes, 27 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c4138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        if (((arg1) & 1) != 0) {
            auto call_1_1 = sub_11c26fc();
            x0 = (int64_t)(call_1_1);
            if (x0 == 0) {
                return "Play_MainTheme";
            }
            x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x150));
            if (((x8) & 1) != 0) goto loc_11c4188;
            if (((uint64_t)(x8) >> 1) == 0) {
                loc_11c4190:
                return "Play_MainTheme";
            }
            loc_11c4160: // loop header
            if ((((int32_t)x8) & 1) != 0) {
                return *(int64_t*)((char*)(x0) + 0x160);
            }
            return ((x0 + 336) + 1);
        }
        return "Play_MainTheme";
        loc_11c4188:
        if (*(int64_t*)((char*)(x0) + 0x158) != 0) goto loc_11c4160;
        goto loc_11c4190;
        // 0x11c4138..0x11c41a4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x11c41a4 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c41a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        if (((arg1) & 1) != 0) {
            auto call_1_1 = sub_11c26fc();
            x0 = (int64_t)(call_1_1);
            if (x0 == 0) {
                return "Stop_MainTheme";
            }
            x8 = (int64_t)(*(uint8_t*)((char*)(x0) + 0x168));
            if (((x8) & 1) != 0) goto loc_11c41f4;
            if (((uint64_t)(x8) >> 1) == 0) {
                loc_11c41fc:
                return "Stop_MainTheme";
            }
            loc_11c41cc: // loop header
            if ((((int32_t)x8) & 1) != 0) {
                return *(int64_t*)((char*)(x0) + 0x178);
            }
            return ((x0 + 360) + 1);
        }
        return "Stop_MainTheme";
        loc_11c41f4:
        if (*(int64_t*)((char*)(x0) + 0x170) != 0) goto loc_11c41cc;
        goto loc_11c41fc;
        // 0x11c41a4..0x11c4210: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x241a720) ---
    //   [0] 0xc1aebc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc1b0c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc1d5ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc1d660  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc1b7b0  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc1b7a0  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0xc1ce38  own implementation (rendered above); introduced by GameObject
    //   [13] 0xc1bad4  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [15] 0xc1cd6c  own implementation (rendered above); introduced by ZombiePianoSubsystem
};
