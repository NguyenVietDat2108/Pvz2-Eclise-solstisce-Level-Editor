// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIClickableLinkProperties | VTable: 0x249fdc8 (15 virtual slots) | type_info 0x249fe40
// C++ name: HotUIClickableLinkProperties
// Inheritance (RTTI primary bases): HotUIClickableLinkProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIClickableLinkProperties : public HotUIWidgetProperties {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint8_t u8_218; // +0x218
    int64_t ptr_228; // +0x228
    uint8_t u8_230; // +0x230
    int64_t ptr_240; // +0x240
    uint8_t u8_248; // +0x248
    int64_t ptr_258; // +0x258

    // vtable[0] @ 0x1169164 (104 bytes, 26 instructions)
    // strings: ["HotUIClickableLinkProperties"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c910));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c910) = call_1_1;
            auto call_1_2 = sub_8b7838();
            call_1_1->vfunc_8("HotUIClickableLinkProperties", call_1_2, g_data_0x11691cc);
            sub_116922c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c910));
        }
        return x0;
        // 0x1169164..0x11691cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x116930c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x116930c..0x1169314: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x116a22c (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIClickableLinkProperties;
        if (((this->u8_248) & 1) == 0) {
            if (((this->u8_230) & 1) != 0) goto loc_116a28c;
            loc_116a25c: // loop header
            if (((this->u8_218) & 1) != 0) {
                loc_116a264: // loop header
                operator_delete@plt(this->ptr_228);
            }
            loc_116a26c: // loop header
            return HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        }
        operator_delete@plt(this->ptr_258);
        if (((this->u8_230) & 1) == 0) goto loc_116a25c;
        loc_116a28c:
        operator_delete@plt(this->ptr_240);
        if (((this->u8_218) & 1) != 0) goto loc_116a264;
        goto loc_116a26c;
        // 0x116a22c..0x116a2a0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x116a2a0 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIClickableLinkProperties;
        if (((this->u8_248) & 1) == 0) {
            if (((this->u8_230) & 1) != 0) goto loc_116a308;
            loc_116a2d0: // loop header
            if (((this->u8_218) & 1) != 0) {
                loc_116a2d8: // loop header
                operator_delete@plt(this->ptr_228);
            }
            loc_116a2e0: // loop header
            HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_258);
        if (((this->u8_230) & 1) == 0) goto loc_116a2d0;
        loc_116a308:
        operator_delete@plt(this->ptr_240);
        if (((this->u8_218) & 1) != 0) goto loc_116a2d8;
        goto loc_116a2e0;
        // 0x116a2a0..0x116a31c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x116a31c (104 bytes, 26 instructions)
    // strings: ["HotUIClickableLink"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c918));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c918) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUIClickableLink", call_1_2, g_data_0x11696f0);
            sub_116975c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c918));
        }
        return x0;
        // 0x116a31c..0x116a384: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x116922c (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116922c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("HotUIClickableLinkProperties") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("HotUIClickableLinkProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1169314, 608, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x116922c..0x116930c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x116975c (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116975c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIClickableLink";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x116982c, 576, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x116975c..0x1169824: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x249fdc8) ---
    //   [0] 0x1169164  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x116930c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x116a22c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x116a2a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x116a31c  own implementation (rendered above); introduced by HotUIWidgetProperties
};
