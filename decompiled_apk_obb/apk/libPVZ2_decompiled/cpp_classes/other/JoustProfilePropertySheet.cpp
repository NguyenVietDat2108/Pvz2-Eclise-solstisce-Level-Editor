// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustProfilePropertySheet | VTable: 0x2391cd8 (14 virtual slots) | type_info 0x2391d50
// C++ name: JoustProfilePropertySheet
// Inheritance (RTTI primary bases): JoustProfilePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustProfilePropertySheet : public PropertySheetBase {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    uint8_t u8_60; // +0x60
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80

    // vtable[0] @ 0x715f3c (104 bytes, 26 instructions)
    // strings: ["JoustProfilePropertySheet"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e650));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256e650) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("JoustProfilePropertySheet", call_1_2, g_data_0x715fa4);
            sub_71600c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e650));
        }
        return x0;
        // 0x715f3c..0x715fa4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7161c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7161c8..0x7161d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x7171d8 (408 bytes, 102 instructions) - deleting destructor (calls operator delete)
    // strings: ["<_q"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_JoustProfilePropertySheet;
        x20 = (int64_t)(this->ptr_78);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_80);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_78);
                goto loc_71723c;
            }
            x0 = (int64_t)(x20);
            loc_71723c:
            this->ptr_80 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_60) & 1) != 0) {
            operator_delete@plt(this->ptr_70);
        }
        x20 = (int64_t)(this->ptr_48);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_50);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x22 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_48);
                goto loc_7172a4;
            }
            x0 = (int64_t)(x20);
            loc_7172a4:
            this->ptr_50 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_30);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_38);
            if (x21 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x21) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)((x21 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_30);
                goto loc_7172fc;
            }
            x0 = (int64_t)(x20);
            loc_7172fc:
            this->ptr_38 = x20;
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
                goto loc_717354;
            }
            x0 = (int64_t)(x20);
            loc_717354:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x7171d8..0x717370: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x717370 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        JoustProfilePropertySheet_vfunc_2_0x7171d8(this);
        return operator_delete@plt(this);
        // 0x717370..0x717394: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x71600c (444 bytes, 111 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_71600c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AvatarEarnHint";
                x0->vfunc_5(sp, g_data_0x7161d0, 72, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "AvatarPage";
                x0->vfunc_5(sp, g_data_0x7165c0, 48, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            x19 = (int64_t)(call_9_1);
            if (x0 != 0) {
                auto call_10_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_10_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_10_1) + 0x9) = *(__int128*)((char*)("JoustProfilePropertySheet") + 0x9);
                *(__int128*)(call_10_1) = *(__int128*)("JoustProfilePropertySheet");
                *(uint8_t*)((char*)(call_10_1) + 0x19) = 0;
                auto vcall_10_2 = x19->vfunc_5(sp, g_data_0x716764, 144, 0);
                x0 = (int64_t)(vcall_10_2);
                if (((local_0) & 1) != 0) {
                    auto call_11_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_11_1);
                }
            }
        }
        return x0;
        // 0x71600c..0x7161c8: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2391cd8) ---
    //   [0] 0x715f3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7161c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x7171d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x717370  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
