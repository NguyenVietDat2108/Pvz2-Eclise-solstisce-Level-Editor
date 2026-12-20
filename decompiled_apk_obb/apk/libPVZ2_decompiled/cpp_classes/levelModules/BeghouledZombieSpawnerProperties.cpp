// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BeghouledZombieSpawnerProperties | VTable: 0x2388fc8 (18 virtual slots) | type_info 0x2389060
// C++ name: BeghouledZombieSpawnerProperties
// Inheritance (RTTI primary bases): BeghouledZombieSpawnerProperties -> SimpleZombieSpawnerProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class BeghouledZombieSpawnerProperties : public SimpleZombieSpawnerProperties {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0

    // vtable[0] @ 0x6ad214 (104 bytes, 26 instructions)
    // strings: ["BeghouledZombieSpawnerProperties"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d288));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d288) = call_1_1;
            auto call_1_2 = sub_10b3218();
            call_1_1->vfunc_8("BeghouledZombieSpawnerProperties", call_1_2, g_data_0x6ad27c);
            sub_6ad2d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d288));
        }
        return x0;
        // 0x6ad214..0x6ad27c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6ad420 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6ad420..0x6ad428: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6ad994 (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_BeghouledZombieSpawnerProperties;
        x0 = (int64_t)(this->ptr_98);
        if (x0 != 0) {
            this->ptr_a0 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_SimpleZombieSpawnerProperties;
        x20 = (int64_t)(this->ptr_80);
        if (x20 != 0) {
            x22 = (int64_t)(this->ptr_88);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_5 = x21;
                    x21 = (int64_t)((x21 - 0x28));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_5 - 0x28)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x20));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_6ada34;
                        }
                        x0 = (int64_t)(x23);
                        loc_6ada34:
                        *(int64_t*)((char*)(x22) - 0x20) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(this->ptr_80);
                goto loc_6ada54;
            }
            x0 = (int64_t)(x20);
            loc_6ada54:
            this->ptr_88 = x20;
            operator_delete@plt(x0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x6ad994..0x6ada74: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6ada74 (232 bytes, 58 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_BeghouledZombieSpawnerProperties;
        x0 = (int64_t)(this->ptr_98);
        if (x0 != 0) {
            this->ptr_a0 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_SimpleZombieSpawnerProperties;
        x20 = (int64_t)(this->ptr_80);
        if (x20 != 0) {
            x22 = (int64_t)(this->ptr_88);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_5 = x21;
                    x21 = (int64_t)((x21 - 0x28));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_5 - 0x28)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x20));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_6adb14;
                        }
                        x0 = (int64_t)(x23);
                        loc_6adb14:
                        *(int64_t*)((char*)(x22) - 0x20) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(this->ptr_80);
                goto loc_6adb34;
            }
            x0 = (int64_t)(x20);
            loc_6adb34:
            this->ptr_88 = x20;
            operator_delete@plt(x0);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x6ada74..0x6adb5c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x6adb5c (104 bytes, 26 instructions)
    // strings: ["BeghouledZombieSpawnerModule"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d280));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d280) = call_1_1;
            auto call_1_2 = sub_10b3b68();
            call_1_1->vfunc_8("BeghouledZombieSpawnerModule", call_1_2, g_data_0x6acb50);
            sub_6acbd0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d280));
        }
        return x0;
        // 0x6adb5c..0x6adbc4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6acbd0 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6acbd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("BeghouledZombieSpawnerModule") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("BeghouledZombieSpawnerModule");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x6accb8, 64, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6acbd0..0x6accb0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6ad2d8 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6ad2d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "MatchStageMap";
                x0->vfunc_5(sp, g_data_0x6ad428, 8, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_6_1);
                *(uint8_t*)((char*)(call_6_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_6_1) = *(__int128*)("BeghouledZombieSpawnerProperties");
                *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("BeghouledZombieSpawnerProperties") + 0x10);
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0x6ad574, 176, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x6ad2d8..0x6ad420: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x10b3218 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b3218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a390));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258a390) = call_1_1;
            auto call_1_2 = sub_11c7604();
            call_1_1->vfunc_8("SimpleZombieSpawnerProperties", call_1_2, g_data_0x10b32e8);
            sub_10b3340();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a390));
        }
        return x0;
        // 0x10b3218..0x10b3280: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10b3340 (448 bytes, 112 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b3340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieSpawnerEntry";
                x0->vfunc_5(sp, g_data_0x10b3508, 32, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ZSEntryList";
                x0->vfunc_5(sp, g_data_0x10b366c, 40, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            x19 = (int64_t)(call_9_1);
            if (x0 != 0) {
                auto call_10_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_10_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_10_1) + 0xd) = *(__int128*)((char*)("SimpleZombieSpawnerProperties") + 0xd);
                *(__int128*)(call_10_1) = *(__int128*)("SimpleZombieSpawnerProperties");
                *(uint8_t*)((char*)(call_10_1) + 0x1d) = 0;
                auto vcall_10_2 = x19->vfunc_5(sp, g_data_0x10b3900, 152, 0);
                x0 = (int64_t)(vcall_10_2);
                if (((local_0) & 1) != 0) {
                    auto call_11_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_11_1);
                }
            }
        }
        return x0;
        // 0x10b3340..0x10b3500: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x10b3b68 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b3b68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a398));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258a398) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("SimpleZombieSpawnerModule", call_1_2, g_data_0x10b3c38);
            sub_10b3cb8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a398));
        }
        return x0;
        // 0x10b3b68..0x10b3bd0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10b3cb8 (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b3cb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("SimpleZombieSpawnerModule") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("SimpleZombieSpawnerModule");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x10b3da0, 64, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10b3cb8..0x10b3d98: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2388fc8) ---
    //   [0] 0x6ad214  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6ad420  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6ad994  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6ada74  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11c7bdc  inherited, implemented by LevelModuleProperties; introduced by PropertySheetBase
    //   [14] 0x6adb5c  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
