// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelGenData | VTable: 0x237c3a0 (14 virtual slots) | type_info 0x237c410
// C++ name: LevelGenData
// Inheritance (RTTI primary bases): LevelGenData -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelGenData : public PropertySheetBase {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_30; // +0x30
    int64_t ptr_48; // +0x48
    int64_t ptr_60; // +0x60
    int64_t ptr_78; // +0x78
    int64_t ptr_90; // +0x90
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8

    // vtable[0] @ 0x5ff8cc (104 bytes, 26 instructions)
    // strings: ["LevelGenData"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad28));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ad28) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("LevelGenData", call_1_2, g_data_0x5ff934);
            sub_5ff9cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad28));
        }
        return x0;
        // 0x5ff8cc..0x5ff934: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5fff98 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5fff98..0x5fffa0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6036f4 (292 bytes, 73 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_LevelGenData;
        x20 = (int64_t)(this->ptr_a0);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_a8);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                    }
                    x22 = (int64_t)((x21 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_a0);
                goto loc_603768;
            }
            x0 = (int64_t)(x20);
            loc_603768:
            this->ptr_a8 = x20;
            operator_delete@plt(x0);
        }
        sub_607eb0((this + 136), this->ptr_90);
        sub_607f38((this + 112), this->ptr_78);
        sub_607f9c((this + 88), this->ptr_60);
        sub_608044((this + 64), this->ptr_48);
        sub_6080a8((this + 40), this->ptr_30);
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
                goto loc_6037fc;
            }
            x0 = (int64_t)(x20);
            loc_6037fc:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x6036f4..0x603818: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x603818 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelGenData_vfunc_2_0x6036f4(this);
        return operator_delete@plt(this);
        // 0x603818..0x60383c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ff9cc (1484 bytes, 371 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5ff9cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelGenLevelParams";
                x0->vfunc_5(sp, g_data_0x5fffa0, 56, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "LevelGenParams";
                x0->vfunc_5(sp, g_data_0x600200, 128, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "LevelGenWaveResult";
                x0->vfunc_5(sp, g_data_0x6004b0, 40, 0);
            }
        }
        auto call_12_1 = sub_1624024();
        if (call_12_1 != 0) {
            auto call_13_1 = sub_162413c();
            x0 = (int64_t)(call_13_1);
            if (x0 != 0) {
                sso_0 = "SelectedObstacleLayout";
                x0->vfunc_5(sp, g_data_0x600730, 40, 0);
            }
        }
        auto call_16_1 = sub_1624024();
        if (call_16_1 != 0) {
            auto call_17_1 = sub_162413c();
            x0 = (int64_t)(call_17_1);
            if (x0 != 0) {
                sso_0 = "LevelGenResults";
                x0->vfunc_5(sp, g_data_0x600a5c, 352, 0);
            }
        }
        auto call_20_1 = sub_1624024();
        if (call_20_1 != 0) {
            auto call_21_1 = sub_162413c();
            x19 = (int64_t)(call_21_1);
            if (x19 != 0) {
                auto call_22_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_22_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_22_1) + 0x10) = *(int64_t*)((char*)("LevelGenWorldConfigEntry") + 0x10);
                *(__int128*)(call_22_1) = *(__int128*)("LevelGenWorldConfigEntry");
                *(uint8_t*)((char*)(call_22_1) + 0x18) = 0;
                x19->vfunc_5(sp, g_data_0x601120, 208, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_24_1 = sub_1624024();
        if (call_24_1 != 0) {
            auto call_25_1 = sub_162413c();
            x0 = (int64_t)(call_25_1);
            if (x0 != 0) {
                sso_0 = "LevelGenWaveDataEntry";
                x0->vfunc_5(sp, g_data_0x60185c, 128, 0);
            }
        }
        auto call_28_1 = sub_1624024();
        if (call_28_1 != 0) {
            auto call_29_1 = sub_162413c();
            x19 = (int64_t)(call_29_1);
            if (x19 != 0) {
                auto call_30_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_30_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_30_1) + 0xf) = *(int64_t*)((char*)("LevelGenZombieDataEntry") + 0xf);
                *(__int128*)(call_30_1) = *(__int128*)("LevelGenZombieDataEntry");
                *(uint8_t*)((char*)(call_30_1) + 0x17) = 0;
                x19->vfunc_5(sp, g_data_0x601e18, 88, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_32_1 = sub_1624024();
        if (call_32_1 != 0) {
            auto call_33_1 = sub_162413c();
            x0 = (int64_t)(call_33_1);
            if (x0 != 0) {
                sso_0 = "LevelGenEventDataEntry";
                x0->vfunc_5(sp, g_data_0x602178, 96, 0);
            }
        }
        auto call_36_1 = sub_1624024();
        if (call_36_1 != 0) {
            auto call_37_1 = sub_162413c();
            x19 = (int64_t)(call_37_1);
            if (x19 != 0) {
                auto call_38_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_38_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_38_1) + 0xb) = *(__int128*)((char*)("LevelGenEventGroupDataEntry") + 0xb);
                *(__int128*)(call_38_1) = *(__int128*)("LevelGenEventGroupDataEntry");
                *(uint8_t*)((char*)(call_38_1) + 0x1b) = 0;
                x19->vfunc_5(sp, g_data_0x6024d4, 64, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_40_1 = sub_1624024();
        if (call_40_1 != 0) {
            auto call_41_1 = sub_162413c();
            x19 = (int64_t)(call_41_1);
            if (x19 != 0) {
                auto call_42_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_42_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_42_1) + 0xf) = *(int64_t*)((char*)("LevelGenCustomSeedEntry") + 0xf);
                *(__int128*)(call_42_1) = *(__int128*)("LevelGenCustomSeedEntry");
                *(uint8_t*)((char*)(call_42_1) + 0x17) = 0;
                x19->vfunc_5(sp, g_data_0x602720, 48, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_44_1 = sub_1624024();
        x0 = (int64_t)(call_44_1);
        if (x0 != 0) {
            auto call_45_1 = sub_162413c();
            x0 = (int64_t)(call_45_1);
            if (x0 != 0) {
                sso_0 = "LevelGenData";
                auto vcall_46_1 = x0->vfunc_5(sp, g_data_0x602890, 184, 0);
                x0 = (int64_t)(vcall_46_1);
            }
        }
        return x0;
        // 0x5ff9cc..0x5fff98: 371 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 64 basic blocks (10 unwind)
    }

    // helper @ 0x606048 (424 bytes, 106 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_606048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
        if (*(int64_t*)((char*)(x0) + 0xb0) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb0));
                goto loc_60609c;
            }
            x0 = (int64_t)(x20);
            loc_60609c:
            *(int64_t*)((char*)(arg0) + 0xb8) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
                goto loc_6060e4;
            }
            x0 = (int64_t)(x20);
            loc_6060e4:
            *(int64_t*)((char*)(arg0) + 0x98) = x20;
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                goto loc_60612c;
            }
            x0 = (int64_t)(x20);
            loc_60612c:
            *(int64_t*)((char*)(arg0) + 0x80) = x20;
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
                goto loc_606174;
            }
            x0 = (int64_t)(x20);
            loc_606174:
            *(int64_t*)((char*)(arg0) + 0x68) = x20;
            auto call_35_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_35_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_6061bc;
            loc_60618c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_6061cc;
            loc_606194: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_6061dc;
            loc_60619c: // loop header
            return x0;
        }
        auto call_41_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_41_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_60618c;
        loc_6061bc:
        auto call_42_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_42_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_606194;
        loc_6061cc:
        auto call_43_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_43_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_60619c;
        loc_6061dc:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x606048..0x6061f0: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 45 basic blocks (0 unwind)
    }

    // helper @ 0x607898 (184 bytes, 46 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_607898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_607898(arg0, *(int64_t*)(arg1));
            sub_607898(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            *(int64_t*)((char*)(arg1) + 0x38) = &vtable_LevelGenEventDataEntry;
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78))) & 1) != 0) goto loc_60791c;
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x58))) & 1) != 0) goto loc_60792c;
            loc_6078e8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) != 0) goto loc_60793c;
            loc_6078f0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                loc_6078f8: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            loc_607900: // loop header
            return operator_delete@plt(arg1);
        }
        return x0;
        loc_60791c:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x88));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x58))) & 1) == 0) goto loc_6078e8;
        loc_60792c:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x68));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) goto loc_6078f0;
        loc_60793c:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x50));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) goto loc_6078f8;
        goto loc_607900;
        // 0x607898..0x607950: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x607eb0 (136 bytes, 34 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_607eb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_607eb0(arg0, *(int64_t*)(arg1));
            sub_607eb0(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            *(int64_t*)((char*)(arg1) + 0x38) = &vtable_LevelGenEventGroupDataEntry;
            sub_607898((arg1 + 88), *(int64_t*)((char*)(arg1) + 0x60));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x50));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x607eb0..0x607f38: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x607f38 (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_607f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_607f38(arg0, *(int64_t*)(arg1));
            sub_607f38(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            LevelGenZombieDataEntry_vfunc_0_0x607040((arg1 + 56));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x607f38..0x607f9c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x607f9c (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_607f9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_607f9c(arg0, *(int64_t*)(arg1));
            sub_607f9c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            *(int64_t*)((char*)(arg1) + 0x38) = &vtable_LevelGenWaveDataEntry;
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            if (x0 != 0) {
                *(int64_t*)((char*)(arg1) + 0xa8) = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
            if (x0 != 0) {
                *(int64_t*)((char*)(arg1) + 0x90) = x0;
                operator_delete@plt(x0);
            }
            sub_5ac5a0((arg1 + 104), *(int64_t*)((char*)(arg1) + 0x70));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x50));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x607f9c..0x608044: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x608044 (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_608044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_608044(arg0, *(int64_t*)(arg1));
            sub_608044(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            sub_606048((arg1 + 56));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x608044..0x6080a8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6080a8 (92 bytes, 23 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6080a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_6080a8(arg0, *(int64_t*)(arg1));
            sub_6080a8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x6080a8..0x608104: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x237c3a0) ---
    //   [0] 0x5ff8cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5fff98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6036f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x603818  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
