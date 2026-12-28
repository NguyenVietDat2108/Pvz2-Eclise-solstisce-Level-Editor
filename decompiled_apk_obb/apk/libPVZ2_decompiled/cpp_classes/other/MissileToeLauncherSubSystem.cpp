// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MissileToeLauncherSubSystem | VTable: 0x246c9c8 (15 virtual slots) | type_info 0x246ca40 | sizeof: 0x28 (40 bytes)
// C++ name: MissileToeLauncherSubSystem
// Inheritance (RTTI primary bases): MissileToeLauncherSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MissileToeLauncherSubSystem : public GameSubSystem {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_shots; // +0x10 (MissileToeLauncherSubSystem :: std::vector<MissileToeLauncherEntry>, default=[])
    int64_t m_shots_end; // +0x18 (MissileToeLauncherSubSystem::m_shots.__end_ :: int64_t)

    // vtable[0] @ 0xf3afbc (104 bytes, 26 instructions)
    // strings: ["MissileToeLauncherSubSystem"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25874b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25874b8) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("MissileToeLauncherSubSystem", call_1_2, &MissileToeLauncherSubSystem_construct_0xf3b024);
            MissileToeLauncherSubSystem_registerClass_0xf3b07c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25874b8));
        }
        return x0;
        // 0xf3afbc..0xf3b024: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf3b1dc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf3b1dc..0xf3b1e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101ed40 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        this->vtable = &vtable_MissileToeLauncherSubSystem;
        x21 = (int64_t)(this->m_shots);
        if (x21 != 0) {
            x8 = (int64_t)(this->m_shots_end);
            if (x8 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 24));
                    RtWeakPtr_Reset_0x14d9154((x8 - 32));
                    x8 = (int64_t)((x8 - 32));
                } while (x21 != x8);
                x0 = (int64_t)(this->m_shots);
                goto loc_101eda4;
            }
            x0 = (int64_t)(x21);
            loc_101eda4:
            this->m_shots_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x101ed40..0x101edc0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101edc0 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        this->vtable = &vtable_MissileToeLauncherSubSystem;
        x21 = (int64_t)(this->m_shots);
        if (x21 != 0) {
            x8 = (int64_t)(this->m_shots_end);
            if (x8 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 24));
                    RtWeakPtr_Reset_0x14d9154((x8 - 32));
                    x8 = (int64_t)((x8 - 32));
                } while (x21 != x8);
                x0 = (int64_t)(this->m_shots);
                goto loc_101ee24;
            }
            x0 = (int64_t)(x21);
            loc_101ee24:
            this->m_shots_end = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x101edc0..0x101ee48: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xf3b95c (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this->m_shots_end - this->m_shots));
        if (((int32_t)(((uint64_t)((x0->m_shots_end - x0->m_shots)) >> 5))) >= 1) {
            x22 = (int64_t)((((int64_t)((uint64_t)(x8) << 27)) >> 32));
            x24 = (int64_t)(&vtable_TimeMgr);
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                x25 = (int64_t)((x22 - 1));
                if (x20 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    auto call_3_2 = memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = x24;
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)(call_3_1);
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), *(float*)((char*)((this->m_shots + (x25 << 5))) + 0x10)); // 0xf3b9dc
                x8 = (int64_t)(this->m_shots);
                if (*(float*)((char*)(x20) + 0x24) >= *(float*)((char*)((x8 + (x25 << 5))) + 0x10)) {
                    sub_f3ba9c(this, (x8 + (x25 << 5)));
                    x8 = (int64_t)(((this->m_shots + (x25 << 5)) + 32));
                    x20 = (int64_t)((this->m_shots + (x25 << 5)));
                    x26 = (int64_t)(this->m_shots_end);
                    if (x8 != x26) {
                        do {
                            sub_14d91c8(x20, (x20 + 32));
                            auto call_6_2 = sub_14d91c8((x20 + 8), (x20 + 40));
                            *(int32_t*)((char*)(x20) + 0x10) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x30)));
                            *(int64_t*)((char*)(x20) + 0x14) = *(int64_t*)((char*)(x20) + 0x34);
                            bool cond_6 = ((x20 + 64) != x26);
                            x0 = (int64_t)(call_6_2);
                            int64_t prev_x20_6 = x20;
                            x20 = (int64_t)((x20 + 32));
                            x21 = (int64_t)((prev_x20_6 + 32));
                        } while (cond_6);
                        x8 = (int64_t)(this->m_shots_end);
                        x20 = (int64_t)(x21);
                        if (x8 == x20) goto loc_f3ba74;
                    }
                    do {
                        RtWeakPtr_Reset_0x14d9154((x8 - 24));
                        auto call_8_2 = RtWeakPtr_Reset_0x14d9154((x8 - 32));
                        x0 = (int64_t)(call_8_2);
                        x8 = (int64_t)((x8 - 32));
                    } while (x20 != x8);
                    loc_f3ba74:
                    this->m_shots_end = x20;
                }
                bool cond_10 = (x22 > 1);
                x22 = (int64_t)(x25);
            } while (cond_10);
        }
        return x0;
        // 0xf3b95c..0xf3ba9c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf3af54 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto MissileToeLauncherSubSystem_getRtClass_0xf3af54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25874b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25874b8) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("MissileToeLauncherSubSystem", call_1_2, &MissileToeLauncherSubSystem_construct_0xf3b024);
            MissileToeLauncherSubSystem_registerClass_0xf3b07c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25874b8));
        }
        return x0;
        // 0xf3af54..0xf3afbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf3b024 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto MissileToeLauncherSubSystem_construct_0xf3b024(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_MissileToeLauncherSubSystem;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0xf3b024..0xf3b07c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf3b07c (352 bytes, 88 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto MissileToeLauncherSubSystem_registerClass_0xf3b07c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("MissileToeLauncherEntry") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("MissileToeLauncherEntry");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                x19->vfunc_5(sp, &MissileToeLauncherEntry_buildSymbols_0xf3b1e4, 32, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_6_1) + 0xb) = *(__int128*)((char*)("MissileToeLauncherSubSystem") + 0xb);
                *(__int128*)(call_6_1) = *(__int128*)("MissileToeLauncherSubSystem");
                *(uint8_t*)((char*)(call_6_1) + 0x1b) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &MissileToeLauncherSubSystem_buildSymbols_0xf3b590, 40, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xf3b07c..0xf3b1dc: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xf3b1e4 (940 bytes, 235 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto MissileToeLauncherEntry_buildSymbols_0xf3b1e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_35 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        local_30 = 0;
        local_38 = 0;
        local_30 = 10;
        local_31 = 0x656e774f;
        local_35 = 114;
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_40 = 0;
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
        ((auto(*)(...))(x23))(arg0, arg1, &local_30, 0, x21);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_6_1 = operator_new@plt(32);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("MissileToePropertySheet") + 0xf);
        *(__int128*)(call_6_1) = *(__int128*)("MissileToePropertySheet");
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
        std::string sso_50 = "LaunchTime";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 16, vcall_12_1);
        local_30 = 0;
        local_38 = 0;
        local_30 = 10;
        local_31 = 0x6e696f50;
        local_60 = 0;
        local_50 = 12;
        local_40 = 0;
        local_35 = 116;
        auto call_14_1 = sub_161b22c(arg0, &local_30);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &local_50, 20, call_14_1);
        x0 = (int64_t)(vcall_14_2);
        if (((local_30) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_15_1);
        }
        if (((local_50) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xf3b1e4..0xf3b590: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (4 unwind)
    }

    // helper @ 0xf3b590 (620 bytes, 155 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto MissileToeLauncherSubSystem_buildSymbols_0xf3b590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25874b8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25874b8) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("MissileToeLauncherSubSystem", call_1_2, &MissileToeLauncherSubSystem_construct_0xf3b024);
            MissileToeLauncherSubSystem_registerClass_0xf3b07c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25874b8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25874b8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25874b8) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("MissileToeLauncherSubSystem", call_3_2, &MissileToeLauncherSubSystem_construct_0xf3b024);
            MissileToeLauncherSubSystem_registerClass_0xf3b07c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25874b8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(int32_t*)((char*)(call_6_2) + 0x20) = ((int32_t)(0x3e797274 /* 0.24360067f */));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<MissileToeLauncherEntry>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<MissileToeLauncherEntry>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x24) = 0;
        auto call_6_3 = sub_102f8c4(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &local_20, 16, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xf3b590..0xf3b7fc: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xf3ba9c (676 bytes, 169 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f3ba9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 8));
        x0 = (int64_t)(call_8_1);
        if (x21 != 0) {
            x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x98));
            if (x19 != 0) {
                x8 = (int64_t)(*(uint8_t*)((x25 + 72)));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_f3bba4;
                    goto loc_f3bbb0;
                }
                if (*(int64_t*)((char*)(x25) + 0x50) != 0) {
                    loc_f3bba4:
                    sub_10b0608(x19, 0.0f);
                }
            }
            loc_f3bbb0:
            x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
            if (((int32_t)(x22)) != -1) {
                x20 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x18));
                if (((int32_t)(x20)) != -1) goto loc_f3bc28;
            }
            local_8 = 0;
            local_10 = (int64_t)((*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xd8) - 1));
            auto call_17_1 = sub_14ceebc();
            auto call_17_2 = sub_5ccfd0(&local_8, call_17_1, &local_8);
            local_8 = 0;
            local_10 = (int64_t)((*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc) - 1));
            auto call_17_3 = sub_14ceebc();
            auto call_17_4 = sub_5ccfd0(&local_8, call_17_3, &local_8);
            x20 = (int64_t)(call_17_4);
            x22 = (int64_t)(call_17_2);
            loc_f3bc28:
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x25 + 8));
            float fv18_3 = (*(float*)((char*)(x25) + 0x70) + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x22) << 6))) + 232)))))));
            float fv18_4 = (*(float*)((char*)(x21) + 0x1d4) + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) * 76))) + 222)))))));
            auto call_18_5 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, x19, (*(float*)((char*)(x21) + 0x1d0) + fv18_3), fv18_4, (-*(float*)((char*)(x25) + 0x74)));
            auto call_18_6 = RtWeakPtr_Reset_0x14d9154(sp);
            *(int32_t*)((char*)(call_18_5) + 0x24) = 1;
            auto call_18_7 = sub_f3bd40(call_18_6, call_18_5, *(float*)((char*)(x21) + 0x1d8), *(float*)((char*)(x21) + 0x1dc));
            x0 = (int64_t)(call_18_7);
            x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x2c));
            x19 = (int64_t)(call_18_5);
            if (((int32_t)(x8)) != 0) {
                *(float*)((char*)(x19) + 0xec) = ((float)((int32_t)x8));
            }
            x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x30));
            if (((int32_t)(x8)) != 0) {
                *(float*)((char*)(x19) + 0xf0) = ((float)((int32_t)x8));
            }
        }
        return x0;
        // 0xf3ba9c..0xf3bd40: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xf3bd40 (644 bytes, 161 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f3bd40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_30 = 0;
        local_20 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x100));
        x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x108) - *(int64_t*)((char*)(arg1) + 0x100)));
        x25 = 0x1555555555555555;
        if ((*(int64_t*)((char*)(arg1) + 0x108) - x21) != 0) {
            x26 = (int64_t)((((int64_t)(x22) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x26) > (uint64_t)(x25)) goto loc_f3bf68;
            auto call_2_1 = operator_new@plt(x22);
            local_30 = (int64_t)((call_2_1 + (x26 * 12)));
            x20 = (int64_t)(call_2_1);
            x23 = (int64_t)(((char*)(&local_20) + 8));
            if (x22 < 1) goto loc_f3be28;
            auto v3_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x22) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            memcpy@plt(x20, x21, x22);
            x22 = (int64_t)((x20 + (((uint64_t)(v3_1) >> 3) * 12)));
            if (x20 != x22) goto loc_f3be34;
            goto loc_f3be64;
        }
        x20 = 0;
        x23 = (int64_t)(((char*)(&local_20) + 8));
        if (0 == x22) {
        } else {
            loc_f3be34: // loop header
            x8 = (int64_t)(*(int32_t*)(x20));
            d0 = (double)(farg1);
            if (((int32_t)(x8)) != 1) {
                if (((int32_t)x8) != 0) goto loc_f3be54;
                d0 = (double)(farg0);
            }
            *(float*)((char*)(x20) + 0x4) = s0;
            *(float*)((char*)(x20) + 0x8) = s0;
            x22 = (int64_t)(*(int64_t*)(x23));
            loc_f3be54:
            x20 = (int64_t)((x20 + 12));
            if (x20 != x22) goto loc_f3be34;
        }
        loc_f3be64:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x0 = (int64_t)((x22 - x20));
        if (x0 != 0) {
            x26 = (int64_t)((((int64_t)(x0) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x26) > (uint64_t)(x25)) goto loc_f3bf70;
            auto call_16_1 = operator_new@plt(x0);
            local_18 = (int64_t)((call_16_1 + (x26 * 12)));
            x2 = (int64_t)((x22 - x20));
            x21 = (int64_t)(call_16_1);
            if (x2 < 1) goto loc_f3bef0;
            auto v17_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            memcpy@plt(x21, x20);
            local_10 = (int64_t)((x21 + (((uint64_t)(v17_1) >> 3) * 12)));
            x1 = (int64_t)(x21);
            goto loc_f3bef8;
        }
        x1 = 0;
        x21 = 0;
        loc_f3bef8:
        if ((arg1 + 256) != &local_8) {
            sub_7635c0();
            x1 = (int64_t)(x21);
        }
        if (x1 != 0) {
            local_10 = (int64_t)(x1);
            operator_delete@plt(x21);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            *(int64_t*)(x23) = x0;
            auto call_25_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        loc_f3be28:
        x22 = (int64_t)(x20);
        if (x22 == x22) goto loc_f3be64;
        goto loc_f3be34;
        loc_f3bef0:
        x1 = (int64_t)(x21);
        goto loc_f3bef8;
        loc_f3bf68:
        throw_length_error_0x5ac8b8(&local_20);
        loc_f3bf70:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xf3bd40..0xf3bfc4: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 39 basic blocks (2 unwind)
    }

    // helper @ 0x102f8c4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102f8c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_MissileToeLauncherSubSystem_MissileToeLauncherEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x102f8c4..0x102f998: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x246c9c8) ---
    //   [0] 0xf3afbc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf3b1dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101ed40  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101edc0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xf3b95c  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
