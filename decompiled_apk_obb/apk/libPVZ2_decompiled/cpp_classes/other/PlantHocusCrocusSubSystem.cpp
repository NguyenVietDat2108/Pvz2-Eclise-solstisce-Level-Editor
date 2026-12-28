// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantHocusCrocusSubSystem | VTable: 0x2480c48 (15 virtual slots) | type_info 0x2480cc0 | sizeof: 0x28 (40 bytes)
// C++ name: PlantHocusCrocusSubSystem
// Inheritance (RTTI primary bases): PlantHocusCrocusSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantHocusCrocusSubSystem : public GameSubSystem {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_zombieRecords; // +0x10 (PlantHocusCrocusSubSystem :: std::vector<ZombieWarpRecord>, default=[])
    int64_t m_zombieRecords_end; // +0x18 (PlantHocusCrocusSubSystem::m_zombieRecords.__end_ :: int64_t)

    // vtable[0] @ 0xfd27c8 (104 bytes, 26 instructions)
    // strings: ["PlantHocusCrocusSubSystem"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588000));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588000) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("PlantHocusCrocusSubSystem", call_1_2, &PlantHocusCrocusSubSystem_construct_0xfd2830);
            ZombieWarpRecord_registerClass_0xfd2888();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588000));
        }
        return x0;
        // 0xfd27c8..0xfd2830: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfd2cbc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfd2cbc..0xfd2cc4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1025188 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        this->vtable = &vtable_PlantHocusCrocusSubSystem;
        x21 = (int64_t)(this->m_zombieRecords);
        if (x21 != 0) {
            x8 = (int64_t)(this->m_zombieRecords_end);
            if (x8 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 24));
                    RtWeakPtr_Reset_0x14d9154((x8 - 32));
                    x8 = (int64_t)((x8 - 32));
                } while (x21 != x8);
                x0 = (int64_t)(this->m_zombieRecords);
                goto loc_10251ec;
            }
            x0 = (int64_t)(x21);
            loc_10251ec:
            this->m_zombieRecords_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1025188..0x1025208: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1025208 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        this->vtable = &vtable_PlantHocusCrocusSubSystem;
        x21 = (int64_t)(this->m_zombieRecords);
        if (x21 != 0) {
            x8 = (int64_t)(this->m_zombieRecords_end);
            if (x8 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 24));
                    RtWeakPtr_Reset_0x14d9154((x8 - 32));
                    x8 = (int64_t)((x8 - 32));
                } while (x21 != x8);
                x0 = (int64_t)(this->m_zombieRecords);
                goto loc_102526c;
            }
            x0 = (int64_t)(x21);
            loc_102526c:
            this->m_zombieRecords_end = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1025208..0x1025290: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xfd3544 (980 bytes, 245 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_zombieRecords);
        x22 = (int64_t)(this->m_zombieRecords_end);
        x28 = (int64_t)(__tp_idr_el0());
        if (x0->m_zombieRecords != x0->m_zombieRecords_end) {
            x23 = 0;
            x24 = 3;
            x25 = (int64_t)(g_data_0x1bf88f8);
            x28 = (int64_t)(&vtable_TimeMgr);
            do {
                auto call_10_1 = sub_5d8abc((x20 + 8));
                x0 = (int64_t)(call_10_1);
                if (((x0) & 1) != 0) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x18));
                    if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(3)) goto loc_fd36cc;
                    return ((auto(*)(...))((*(int32_t*)((char*)(x25) + (x8 << 2)) + x25)))(x0);
                }
                *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)x24);
                x23 = 1;
                loc_fd36cc:
                x20 = (int64_t)((x20 + 32));
            } while (x22 != x20);
            if ((((int32_t)x23) & 1) != 0) {
                x20 = (int64_t)(this->m_zombieRecords);
                x24 = (int64_t)(this->m_zombieRecords_end);
                if (x20_end != x20) {
                    x21 = (int64_t)(((char*)(&local_8) + 8));
                    x23 = (int64_t)(((char*)(&local_8) + 16));
                    loc_fd36f8: // loop header
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    RtWeakPtr_CopyAssign_0x14d920c(x21, (x20 + 8));
                    *(int32_t*)((char*)(x23) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x20 + 8)) + 0x10)));
                    *(int64_t*)(x23) = *(int64_t*)((char*)((x20 + 8)) + 0x8);
                    RtWeakPtr_Reset_0x14d9154(x21);
                    auto call_22_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
                    x0 = (int64_t)(call_22_6);
                    x22 = (int64_t)((x20 + 8));
                    if (((int32_t)(local_20)) != 3) {
                        x20 = (int64_t)((x22 + 24));
                        if (x20 != x24) goto loc_fd36f8;
                    }
                    if (x24 != x20) {
                        x21 = (int64_t)((x20 + 32));
                        if (x21 != x24) {
                            x22 = (int64_t)(((char*)(&local_8) + 8));
                            x25 = (int64_t)(((char*)(&local_8) + 16));
                            do {
                                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
                                RtWeakPtr_InitNull_0x14d90dc(x22);
                                RtWeakPtr_CopyAssign_0x14d920c(x22, (x21 + 8));
                                *(int64_t*)(x25) = *(int64_t*)((x21 + 0x10));
                                *(int32_t*)((char*)(x25) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x21 + 0x10)) + 0x8)));
                                RtWeakPtr_Reset_0x14d9154(x22);
                                auto call_27_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
                                x0 = (int64_t)(call_27_6);
                                x23 = (int64_t)((x21 + 8));
                                x26 = (int64_t)((x21 + 0x10));
                                if (((int32_t)(local_20)) != 3) {
                                    sub_14d91c8(x20, x21);
                                    auto call_28_2 = sub_14d91c8((x20 + 8), x23);
                                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)(x26);
                                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x8)));
                                    x0 = (int64_t)(call_28_2);
                                    x20 = (int64_t)((x20 + 32));
                                }
                                x21 = (int64_t)((x21 + 32));
                            } while (x24 != x21);
                        }
                    }
                }
                x8 = (int64_t)(this->m_zombieRecords_end);
                if (x20 != x8) {
                    x9 = (int64_t)((x8 - x20));
                    if ((x20 + x9) != x8) {
                        x22 = (int64_t)((((int64_t)(x9) >> 5) << 5));
                        x23 = (int64_t)((x8 - (((int64_t)(x9) >> 5) << 5)));
                        do {
                            sub_14d91c8(x20, (x20 + x22));
                            auto call_33_2 = sub_14d91c8((x20 + 8), ((x20 + x22) + 8));
                            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x20 + x22)) + 0x10);
                            *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)((x20 + x22)) + 0x18)));
                            x0 = (int64_t)(call_33_2);
                            x20 = (int64_t)((x20 + 32));
                        } while (x23 != x20);
                        x8 = (int64_t)(this->m_zombieRecords_end);
                    }
                    if (x8 != x20) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x8 - 24));
                            auto call_36_2 = RtWeakPtr_Reset_0x14d9154((x8 - 32));
                            x0 = (int64_t)(call_36_2);
                            x8 = (int64_t)((x8 - 32));
                        } while (x20 != x8);
                    }
                    this->m_zombieRecords_end = x20;
                }
            }
        }
        return x0;
        // 0xfd3544..0xfd3918: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc3574c (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3574c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc3574c..0xc35750: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3ec70 (276 bytes, 69 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0xc3ed84 (276 bytes, 69 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0xfd2760 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantHocusCrocusSubSystem_getRtClass_0xfd2760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588000));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588000) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("PlantHocusCrocusSubSystem", call_1_2, &PlantHocusCrocusSubSystem_construct_0xfd2830);
            ZombieWarpRecord_registerClass_0xfd2888();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588000));
        }
        return x0;
        // 0xfd2760..0xfd27c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfd2830 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto PlantHocusCrocusSubSystem_construct_0xfd2830(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantHocusCrocusSubSystem;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0xfd2830..0xfd2888: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xfd2888 (1076 bytes, 269 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto ZombieWarpRecord_registerClass_0xfd2888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 6;
        local_21 = 0x746968;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_21 = (int64_t)(((int32_t)((0x656e6f64 + 3))));
        local_30 = 0;
        local_25 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        x19 = 0x656e6f64;
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        std::string sso_20 = "reappearing";
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = (int64_t)(((int32_t)x19));
        local_25 = 0;
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                sso_20 = "ZombieWarpState";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_fd2b10;
            }
            x0 = (int64_t)(x19);
            loc_fd2b10:
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_1624024();
        if (call_27_1 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_20 = "ZombieWarpRecord";
                x0->vfunc_5(&sso_20, &ZombieWarpRecord_buildSymbols_0xfd2cc4, 32, 0);
            }
        }
        auto call_31_1 = sub_1624024();
        x0 = (int64_t)(call_31_1);
        if (x0 != 0) {
            auto call_32_1 = sub_162413c();
            x0 = (int64_t)(call_32_1);
            x19 = (int64_t)(call_32_1);
            if (x0 != 0) {
                auto call_33_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_33_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_33_1) + 0x9) = *(__int128*)((char*)("PlantHocusCrocusSubSystem") + 0x9);
                *(__int128*)(call_33_1) = *(__int128*)("PlantHocusCrocusSubSystem");
                *(uint8_t*)((char*)(call_33_1) + 0x19) = 0;
                auto vcall_33_2 = x19->vfunc_5(&local_20, &PlantHocusCrocusSubSystem_buildSymbols_0xfd30c4, 40, 0);
                x0 = (int64_t)(vcall_33_2);
                if (((local_20) & 1) != 0) {
                    auto call_34_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_34_1);
                }
            }
        }
        return x0;
        // 0xfd2888..0xfd2cbc: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 59 basic blocks (6 unwind)
    }

    // helper @ 0xfd2cc4 (1024 bytes, 256 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto ZombieWarpRecord_buildSymbols_0xfd2cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_19 = 0x6e616c50;
        local_1d = 116;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<Plant>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_0_2 = sub_161b22c(arg0, &local_30);
        auto vcall_0_3 = arg0->vfunc_10(3, call_0_2, 0);
        x21 = (int64_t)(vcall_0_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 0, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 12;
        local_1d = 25961;
        local_19 = 0x626d6f5a;
        local_0 = 0;
        local_0 = 34;
        local_20 = 0;
        local_28 = 0;
        sso_0 = "RtWeakPtr<Zombie>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_2 = sub_161b22c(arg0, &local_30);
        auto vcall_6_3 = arg0->vfunc_10(3, call_6_2, 0);
        x21 = (int64_t)(vcall_6_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 8, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        std::string sso_30 = "StartTime";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 16, vcall_12_1);
        sso_30 = "TeleportDuration";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 20, vcall_14_1);
        local_30 = 0;
        local_30 = 10;
        local_18 = 0;
        local_20 = 0;
        local_18 = 30;
        local_40 = 0;
        std::string sso_18 = "ZombieWarpState";
        auto call_16_1 = sub_161b22c(arg0, &sso_18);
        auto vcall_16_2 = arg0->vfunc_13(arg1, &local_30, 24, call_16_1);
        x0 = (int64_t)(vcall_16_2);
        if (((local_30) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xfd2cc4..0xfd30c4: 256 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // helper @ 0xfd30c4 (620 bytes, 155 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantHocusCrocusSubSystem_buildSymbols_0xfd30c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588000));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588000) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("PlantHocusCrocusSubSystem", call_1_2, &PlantHocusCrocusSubSystem_construct_0xfd2830);
            ZombieWarpRecord_registerClass_0xfd2888();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2588000));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588000));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588000) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("PlantHocusCrocusSubSystem", call_3_2, &PlantHocusCrocusSubSystem_construct_0xfd2830);
            ZombieWarpRecord_registerClass_0xfd2888();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2588000));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_20 = 30;
        local_0 = 0;
        local_10 = 0;
        sso_20 = "m_zombieRecords";
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xd) = *(__int128*)((char*)("std::vector<ZombieWarpRecord>") + 0xd);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<ZombieWarpRecord>");
        *(uint8_t*)((char*)(call_6_2) + 0x1d) = 0;
        auto call_6_3 = sub_1031c48(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &sso_20, 16, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xfd30c4..0xfd3330: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xfd3918 (692 bytes, 173 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fd3918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg1 + 8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg1 + 8));
        x20 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            *(int32_t*)((char*)(arg1) + 0x18) = 1;
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_c3ed84(x20, 0.0f);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_c4bbb4(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_c3cdc4(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_c40cc0(x20, 41, 0, 3.4028235e+38f, 0.0f);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto vcall_22_2 = x19->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) | 4)));
        x0 = (int64_t)(vcall_22_2);
        goto loc_fd3b6c;
        // 0xfd3918..0xfd3bcc: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0xfd3bcc (748 bytes, 187 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fd3bcc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_4 = 0;
        auto call_0_1 = sub_5d8abc((arg1 + 8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)((arg1 + 8));
        if (((x0) & 1) != 0) {
            *(int32_t*)((char*)(arg1) + 0x18) = 2;
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            auto call_1_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_28, x20);
            auto call_1_3 = sub_fd464c(call_1_2, &local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_1_5 = sub_ce4d8c();
            auto call_1_6 = Effect_PopAnim_getRtClass_0x1230edc();
            sub_aa1efc(call_1_5, call_1_6);
            auto call_1_8 = operator_new@plt(48);
            local_10 = (int64_t)(call_1_8);
            *(uint8_t*)((char*)(call_1_8) + 0x22) = 75;
            *(uint16_t*)((char*)(call_1_8) + 0x20) = 17217;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
            *(__int128*)(call_1_8) = *(__int128*)("POPANIM_EFFECTS_HOCUS_CROCUS_ATTACK");
            *(__int128*)((char*)(call_1_8) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_HOCUS_CROCUS_ATTACK") + 0x10);
            *(uint8_t*)((char*)(call_1_8) + 0x23) = 0;
            sub_105cef0(sp, /* sret_x8= */ &local_20);
            x21 = (int64_t)(call_1_10);
            d8 = (double)(call_1_3);
            d9 = (double)(d1);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_123251c(x19, x21, 0);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            *(float*)(&local_0) = s8;
            *(float*)(&local_4) = (s9 + -30.0f);
            sub_ac46dc(x19, sp, -1);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_11_2 = x20->vfunc_23();
            *(int32_t*)((char*)(x19) + 0x1c) = ((int32_t)((((int32_t)(vcall_11_2)) - 1)));
            sub_12325f8(x19, 1);
            std::string sso_0 = "FUMESHROOM_APPEAR";
            auto call_11_4 = sub_1232824(x19, sp, 0);
            x0 = (int64_t)(call_11_4);
        }
        return x0;
        // 0xfd3bcc..0xfd3eb8: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0xfd3eb8 (1288 bytes, 322 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fd3eb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg1) + 0x18) = 3;
        auto call_0_1 = sub_5d8abc((arg1 + 8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg1 + 8));
        if (((x0) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, x19);
            auto call_1_3 = sub_5d8abc(&local_20);
            if (((call_1_3) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                auto call_2_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
                sub_fd43c0(call_2_2, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                auto call_6_3 = RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
                auto call_6_4 = sub_fd464c(call_6_3, sp);
                *(float*)(&local_8) = call_6_4;
                *(float*)(&local_c) = s1;
                *(float*)(&local_10) = s2;
                x19->vfunc_13(&local_8);
                RtWeakPtr_Reset_0x14d9154(sp);
                x20 = (int64_t)(call_6_7);
                x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
                auto vcall_10_2 = x19->vfunc_3(0xc3574c);
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1));
                x21 = (int64_t)(*(int64_t*)(vcall_10_2));
                x23 = (int64_t)(*(int64_t*)((char*)(vcall_10_2) + 0x8));
                if (x21 != x23) {
                    do {
                        x21->vfunc_5(x20);
                        x21 = (int64_t)((x21 + 48));
                    } while (x23 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
                }
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x19);
                }
                x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
                sub_c3ec70(x19, 0.1f);
                x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
                sub_c4bbb4(x19, 0);
                x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
                sub_c420d0(x19, 58);
                x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
                auto call_31_2 = sub_c3e204(x19);
                if (((call_31_2) & 1) == 0) {
                    x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
                    x19->vfunc_62();
                }
                x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
                sub_c3cdc4(x19, 0);
            }
            auto call_42_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_42_1);
        }
        return x0;
        // 0xfd3eb8..0xfd43c0: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 70 basic blocks (19 unwind)
    }

    // helper @ 0xfd43c0 (652 bytes, 163 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fd43c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c3cdc4(x20, 0);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c420d0(x20, 58);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c420d0(x20, 41);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c420d0(x20, 13);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_21_2 = x19->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x28)))) >> 2) & 0x1));
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) & 0xfffffffb)));
            x0 = (int64_t)(vcall_21_2);
        }
        return x0;
        // 0xfd43c0..0xfd464c: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (8 unwind)
    }

    // helper @ 0xfd464c (356 bytes, 89 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fd464c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        s8 = (float)(0.0f);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_5_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_2, arg1, /* sret_x8= */ sp);
            auto call_5_4 = RtWeakPtr_IsNull_0x14d926c(sp);
            int64_t prev_x20_5 = x20;
            x20 = (int64_t)(call_5_2);
            s8 = (float)(*(float*)((char*)(prev_x20_5) + 0x20));
            if (((call_5_4) & 1) == 0) {
                auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_6_1)));
                x0 = (int64_t)(call_6_2);
                if (x0 != 0) {
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x19 = (int64_t)(call_7_1);
                    goto loc_fd4730;
                }
            }
            x19 = 0;
            loc_fd4730:
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_9_2 = sub_10b035c(x19, /* sret_x8= */ sp);
            x0 = (int64_t)(call_9_2);
        }
        return x0;
        // 0xfd464c..0xfd47b0: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x1031c48 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1031c48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombieWarpRecord;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1031c48..0x1031d1c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x2480c48) ---
    //   [0] 0xfd27c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfd2cbc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1025188  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1025208  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xfd3544  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
