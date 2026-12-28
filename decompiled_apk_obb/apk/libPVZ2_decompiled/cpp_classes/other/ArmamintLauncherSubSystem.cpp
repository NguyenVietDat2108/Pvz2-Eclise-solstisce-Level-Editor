// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ArmamintLauncherSubSystem | VTable: 0x24734c8 (15 virtual slots) | type_info 0x2473540 | sizeof: 0x28 (40 bytes)
// C++ name: ArmamintLauncherSubSystem
// Inheritance (RTTI primary bases): ArmamintLauncherSubSystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ArmamintLauncherSubSystem : public GameSubSystem {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t m_shots; // +0x10 (ArmamintLauncherSubSystem :: std::vector<ArmamintLauncherEntry>, default=[])
    int64_t m_shots_end; // +0x18 (ArmamintLauncherSubSystem::m_shots.__end_ :: int64_t)

    // vtable[0] @ 0xf65a54 (104 bytes, 26 instructions)
    // strings: ["ArmamintLauncherSubSystem"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25877b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25877b8) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ArmamintLauncherSubSystem", call_1_2, &ArmamintLauncherSubSystem_construct_0xf65abc);
            ArmamintLauncherSubSystem_registerClass_0xf65b14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25877b8));
        }
        return x0;
        // 0xf65a54..0xf65abc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf65c64 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf65c64..0xf65c6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1020b7c (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ArmamintLauncherSubSystem;
        x21 = (int64_t)(this->m_shots);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_shots_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 24));
                    x20 = (int64_t)((x20 - 24));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_shots);
                goto loc_1020bd4;
            }
            x0 = (int64_t)(x21);
            loc_1020bd4:
            this->m_shots_end = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1020b7c..0x1020bf0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1020bf0 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ArmamintLauncherSubSystem;
        x21 = (int64_t)(this->m_shots);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_shots_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 24));
                    x20 = (int64_t)((x20 - 24));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_shots);
                goto loc_1020c48;
            }
            x0 = (int64_t)(x21);
            loc_1020c48:
            this->m_shots_end = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1020bf0..0x1020c6c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xf66280 (328 bytes, 82 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int64_t)((this->m_shots_end - this->m_shots)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if (((int32_t)((((int64_t)((x0->m_shots_end - x0->m_shots)) >> 3) * 0xaaaaaaaaaaaaaaab))) >= 1) {
            x23 = (int64_t)(((int32_t)(x8)));
            x25 = (int64_t)(&vtable_TimeMgr);
            x26 = 24;
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                x27 = (int64_t)((x23 - 1));
                if (x20 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    auto call_3_2 = memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = x25;
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)(call_3_1);
                }
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), *(float*)((char*)((this->m_shots + (x27 * x26))) + 0x8)); // 0xf66318
                x8 = (int64_t)(this->m_shots);
                if (*(float*)((char*)(x20) + 0x24) >= *(float*)((char*)((x8 + (x27 * x26))) + 0x8)) {
                    sub_f663c8(this, (x8 + ((x27 + (x27 << 1)) << 3)));
                    x20 = (int64_t)((this->m_shots + ((x27 + (x27 << 1)) << 3)));
                    x21 = (int64_t)(((this->m_shots + ((x27 + (x27 << 1)) << 3)) + 24));
                    x28 = (int64_t)(this->m_shots_end);
                    if ((x20 + 24) != x28) {
                        do {
                            auto call_6_1 = sub_14d91c8(x20, (x20 + 24));
                            *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x20)));
                            *(int64_t*)((char*)(x20) + 0xc) = *(int64_t*)((char*)(x20) + 0x24);
                            bool cond_6 = ((x20 + 48) != x28);
                            x0 = (int64_t)(call_6_1);
                            int64_t prev_x20_6 = x20;
                            x20 = (int64_t)((x20 + 24));
                            x22 = (int64_t)((prev_x20_6 + 24));
                        } while (cond_6);
                        x20 = (int64_t)(x22);
                        x21 = (int64_t)(this->m_shots_end);
                        if (x21 == x20) goto loc_f6639c;
                    }
                    do {
                        auto call_8_1 = RtWeakPtr_Reset_0x14d9154((x21 - 24));
                        x0 = (int64_t)(call_8_1);
                        x21 = (int64_t)((x21 - 24));
                    } while (x20 != x21);
                    loc_f6639c:
                    this->m_shots_end = x20;
                }
                bool cond_10 = (x23 > 1);
                x23 = (int64_t)(x27);
            } while (cond_10);
        }
        return x0;
        // 0xf66280..0xf663c8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf659ec (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto ArmamintLauncherSubSystem_getRtClass_0xf659ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25877b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25877b8) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ArmamintLauncherSubSystem", call_1_2, &ArmamintLauncherSubSystem_construct_0xf65abc);
            ArmamintLauncherSubSystem_registerClass_0xf65b14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25877b8));
        }
        return x0;
        // 0xf659ec..0xf65a54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf65abc (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto ArmamintLauncherSubSystem_construct_0xf65abc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_ArmamintLauncherSubSystem;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0xf65abc..0xf65b14: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf65b14 (336 bytes, 84 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto ArmamintLauncherSubSystem_registerClass_0xf65b14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ArmamintLauncherEntry";
                x0->vfunc_5(sp, &ArmamintLauncherEntry_buildSymbols_0xf65c6c, 24, 0);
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_6_1) + 0x9) = *(__int128*)((char*)("ArmamintLauncherSubSystem") + 0x9);
                *(__int128*)(call_6_1) = *(__int128*)("ArmamintLauncherSubSystem");
                *(uint8_t*)((char*)(call_6_1) + 0x19) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &ArmamintLauncherSubSystem_buildSymbols_0xf65f30, 40, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xf65b14..0xf65c64: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xf65c6c (708 bytes, 177 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto ArmamintLauncherEntry_buildSymbols_0xf65c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_19 = 0x656e774f;
        local_1d = 114;
        local_0 = 0;
        local_0 = 38;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<RtObject>";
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
        std::string sso_30 = "LaunchTime";
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 8, vcall_6_1);
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_19 = 0x6e696f50;
        local_40 = 0;
        local_30 = 12;
        local_28 = 0;
        local_1d = 116;
        auto call_8_1 = sub_161b22c(arg0, &local_18);
        auto vcall_8_2 = arg0->vfunc_13(arg1, &local_30, 12, call_8_1);
        x0 = (int64_t)(vcall_8_2);
        if (((local_18) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_9_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xf65c6c..0xf65f30: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xf65f30 (616 bytes, 154 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto ArmamintLauncherSubSystem_buildSymbols_0xf65f30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25877b8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25877b8) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ArmamintLauncherSubSystem", call_1_2, &ArmamintLauncherSubSystem_construct_0xf65abc);
            ArmamintLauncherSubSystem_registerClass_0xf65b14();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25877b8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25877b8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25877b8) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("ArmamintLauncherSubSystem", call_3_2, &ArmamintLauncherSubSystem_construct_0xf65abc);
            ArmamintLauncherSubSystem_registerClass_0xf65b14();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25877b8));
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
        *(uint16_t*)((char*)(call_6_2) + 0x20) = 15993;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<ArmamintLauncherEntry>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<ArmamintLauncherEntry>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x22) = 0;
        auto call_6_3 = sub_1030644(arg0, sp);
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
        // 0xf65f30..0xf66198: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xf663c8 (736 bytes, 184 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f663c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x0 = (int64_t)(call_4_1);
        if (x19 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((x19 + 312));
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_9_2);
            if (x21 != 0) {
                x8 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x21) + 0x98) + 0x48)));
                x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x98));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_f664f0;
                    goto loc_f664fc;
                }
                if (*(int64_t*)((char*)(x25) + 0x50) != 0) {
                    loc_f664f0:
                    sub_10b0608(x19, 0.0f);
                }
                loc_f664fc:
                x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
                if (((int32_t)(x22)) != -1) {
                    x20 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
                    if (((int32_t)(x20)) != -1) goto loc_f66574;
                }
                local_18 = 0;
                local_20 = (int64_t)((*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xd8) - 1));
                auto call_17_1 = sub_14ceebc();
                auto call_17_2 = sub_5ccfd0(&local_18, call_17_1, &local_18);
                local_18 = 0;
                local_20 = (int64_t)((*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc) - 1));
                auto call_17_3 = sub_14ceebc();
                auto call_17_4 = sub_5ccfd0(&local_18, call_17_3, &local_18);
                x20 = (int64_t)(call_17_4);
                x22 = (int64_t)(call_17_2);
                loc_f66574:
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x25 + 8));
                float fv18_3 = (*(float*)((char*)(x25) + 0x70) + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x22) << 6))) + 232)))))));
                float fv18_4 = (*(float*)((char*)(x21) + 0x200) + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) * 76))) + 222)))))));
                auto call_18_5 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, x19, (*(float*)((char*)(x21) + 0x1fc) + fv18_3), fv18_4, (-*(float*)((char*)(x25) + 0x74)));
                auto call_18_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
                *(int32_t*)((char*)(call_18_5) + 0x24) = 1;
                auto call_18_7 = sub_f666a8(call_18_6, call_18_5, *(float*)((char*)(x21) + 0x204));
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
        }
        return x0;
        // 0xf663c8..0xf666a8: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0xf666a8 (628 bytes, 157 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f666a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_30 = 0;
        local_20 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x100));
        x22 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x108) - *(int64_t*)((char*)(arg1) + 0x100)));
        x25 = 0x1555555555555555;
        if ((*(int64_t*)((char*)(arg1) + 0x108) - x21) != 0) {
            x26 = (int64_t)((((int64_t)(x22) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x26) > (uint64_t)(x25)) goto loc_f668c0;
            auto call_2_1 = operator_new@plt(x22);
            local_30 = (int64_t)((call_2_1 + (x26 * 12)));
            x20 = (int64_t)(call_2_1);
            x23 = (int64_t)(((char*)(&local_20) + 8));
            if (x22 < 1) goto loc_f6678c;
            auto v3_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x22) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            memcpy@plt(x20, x21, x22);
            x22 = (int64_t)((x20 + (((uint64_t)(v3_1) >> 3) * 12)));
            if (x20 != x22) goto loc_f66798;
            goto loc_f667bc;
        }
        x20 = 0;
        x23 = (int64_t)(((char*)(&local_20) + 8));
        if (0 == x22) {
        } else {
            loc_f66798: // loop header
            if (((int32_t)(*(int32_t*)(x20))) == 2) {
                *(float*)((char*)(x20) + 0x4) = farg0;
                *(float*)((char*)(x20) + 0x8) = farg0;
                x22 = (int64_t)(*(int64_t*)(x23));
            }
            x20 = (int64_t)((x20 + 12));
            if (x20 != x22) goto loc_f66798;
        }
        loc_f667bc:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x0 = (int64_t)((x22 - x20));
        if (x0 != 0) {
            x26 = (int64_t)((((int64_t)(x0) >> 2) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x26) > (uint64_t)(x25)) goto loc_f668c8;
            auto call_14_1 = operator_new@plt(x0);
            local_18 = (int64_t)((call_14_1 + (x26 * 12)));
            x2 = (int64_t)((x22 - x20));
            x21 = (int64_t)(call_14_1);
            if (x2 < 1) goto loc_f66848;
            auto v15_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            memcpy@plt(x21, x20);
            local_10 = (int64_t)((x21 + (((uint64_t)(v15_1) >> 3) * 12)));
            x1 = (int64_t)(x21);
            goto loc_f66850;
        }
        x1 = 0;
        x21 = 0;
        loc_f66850:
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
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        loc_f6678c:
        x22 = (int64_t)(x20);
        if (x22 == x22) goto loc_f667bc;
        goto loc_f66798;
        loc_f66848:
        x1 = (int64_t)(x21);
        goto loc_f66850;
        loc_f668c0:
        throw_length_error_0x5ac8b8(&local_20);
        loc_f668c8:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xf666a8..0xf6691c: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x1030644 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1030644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ArmamintLauncherSubSystem_ArmamintLauncherEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1030644..0x1030718: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24734c8) ---
    //   [0] 0xf65a54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf65c64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1020b7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1020bf0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xf66280  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
