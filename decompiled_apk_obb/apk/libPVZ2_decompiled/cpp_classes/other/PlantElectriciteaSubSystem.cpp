// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantElectriciteaSubSystem | VTable: 0x241e160 (15 virtual slots) | type_info 0x241e1e0 | sizeof: 0x30 (48 bytes)
// C++ name: PlantElectriciteaSubSystem
// Inheritance (RTTI primary bases): PlantElectriciteaSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantElectriciteaSubSystem : public GameSubSystem {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_sparkingZombies; // +0x10 (PlantElectriciteaSubSystem :: std::vector<SparkingZombieTracker>, default=[])
    int64_t m_sparkingZombies_end; // +0x18 (PlantElectriciteaSubSystem::m_sparkingZombies.__end_ :: int64_t)

    // vtable[0] @ 0xc5ac04 (104 bytes, 26 instructions)
    // strings: ["PlantElectriciteaSubSystem"]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582360));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582360) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("PlantElectriciteaSubSystem", call_1_2, &PlantElectriciteaSubSystem_construct_0xc5ac6c);
            SparkingZombieTracker_registerClass_0xc5ad34();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582360));
        }
        return x0;
        // 0xc5ac04..0xc5ac6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc5ae84 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc5ae84..0xc5ae8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc5ce34 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantElectriciteaSubSystem;
        RtWeakPtr_Reset_0x14d9154((this + 40));
        x21 = (int64_t)(this->m_sparkingZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_sparkingZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 64));
                    x20 = (int64_t)((x20 - 64));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_sparkingZombies);
                goto loc_c5ce94;
            }
            x0 = (int64_t)(x21);
            loc_c5ce94:
            this->m_sparkingZombies_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc5ce34..0xc5ceb0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc5ceb0 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantElectriciteaSubSystem;
        RtWeakPtr_Reset_0x14d9154((this + 40));
        x21 = (int64_t)(this->m_sparkingZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_sparkingZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 64));
                    x20 = (int64_t)((x20 - 64));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_sparkingZombies);
                goto loc_c5cf10;
            }
            x0 = (int64_t)(x21);
            loc_c5cf10:
            this->m_sparkingZombies_end = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xc5ceb0..0xc5cf34: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xc5b4f4 (412 bytes, 103 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this->m_sparkingZombies_end - this->m_sparkingZombies));
        if (((int32_t)(((uint64_t)((x0->m_sparkingZombies_end - x0->m_sparkingZombies)) >> 6))) >= 1) {
            x23 = (int64_t)((((int64_t)((uint64_t)(x8) << 26)) >> 32));
            x25 = (int64_t)(&vtable_TimeMgr);
            x26 = (int64_t)(&vtable_TimeMgr);
            s8 = (float)(0.5f);
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                x27 = (int64_t)((x23 - 1));
                if (x20 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    auto call_3_2 = memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = x26;
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)(call_3_1);
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), *(float*)(((this->m_sparkingZombies + (x27 << 6)) + 0x14))); // 0xc5b584
                x21 = (int64_t)((this->m_sparkingZombies + (x27 << 6)));
                x22 = (int64_t)(((this->m_sparkingZombies + (x27 << 6)) + 0x14));
                s0 = (float)(*(float*)(((this->m_sparkingZombies + (x27 << 6)) + 0x14)));
                if (*(float*)((char*)(x20) + 0x24) >= *(float*)((x21 + 0x14))) {
                    if (x20 == 0) {
                        auto call_6_1 = operator_new@plt(104);
                        auto call_6_2 = memset@plt(call_6_1, 0, 104);
                        *(int64_t*)((char*)(x24) + 0x10) = call_6_1;
                        *(int64_t*)(call_6_1) = (x25 + 16);
                        x0 = (int64_t)(call_6_2);
                        x20 = (int64_t)(call_6_1);
                        s0 = (float)(*(float*)(x22));
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), (s0 + s8)); // 0xc5b5c0
                    if (*(float*)((char*)(x20) + 0x24) < (s0 + s8)) {
                        auto call_8_1 = sub_c5bdfc(x0, x21);
                        x0 = (int64_t)(call_8_1);
                    } else {
                        sub_c5b690(this, x21);
                        x20 = (int64_t)((this->m_sparkingZombies + (x27 << 6)));
                        x21 = (int64_t)(((this->m_sparkingZombies + (x27 << 6)) + 64));
                        x28 = (int64_t)(this->m_sparkingZombies_end);
                        if ((x20 + 64) != x28) {
                            do {
                                auto call_10_1 = sub_14d91c8(x20, (x20 + 64));
                                *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x20) + 0x48);
                                *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x50)));
                                *(__int128*)((char*)(x20) + 0x14) = *(__int128*)((char*)(x20) + 0x54);
                                *(__int128*)((char*)(x20) + 0x24) = *(__int128*)((char*)(x20) + 0x64);
                                *(int64_t*)((char*)(x20) + 0x34) = *(int64_t*)((char*)(x20) + 0x74);
                                bool cond_10 = ((x20 + 128) != x28);
                                x0 = (int64_t)(call_10_1);
                                int64_t prev_x20_10 = x20;
                                x20 = (int64_t)((x20 + 64));
                                x22 = (int64_t)((prev_x20_10 + 64));
                            } while (cond_10);
                            x20 = (int64_t)(x22);
                            x21 = (int64_t)(this->m_sparkingZombies_end);
                            if (x21 == x20) goto loc_c5b660;
                        }
                        do {
                            auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x21 - 64));
                            x0 = (int64_t)(call_12_1);
                            x21 = (int64_t)((x21 - 64));
                        } while (x20 != x21);
                        loc_c5b660:
                        this->m_sparkingZombies_end = x20;
                    }
                }
                bool cond_14 = (x23 > 1);
                x23 = (int64_t)(x27);
            } while (cond_14);
        }
        return x0;
        // 0xc5b4f4..0xc5b690: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x86ec3c (380 bytes, 95 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ec3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_10 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86edb8);
        local_28 = (int64_t)(*(int64_t*)(arg2));
        *(float*)(&local_34) = (farg0 * farg0);
        sub_8721ec(((char*)(&local_8) + 8), &local_38, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_10);
                goto loc_86ed30;
            }
            x0 = (int64_t)(arg0);
            loc_86ed30:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86ec3c..0x86edb8: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x86edb8 (72 bytes, 18 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86edb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            double fv1_1 = simd_pack_f32x2((*(float*)((char*)(x1) + 0x1c) - *(float*)((char*)(x0) + 0x4)), (*(float*)((char*)(x1) + 0x20) - *(float*)((char*)(x0) + 0x8)));
            float vl1_2_x = ((*(float*)((char*)(x1) + 0x1c) - *(float*)((char*)(x0) + 0x4)) * (*(float*)((char*)(x1) + 0x1c) - *(float*)((char*)(x0) + 0x4)));
            float vl1_3_y = ((*(float*)((char*)(x1) + 0x20) - *(float*)((char*)(x0) + 0x8)) * (*(float*)((char*)(x1) + 0x20) - *(float*)((char*)(x0) + 0x8)));
            float fv1_4 = (((*(float*)((char*)(x1) + 0x18) - *(float*)(x0)) * (*(float*)((char*)(x1) + 0x18) - *(float*)(x0))) + simd_pack_f32x2(vl1_2_x, vl1_3_y));
            nzcv = arm64_fcmp_nzcv((fv1_4 + vl1_3_y), *(float*)((char*)(x0) + 0xc)); // 0x86edec
            return ((fv1_4 + vl1_3_y) <= *(float*)((char*)(x0) + 0xc));
        }
        return 0;
        // 0x86edb8..0x86ee00: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x87278c (28 bytes, 7 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87278c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x87278c..0x8727a8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xafea5c (312 bytes, 78 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_afea5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt(arg0, 0, 120);
        sub_5afa28(arg0, g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 24), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 48), "idle", 4);
        sub_5afa28((arg0 + 72), "lightningreed_bolt_start", 24);
        auto call_0_6 = sub_5afa28((arg0 + 96), "lightningreed_bolt_middle", 25);
        *(float*)((char*)(arg0) + 0x78) = 10.0f;
        *(float*)((char*)(arg0) + 0x7c) = 10.0f;
        return call_0_6;
        // 0xafea5c..0xafeb94: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xc5ab9c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto PlantElectriciteaSubSystem_getRtClass_0xc5ab9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582360));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582360) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("PlantElectriciteaSubSystem", call_1_2, &PlantElectriciteaSubSystem_construct_0xc5ac6c);
            SparkingZombieTracker_registerClass_0xc5ad34();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582360));
        }
        return x0;
        // 0xc5ab9c..0xc5ac04: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc5ac6c (200 bytes, 50 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto PlantElectriciteaSubSystem_construct_0xc5ac6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantElectriciteaSubSystem;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 40));
        return call_0_1;
        // 0xc5ac6c..0xc5ad34: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0xc5ad34 (336 bytes, 84 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto SparkingZombieTracker_registerClass_0xc5ad34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SparkingZombieTracker";
                x0->vfunc_5(sp, &SparkingZombieTracker_buildSymbols_0xc5ae8c, 64, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xa) = *(__int128*)((char*)("PlantElectriciteaSubSystem") + 0xa);
                *(__int128*)(call_6_1) = *(__int128*)("PlantElectriciteaSubSystem");
                *(uint8_t*)((char*)(call_6_1) + 0x1a) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &PlantElectriciteaSubSystem_buildSymbols_0xc5b290, 48, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xc5ad34..0xc5ae84: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xc5ae8c (1028 bytes, 257 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto SparkingZombieTracker_buildSymbols_0xc5ae8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        local_20 = 12;
        local_8 = 0;
        local_8 = 34;
        local_28 = 0;
        local_30 = 0;
        std::string sso_8 = "RtWeakPtr<Zombie>";
        sub_161b388(&sso_8, /* sret_x8= */ &local_40);
        auto call_0_2 = sub_161b22c(arg0, &local_40);
        auto vcall_0_3 = arg0->vfunc_10(3, call_0_2, 0);
        x21 = (int64_t)(vcall_0_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_20, 0, x21);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_40 = "RootPosition";
        std::string sso_20 = "SexyVector3";
        auto call_6_1 = sub_161b22c(arg0, &sso_20);
        arg0->vfunc_13(arg1, &sso_40, 8, call_6_1);
        sso_40 = "BurstTime";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 20, vcall_10_1);
        sso_40 = "ResistancePiercing";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 24, vcall_12_1);
        local_40 = 0;
        local_50 = 0;
        local_40 = 10;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_14_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_14_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_14_1) + 0xb) = *(__int128*)((char*)("ElectriciteaBurstProperties") + 0xb);
        *(__int128*)(call_14_1) = *(__int128*)("ElectriciteaBurstProperties");
        *(uint8_t*)((char*)(call_14_1) + 0x1b) = 0;
        auto call_14_2 = sub_161b22c(arg0, &local_20);
        auto vcall_14_3 = arg0->vfunc_13(arg1, &local_40, 28, call_14_2);
        x0 = (int64_t)(vcall_14_3);
        if (((local_20) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_15_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xc5ae8c..0xc5b290: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (5 unwind)
    }

    // helper @ 0xc5b290 (612 bytes, 153 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto PlantElectriciteaSubSystem_buildSymbols_0xc5b290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_20 = "GameSubSystem";
        auto vcall_0_1 = arg0->vfunc_11(&sso_20);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582360));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x360) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("PlantElectriciteaSubSystem", call_3_2, &PlantElectriciteaSubSystem_construct_0xc5ac6c);
            SparkingZombieTracker_registerClass_0xc5ad34();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x360));
        }
        sub_163b0dc(x0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x360));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x360) = call_5_1;
            auto call_5_2 = GameSubSystem_getRtClass_0xd84eec();
            call_5_1->vfunc_8("PlantElectriciteaSubSystem", call_5_2, &PlantElectriciteaSubSystem_construct_0xc5ac6c);
            SparkingZombieTracker_registerClass_0xc5ad34();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x360));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        sso_20 = "m_sparkingZombies";
        local_0 = 0;
        local_10 = 0;
        auto call_6_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_1);
        *(uint16_t*)((char*)(call_6_1) + 0x20) = 15986;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_6_1) = *(__int128*)("std::vector<SparkingZombieTracker>");
        *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("std::vector<SparkingZombieTracker>") + 0x10);
        *(uint8_t*)((char*)(call_6_1) + 0x22) = 0;
        auto call_6_2 = sub_c5cf34(arg0, sp);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &sso_20, 16, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xc5b290..0xc5b4f4: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xc5b690 (1900 bytes, 475 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c5b690(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_148 = 0, local_158 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 0;
        x19 = (int64_t)(this->m_sparkingZombies);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(this->m_sparkingZombies_end);
        if (x19 != x19_end) {
            x23 = (int64_t)(((char*)(&local_e8) + 8));
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_e8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_e8, x19);
                *(int32_t*)((char*)(x23) + 0x30) = ((int32_t)(*(int32_t*)((char*)(x19) + 0x38)));
                *(__int128*)((char*)(x23) + 0x20) = *(__int128*)((char*)(x19) + 0x28);
                *(__int128*)((char*)(x23) + 0x10) = *(__int128*)((char*)(x19) + 0x18);
                *(__int128*)(x23) = *(__int128*)((char*)(x19) + 0x8);
                RtWeakPtr_InitNull_0x14d90dc(&local_a8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_a8, &local_e8);
                x0 = (int64_t)(local_d8);
                if ((uint64_t)(x0) < (uint64_t)(local_e0)) {
                    sub_14d90ec(x0, &local_a8);
                    local_d8 = (int64_t)((local_d8 + 8));
                } else {
                    sub_7ca3c0(&local_d0, &local_a8);
                }
                RtWeakPtr_Reset_0x14d9154(&local_a8);
                RtWeakPtr_Reset_0x14d9154(&local_e8);
                x19 = (int64_t)((x19 + 64));
            } while (x19 != x21);
        }
        local_c0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        *(__int128*)(&local_30) = *(int64_t*)((char*)(arg1) + 0x8);
        auto call_6_1 = sub_870fcc(&local_90, &local_d0);
        auto call_6_2 = sub_c5c9b8(call_6_1, ((int32_t)(*(int32_t*)((char*)(arg1) + 0x1c))), ((int32_t)(*(float*)((char*)(arg1) + 0x20))), &local_90, *(__int128*)(&local_30), *(float*)(&local_34), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))), /* sret_x8= */ &local_a8);
        x0 = (int64_t)(call_6_2);
        x19 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        x21 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x1c));
        x27 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x34));
        x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x2c));
        s8 = (float)(*(float*)((char*)(arg1) + 0x28));
        s9 = (float)(*(float*)((char*)(arg1) + 0x38));
        if (x21 != 0) {
            if (arg1 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(local_90);
                goto loc_c5b810;
            }
            x0 = (int64_t)(x21);
            loc_c5b810:
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        if (x24 == x23) {
            loc_c5b824: // loop header
            if (x23 == 0) goto loc_c5bb48;
            if (x23 == x24) goto loc_c5bb3c;
            do {
                RtWeakPtr_Reset_0x14d9154((x24 - 8));
                x24 = (int64_t)((x24 - 8));
            } while (x23 != x24);
            x0 = (int64_t)(local_a8);
            goto loc_c5bb40;
        }
        local_30 = (int64_t)(((char*)(&local_e8) + 48));
        local_20 = (int64_t)(((char*)(&local_e8) + 96));
        local_28 = (int64_t)(((char*)(&local_e8) + 72));
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        x20 = 0;
        x21 = 0;
        x25 = (int64_t)(((char*)(&local_e8) + 24));
        x26 = (int64_t)((&local_58 | 1));
        do {
            auto call_23_1 = RtObjectIdMgr_GetInstance_0x14d925c((x23 + x21));
            x0 = (int64_t)(call_23_1);
            x23 = (int64_t)((x23 + x21));
            if (((x0) & 1) != 0) {
                x24 = (int64_t)RtWeakPtr_Resolve(x23);
                x0 = (int64_t)(call_28_1);
                if (x23 != 0) {
                    sub_afea5c(&local_e8);
                    sub_5afa28(&local_e8, "POPANIM_EFFECTS_ELECTRICI_TEA_BOLT", 34);
                    sub_5afa28(x25, "POPANIM_EFFECTS_LIGHTNINGREED_HIT", 33);
                    sub_5afa28(local_30, "idle", 4);
                    sub_5afa28(local_28, "lightningreed_bolt_start_med", 28);
                    sub_5afa28(local_20, "lightningreed_bolt_middle_large", 31);
                    auto call_29_7 = LightningBolt_getRtClass_0x11008d0();
                    auto call_29_8 = sub_8ae4cc(call_29_7, 66, 1);
                    sub_628058(call_29_8, &local_c0);
                    local_70 = 0;
                    local_80 = 0;
                    auto call_29_10 = operator_new@plt(48);
                    *(uint16_t*)((char*)(call_29_10) + 0x20) = 21580;
                    *(__int128*)(call_29_10) = *(__int128*)("POPANIM_EFFECTS_ELECTRICI_TEA_BOLT");
                    *(__int128*)((char*)(call_29_10) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ELECTRICI_TEA_BOLT") + 0x10);
                    local_58 = 0;
                    local_58 = 24;
                    local_80 = (int64_t)(call_29_10);
                    *(__int128*)(&local_70) = *(__int128*)(&local_10);
                    *(uint8_t*)((char*)(call_29_10) + 0x22) = 0;
                    local_68 = 0;
                    *(int32_t*)((char*)(x26) + 0x8) = 0x61657469;
                    *(int64_t*)(x26) = *(int64_t*)("electricitea");
                    sub_1101250(call_29_8, ((int32_t)x19), &local_70, &local_58, d8);
                    x24 = (int64_t)(call_29_8);
                    if (((local_58) & 1) != 0) {
                        operator_delete@plt(local_68);
                    }
                    if (((local_70) & 1) != 0) {
                        operator_delete@plt(local_80);
                    }
                    *(int64_t*)((char*)(x24) + 0x158) = x28;
                    *(int32_t*)((char*)(x24) + 0x160) = ((int32_t)x27);
                    RtWeakPtr_InitNull_0x14d90dc(&local_50);
                    sub_134d92c(x24, &local_e8, &local_50, d9);
                    RtWeakPtr_Reset_0x14d9154(&local_50);
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + x21));
                    RtWeakPtr_InitNull_0x14d90dc(&local_70);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_70, &local_48);
                    x24->vfunc_50(&local_70);
                    RtWeakPtr_Reset_0x14d9154(&local_70);
                    auto call_33_10 = RtWeakPtr_Reset_0x14d9154(&local_48);
                    x0 = (int64_t)(call_33_10);
                    x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x190));
                    if (((local_148) & 1) != 0) goto loc_c5b890;
                    if (((local_130) & 1) != 0) goto loc_c5b8a0;
                    loc_c5bafc:
                    if (((local_118) & 1) != 0) goto loc_c5b8b0;
                    loc_c5bb04:
                    if (((local_100) & 1) != 0) goto loc_c5b8c0;
                    loc_c5bb0c:
                    if (((local_e8) & 1) != 0) {
                        loc_c5bb14:
                        auto call_38_1 = operator_delete@plt(local_f8);
                        x0 = (int64_t)(call_38_1);
                    }
                }
            }
            loc_c5bb1c:
            x20 = (int64_t)((x20 + 1));
            x21 = (int64_t)((x21 + 8));
        } while ((uint64_t)(((int64_t)((x24 - x23)) >> 3)) > (uint64_t)(x20));
        goto loc_c5b824;
        loc_c5b890: // loop header
        auto call_18_1 = operator_delete@plt(local_158);
        x0 = (int64_t)(call_18_1);
        if (((local_130) & 1) != 0) {
            loc_c5b8a0: // loop header
            auto call_19_1 = operator_delete@plt(local_140);
            x0 = (int64_t)(call_19_1);
            if (((local_118) & 1) == 0) goto loc_c5bb04;
            loc_c5b8b0: // loop header
            auto call_20_1 = operator_delete@plt(local_128);
            x0 = (int64_t)(call_20_1);
            if (((local_100) & 1) == 0) goto loc_c5bb0c;
            loc_c5b8c0: // loop header
            auto call_21_1 = operator_delete@plt(local_110);
            x0 = (int64_t)(call_21_1);
            if (((local_e8) & 1) != 0) goto loc_c5bb14;
            goto loc_c5bb1c;
        }
        goto loc_c5bafc;
        loc_c5bb3c:
        x0 = (int64_t)(x23);
        loc_c5bb40:
        auto call_42_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_42_1);
        loc_c5bb48:
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_d0);
                goto loc_c5bb7c;
            }
            x0 = (int64_t)(x20);
            loc_c5bb7c:
            auto call_48_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_48_1);
        }
        return x0;
        // 0xc5b690..0xc5bdfc: 475 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 44 stack-frame save/restore/adjust; 112 basic blocks (12 unwind)
    }

    // helper @ 0xc5bdfc (1196 bytes, 299 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5bdfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x20) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x19 = (int64_t)(call_1_1);
        }
        std::string sso_18 = "electricitea";
        auto call_2_1 = sub_5badac((x19 + 8), &sso_18);
        x20 = (int64_t)(call_2_1);
        if ((x19 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sp);
        }
        auto call_7_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_7_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x19 != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_c3cdc4(x19, 0);
                local_18 = 0;
                memset@plt(((char*)(&local_18) + 24), 0, 100);
                x19 = (int64_t)RtWeakPtr_Resolve(sp);
                x0 = (int64_t)(((char*)(&local_18) + 96));
                if (x0 != (x19 + 120)) {
                    sub_644574(x0, *(int64_t*)((char*)(x19) + 0x78), *(int64_t*)((char*)(x19) + 0x80));
                }
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                x19->vfunc_36(&local_18);
                if (x19 != 0) {
                    x8 = (int64_t)(local_80);
                    if (x8 != x19) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (x19 != x8);
                        x0 = (int64_t)(local_78);
                        goto loc_c5c10c;
                    }
                    x0 = (int64_t)(x19);
                    loc_c5c10c:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_60);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_48);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_30);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_42_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_42_2);
        return x0;
        // 0xc5bdfc..0xc5c2a8: 299 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 78 basic blocks (11 unwind)
    }

    // helper @ 0xc5c2ac (300 bytes, 75 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5c2ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0;
        if (arg1 != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg1 + 8));
            x21 = (int64_t)((arg1 + 8));
            if (((call_1_1) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                if (x20 != 0) {
                    auto call_7_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_7_2 = arg1->vfunc_4(call_7_1);
                    if (((vcall_7_2) & 1) == 0) goto loc_c5c3b4;
                    auto call_8_1 = sub_c56a54(arg1, 13);
                    if (((call_8_1) & 1) == 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) == 0) {
                            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x173))) & (1ULL << 1)) == 0) {
                                auto call_11_1 = sub_c3e258(arg1);
                                x8 = (int64_t)((((int32_t)(call_11_1)) ^ 1));
                                goto loc_c5c38c;
                            }
                        }
                    }
                }
            }
        }
        x8 = 0;
        loc_c5c38c: // loop header
        return (((int32_t)x8) & 1);
        loc_c5c3b4:
        x8 = 1;
        goto loc_c5c38c;
        // 0xc5c2ac..0xc5c3d8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xc5c9b8 (928 bytes, 232 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5c9b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_8 = 0;
        *(float*)(&local_48) = farg0;
        *(float*)(&local_4c) = farg1;
        *(float*)(&local_50) = farg2;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg3);
        if (((int32_t)(x20)) >= 1) {
            local_30 = 0;
            local_38 = 0;
            sub_86ec3c(&local_30, 2, &local_48, ((float)((int32_t)(((int32_t)((((int32_t)x2) << 6)))))));
            auto call_1_2 = sub_c5cd58(local_30, local_38);
            x0 = (int64_t)(call_1_2);
            s8 = (float)(((float)((int32_t)(((int32_t)((((int32_t)x2) << 6)))))));
            if (x25 != x26) {
                x27 = (int64_t)(((int32_t)(x20)));
                do {
                    auto call_3_1 = sub_c5c2ac(x0, *(int64_t*)(x25));
                    x0 = (int64_t)(call_3_1);
                    x22 = (int64_t)(*(int64_t*)(x25));
                    if (((x0) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x22 + 8));
                        x22 = (int64_t)((x22 + 8));
                        x23 = (int64_t)(*(int64_t*)(x21));
                        x28 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                        loc_c5ca7c:
                        if (x28 != x23) {
                            auto call_7_1 = sub_5ab660(x23, &local_10);
                            if (((call_7_1) & 1) == 0) goto loc_c5ca78;
                        }
                        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                        x0 = (int64_t)(call_8_1);
                        if (*(int64_t*)((char*)(x21) + 0x8) == x23) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_28);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_28, x22);
                            RtWeakPtr_InitNull_0x14d90dc(&local_10);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_28);
                            x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                                sub_14d90ec(x0, &local_10);
                                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                            } else {
                                sub_7ca3c0(sret_x8, &local_10);
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_10);
                            auto call_12_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
                            x0 = (int64_t)(call_12_2);
                            if (((int64_t)((*(int64_t*)((char*)(sret_x8) + 0x8) - *(int64_t*)(sret_x8))) >> 3) == x27) goto loc_c5cc0c;
                        }
                    }
                    x25 = (int64_t)((x25 + 8));
                } while (x25 != x26);
            }
            local_10 = 0;
            local_18 = 0;
            sub_86ec3c(&local_10, 4, &local_48, d8);
            sub_c5cd58(local_10, local_18);
            if (x21 != x22) {
                x20 = (int64_t)(((int32_t)(x20)));
                do {
                    x23 = (int64_t)(*(int64_t*)(x21));
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x24))) & (1ULL << 1)) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x23 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_8);
                        x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            sub_14d90ec(x0, &local_28);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_7ca3c0(sret_x8, &local_28);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        if (((int64_t)((*(int64_t*)((char*)(sret_x8) + 0x8) - *(int64_t*)(sret_x8))) >> 3) == x20) goto loc_c5cbf8;
                    }
                    x21 = (int64_t)((x21 + 8));
                } while (x22 != x21);
                loc_c5cbf8:
            }
            if (x21 != 0) {
                operator_delete@plt(x21);
            }
            loc_c5cc0c:
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                local_38 = (int64_t)(x0);
                auto call_26_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_26_1);
            }
        }
        return x0;
        loc_c5ca78: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_c5ca7c;
        // 0xc5c9b8..0xc5cd58: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 61 basic blocks (9 unwind)
    }

    // helper @ 0xc5cd58 (220 bytes, 55 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5cd58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x19) + (x0 << 3));
                        *(int64_t*)((char*)(x19) + (x0 << 3)) = *(int64_t*)(x19);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xc5cd58..0xc5ce34: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xc5cf34 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5cf34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_SparkingZombieTracker;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc5cf34..0xc5d008: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1101250 (120 bytes, 30 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1101250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        *(int32_t*)((char*)(arg0) + 0x154) = ((int32_t)(arg1));
        *(float*)((char*)(arg0) + 0x184) = farg0;
        x0 = (int64_t)((arg0 + 392));
        x2 = (int64_t)(arg2);
        if (x0 != x2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), v1_1);
        }
        x0 = (int64_t)((arg0 + 416));
        if (x0 != arg3) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            auto call_3_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x1101250..0x11012c8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x134d92c (68 bytes, 17 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134d92c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_134d970((arg0 + 128));
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 256), arg2);
        *(float*)((char*)(arg0) + 0x10c) = farg0;
        return call_0_2;
        // 0x134d92c..0x134d970: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x134d970 (228 bytes, 57 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_134d970(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? (arg1 + 25) : *(int64_t*)((char*)(arg1) + 0x28));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_3, v1_4);
            auto v1_6 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? (arg1 + 49) : *(int64_t*)((char*)(arg1) + 0x40));
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x30)) >> 1) : *(int64_t*)((char*)(arg1) + 0x38));
            sub_5afa28((arg0 + 48), v1_6, v1_7);
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? (arg1 + 73) : *(int64_t*)((char*)(arg1) + 0x58));
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x48)) >> 1) : *(int64_t*)((char*)(arg1) + 0x50));
            sub_5afa28((arg0 + 72), v1_9, v1_10);
            auto v1_12 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? (arg1 + 97) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v1_13 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5afa28((arg0 + 96), v1_12, v1_13);
        }
        *(int64_t*)((char*)(arg0) + 0x78) = *(int64_t*)((char*)(arg1) + 0x78);
        return arg0;
        // 0x134d970..0x134da54: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x241e160) ---
    //   [0] 0xc5ac04  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc5ae84  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc5ce34  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc5ceb0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xc5b4f4  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
