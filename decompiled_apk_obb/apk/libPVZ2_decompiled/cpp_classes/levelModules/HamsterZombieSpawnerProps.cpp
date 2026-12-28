// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HamsterZombieSpawnerProps | VTable: 0x2427458 (16 virtual slots) | type_info 0x24274e0 | sizeof: 0x88 (136 bytes)
// C++ name: HamsterZombieSpawnerProps
// Inheritance (RTTI primary bases): HamsterZombieSpawnerProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class HamsterZombieSpawnerProps : public ZombieSpawnerActionProps {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t NotificationEvents; // +0x40 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t Zombies; // +0x58 (HamsterZombieSpawnerProps :: std::vector<HamsterZombieInstruction>, default=[])
    int64_t Zombies_end; // +0x60 (HamsterZombieSpawnerProps::Zombies.__end_ :: int64_t)
    int32_t AdditionalPlantfood; // +0x70 (HamsterZombieSpawnerProps :: long, default=0)
    int32_t GroupSize; // +0x74 (HamsterZombieSpawnerProps :: long, default=1)
    float TimeBetweenGroups; // +0x78 (HamsterZombieSpawnerProps :: float, default=1)
    float TimeBeforeFullSpawn; // +0x7c (HamsterZombieSpawnerProps :: float, default=3.4028235e+38)
    int32_t ColumnStart; // +0x80 (HamsterZombieSpawnerProps :: long, default=5)
    int32_t ColumnEnd; // +0x84 (HamsterZombieSpawnerProps :: long, default=8)

    // vtable[0] @ 0xd0e91c (104 bytes, 26 instructions)
    // strings: ["HamsterZombieSpawnerProps"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25836e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25836e8) = call_1_1;
            auto call_1_2 = ZombieSpawnerActionProps_getRtClass_0x8d0554();
            call_1_1->vfunc_8("HamsterZombieSpawnerProps", call_1_2, &HamsterZombieSpawnerProps_construct_0xd0e984);
            HamsterZombieSpawnerProps_registerClass_0xd0ea04();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25836e8));
        }
        return x0;
        // 0xd0e91c..0xd0e984: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd0eb64 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd0eb64..0xd0eb6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd10764 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        this->vtable = &vtable_HamsterZombieSpawnerProps;
        x21 = (int64_t)(this->Zombies);
        if (x21 != 0) {
            x8 = (int64_t)(this->Zombies_end);
            if (x8 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    RtWeakPtr_Reset_0x14d9154((x8 - 32));
                    x8 = (int64_t)((x8 - 32));
                } while (x21 != x8);
                x0 = (int64_t)(this->Zombies);
                goto loc_d107c8;
            }
            x0 = (int64_t)(x21);
            loc_d107c8:
            this->Zombies_end = x21;
            operator_delete@plt(x0);
        }
        return WaveActionProperties_vfunc_2_0x5e4e58(this);
        // 0xd10764..0xd107e4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd107e4 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        this->vtable = &vtable_HamsterZombieSpawnerProps;
        x21 = (int64_t)(this->Zombies);
        if (x21 != 0) {
            x8 = (int64_t)(this->Zombies_end);
            if (x8 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x8 - 8));
                    RtWeakPtr_Reset_0x14d9154((x8 - 32));
                    x8 = (int64_t)((x8 - 32));
                } while (x21 != x8);
                x0 = (int64_t)(this->Zombies);
                goto loc_d10848;
            }
            x0 = (int64_t)(x21);
            loc_d10848:
            this->Zombies_end = x21;
            operator_delete@plt(x0);
        }
        WaveActionProperties_vfunc_2_0x5e4e58(this);
        return operator_delete@plt(this);
        // 0xd107e4..0xd1086c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xd1086c (104 bytes, 26 instructions)
    // strings: ["HamsterZombieSpawner"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25836e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25836e0) = call_1_1;
            auto call_1_2 = ZombieSpawnerAction_getRtClass_0x8d025c();
            call_1_1->vfunc_8("HamsterZombieSpawner", call_1_2, &HamsterZombieSpawner_construct_0xd0e308);
            HamsterZombieSpawner_registerClass_0xd0e39c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25836e0));
        }
        return x0;
        // 0xd1086c..0xd108d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xd104f8 (404 bytes, 101 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->Zombies);
        x23 = (int64_t)(this->Zombies_end);
        if (x0->Zombies != x0->Zombies_end) {
            x24 = (int64_t)((arg1 + 8));
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                x0 = (int64_t)(call_6_1);
                x26 = (int64_t)(*(int64_t*)(x24));
                if (x26 != 0) {
                    x25 = (int64_t)(x24);
                    loc_d105a0: // loop header
                    if ((uint64_t)(*(int64_t*)((char*)(x26) + 0x20)) > (uint64_t)(x21)) {
                        x8 = (int64_t)(*(int64_t*)(x26));
                        if (x8 != 0) goto loc_d10598;
                        goto loc_d1062c;
                    }
                    if ((nzcv & 2u) != 0u) goto loc_d105d8;
                    x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                    x25 = (int64_t)((x26 + 0x8));
                    if (x8 == 0) goto loc_d105d8;
                    x26 = (int64_t)(x8);
                    goto loc_d105a0;
                }
                x25 = (int64_t)(x24);
                x26 = (int64_t)(x24);
                loc_d105d8:
                if (*(int64_t*)(x25) == 0) {
                    loc_d105e0: // loop header
                    auto call_17_1 = operator_new@plt(40);
                    *(int64_t*)((char*)(call_17_1) + 0x20) = x21;
                    *(int64_t*)(call_17_1) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x10) = x26;
                    *(int64_t*)(x25) = call_17_1;
                    x8 = (int64_t)(call_17_1);
                    x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x9 != 0) {
                        *(int64_t*)(arg1) = x9;
                        x8 = (int64_t)(*(int64_t*)(x25));
                    }
                    auto call_19_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                    x0 = (int64_t)(call_19_1);
                }
                loc_d10638:
                x19 = (int64_t)((x19 + 32));
            } while (x19 != x23);
        }
        return x0;
        loc_d10598: // loop header
        x25 = (int64_t)(x26);
        x26 = (int64_t)(x8);
        goto loc_d105a0;
        loc_d1062c:
        x25 = (int64_t)(x26);
        if (*(int64_t*)(x25) == 0) goto loc_d105e0;
        goto loc_d10638;
        // 0xd104f8..0xd1068c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd0e8b4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto HamsterZombieSpawnerProps_getRtClass_0xd0e8b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25836e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25836e8) = call_1_1;
            auto call_1_2 = ZombieSpawnerActionProps_getRtClass_0x8d0554();
            call_1_1->vfunc_8("HamsterZombieSpawnerProps", call_1_2, &HamsterZombieSpawnerProps_construct_0xd0e984);
            HamsterZombieSpawnerProps_registerClass_0xd0ea04();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25836e8));
        }
        return x0;
        // 0xd0e8b4..0xd0e91c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd0e984 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto HamsterZombieSpawnerProps_construct_0xd0e984(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_8ae3a8();
        memset@plt((call_0_1 + 16), 0, 72);
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0x100000000;
        *(int64_t*)(call_0_1) = &vtable_HamsterZombieSpawnerProps;
        *(double*)((char*)(call_0_1) + 0x78) = 1.4044472580335308e+306;
        *(double*)((char*)(call_0_1) + 0x80) = 1.697596633e-313;
        return call_0_1;
        // 0xd0e984..0xd0ea04: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd0ea04 (352 bytes, 88 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto HamsterZombieSpawnerProps_registerClass_0xd0ea04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("HamsterZombieInstruction") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("HamsterZombieInstruction");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                x19->vfunc_5(sp, &HamsterZombieInstruction_buildSymbols_0xd0eb6c, 32, 0);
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_6_1) + 0x9) = *(__int128*)((char*)("HamsterZombieSpawnerProps") + 0x9);
                *(__int128*)(call_6_1) = *(__int128*)("HamsterZombieSpawnerProps");
                *(uint8_t*)((char*)(call_6_1) + 0x19) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &HamsterZombieSpawnerProps_buildSymbols_0xd0ef3c, 136, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xd0ea04..0xd0eb64: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xd0eb6c (976 bytes, 244 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto HamsterZombieInstruction_buildSymbols_0xd0eb6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        local_28 = 0;
        local_30 = 0;
        local_28 = 8;
        local_38 = 0;
        std::string sso_10 = "RtWeakPtr<ZombieType>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<ZombieType>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_0_2 = sub_161b22c(arg0, &local_40);
        auto vcall_0_3 = arg0->vfunc_10(3, call_0_2, 0);
        x21 = (int64_t)(vcall_0_3);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x24))(arg0, arg1, &local_28, 0, x21);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        std::string sso_40 = "HasPlantfood";
        auto vcall_6_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 8, vcall_6_1);
        local_40 = 0;
        local_50 = 0;
        local_40 = 16;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 12, vcall_8_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "SpeedBeforeImpact";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 16, vcall_10_1);
        local_28 = 0;
        local_30 = 0;
        local_28 = 40;
        local_38 = 0;
        local_10 = 0;
        local_20 = 0;
        local_10 = 42;
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        std::string sso_28 = "ZombieInsideBallType";
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_12_2 = sub_161b22c(arg0, &local_40);
        auto vcall_12_3 = arg0->vfunc_10(3, call_12_2, 0);
        x21 = (int64_t)(vcall_12_3);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto vcall_14_1 = ((auto(*)(...))(x24))(arg0, arg1, &sso_28, 24, x21);
        x0 = (int64_t)(vcall_14_1);
        if (((local_10) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xd0eb6c..0xd0ef3c: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (4 unwind)
    }

    // helper @ 0xd0ef3c (1300 bytes, 325 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto HamsterZombieSpawnerProps_buildSymbols_0xd0ef3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25836e8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25836e8) = call_1_1;
            auto call_1_2 = ZombieSpawnerActionProps_getRtClass_0x8d0554();
            call_1_1->vfunc_8("HamsterZombieSpawnerProps", call_1_2, &HamsterZombieSpawnerProps_construct_0xd0e984);
            HamsterZombieSpawnerProps_registerClass_0xd0ea04();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25836e8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25836e8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25836e8) = call_3_1;
            auto call_3_2 = ZombieSpawnerActionProps_getRtClass_0x8d0554();
            call_3_1->vfunc_8("HamsterZombieSpawnerProps", call_3_2, &HamsterZombieSpawnerProps_construct_0xd0e984);
            HamsterZombieSpawnerProps_registerClass_0xd0ea04();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25836e8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("ZombieSpawnerActionProps") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("ZombieSpawnerActionProps");
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x1d) = *(int64_t*)((char*)("std::vector<HamsterZombieInstruction>") + 0x1d);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<HamsterZombieInstruction>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<HamsterZombieInstruction>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x25) = 0;
        auto call_6_3 = sub_d108d4(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 88, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "AdditionalPlantfood";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 112, vcall_10_1);
        sso_20 = "GroupSize";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 116, vcall_12_1);
        sso_20 = "TimeBetweenGroups";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 120, vcall_14_1);
        sso_20 = "TimeBeforeFullSpawn";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 124, vcall_16_1);
        sso_20 = "ColumnStart";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_18_1);
        sso_20 = "ColumnEnd";
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        auto vcall_20_2 = arg0->vfunc_13(arg1, &sso_20, 132, vcall_20_1);
        x0 = (int64_t)(vcall_20_2);
        return x0;
        // 0xd0ef3c..0xd0f450: 325 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (7 unwind)
    }

    // helper @ 0xd108d4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d108d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_HamsterZombieInstruction;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd108d4..0xd109a8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2427458) ---
    //   [0] 0xd0e91c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd0eb64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd10764  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd107e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xd1086c  own implementation (rendered above); introduced by WaveActionProperties
    //   [15] 0xd104f8  own implementation (rendered above); introduced by ZombieSpawnerActionProps
};
