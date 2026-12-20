// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUISeedPacketProperties | VTable: 0x23b2d38 (15 virtual slots) | type_info 0x23b2db0
// C++ name: HotUISeedPacketProperties
// Inheritance (RTTI primary bases): HotUISeedPacketProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUISeedPacketProperties : public HotUIWidgetProperties {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_230; // +0x230
    int64_t ptr_240; // +0x240
    uint8_t u8_260; // +0x260
    int64_t ptr_270; // +0x270

    // vtable[0] @ 0x91aad0 (104 bytes, 26 instructions)
    // strings: ["HotUISeedPacketProperties"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573fe0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573fe0) = call_1_1;
            auto call_1_2 = sub_8b7838();
            call_1_1->vfunc_8("HotUISeedPacketProperties", call_1_2, g_data_0x91ab38);
            sub_91ac00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573fe0));
        }
        return x0;
        // 0x91aad0..0x91ab38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x91adc0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x91adc0..0x91adc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x91d094 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUISeedPacketProperties;
        if (((this->u8_260) & 1) != 0) {
            operator_delete@plt(this->ptr_270);
        }
        if (((this->u8_230) & 1) != 0) {
            operator_delete@plt(this->ptr_240);
        }
        return HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        // 0x91d094..0x91d0e4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x91d0e4 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUISeedPacketProperties;
        if (((this->u8_260) & 1) != 0) {
            operator_delete@plt(this->ptr_270);
        }
        if (((this->u8_230) & 1) != 0) {
            operator_delete@plt(this->ptr_240);
        }
        HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        return operator_delete@plt(this);
        // 0x91d0e4..0x91d13c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x91d13c (104 bytes, 26 instructions)
    // strings: ["HotUISeedPacket"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573fe8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573fe8) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUISeedPacket", call_1_2, g_data_0x91b8b4);
            sub_91b8f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573fe8));
        }
        return x0;
        // 0x91d13c..0x91d1a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x91ac00 (448 bytes, 112 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91ac00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("HotUISeedPacketProperties") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("HotUISeedPacketProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                x19->vfunc_5(sp, g_data_0x91adc8, 672, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUISeedPacketConfig";
                x0->vfunc_5(sp, g_data_0x91b0bc, 64, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "PacketRenderOptions";
                auto vcall_10_1 = x0->vfunc_5(sp, g_data_0x91b4d4, 72, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x91ac00..0x91adc0: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x91b8f4 (196 bytes, 49 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91b8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUISeedPacket";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x91b9c0, 840, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x91b8f4..0x91b9b8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23b2d38) ---
    //   [0] 0x91aad0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x91adc0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x91d094  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x91d0e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x91d13c  own implementation (rendered above); introduced by HotUIWidgetProperties
};
