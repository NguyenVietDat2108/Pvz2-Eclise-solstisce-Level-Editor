// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RaidingPartyZombieSpawnerProps | VTable: 0x24a5f28 (16 virtual slots) | type_info 0x24a5fb0
// C++ name: RaidingPartyZombieSpawnerProps
// Inheritance (RTTI primary bases): RaidingPartyZombieSpawnerProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class RaidingPartyZombieSpawnerProps : public ZombieSpawnerActionProps {
public:
    // vtable[0] @ 0x11df924 (104 bytes, 26 instructions)
    // strings: ["RaidingPartyZombieSpawnerProps"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d620));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d620) = call_1_1;
            auto call_1_2 = sub_8d0554();
            call_1_1->vfunc_8("RaidingPartyZombieSpawnerProps", call_1_2, g_data_0x11df98c);
            sub_11dfa00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d620));
        }
        return x0;
        // 0x11df924..0x11df98c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11dfae0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11dfae0..0x11dfae8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11e114c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WaveActionProperties_vfunc_2_0x5e4e58(this);
        return operator_delete@plt(this);
        // 0x11e114c..0x11e1170: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x11e1170 (104 bytes, 26 instructions)
    // strings: ["RaidingPartyZombieSpawner"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d618));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d618) = call_1_1;
            auto call_1_2 = sub_8d025c();
            call_1_1->vfunc_8("RaidingPartyZombieSpawner", call_1_2, g_data_0x11df2fc);
            sub_11df390();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d618));
        }
        return x0;
        // 0x11e1170..0x11e11d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x11e0c58 (628 bytes, 157 instructions)
    // strings: ["\\W^","swashbuckler"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        std::string sso_0 = "swashbuckler";
        auto call_2_1 = sub_5e5924((x20 + 8), sp);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        x21 = (int64_t)((arg1 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
        if (*(int64_t*)(x21) != 0) {
            x21 = (int64_t)((arg1 + 8));
            loc_11e0da8: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x23) + 0x20)) > (uint64_t)(x20)) {
                x8 = (int64_t)(*(int64_t*)(x23));
                if (x8 != 0) goto loc_11e0da0;
                goto loc_11e0e30;
            }
            if ((nzcv & 2u) != 0u) goto loc_11e0ddc;
            x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x21 = (int64_t)((x23 + 0x8));
            if (x8 == 0) goto loc_11e0ddc;
            x23 = (int64_t)(x8);
            goto loc_11e0da8;
        }
        x23 = (int64_t)(x21);
        loc_11e0ddc:
        if (*(int64_t*)(x21) == 0) {
            loc_11e0de4: // loop header
            auto call_20_1 = operator_new@plt(40);
            *(int64_t*)((char*)(call_20_1) + 0x20) = x20;
            *(int64_t*)(call_20_1) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x10) = x23;
            *(int64_t*)(x21) = call_20_1;
            x8 = (int64_t)(call_20_1);
            x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
            if (x9 != 0) {
                *(int64_t*)(arg1) = x9;
                x8 = (int64_t)(*(int64_t*)(x21));
            }
            sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        }
        loc_11e0e3c:
        auto call_24_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_24_1);
        return x0;
        loc_11e0da0: // loop header
        x21 = (int64_t)(x23);
        x23 = (int64_t)(x8);
        goto loc_11e0da8;
        loc_11e0e30:
        x21 = (int64_t)(x23);
        if (*(int64_t*)(x21) == 0) goto loc_11e0de4;
        goto loc_11e0e3c;
        // 0x11e0c58..0x11e0ecc: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (3 unwind)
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

    // helper @ 0x11df390 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11df390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("RaidingPartyZombieSpawner") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("RaidingPartyZombieSpawner");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x11df478, 88, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11df390..0x11df470: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11dfa00 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11dfa00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("RaidingPartyZombieSpawnerProps") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("RaidingPartyZombieSpawnerProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x11dfae8, 104, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11dfa00..0x11dfae0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24a5f28) ---
    //   [0] 0x11df924  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11dfae0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5e4e58  inherited, implemented by WaveActionProperties; introduced by Sexy::RtObject
    //   [3] 0x11e114c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x11e1170  own implementation (rendered above); introduced by WaveActionProperties
    //   [15] 0x11e0c58  own implementation (rendered above); introduced by ZombieSpawnerActionProps
};
