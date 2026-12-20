// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieInstantTargetAttackActionDefinition | VTable: 0x24da1c8 (17 virtual slots) | type_info 0x24da250
// C++ name: ZombieInstantTargetAttackActionDefinition
// Inheritance (RTTI primary bases): ZombieInstantTargetAttackActionDefinition -> ZombieProjectileLaunchActionDefinition -> ZombieProjectileActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieInstantTargetAttackActionDefinition : public ZombieProjectileLaunchActionDefinition {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_c8; // +0xc8

    // vtable[0] @ 0x14907ac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14906fc(this);
        // 0x14907ac..0x14907b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1490b00 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1490b00..0x1490b08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1494270 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieProjectileActionDefinition_vfunc_2_0x1493a44(this);
        return operator_delete@plt(this);
        // 0x1494270..0x1494294: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x1490cf0 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_1490d84(arg2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        return 1;
        // 0x1490cf0..0x1490d84: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[16] @ 0x1490ec0 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (((int32_t)(this->i32_c8)) == 1) {
            if (arg1 == 0) goto loc_1490f18;
            auto call_2_1 = sub_c36fe4();
            auto vcall_2_2 = arg1->vfunc_4(call_2_1);
            if (((vcall_2_2) & 1) == 0) goto loc_1490f18;
            auto call_3_1 = sub_c3f174(arg1, 64);
            x8 = (int64_t)((((int32_t)(call_3_1)) ^ 1));
            goto loc_1490f1c;
        }
        x8 = 1;
        loc_1490f1c:
        return (((int32_t)x8) & 1);
        loc_1490f18:
        x8 = 0;
        goto loc_1490f1c;
        // 0x1490ec0..0x1490f2c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc3f174 (368 bytes, 92 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3f174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x220)) {
            do {
                if (((int32_t)x21) == 0) goto loc_c3f294;
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x38));
                if (((int32_t)(x8)) == 0) {
                    x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x23 == 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve((x22 + 24));
                        *(int64_t*)((char*)(x22) + 0x10) = x23;
                    }
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x5c));
                }
                if ((((int32_t)x8) & ((int32_t)x21)) != 0) goto loc_c3f294;
                x20 = (int64_t)((x20 + 8));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x220));
        }
        x0 = 0;
        loc_c3f298:
        return x0;
        loc_c3f294:
        x0 = 1;
        goto loc_c3f298;
        // 0xc3f174..0xc3f2e4: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x1485ff8 (176 bytes, 44 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1485ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d00));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595d00) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2595cf8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xcf8) = call_2_1;
                auto call_2_2 = sub_8add74();
                call_2_1->vfunc_8("ZombieActionHandler", call_2_2, g_data_0x14856c8);
                sub_1485754();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xcf8));
            }
            ((auto(*)(...))(x22))(x19, "ZombieProjectileActionHandler", x2, g_data_0x14860ac);
            sub_1486148();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d00));
        }
        return x0;
        // 0x1485ff8..0x14860a8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1486684 (176 bytes, 44 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1486684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d08));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595d08) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2595cf0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xcf0) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("ZombieActionDefinition", call_2_2, g_data_0x14849e8);
                sub_1484a58();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xcf0));
            }
            ((auto(*)(...))(x22))(x19, "ZombieProjectileActionDefinition", x2, g_data_0x1486738);
            sub_1486778();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d08));
        }
        return x0;
        // 0x1486684..0x1486734: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1486778 (216 bytes, 54 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1486778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombieProjectileActionDefinition");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieProjectileActionDefinition") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1486960, 184, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1486778..0x1486850: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1487560 (232 bytes, 58 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1487560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 114;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 25964;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombieProjectileLaunchActionHandler");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieProjectileLaunchActionHandler") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1487704, 56, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1487560..0x1487648: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14880e0 (760 bytes, 190 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14880e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 22;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        std::string sso_20 = "PlantGroups";
        local_38 = 0;
        sub_5baa34(&local_8, &sso_20);
        sso_20 = "FriendlyZombies";
        local_38 = 1;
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
        auto call_6_1 = sub_1624024();
        if (call_6_1 != 0) {
            auto call_7_1 = sub_162413c();
            x19 = (int64_t)(call_7_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_8_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_8_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_8_1) + 0xc) = *(__int128*)((char*)("ZombieProjectileActionTarget") + 0xc);
                *(__int128*)(call_8_1) = *(__int128*)("ZombieProjectileActionTarget");
                *(uint8_t*)((char*)(call_8_1) + 0x1c) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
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
                goto loc_1488298;
            }
            x0 = (int64_t)(x19);
            loc_1488298:
            operator_delete@plt(x0);
        }
        auto call_19_1 = sub_1624024();
        x0 = (int64_t)(call_19_1);
        if (x0 != 0) {
            auto call_20_1 = sub_162413c();
            x0 = (int64_t)(call_20_1);
            x19 = (int64_t)(call_20_1);
            if (x0 != 0) {
                auto call_21_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_21_1);
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
                *(int64_t*)((char*)(call_21_1) + 0x1e) = *(int64_t*)((char*)("ZombieProjectileLaunchActionDefinition") + 0x1e);
                *(__int128*)(call_21_1) = *(__int128*)("ZombieProjectileLaunchActionDefinition");
                *(__int128*)((char*)(call_21_1) + 0x10) = *(__int128*)((char*)("ZombieProjectileLaunchActionDefinition") + 0x10);
                *(uint8_t*)((char*)(call_21_1) + 0x26) = 0;
                auto vcall_21_2 = x19->vfunc_5(&local_20, g_data_0x14883e0, 200, 0);
                x0 = (int64_t)(vcall_21_2);
                if (((local_20) & 1) != 0) {
                    auto call_22_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_22_1);
                }
            }
        }
        return x0;
        // 0x14880e0..0x14883d8: 190 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 45 basic blocks (3 unwind)
    }

    // helper @ 0x149019c (176 bytes, 44 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149019c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d58));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595d58) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2595d10));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xd10) = call_2_1;
                auto call_2_2 = sub_1485ff8();
                call_2_1->vfunc_8("ZombieProjectileLaunchActionHandler", call_2_2, g_data_0x1487520);
                sub_1487560();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd10));
            }
            ((auto(*)(...))(x22))(x19, "ZombieInstantTargetAttackActionHandler", x2, g_data_0x1490250);
            sub_1490308();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d58));
        }
        return x0;
        // 0x149019c..0x149024c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1490308 (224 bytes, 56 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1490308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1e) = *(int64_t*)((char*)("ZombieInstantTargetAttackActionHandler") + 0x1e);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieInstantTargetAttackActionHandler");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieInstantTargetAttackActionHandler") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x26) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x14903f0, 80, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1490308..0x14903e8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14906fc (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_14906fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d60));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595d60) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2595d30));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xd30) = call_2_1;
                auto call_2_2 = sub_1486684();
                call_2_1->vfunc_8("ZombieProjectileLaunchActionDefinition", call_2_2, g_data_0x1488080);
                sub_14880e0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd30));
            }
            ((auto(*)(...))(x22))(x19, "ZombieInstantTargetAttackActionDefinition", x2, g_data_0x14907b0);
            sub_1490810();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595d60));
        }
        return x0;
        // 0x14906fc..0x14907ac: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1490810 (752 bytes, 188 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1490810(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "PromoteRomans";
        local_38 = 1;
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
        auto call_6_1 = sub_1624024();
        if (call_6_1 != 0) {
            auto call_7_1 = sub_162413c();
            x19 = (int64_t)(call_7_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_8_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_8_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_8_1) + 0x9) = *(__int128*)((char*)("InstantTargetAttackAction") + 0x9);
                *(__int128*)(call_8_1) = *(__int128*)("InstantTargetAttackAction");
                *(uint8_t*)((char*)(call_8_1) + 0x19) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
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
                goto loc_14909c0;
            }
            x0 = (int64_t)(x19);
            loc_14909c0:
            operator_delete@plt(x0);
        }
        auto call_19_1 = sub_1624024();
        x0 = (int64_t)(call_19_1);
        if (x0 != 0) {
            auto call_20_1 = sub_162413c();
            x0 = (int64_t)(call_20_1);
            x19 = (int64_t)(call_20_1);
            if (x0 != 0) {
                auto call_21_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_21_1);
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
                *(__int128*)((char*)(call_21_1) + 0x19) = *(__int128*)((char*)("ZombieInstantTargetAttackActionDefinition") + 0x19);
                *(__int128*)(call_21_1) = *(__int128*)("ZombieInstantTargetAttackActionDefinition");
                *(__int128*)((char*)(call_21_1) + 0x10) = *(__int128*)((char*)("ZombieInstantTargetAttackActionDefinition") + 0x10);
                *(uint8_t*)((char*)(call_21_1) + 0x29) = 0;
                auto vcall_21_2 = x19->vfunc_5(&local_20, g_data_0x1490b08, 208, 0);
                x0 = (int64_t)(vcall_21_2);
                if (((local_20) & 1) != 0) {
                    auto call_22_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_22_1);
                }
            }
        }
        return x0;
        // 0x1490810..0x1490b00: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 45 basic blocks (3 unwind)
    }

    // helper @ 0x1490d84 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1490d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_149019c(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_1485c30(call_0_2, arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
        x19 = (int64_t)(call_0_2);
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x478))) {
            sub_14d90ec(x0, &local_8);
            *(int64_t*)((char*)(arg0) + 0x470) = (*(int64_t*)((char*)(arg0) + 0x470) + 8);
        } else {
            sub_70a5c4((arg0 + 1128), &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x1490d84..0x1490ec0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x24da1c8) ---
    //   [0] 0x14907ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1490b00  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1493a44  inherited, implemented by ZombieProjectileActionDefinition; introduced by Sexy::RtObject
    //   [3] 0x1494270  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [14] 0x1487c0c  inherited, implemented by ZombieProjectileLaunchActionDefinition; introduced by ZombieActionDefinition
    //   [15] 0x1490cf0  own implementation (rendered above); introduced by ZombieActionDefinition
    //   [16] 0x1490ec0  own implementation (rendered above); introduced by ZombieProjectileLaunchActionDefinition
};
