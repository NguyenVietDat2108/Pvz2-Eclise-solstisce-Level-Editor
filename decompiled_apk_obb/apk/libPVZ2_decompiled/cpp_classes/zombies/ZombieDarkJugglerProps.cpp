// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieDarkJugglerProps | VTable: 0x23e1a18 (14 virtual slots) | type_info 0x23e1a90
// C++ name: ZombieDarkJugglerProps
// Inheritance (RTTI primary bases): ZombieDarkJugglerProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieDarkJugglerProps : public ZombiePropertySheet {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_268; // +0x268
    int64_t ptr_270; // +0x270
    int64_t ptr_280; // +0x280
    int64_t ptr_288; // +0x288
    int64_t ptr_298; // +0x298
    int64_t ptr_2a0; // +0x2a0

    // vtable[0] @ 0xaf4394 (104 bytes, 26 instructions)
    // strings: ["ZombieDarkJugglerProps"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579550));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2579550) = call_1_1;
            auto call_1_2 = sub_da5a98();
            call_1_1->vfunc_8("ZombieDarkJugglerProps", call_1_2, g_data_0xaf43fc);
            sub_af4494();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579550));
        }
        return x0;
        // 0xaf4394..0xaf43fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xaf4554 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xaf4554..0xaf455c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc00894 (272 bytes, 68 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieDarkJugglerProps;
        x20 = (int64_t)(this->ptr_298);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_2a0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_298);
                goto loc_c008f8;
            }
            x0 = (int64_t)(x20);
            loc_c008f8:
            this->ptr_2a0 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_280);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_288);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_280);
                goto loc_c00940;
            }
            x0 = (int64_t)(x20);
            loc_c00940:
            this->ptr_288 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_268);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_270);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_268);
                goto loc_c00988;
            }
            x0 = (int64_t)(x20);
            loc_c00988:
            this->ptr_270 = x20;
            operator_delete@plt(x0);
        }
        return ZombiePropertySheet_vfunc_2_0xc13244(this);
        // 0xc00894..0xc009a4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc009a4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieDarkJugglerProps_vfunc_2_0xc00894(this);
        return operator_delete@plt(this);
        // 0xc009a4..0xc009c8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xaf4494 (192 bytes, 48 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_af4494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieDarkJugglerProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xaf455c, 688, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xaf4494..0xaf4554: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23e1a18) ---
    //   [0] 0xaf4394  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xaf4554  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc00894  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc009a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
