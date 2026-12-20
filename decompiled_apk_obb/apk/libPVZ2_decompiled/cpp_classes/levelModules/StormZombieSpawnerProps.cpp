// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StormZombieSpawnerProps | VTable: 0x23c90d8 (16 virtual slots) | type_info 0x23c9160
// C++ name: StormZombieSpawnerProps
// Inheritance (RTTI primary bases): StormZombieSpawnerProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class StormZombieSpawnerProps : public ZombieSpawnerActionProps {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0xa73604 (104 bytes, 26 instructions)
    // strings: ["StormZombieSpawnerProps"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d88));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577d88) = call_1_1;
            auto call_1_2 = sub_8d0554();
            call_1_1->vfunc_8("StormZombieSpawnerProps", call_1_2, g_data_0xa7366c);
            sub_a736f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d88));
        }
        return x0;
        // 0xa73604..0xa7366c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa73a2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa73a2c..0xa73a34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa755a8 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_StormZombieSpawnerProps;
        x21 = (int64_t)(this->ptr_58);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_60);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_58);
                goto loc_a75600;
            }
            x0 = (int64_t)(x21);
            loc_a75600:
            this->ptr_60 = x21;
            operator_delete@plt(x0);
        }
        return WaveActionProperties_vfunc_2_0x5e4e58(this);
        // 0xa755a8..0xa7561c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa7561c (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_StormZombieSpawnerProps;
        x21 = (int64_t)(this->ptr_58);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_60);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_58);
                goto loc_a75674;
            }
            x0 = (int64_t)(x21);
            loc_a75674:
            this->ptr_60 = x21;
            operator_delete@plt(x0);
        }
        WaveActionProperties_vfunc_2_0x5e4e58(this);
        return operator_delete@plt(this);
        // 0xa7561c..0xa75698: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xa75698 (104 bytes, 26 instructions)
    // strings: ["StormZombieSpawner"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d80));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2577d80) = call_1_1;
            auto call_1_2 = sub_8d025c();
            call_1_1->vfunc_8("StormZombieSpawner", call_1_2, g_data_0xa72ff4);
            sub_a73088();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577d80));
        }
        return x0;
        // 0xa75698..0xa75700: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xa7533c (404 bytes, 101 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_58);
        x23 = (int64_t)(this->ptr_60);
        if (x0->ptr_58 != x0->ptr_60) {
            x24 = (int64_t)((arg1 + 8));
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                x0 = (int64_t)(call_6_1);
                x26 = (int64_t)(*(int64_t*)(x24));
                if (x26 != 0) {
                    x25 = (int64_t)(x24);
                    loc_a753e4: // loop header
                    if ((uint64_t)(*(int64_t*)((char*)(x26) + 0x20)) > (uint64_t)(x21)) {
                        x8 = (int64_t)(*(int64_t*)(x26));
                        if (x8 != 0) goto loc_a753dc;
                        goto loc_a75470;
                    }
                    if ((nzcv & 2u) != 0u) goto loc_a7541c;
                    x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                    x25 = (int64_t)((x26 + 0x8));
                    if (x8 == 0) goto loc_a7541c;
                    x26 = (int64_t)(x8);
                    goto loc_a753e4;
                }
                x25 = (int64_t)(x24);
                x26 = (int64_t)(x24);
                loc_a7541c:
                if (*(int64_t*)(x25) == 0) {
                    loc_a75424: // loop header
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
                loc_a7547c:
                x19 = (int64_t)((x19 + 16));
            } while (x19 != x23);
        }
        return x0;
        loc_a753dc: // loop header
        x25 = (int64_t)(x26);
        x26 = (int64_t)(x8);
        goto loc_a753e4;
        loc_a75470:
        x25 = (int64_t)(x26);
        if (*(int64_t*)(x25) == 0) goto loc_a75424;
        goto loc_a7547c;
        // 0xa7533c..0xa754d0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8d0610 (224 bytes, 56 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d0610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieSpawnerActionProps") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieSpawnerActionProps");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x8d06f8, 88, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8d0610..0x8d06f0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa73088 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a73088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "StormZombieSpawner";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa73158, 88, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa73088..0xa73150: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa736f0 (828 bytes, 207 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a736f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 0;
        local_20 = 18;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        std::string sso_20 = "sandstorm";
        local_38 = 0;
        sub_5baa34(&local_8, &sso_20);
        sso_20 = "snowstorm";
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
            x0 = (int64_t)(call_7_1);
            if (x0 != 0) {
                sso_20 = "StormType";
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
                goto loc_a73888;
            }
            x0 = (int64_t)(x19);
            loc_a73888:
            operator_delete@plt(x0);
        }
        auto call_19_1 = sub_1624024();
        if (call_19_1 != 0) {
            auto call_20_1 = sub_162413c();
            x0 = (int64_t)(call_20_1);
            if (x0 != 0) {
                sso_20 = "StormZombieInstruction";
                x0->vfunc_5(&sso_20, g_data_0xa73a34, 16, 0);
            }
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            x19 = (int64_t)(call_24_1);
            if (x0 != 0) {
                auto call_25_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_25_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_25_1) + 0xf) = *(int64_t*)((char*)("StormZombieSpawnerProps") + 0xf);
                *(__int128*)(call_25_1) = *(__int128*)("StormZombieSpawnerProps");
                *(uint8_t*)((char*)(call_25_1) + 0x17) = 0;
                auto vcall_25_2 = x19->vfunc_5(&local_20, g_data_0xa73c44, 144, 0);
                x0 = (int64_t)(vcall_25_2);
                if (((local_20) & 1) != 0) {
                    auto call_26_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_26_1);
                }
            }
        }
        return x0;
        // 0xa736f0..0xa73a2c: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x23c90d8) ---
    //   [0] 0xa73604  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa73a2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa755a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa7561c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xa75698  own implementation (rendered above); introduced by WaveActionProperties
    //   [15] 0xa7533c  own implementation (rendered above); introduced by ZombieSpawnerActionProps
};
