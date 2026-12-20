// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RiftOutroProperties | VTable: 0x24967d8 (18 virtual slots) | type_info 0x2496870
// C++ name: RiftOutroProperties
// Inheritance (RTTI primary bases): RiftOutroProperties -> OutroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class RiftOutroProperties : public OutroModuleProperties {
public:
    // vtable[0] @ 0x1105eb0 (104 bytes, 26 instructions)
    // strings: ["RiftOutroProperties"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b238));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b238) = call_1_1;
            auto call_1_2 = sub_105f4cc();
            call_1_1->vfunc_8("RiftOutroProperties", call_1_2, g_data_0x1105f18);
            sub_1105f68();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b238));
        }
        return x0;
        // 0x1105eb0..0x1105f18: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1106030 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1106030..0x1106038: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x110887c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x110887c..0x11088a0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x11088a0 (104 bytes, 26 instructions)
    // strings: ["RiftOutro"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b230));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258b230) = call_1_1;
            auto call_1_2 = sub_105f848();
            call_1_1->vfunc_8("RiftOutro", call_1_2, g_data_0x1105658);
            sub_1105698();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b230));
        }
        return x0;
        // 0x11088a0..0x1108908: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x105f4cc (104 bytes, 26 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105f4cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589640));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589640) = call_1_1;
            auto call_1_2 = sub_11c7604();
            call_1_1->vfunc_8("OutroModuleProperties", call_1_2, g_data_0x105f59c);
            sub_105f5ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589640));
        }
        return x0;
        // 0x105f4cc..0x105f534: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x105f5ec (200 bytes, 50 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105f5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "OutroModuleProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x105f6bc, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x105f5ec..0x105f6b4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1105698 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1105698(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RiftOutro";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1105764, 136, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1105698..0x110575c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1105f68 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1105f68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RiftOutroProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1106038, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1105f68..0x1106030: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24967d8) ---
    //   [0] 0x1105eb0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1106030  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5f50ac  inherited, implemented by LevelModuleProperties; introduced by Sexy::RtObject
    //   [3] 0x110887c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x11088a0  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
