// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantGroupSubsystem | VTable: 0x24b88e0 (15 virtual slots) | type_info 0x24b8960
// C++ name: PlantGroupSubsystem
// Inheritance (RTTI primary bases): PlantGroupSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlantGroupSubsystem : public GameSubSystem {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x12a5dd4 (104 bytes, 26 instructions)
    // strings: ["PlantGroupSubsystem"]
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258f408));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258f408) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("PlantGroupSubsystem", call_1_2, g_data_0x12a5e3c);
            sub_12a5e7c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258f408));
        }
        return x0;
        // 0x12a5dd4..0x12a5e3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12a5f44 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12a5f44..0x12a5f4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12a77c0 (176 bytes, 44 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantGroupSubsystem;
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_30);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_28);
                goto loc_12a7818;
            }
            x0 = (int64_t)(x21);
            loc_12a7818:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_10);
                goto loc_12a7854;
            }
            x0 = (int64_t)(x21);
            loc_12a7854:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x12a77c0..0x12a7870: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12a7870 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantGroupSubsystem;
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_30);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_28);
                goto loc_12a78c8;
            }
            x0 = (int64_t)(x21);
            loc_12a78c8:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_18);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_10);
                goto loc_12a7904;
            }
            x0 = (int64_t)(x21);
            loc_12a7904:
            this->ptr_18 = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x12a7870..0x12a7928: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x12a6e18 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12a6e1c(this);
        // 0x12a6e18..0x12a6e1c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12a5e7c (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a5e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantGroupSubsystem";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12a5f4c, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12a5e7c..0x12a5f44: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12a6e1c (588 bytes, 147 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    auto sub_12a6e1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_28);
        x24 = (int64_t)(this->ptr_30);
        if (x0->ptr_28 != x0->ptr_30) {
            do {
                auto call_1_1 = sub_5d8abc(x20);
                x0 = (int64_t)(call_1_1);
                if (((x0) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    x0 = (int64_t)(call_6_1);
                    if (*(int64_t*)((char*)(x21) + 0x88) == *(int64_t*)((char*)(x21) + 0x90)) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        auto call_11_2 = sub_8aeb28(x21);
                        x0 = (int64_t)(call_11_2);
                        x21 = (int64_t)(this->ptr_10);
                        x25 = (int64_t)(this->ptr_18);
                        if (x25 != x21) {
                            loc_12a6f28: // loop header
                            auto call_12_1 = sub_5ab660(x21, x20);
                            x0 = (int64_t)(call_12_1);
                            if (((x0) & 1) == 0) {
                                x21 = (int64_t)((x21 + 8));
                                if (x25 != x21) goto loc_12a6f28;
                            }
                            if (x25 != x21) {
                                x22 = (int64_t)((x21 + 8));
                                if (x22 != x25) {
                                    do {
                                        auto call_16_1 = sub_5ab660(x22, x20);
                                        x0 = (int64_t)(call_16_1);
                                        if (((x0) & 1) == 0) {
                                            auto call_17_1 = sub_14d91c8(x21, x22);
                                            x0 = (int64_t)(call_17_1);
                                            x21 = (int64_t)((x21 + 8));
                                        }
                                        x22 = (int64_t)((x22 + 8));
                                    } while (x25 != x22);
                                }
                            }
                        }
                        x22 = (int64_t)(this->ptr_18);
                        if (x21 != x22) {
                            x8 = (int64_t)((x22 - x21));
                            if ((x21 + x8) != x22) {
                                x22 = (int64_t)((x22 - (((int64_t)(x8) >> 3) << 3)));
                                x25 = (int64_t)((((int64_t)(x8) >> 3) << 3));
                                do {
                                    auto call_22_1 = sub_14d91c8(x21, (x21 + x25));
                                    x0 = (int64_t)(call_22_1);
                                    x21 = (int64_t)((x21 + 8));
                                } while (x22 != x21);
                                x22 = (int64_t)(this->ptr_18);
                            }
                            if (x22 != x21) {
                                do {
                                    auto call_25_1 = RtWeakPtr_Reset_0x14d9154((x22 - 8));
                                    x0 = (int64_t)(call_25_1);
                                    x22 = (int64_t)((x22 - 8));
                                } while (x21 != x22);
                            }
                            this->ptr_18 = x21;
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x24);
            x20 = (int64_t)(this->ptr_28);
            x21 = (int64_t)(this->ptr_30);
            if (x21 != x20) {
                do {
                    auto call_29_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_29_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        this->ptr_30 = x20;
        return x0;
        // 0x12a6e1c..0x12a7068: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24b88e0) ---
    //   [0] 0x12a5dd4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12a5f44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12a77c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12a7870  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x12a6e18  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
