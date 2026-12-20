// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: IceAgeStage | VTable: 0x24d2c50 (28 virtual slots) | type_info 0x24d2d30
// C++ name: IceAgeStage
// Inheritance (RTTI primary bases): IceAgeStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root StageModule)
#pragma once
#include "../../arm64_intrinsics.h"

class IceAgeStage : public StageModule {
public:
    // vtable[0] @ 0x140e910 (104 bytes, 26 instructions)
    // strings: ["IceAgeStage"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593f70));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593f70) = call_1_1;
            auto call_1_2 = sub_8201fc();
            call_1_1->vfunc_8("IceAgeStage", call_1_2, g_data_0x140e978);
            sub_140e9c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593f70));
        }
        return x0;
        // 0x140e910..0x140e978: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x140ea90 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x140ea90..0x140ea98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x140efa0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        StageModule_vfunc_2_0x681974(this);
        return operator_delete@plt(this);
        // 0x140efa0..0x140efc4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x140e9c8 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140e9c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "IceAgeStage";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x140ea98, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x140e9c8..0x140ea90: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (28 slots of 0x24d2c50) ---
    //   [0] 0x140e910  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x140ea90  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x681974  inherited, implemented by StageModule; introduced by Sexy::RtObject
    //   [3] 0x140efa0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x820f30  inherited, implemented by StageModule; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x822284  inherited, implemented by StageModule; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x820dd8  inherited, implemented by StageModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x823a30  inherited, implemented by StageModule; introduced by StageModule
    //   [20] 0x8229b0  inherited, implemented by StageModule; introduced by StageModule
    //   [21] 0x823a68  inherited, implemented by StageModule; introduced by StageModule
    //   [22] 0x8226b0  inherited, implemented by StageModule; introduced by StageModule
    //   [23] 0x681a40  inherited, implemented by StageModule; introduced by StageModule
    //   [24] 0x681a48  inherited, implemented by StageModule; introduced by StageModule
    //   [25] 0x681a50  inherited, implemented by StageModule; introduced by StageModule
    //   [26] 0x823e78  inherited, implemented by StageModule; introduced by StageModule
    //   [27] 0x821ca4  inherited, implemented by StageModule; introduced by StageModule
};
