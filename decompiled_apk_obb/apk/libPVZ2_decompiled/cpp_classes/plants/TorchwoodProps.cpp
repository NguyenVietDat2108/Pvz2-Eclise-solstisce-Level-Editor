// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TorchwoodProps | VTable: 0x2461d88 (14 virtual slots) | type_info 0x2461e00
// C++ name: TorchwoodProps
// Inheritance (RTTI primary bases): TorchwoodProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class TorchwoodProps : public PlantPropertySheet {
public:
    // vtable[0] @ 0xed0350 (104 bytes, 26 instructions)
    // strings: ["TorchwoodProps"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587078));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587078) = call_1_1;
            auto call_1_2 = sub_60fcd0();
            call_1_1->vfunc_8("TorchwoodProps", call_1_2, g_data_0xed03b8);
            sub_ed0450();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587078));
        }
        return x0;
        // 0xed0350..0xed03b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xed059c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xed059c..0xed05a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101ac90 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_TorchwoodProps;
        sub_77c4f8((this + 864));
        sub_77c4f8((this + 480));
        sub_102d720((this + 456));
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x101ac90..0x101acd8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101acd8 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_TorchwoodProps;
        sub_77c4f8((this + 864));
        sub_77c4f8((this + 480));
        sub_102d720((this + 456));
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x101acd8..0x101ad28: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x77c4f8 (328 bytes, 82 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77c4f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = &vtable_DamageInfoProps;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x22 = (int64_t)(&vtable_DamageInfoProps);
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x170) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        x20 = (int64_t)((arg0 + 288));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x158) = x0;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x120) = &vtable_PropertySheetBase;
        x21 = (int64_t)(&vtable_PropertySheetBase);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
                goto loc_77c594;
            }
            x0 = (int64_t)(x23);
            loc_77c594:
            *(int64_t*)((char*)(arg0) + 0x138) = x23;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        *(int64_t*)((arg0 + 0xc0)) = (x22 + 16);
        x0 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xc0)) + 0x48));
        x20 = (int64_t)((arg0 + 0xc0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x110) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0xf8) = x0;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = (x21 + 16);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x22 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                goto loc_77c618;
            }
            x0 = (int64_t)(x22);
            loc_77c618:
            *(int64_t*)((char*)(arg0) + 0xd8) = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        return sub_77dba4(arg0);
        // 0x77c4f8..0x77c640: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0xed0450 (332 bytes, 83 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ed0450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ConvertProjectileNameNode") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ConvertProjectileNameNode");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                x19->vfunc_5(sp, g_data_0xed05a4, 96, 0);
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
            if (x0 != 0) {
                std::string sso_0 = "TorchwoodProps";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0xed083c, 1256, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xed0450..0xed059c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x102d720 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102d720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) {
                x0 = (int64_t)(x20);
            } else {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) goto loc_102d750;
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) goto loc_102d760;
                    loc_102d784:
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) {
                        loc_102d78c:
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
                    }
                    loc_102d794:
                    x22 = (int64_t)((x21 - 96));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x60))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x50));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            return operator_delete@plt(x0);
        }
        return x0;
        loc_102d750: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
        if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
            loc_102d760: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) goto loc_102d78c;
            goto loc_102d794;
        }
        goto loc_102d784;
        // 0x102d720..0x102d7dc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2461d88) ---
    //   [0] 0xed0350  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xed059c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101ac90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x101acd8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
