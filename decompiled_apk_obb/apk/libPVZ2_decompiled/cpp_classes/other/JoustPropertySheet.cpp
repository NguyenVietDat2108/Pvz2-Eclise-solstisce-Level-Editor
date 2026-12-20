// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustPropertySheet | VTable: 0x2391c40 (14 virtual slots) | type_info 0x2391cb0
// C++ name: JoustPropertySheet
// Inheritance (RTTI primary bases): JoustPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustPropertySheet : public PropertySheetBase {
public:
    // Member Fields (16 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_c8; // +0xc8
    uint8_t u8_f8; // +0xf8
    int64_t ptr_108; // +0x108

    // vtable[0] @ 0x713e20 (104 bytes, 26 instructions)
    // strings: ["JoustPropertySheet"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e648));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256e648) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("JoustPropertySheet", call_1_2, g_data_0x713e88);
            sub_713ec8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e648));
        }
        return x0;
        // 0x713e20..0x713e88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7144d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7144d8..0x7144e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x716f98 (540 bytes, 135 instructions) - deleting destructor (calls operator delete)
    // strings: [" >q"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_JoustPropertySheet;
        *(int64_t*)((this + 0xf0)) = &vtable_HowToPlayScreenData;
        sub_635804((this + 272));
        *(int64_t*)((this + 0xf0)) = &vtable_ObjectTypeDescriptor;
        x20 = (int64_t)((this + 0xf0));
        if (((this->u8_f8) & 1) != 0) {
            operator_delete@plt(this->ptr_108);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        sub_717394((this + 216));
        x0 = (int64_t)(this->ptr_c0);
        if (x0 != 0) {
            this->ptr_c8 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_a0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_a8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_a0);
                goto loc_717058;
            }
            x0 = (int64_t)(x20);
            loc_717058:
            this->ptr_a8 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_88);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_90);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_88);
                goto loc_7170a0;
            }
            x0 = (int64_t)(x20);
            loc_7170a0:
            this->ptr_90 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_70);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_78);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_70);
                goto loc_7170e8;
            }
            x0 = (int64_t)(x20);
            loc_7170e8:
            this->ptr_78 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_58);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_60);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_58);
                goto loc_717130;
            }
            x0 = (int64_t)(x20);
            loc_717130:
            this->ptr_60 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            this->ptr_48 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_717198;
            }
            x0 = (int64_t)(x20);
            loc_717198:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x716f98..0x7171b4: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 52 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7171b4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        JoustPropertySheet_vfunc_2_0x716f98(this);
        return operator_delete@plt(this);
        // 0x7171b4..0x7171d8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x635804 (152 bytes, 38 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_635804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_635884;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                }
                x22 = (int64_t)((x21 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_635888;
        }
        return x0;
        loc_635884:
        x0 = (int64_t)(x20);
        loc_635888:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x635804..0x63589c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x713ec8 (928 bytes, 232 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_713ec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PredefinedLoadoutEntry";
                x0->vfunc_5(sp, g_data_0x7144e0, 32, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "PredefinedLoadoutGroup";
                x0->vfunc_5(sp, g_data_0x7146bc, 48, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x19 = (int64_t)(call_9_1);
            if (x19 != 0) {
                auto call_10_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_10_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_10_1) + 0xa) = *(__int128*)((char*)("TimedPlantExcludelistEntry") + 0xa);
                *(__int128*)(call_10_1) = *(__int128*)("TimedPlantExcludelistEntry");
                *(uint8_t*)((char*)(call_10_1) + 0x1a) = 0;
                x19->vfunc_5(sp, g_data_0x714888, 32, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_12_1 = sub_1624024();
        if (call_12_1 != 0) {
            auto call_13_1 = sub_162413c();
            x19 = (int64_t)(call_13_1);
            if (x19 != 0) {
                auto call_14_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_14_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_14_1) + 0xb) = *(__int128*)((char*)("PlantReplayRestrictionsData") + 0xb);
                *(__int128*)(call_14_1) = *(__int128*)("PlantReplayRestrictionsData");
                *(uint8_t*)((char*)(call_14_1) + 0x1b) = 0;
                x19->vfunc_5(sp, g_data_0x7149ec, 32, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_16_1 = sub_1624024();
        if (call_16_1 != 0) {
            auto call_17_1 = sub_162413c();
            x19 = (int64_t)(call_17_1);
            if (x19 != 0) {
                auto call_18_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_18_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_18_1) + 0xc) = *(__int128*)((char*)("LeagueReplayRestrictionEntry") + 0xc);
                *(__int128*)(call_18_1) = *(__int128*)("LeagueReplayRestrictionEntry");
                *(uint8_t*)((char*)(call_18_1) + 0x1c) = 0;
                x19->vfunc_5(sp, g_data_0x714ba0, 24, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_20_1 = sub_1624024();
        if (call_20_1 != 0) {
            auto call_21_1 = sub_162413c();
            x19 = (int64_t)(call_21_1);
            if (x19 != 0) {
                auto call_22_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_22_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_22_1) + 0xd) = *(__int128*)((char*)("EndOfTournamentManagementInfo") + 0xd);
                *(__int128*)(call_22_1) = *(__int128*)("EndOfTournamentManagementInfo");
                *(uint8_t*)((char*)(call_22_1) + 0x1d) = 0;
                x19->vfunc_5(sp, g_data_0x714e40, 16, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_24_1 = sub_1624024();
        x0 = (int64_t)(call_24_1);
        if (x0 != 0) {
            auto call_25_1 = sub_162413c();
            x0 = (int64_t)(call_25_1);
            if (x0 != 0) {
                sso_0 = "JoustPropertySheet";
                auto vcall_26_1 = x0->vfunc_5(sp, g_data_0x71508c, 336, 0);
                x0 = (int64_t)(vcall_26_1);
            }
        }
        return x0;
        // 0x713ec8..0x714268: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // helper @ 0x717394 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_717394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_71748c;
            do {
                x22 = (int64_t)((x21 - 48));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x25 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x25 != x23) {
                        x24 = (int64_t)(x25);
                        do {
                            int64_t prev_x24_5 = x24;
                            x24 = (int64_t)((x24 - 0x18));
                            x26 = (int64_t)(*(int64_t*)((prev_x24_5 - 0x18)));
                            if (*(int64_t*)(x24) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(x25) - 0x10));
                                if (x8 != x26) {
                                    x27 = (int64_t)(x8);
                                    do {
                                        x27 = (int64_t)((x27 - 0x20));
                                        if ((((int32_t)(*(uint8_t*)(x27))) & 1) != 0) {
                                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                                        }
                                        x8 = (int64_t)(x27);
                                    } while (x26 != x8);
                                    x0 = (int64_t)(*(int64_t*)(x24));
                                    goto loc_717424;
                                }
                                x0 = (int64_t)(x26);
                                loc_717424:
                                *(int64_t*)((char*)(x25) - 0x10) = x26;
                                operator_delete@plt(x0);
                            }
                            x25 = (int64_t)(x24);
                        } while (x25 != x23);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_717444;
                    }
                    x0 = (int64_t)(x23);
                    loc_717444:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_717490;
        }
        return x0;
        loc_71748c:
        x0 = (int64_t)(x20);
        loc_717490:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x717394..0x7174b0: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2391c40) ---
    //   [0] 0x713e20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7144d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x716f98  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x7171b4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
};
