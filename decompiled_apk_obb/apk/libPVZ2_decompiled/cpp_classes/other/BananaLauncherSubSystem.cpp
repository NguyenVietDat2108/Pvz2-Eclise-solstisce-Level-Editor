// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BananaLauncherSubSystem | VTable: 0x24473a8 (15 virtual slots) | type_info 0x2447420 | sizeof: 0x28 (40 bytes)
// C++ name: BananaLauncherSubSystem
// Inheritance (RTTI primary bases): BananaLauncherSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BananaLauncherSubSystem : public GameSubSystem {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_shots; // +0x10 (BananaLauncherSubSystem :: std::vector<BananaLauncherEntry>, default=[])
    int64_t m_shots_end; // +0x18 (BananaLauncherSubSystem::m_shots.__end_ :: int64_t)

    // vtable[0] @ 0xdffa78 (104 bytes, 26 instructions)
    // strings: ["BananaLauncherSubSystem"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586060));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586060) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("BananaLauncherSubSystem", call_1_2, &BananaLauncherSubSystem_construct_0xdffae0);
            BananaLauncherSubSystem_registerClass_0xdffb38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586060));
        }
        return x0;
        // 0xdffa78..0xdffae0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdffc88 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdffc88..0xdffc90: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101266c (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        this->vtable = &vtable_BananaLauncherSubSystem;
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
                goto loc_10126d0;
            }
            x0 = (int64_t)(x21);
            loc_10126d0:
            this->m_shots_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x101266c..0x10126ec: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10126ec (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        this->vtable = &vtable_BananaLauncherSubSystem;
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
                goto loc_1012750;
            }
            x0 = (int64_t)(x21);
            loc_1012750:
            this->m_shots_end = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x10126ec..0x1012774: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xe003f0 (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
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
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), *(float*)((char*)((this->m_shots + (x25 << 5))) + 0x10)); // 0xe00470
                x8 = (int64_t)(this->m_shots);
                if (*(float*)((char*)(x20) + 0x24) >= *(float*)((char*)((x8 + (x25 << 5))) + 0x10)) {
                    sub_e0052c(x0, (x8 + (x25 << 5)));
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
                        if (x8 == x20) goto loc_e00504;
                    }
                    do {
                        RtWeakPtr_Reset_0x14d9154((x8 - 24));
                        auto call_8_2 = RtWeakPtr_Reset_0x14d9154((x8 - 32));
                        x0 = (int64_t)(call_8_2);
                        x8 = (int64_t)((x8 - 32));
                    } while (x20 != x8);
                    loc_e00504:
                    this->m_shots_end = x20;
                }
                bool cond_10 = (x22 > 1);
                x22 = (int64_t)(x25);
            } while (cond_10);
        }
        return x0;
        // 0xe003f0..0xe0052c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdffa10 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto BananaLauncherSubSystem_getRtClass_0xdffa10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586060));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586060) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("BananaLauncherSubSystem", call_1_2, &BananaLauncherSubSystem_construct_0xdffae0);
            BananaLauncherSubSystem_registerClass_0xdffb38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586060));
        }
        return x0;
        // 0xdffa10..0xdffa78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdffae0 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto BananaLauncherSubSystem_construct_0xdffae0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_BananaLauncherSubSystem;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0xdffae0..0xdffb38: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xdffb38 (336 bytes, 84 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto BananaLauncherSubSystem_registerClass_0xdffb38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BananaLauncherEntry";
                x0->vfunc_5(sp, &BananaLauncherEntry_buildSymbols_0xdffc90, 32, 0);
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("BananaLauncherSubSystem") + 0xf);
                *(__int128*)(call_6_1) = *(__int128*)("BananaLauncherSubSystem");
                *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &BananaLauncherSubSystem_buildSymbols_0xe00030, 40, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xdffb38..0xdffc88: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xdffc90 (928 bytes, 232 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto BananaLauncherEntry_buildSymbols_0xdffc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_2d = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        local_28 = 0;
        local_30 = 0;
        local_28 = 10;
        local_29 = 0x656e774f;
        local_2d = 114;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_38 = 0;
        std::string sso_10 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_0_2 = sub_161b22c(arg0, &local_40);
        auto vcall_0_3 = arg0->vfunc_10(3, call_0_2, 0);
        x21 = (int64_t)(vcall_0_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_28, 0, x21);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        std::string sso_28 = "BananaPropertySheet";
        local_28 = 38;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 38;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_6_2 = sub_161b22c(arg0, &local_40);
        auto vcall_6_3 = arg0->vfunc_10(3, call_6_2, 0);
        x21 = (int64_t)(vcall_6_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_28, 8, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        std::string sso_40 = "LaunchTime";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 16, vcall_12_1);
        local_28 = 0;
        local_30 = 0;
        local_28 = 10;
        local_29 = 0x6e696f50;
        local_50 = 0;
        local_40 = 12;
        local_38 = 0;
        local_2d = 116;
        auto call_14_1 = sub_161b22c(arg0, &local_28);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &local_40, 20, call_14_1);
        x0 = (int64_t)(vcall_14_2);
        if (((local_28) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_15_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xdffc90..0xe00030: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (4 unwind)
    }

    // helper @ 0xe00030 (608 bytes, 152 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto BananaLauncherSubSystem_buildSymbols_0xe00030(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586060));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586060) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("BananaLauncherSubSystem", call_1_2, &BananaLauncherSubSystem_construct_0xdffae0);
            BananaLauncherSubSystem_registerClass_0xdffb38();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586060));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586060));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586060) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("BananaLauncherSubSystem", call_3_2, &BananaLauncherSubSystem_construct_0xdffae0);
            BananaLauncherSubSystem_registerClass_0xdffb38();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586060));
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
        *(uint8_t*)((char*)(call_6_2) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<BananaLauncherEntry>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<BananaLauncherEntry>") + 0x10);
        auto call_6_3 = sub_1028508(arg0, sp);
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
        // 0xe00030..0xe00290: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xe0052c (652 bytes, 163 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_e0052c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 8));
        x0 = (int64_t)(call_8_1);
        if (x21 != 0) {
            x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x98));
            if (x19 != 0) {
                x8 = (int64_t)(*(uint8_t*)((x24 + 72)));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_e00630;
                    goto loc_e0063c;
                }
                if (*(int64_t*)((char*)(x24) + 0x50) != 0) {
                    loc_e00630:
                    sub_10b0608(x19, 0.0f);
                }
            }
            loc_e0063c:
            x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x14));
            if (((int32_t)(x22)) != -1) {
                x20 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x18));
                if (((int32_t)(x20)) != -1) goto loc_e006b4;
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
            loc_e006b4:
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x24 + 8));
            float fv18_3 = (*(float*)((char*)(x24) + 0x70) + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x22) << 6))) + 232)))))));
            float fv18_4 = (*(float*)((char*)(x21) + 0x1d4) + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) * 76))) + 222)))))));
            auto call_18_5 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, x19, (*(float*)((char*)(x21) + 0x1d0) + fv18_3), fv18_4, (-*(float*)((char*)(x24) + 0x74)));
            auto call_18_6 = RtWeakPtr_Reset_0x14d9154(sp);
            *(int32_t*)((char*)(call_18_5) + 0x24) = 1;
            x0 = (int64_t)(call_18_6);
            x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0x2c));
            x19 = (int64_t)(call_18_5);
            if (((int32_t)(x8)) != 0) {
                *(float*)((char*)(x19) + 0xec) = ((float)((int32_t)x8));
            }
            x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0x30));
            if (((int32_t)(x8)) != 0) {
                *(float*)((char*)(x19) + 0xf0) = ((float)((int32_t)x8));
            }
        }
        return x0;
        // 0xe0052c..0xe007b8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0x1028508 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1028508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_BananaLauncherSubSystem_BananaLauncherEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1028508..0x10285dc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24473a8) ---
    //   [0] 0xdffa78  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdffc88  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101266c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10126ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xe003f0  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
