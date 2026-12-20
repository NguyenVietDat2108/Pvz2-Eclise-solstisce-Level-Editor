// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NotificationStringProperties | VTable: 0x241b078 (14 virtual slots) | type_info 0x241b0f0
// C++ name: NotificationStringProperties
// Inheritance (RTTI primary bases): NotificationStringProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class NotificationStringProperties : public PropertySheetBase {
public:
    // Member Fields (32 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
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
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108
    int64_t ptr_118; // +0x118
    int64_t ptr_120; // +0x120
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_148; // +0x148
    int64_t ptr_150; // +0x150
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    int64_t ptr_178; // +0x178
    int64_t ptr_180; // +0x180

    // vtable[0] @ 0xc22abc (104 bytes, 26 instructions)
    // strings: ["NotificationStringProperties"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2581df0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2581df0) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("NotificationStringProperties", call_1_2, g_data_0xc22b24);
            sub_c22b8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2581df0));
        }
        return x0;
        // 0xc22abc..0xc22b24: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc22c6c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc22c6c..0xc22c74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc2a8f0 (1224 bytes, 306 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_NotificationStringProperties;
        x20 = (int64_t)(this->ptr_178);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_180);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_178);
                goto loc_c2a954;
            }
            x0 = (int64_t)(x20);
            loc_c2a954:
            this->ptr_180 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_160);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_168);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_160);
                goto loc_c2a99c;
            }
            x0 = (int64_t)(x20);
            loc_c2a99c:
            this->ptr_168 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_148);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_150);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_148);
                goto loc_c2a9e4;
            }
            x0 = (int64_t)(x20);
            loc_c2a9e4:
            this->ptr_150 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_130);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_138);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_130);
                goto loc_c2aa2c;
            }
            x0 = (int64_t)(x20);
            loc_c2aa2c:
            this->ptr_138 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_118);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_120);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_118);
                goto loc_c2aa74;
            }
            x0 = (int64_t)(x20);
            loc_c2aa74:
            this->ptr_120 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_100);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_108);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_100);
                goto loc_c2aabc;
            }
            x0 = (int64_t)(x20);
            loc_c2aabc:
            this->ptr_108 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_e8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_f0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_e8);
                goto loc_c2ab04;
            }
            x0 = (int64_t)(x20);
            loc_c2ab04:
            this->ptr_f0 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_d0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_d8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_d0);
                goto loc_c2ab4c;
            }
            x0 = (int64_t)(x20);
            loc_c2ab4c:
            this->ptr_d8 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_b8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_c0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_c2ab6c: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_c2ab6c;
                x0 = (int64_t)(this->ptr_b8);
                goto loc_c2ab94;
            }
            x0 = (int64_t)(x20);
            loc_c2ab94:
            this->ptr_c0 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_a0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_a8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_c2abb4: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_c2abb4;
                x0 = (int64_t)(this->ptr_a0);
                goto loc_c2abdc;
            }
            x0 = (int64_t)(x20);
            loc_c2abdc:
            this->ptr_a8 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_88);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_90);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_c2abfc: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_c2abfc;
                x0 = (int64_t)(this->ptr_88);
                goto loc_c2ac24;
            }
            x0 = (int64_t)(x20);
            loc_c2ac24:
            this->ptr_90 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_70);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_78);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_c2ac44: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_c2ac44;
                x0 = (int64_t)(this->ptr_70);
                goto loc_c2ac6c;
            }
            x0 = (int64_t)(x20);
            loc_c2ac6c:
            this->ptr_78 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_58);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_60);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_c2ac8c: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_c2ac8c;
                x0 = (int64_t)(this->ptr_58);
                goto loc_c2acb4;
            }
            x0 = (int64_t)(x20);
            loc_c2acb4:
            this->ptr_60 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_40);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_48);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_c2acd4: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_c2acd4;
                x0 = (int64_t)(this->ptr_40);
                goto loc_c2acfc;
            }
            x0 = (int64_t)(x20);
            loc_c2acfc:
            this->ptr_48 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_28);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_30);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_c2ad1c: // loop header
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_c2ad1c;
                x0 = (int64_t)(this->ptr_28);
                goto loc_c2ad44;
            }
            x0 = (int64_t)(x20);
            loc_c2ad44:
            this->ptr_30 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                loc_c2ad74: // loop header
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
                if (x20 != x8) goto loc_c2ad74;
                x0 = (int64_t)(this->ptr_10);
                goto loc_c2ad9c;
            }
            x0 = (int64_t)(x20);
            loc_c2ad9c:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc2a8f0..0xc2adb8: 306 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 145 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc2adb8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        NotificationStringProperties_vfunc_2_0xc2a8f0(this);
        return operator_delete@plt(this);
        // 0xc2adb8..0xc2addc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc22b8c (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c22b8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("NotificationStringProperties") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("NotificationStringProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xc22c74, 400, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xc22b8c..0xc22c6c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x241b078) ---
    //   [0] 0xc22abc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc22c6c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc2a8f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc2adb8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
