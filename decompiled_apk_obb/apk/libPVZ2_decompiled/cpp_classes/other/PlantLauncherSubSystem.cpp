// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantLauncherSubSystem | VTable: 0x23a1a38 (15 virtual slots) | type_info 0x23a1ab0 | sizeof: 0x28 (40 bytes)
// C++ name: PlantLauncherSubSystem
// Inheritance (RTTI primary bases): PlantLauncherSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantLauncherSubSystem : public GameSubSystem {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_shots; // +0x10 (PlantLauncherSubSystem :: std::vector<PlantLauncherEntry>, default=[])
    int64_t m_shots_end; // +0x18 (PlantLauncherSubSystem::m_shots.__end_ :: int64_t)

    // vtable[0] @ 0x817340 (104 bytes, 26 instructions)
    // strings: ["PlantLauncherSubSystem"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571908));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571908) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("PlantLauncherSubSystem", call_1_2, &PlantLauncherSubSystem_construct_0x8173a8);
            PlantLauncherSubSystem_registerClass_0x817400();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571908));
        }
        return x0;
        // 0x817340..0x8173a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x817530 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x817530..0x817538: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x818680 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PlantLauncherSubSystem;
        x21 = (int64_t)(this->m_shots);
        if (x21 != 0) {
            x22 = (int64_t)(this->m_shots_end);
            if (x22 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 24));
                    RtWeakPtr_Reset_0x14d9154((x22 - 32));
                    RtWeakPtr_Reset_0x14d9154((x22 - 40));
                    x22 = (int64_t)((x22 - 40));
                } while (x21 != x22);
                x0 = (int64_t)(this->m_shots);
                goto loc_8186ec;
            }
            x0 = (int64_t)(x21);
            loc_8186ec:
            this->m_shots_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x818680..0x818708: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x818708 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PlantLauncherSubSystem;
        x21 = (int64_t)(this->m_shots);
        if (x21 != 0) {
            x22 = (int64_t)(this->m_shots_end);
            if (x22 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 24));
                    RtWeakPtr_Reset_0x14d9154((x22 - 32));
                    RtWeakPtr_Reset_0x14d9154((x22 - 40));
                    x22 = (int64_t)((x22 - 40));
                } while (x21 != x22);
                x0 = (int64_t)(this->m_shots);
                goto loc_818774;
            }
            x0 = (int64_t)(x21);
            loc_818774:
            this->m_shots_end = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x818708..0x818798: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x817f04 (376 bytes, 94 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int64_t)((this->m_shots_end - this->m_shots)) >> 3) * 0xcccccccccccccccd));
        if (((int32_t)((((int64_t)((x0->m_shots_end - x0->m_shots)) >> 3) * 0xcccccccccccccccd))) >= 1) {
            x22 = (int64_t)(((int32_t)(x8)));
            x24 = (int64_t)(&vtable_TimeMgr);
            x25 = 40;
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                x26 = (int64_t)((x22 - 1));
                if (x20 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    auto call_3_2 = memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = x24;
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)(call_3_1);
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), *(float*)((char*)((this->m_shots + (x26 * x25))) + 0x18)); // 0x817f9c
                x8 = (int64_t)(this->m_shots);
                if (*(float*)((char*)(x20) + 0x24) >= *(float*)((char*)((x8 + (x26 * x25))) + 0x18)) {
                    sub_81807c(x0, (x8 + ((x26 + (x26 << 2)) << 3)));
                    x20 = (int64_t)((this->m_shots + ((x26 + (x26 << 2)) << 3)));
                    x27 = (int64_t)(this->m_shots_end);
                    x28 = (int64_t)(((this->m_shots + ((x26 + (x26 << 2)) << 3)) + 40));
                    if ((x20 + 40) != x27) {
                        do {
                            sub_14d91c8(x20, (x20 + 40));
                            sub_14d91c8((x20 + 8), (x20 + 48));
                            auto call_6_3 = sub_14d91c8((x20 + 16), (x20 + 56));
                            *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x40)));
                            *(int64_t*)((char*)(x20) + 0x1c) = *(int64_t*)((char*)(x20) + 0x44);
                            *(int32_t*)((char*)(x20) + 0x24) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x4c)));
                            bool cond_6 = ((x20 + 80) != x27);
                            x0 = (int64_t)(call_6_3);
                            int64_t prev_x20_6 = x20;
                            x20 = (int64_t)((x20 + 40));
                            x21 = (int64_t)((prev_x20_6 + 40));
                        } while (cond_6);
                        x20 = (int64_t)(x21);
                        x28 = (int64_t)(this->m_shots_end);
                        if (x28 == x20) goto loc_818050;
                    }
                    do {
                        RtWeakPtr_Reset_0x14d9154((x28 - 24));
                        RtWeakPtr_Reset_0x14d9154((x28 - 32));
                        auto call_8_3 = RtWeakPtr_Reset_0x14d9154((x28 - 40));
                        x0 = (int64_t)(call_8_3);
                        x28 = (int64_t)((x28 - 40));
                    } while (x20 != x28);
                    loc_818050:
                    this->m_shots_end = x20;
                }
                bool cond_10 = (x22 > 1);
                x22 = (int64_t)(x26);
            } while (cond_10);
        }
        return x0;
        // 0x817f04..0x81807c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8172d8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto PlantLauncherSubSystem_getRtClass_0x8172d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571908));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571908) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("PlantLauncherSubSystem", call_1_2, &PlantLauncherSubSystem_construct_0x8173a8);
            PlantLauncherSubSystem_registerClass_0x817400();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571908));
        }
        return x0;
        // 0x8172d8..0x817340: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8173a8 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto PlantLauncherSubSystem_construct_0x8173a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantLauncherSubSystem;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0x8173a8..0x817400: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x817400 (304 bytes, 76 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto PlantLauncherSubSystem_registerClass_0x817400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantLauncherEntry";
                x0->vfunc_5(sp, &PlantLauncherEntry_buildSymbols_0x817538, 40, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "PlantLauncherSubSystem";
                auto vcall_6_1 = x0->vfunc_5(sp, &PlantLauncherSubSystem_buildSymbols_0x817a24, 40, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x817400..0x817530: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x817538 (1260 bytes, 315 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto PlantLauncherEntry_buildSymbols_0x817538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_31 = 0, local_35 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_51 = 0, local_55 = 0, local_57 = 0, local_58 = 0, local_60 = 0;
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
        local_30 = 0;
        local_38 = 0;
        local_30 = 10;
        local_31 = 0x6e616c50;
        local_35 = 116;
        local_18 = 0;
        local_20 = 0;
        local_18 = 38;
        local_40 = 0;
        local_28 = 0;
        local_29 = 0x3e7463;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        sub_161b388(&local_18, /* sret_x8= */ &local_50);
        auto call_6_2 = sub_161b22c(arg0, &local_50);
        auto vcall_6_3 = arg0->vfunc_10(3, call_6_2, 0);
        x21 = (int64_t)(vcall_6_3);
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
        auto call_12_1 = operator_new@plt(32);
        local_18 = 0;
        local_20 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        local_40 = (int64_t)(call_12_1);
        *(uint8_t*)((char*)(call_12_1) + 0x1a) = 0;
        local_28 = 0;
        *(__int128*)((char*)(call_12_1) + 0xa) = *(__int128*)((char*)("PlantLauncherPropertySheet") + 0xa);
        local_18 = 38;
        *(__int128*)(call_12_1) = *(__int128*)("PlantLauncherPropertySheet");
        local_29 = 0x3e7463;
        *(__int128*)(&local_19) = *(__int128*)(&local_0);
        sub_161b388(&local_18, /* sret_x8= */ &local_50);
        auto call_12_3 = sub_161b22c(arg0, &local_50);
        auto vcall_12_4 = arg0->vfunc_10(3, call_12_3, 0);
        x21 = (int64_t)(vcall_12_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_30, 16, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        std::string sso_50 = "LaunchTime";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 24, vcall_18_1);
        local_55 = 29797;
        local_51 = 0x67726154;
        local_30 = 0;
        local_38 = 0;
        local_30 = 10;
        local_31 = 0x6e696f50;
        local_58 = 0;
        local_60 = 0;
        local_50 = 12;
        local_57 = 0;
        local_40 = 0;
        local_35 = 116;
        auto call_20_1 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &local_50, 28, call_20_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_58 = 0;
        local_60 = 0;
        local_50 = 12;
        local_55 = 28271;
        local_51 = 0x70616557;
        local_57 = 0;
        auto vcall_24_1 = arg0->vfunc_7(6, 4);
        auto vcall_24_2 = arg0->vfunc_13(arg1, &local_50, 36, vcall_24_1);
        x0 = (int64_t)(vcall_24_2);
        if (((local_50) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0x817538..0x817a24: 315 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (6 unwind)
    }

    // helper @ 0x817a24 (616 bytes, 154 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto PlantLauncherSubSystem_buildSymbols_0x817a24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571908));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571908) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("PlantLauncherSubSystem", call_1_2, &PlantLauncherSubSystem_construct_0x8173a8);
            PlantLauncherSubSystem_registerClass_0x817400();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2571908));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571908));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2571908) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("PlantLauncherSubSystem", call_3_2, &PlantLauncherSubSystem_construct_0x8173a8);
            PlantLauncherSubSystem_registerClass_0x817400();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2571908));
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
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xf) = *(__int128*)((char*)("std::vector<PlantLauncherEntry>") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<PlantLauncherEntry>");
        *(uint8_t*)((char*)(call_6_2) + 0x1f) = 0;
        auto call_6_3 = sub_8187f4(arg0, sp);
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
        // 0x817a24..0x817c8c: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x81807c (1388 bytes, 347 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81807c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_58 = 0, local_60 = 0, local_6c = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 16));
        x21 = (int64_t)RtWeakPtr_Resolve((arg1 + 8));
        x0 = (int64_t)(call_8_1);
        if (x19 != 0) {
            if (x21 != 0) {
                x8 = (int64_t)(*(uint8_t*)(((*(int64_t*)((char*)(x19) + 0x98) + (*(int32_t*)((char*)(arg1) + 0x24) * 120)) + 0x48)));
                x24 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
                x25 = (int64_t)(*(int64_t*)((char*)(x19) + 0x98));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_818194;
                    goto loc_8181a0;
                }
                if (*(int64_t*)((char*)((x25 + (x24 * 120))) + 0x50) != 0) {
                    loc_818194:
                    sub_10b0608(x21, 0.0f);
                }
                loc_8181a0:
                x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x1c));
                if (((int32_t)(x22)) != -1) {
                    x0 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x20));
                    if (((int32_t)(x0)) != -1) goto loc_818214;
                }
                local_10 = 0;
                local_18 = (int64_t)((*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xd8) - 1));
                auto call_17_1 = sub_14ceebc();
                auto call_17_2 = sub_5ccfd0(&local_10, call_17_1, &local_10);
                local_10 = 0;
                local_18 = (int64_t)((*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc) - 1));
                auto call_17_3 = sub_14ceebc();
                auto call_17_4 = sub_5ccfd0(&local_10, call_17_3, &local_10);
                x0 = (int64_t)(call_17_4);
                x22 = (int64_t)(call_17_2);
                loc_818214:
                float fv18_1 = (*(float*)((char*)((x25 + (x24 * 120))) + 0x70) + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x22) << 6))) + 232)))))));
                float vl18_2_y = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x0) * 76))) + 222))))));
                double fv18_3 = simd_pack_f32x2((*(float*)((char*)(x19) + 0x1d0) + fv18_1), (*(float*)((char*)(x19) + 0x1d4) + vl18_2_y));
                *(float*)(&local_10) = (*(float*)((char*)(x19) + 0x1d0) + fv18_1);
                *(float*)(&local_14) = (*(float*)((char*)(x19) + 0x1d4) + vl18_2_y);
                *(float*)(&local_18) = (-*(float*)((char*)((x25 + (x24 * 120))) + 0x74));
                auto call_18_4 = RtObjectIdMgr_GetInstance_0x14d925c(arg1, fv18_3, simd_pack_f32x2(fv18_1, vl18_2_y), (-*(float*)((char*)((x25 + (x24 * 120))) + 0x74)), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x0) * 76))) + 222)))))));
                if (((call_18_4) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                    if (x22 != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                        if (*(int64_t*)((char*)(x22) + 0x100) == 0) {
                            if (*(int64_t*)((char*)(x22) + 0xf0) == 0) goto loc_8183b0;
                        }
                        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                        *(__int128*)(&local_6c) = *(__int128*)((char*)(x22) + 0xfc);
                        local_58 = (int64_t)(&vtable_Sexy_Delegate2wRet_bool_Sexy_SexyVector3_PlantLauncherProps_const);
                        *(__int128*)(&local_60) = *(__int128*)((char*)(x22) + 0xf0);
                        auto vcall_34_2 = ((RtObject*)(&local_58))->vfunc_34(&local_10, x19);
                        x0 = (int64_t)(vcall_34_2);
                        if (((x0) & 1) != 0) goto loc_818538;
                    }
                }
                loc_8183b0:
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, ((x25 + (x24 * 120)) + 8));
                auto call_35_3 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, x21, *(float*)(&local_10), *(float*)(&local_14), *(float*)(&local_18));
                RtWeakPtr_Reset_0x14d9154(&local_8);
                *(int32_t*)((char*)(call_35_3) + 0x24) = 1;
                x8 = (int64_t)(*(int32_t*)((char*)((x25 + (x24 * 120))) + 0x2c));
                x21 = (int64_t)(call_35_3);
                if (((int32_t)(x8)) != 0) {
                    *(float*)((char*)(x21) + 0xec) = ((float)((int32_t)x8));
                }
                x8 = (int64_t)(*(int32_t*)((char*)((x25 + (x24 * 120))) + 0x30));
                if (((int32_t)(x8)) != 0) {
                    *(float*)((char*)(x21) + 0xf0) = ((float)((int32_t)x8));
                }
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                x0 = (int64_t)(call_43_1);
                if (*(int64_t*)((char*)(x22) + 0xd0) == 0) {
                    if (*(int64_t*)((char*)(x22) + 0xc0) == 0) goto loc_818538;
                }
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                *(__int128*)(&local_3c) = *(__int128*)((char*)(x20) + 0xcc);
                local_28 = (int64_t)(&vtable_Sexy_Delegate2_Projectile_PlantLauncherProps_const);
                *(__int128*)(&local_30) = *(__int128*)((char*)(x20) + 0xc0);
                auto vcall_49_2 = ((RtObject*)(&local_28))->vfunc_28(x21, x19);
                x0 = (int64_t)(vcall_49_2);
            }
        }
        loc_818538:
        return x0;
        // 0x81807c..0x8185e8: 347 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 66 basic blocks (10 unwind)
    }

    // helper @ 0x8187f4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8187f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_PlantLauncherSubSystem_PlantLauncherEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x8187f4..0x8188c8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23a1a38) ---
    //   [0] 0x817340  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x817530  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x818680  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x818708  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x817f04  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
