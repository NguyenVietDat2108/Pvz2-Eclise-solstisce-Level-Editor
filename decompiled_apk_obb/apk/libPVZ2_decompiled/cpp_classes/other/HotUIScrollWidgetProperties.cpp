// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIScrollWidgetProperties | VTable: 0x249add8 (15 virtual slots) | type_info 0x249ae50
// C++ name: HotUIScrollWidgetProperties
// Inheritance (RTTI primary bases): HotUIScrollWidgetProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIScrollWidgetProperties : public HotUIWidgetProperties {
public:
    // Member Fields (22 RtClass / accessed offsets):
    uint8_t u8_220; // +0x220
    int64_t ptr_230; // +0x230
    uint8_t u8_240; // +0x240
    int64_t ptr_250; // +0x250
    uint8_t u8_260; // +0x260
    int64_t ptr_270; // +0x270
    uint8_t u8_280; // +0x280
    int64_t ptr_290; // +0x290
    uint8_t u8_2a0; // +0x2a0
    int64_t ptr_2b0; // +0x2b0
    uint8_t u8_2c0; // +0x2c0
    int64_t ptr_2d0; // +0x2d0
    uint8_t u8_2e0; // +0x2e0
    int64_t ptr_2f0; // +0x2f0
    uint8_t u8_300; // +0x300
    int64_t ptr_310; // +0x310
    uint8_t u8_320; // +0x320
    int64_t ptr_330; // +0x330
    uint8_t u8_340; // +0x340
    int64_t ptr_350; // +0x350
    uint8_t u8_360; // +0x360
    int64_t ptr_370; // +0x370

    // vtable[0] @ 0x113d2cc (104 bytes, 26 instructions)
    // strings: ["HotUIScrollWidgetProperties"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bf00));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258bf00) = call_1_1;
            auto call_1_2 = sub_8b7838();
            call_1_1->vfunc_8("HotUIScrollWidgetProperties", call_1_2, g_data_0x113d334);
            sub_113d374();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bf00));
        }
        return x0;
        // 0x113d2cc..0x113d334: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x113d98c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x113d98c..0x113d994: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x113ea94 (308 bytes, 77 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIScrollWidgetProperties;
        if (((this->u8_360) & 1) == 0) {
            if (((this->u8_340) & 1) != 0) goto loc_113eb34;
            loc_113eac4: // loop header
            if (((this->u8_320) & 1) != 0) goto loc_113eb44;
            loc_113eacc: // loop header
            if (((this->u8_300) & 1) != 0) goto loc_113eb54;
            loc_113ead4: // loop header
            if (((this->u8_2e0) & 1) != 0) goto loc_113eb64;
            loc_113eadc: // loop header
            if (((this->u8_2c0) & 1) != 0) goto loc_113eb74;
            loc_113eae4: // loop header
            if (((this->u8_2a0) & 1) != 0) goto loc_113eb84;
            loc_113eaec: // loop header
            if (((this->u8_280) & 1) != 0) goto loc_113eb94;
            loc_113eaf4: // loop header
            if (((this->u8_260) & 1) != 0) goto loc_113eba4;
            loc_113eafc: // loop header
            if (((this->u8_240) & 1) != 0) goto loc_113ebb4;
            loc_113eb04: // loop header
            if (((this->u8_220) & 1) != 0) {
                loc_113eb0c: // loop header
                operator_delete@plt(this->ptr_230);
            }
            loc_113eb14: // loop header
            return HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        }
        operator_delete@plt(this->ptr_370);
        if (((this->u8_340) & 1) == 0) goto loc_113eac4;
        loc_113eb34:
        operator_delete@plt(this->ptr_350);
        if (((this->u8_320) & 1) == 0) goto loc_113eacc;
        loc_113eb44:
        operator_delete@plt(this->ptr_330);
        if (((this->u8_300) & 1) == 0) goto loc_113ead4;
        loc_113eb54:
        operator_delete@plt(this->ptr_310);
        if (((this->u8_2e0) & 1) == 0) goto loc_113eadc;
        loc_113eb64:
        operator_delete@plt(this->ptr_2f0);
        if (((this->u8_2c0) & 1) == 0) goto loc_113eae4;
        loc_113eb74:
        operator_delete@plt(this->ptr_2d0);
        if (((this->u8_2a0) & 1) == 0) goto loc_113eaec;
        loc_113eb84:
        operator_delete@plt(this->ptr_2b0);
        if (((this->u8_280) & 1) == 0) goto loc_113eaf4;
        loc_113eb94:
        operator_delete@plt(this->ptr_290);
        if (((this->u8_260) & 1) == 0) goto loc_113eafc;
        loc_113eba4:
        operator_delete@plt(this->ptr_270);
        if (((this->u8_240) & 1) == 0) goto loc_113eb04;
        loc_113ebb4:
        operator_delete@plt(this->ptr_250);
        if (((this->u8_220) & 1) != 0) goto loc_113eb0c;
        goto loc_113eb14;
        // 0x113ea94..0x113ebc8: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x113ebc8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIScrollWidgetProperties_vfunc_2_0x113ea94(this);
        return operator_delete@plt(this);
        // 0x113ebc8..0x113ebec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x113ebec (104 bytes, 26 instructions)
    // strings: ["HotUIScrollWidget"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258bf08));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258bf08) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUIScrollWidget", call_1_2, g_data_0x113e138);
            sub_113e19c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258bf08));
        }
        return x0;
        // 0x113ebec..0x113ec54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x113d374 (1004 bytes, 251 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113d374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x64656c6261736964;
        local_29 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "horizontal";
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x6c61636974726576;
        local_29 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x68746f62;
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                sso_20 = "UIScrollMode";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_113d61c;
            }
            x0 = (int64_t)(x19);
            loc_113d61c:
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_1624024();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            x19 = (int64_t)(call_28_1);
            if (x0 != 0) {
                auto call_29_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_29_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_29_1) + 0xb) = *(__int128*)((char*)("HotUIScrollWidgetProperties") + 0xb);
                *(__int128*)(call_29_1) = *(__int128*)("HotUIScrollWidgetProperties");
                *(uint8_t*)((char*)(call_29_1) + 0x1b) = 0;
                auto vcall_29_2 = x19->vfunc_5(&local_20, g_data_0x113d994, 0x380, 0);
                x0 = (int64_t)(vcall_29_2);
                if (((local_20) & 1) != 0) {
                    auto call_30_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_30_1);
                }
            }
        }
        return x0;
        // 0x113d374..0x113d760: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // helper @ 0x113e19c (196 bytes, 49 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113e19c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIScrollWidget";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x113e268, 552, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x113e19c..0x113e260: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x249add8) ---
    //   [0] 0x113d2cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x113d98c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x113ea94  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x113ebc8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x113ebec  own implementation (rendered above); introduced by HotUIWidgetProperties
};
