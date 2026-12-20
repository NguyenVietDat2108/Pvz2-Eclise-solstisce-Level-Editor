// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NPCDataSheet | VTable: 0x24a7bc8 (14 virtual slots) | type_info 0x24a7c40
// C++ name: NPCDataSheet
// Inheritance (RTTI primary bases): NPCDataSheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class NPCDataSheet : public PropertySheetBase {
public:
    // Member Fields (38 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    uint8_t u8_60; // +0x60
    int64_t ptr_70; // +0x70
    uint8_t u8_78; // +0x78
    int64_t ptr_88; // +0x88
    int64_t ptr_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    uint8_t u8_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    uint8_t u8_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    uint8_t u8_e8; // +0xe8
    int64_t ptr_f8; // +0xf8
    uint8_t u8_100; // +0x100
    int64_t ptr_110; // +0x110
    uint8_t u8_118; // +0x118
    int64_t ptr_128; // +0x128
    uint8_t u8_130; // +0x130
    int64_t ptr_140; // +0x140
    uint8_t u8_148; // +0x148
    int64_t ptr_158; // +0x158
    uint8_t u8_160; // +0x160
    int64_t ptr_170; // +0x170
    uint8_t u8_178; // +0x178
    int64_t ptr_188; // +0x188
    uint8_t u8_190; // +0x190
    int64_t ptr_1a0; // +0x1a0
    uint8_t u8_1a8; // +0x1a8
    int64_t ptr_1b8; // +0x1b8
    uint8_t u8_1c0; // +0x1c0
    int64_t ptr_1d0; // +0x1d0
    uint8_t u8_1d8; // +0x1d8
    int64_t ptr_1e8; // +0x1e8

    // vtable[0] @ 0x11f6c40 (104 bytes, 26 instructions)
    // strings: ["NPCDataSheet"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc30));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258dc30) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("NPCDataSheet", call_1_2, g_data_0x11f6ca8);
            sub_11f6ce8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc30));
        }
        return x0;
        // 0x11f6c40..0x11f6ca8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11f7734 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11f7734..0x11f773c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11fe86c (628 bytes, 157 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_NPCDataSheet;
        if (((this->u8_1d8) & 1) == 0) {
            if (((this->u8_1c0) & 1) != 0) goto loc_11fe984;
            loc_11fe8a0: // loop header
            if (((this->u8_1a8) & 1) != 0) goto loc_11fe994;
            loc_11fe8a8: // loop header
            if (((this->u8_190) & 1) != 0) goto loc_11fe9a4;
            loc_11fe8b0: // loop header
            if (((this->u8_178) & 1) != 0) goto loc_11fe9b4;
            loc_11fe8b8: // loop header
            if (((this->u8_160) & 1) != 0) goto loc_11fe9c4;
            loc_11fe8c0: // loop header
            if (((this->u8_148) & 1) != 0) goto loc_11fe9d4;
            loc_11fe8c8: // loop header
            if (((this->u8_130) & 1) != 0) goto loc_11fe9e4;
            loc_11fe8d0: // loop header
            if (((this->u8_118) & 1) != 0) goto loc_11fe9f4;
            loc_11fe8d8: // loop header
            if (((this->u8_100) & 1) != 0) goto loc_11fea04;
            loc_11fe8e0: // loop header
            if (((this->u8_e8) & 1) != 0) goto loc_11fea14;
            loc_11fe8e8: // loop header
            if (((this->u8_d0) & 1) != 0) goto loc_11fea24;
            loc_11fe8f0: // loop header
            if (((this->u8_b8) & 1) != 0) goto loc_11fea34;
            loc_11fe8f8: // loop header
            x20 = (int64_t)(this->ptr_a0);
            if (x20 != 0) goto loc_11fea44;
            loc_11fe900: // loop header
            if (((this->u8_78) & 1) != 0) goto loc_11feaac;
            loc_11fe908: // loop header
            if (((this->u8_60) & 1) != 0) goto loc_11feabc;
            loc_11fe910: // loop header
            if (((this->u8_40) & 1) != 0) goto loc_11feacc;
            loc_11fe918: // loop header
            if (((this->u8_28) & 1) != 0) {
                loc_11fe920: // loop header
                operator_delete@plt(this->ptr_38);
            }
            loc_11fe928: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ptr_10);
            if (x20 == 0) goto loc_11fea84;
            x8 = (int64_t)(this->ptr_18);
            if (x8 == x20) goto loc_11fea78;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_10);
            goto loc_11fea7c;
        }
        operator_delete@plt(this->ptr_1e8);
        if (((this->u8_1c0) & 1) == 0) goto loc_11fe8a0;
        loc_11fe984:
        operator_delete@plt(this->ptr_1d0);
        if (((this->u8_1a8) & 1) == 0) goto loc_11fe8a8;
        loc_11fe994:
        operator_delete@plt(this->ptr_1b8);
        if (((this->u8_190) & 1) == 0) goto loc_11fe8b0;
        loc_11fe9a4:
        operator_delete@plt(this->ptr_1a0);
        if (((this->u8_178) & 1) == 0) goto loc_11fe8b8;
        loc_11fe9b4:
        operator_delete@plt(this->ptr_188);
        if (((this->u8_160) & 1) == 0) goto loc_11fe8c0;
        loc_11fe9c4:
        operator_delete@plt(this->ptr_170);
        if (((this->u8_148) & 1) == 0) goto loc_11fe8c8;
        loc_11fe9d4:
        operator_delete@plt(this->ptr_158);
        if (((this->u8_130) & 1) == 0) goto loc_11fe8d0;
        loc_11fe9e4:
        operator_delete@plt(this->ptr_140);
        if (((this->u8_118) & 1) == 0) goto loc_11fe8d8;
        loc_11fe9f4:
        operator_delete@plt(this->ptr_128);
        if (((this->u8_100) & 1) == 0) goto loc_11fe8e0;
        loc_11fea04:
        operator_delete@plt(this->ptr_110);
        if (((this->u8_e8) & 1) == 0) goto loc_11fe8e8;
        loc_11fea14:
        operator_delete@plt(this->ptr_f8);
        if (((this->u8_d0) & 1) == 0) goto loc_11fe8f0;
        loc_11fea24:
        operator_delete@plt(this->ptr_e0);
        if (((this->u8_b8) & 1) == 0) goto loc_11fe8f8;
        loc_11fea34:
        operator_delete@plt(this->ptr_c8);
        x20 = (int64_t)(this->ptr_a0);
        if (x20 == 0) goto loc_11fe900;
        loc_11fea44:
        x8 = (int64_t)(this->ptr_a8);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_a0);
            goto loc_11fea9c;
        }
        x0 = (int64_t)(x20);
        loc_11fea9c:
        this->ptr_a8 = x20;
        operator_delete@plt(x0);
        if (((this->u8_78) & 1) == 0) goto loc_11fe908;
        loc_11feaac:
        operator_delete@plt(this->ptr_88);
        if (((this->u8_60) & 1) == 0) goto loc_11fe910;
        loc_11feabc:
        operator_delete@plt(this->ptr_70);
        if (((this->u8_40) & 1) == 0) goto loc_11fe918;
        loc_11feacc:
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) != 0) goto loc_11fe920;
        goto loc_11fe928;
        loc_11fea78:
        x0 = (int64_t)(x20);
        loc_11fea7c:
        this->ptr_18 = x20;
        operator_delete@plt(x0);
        loc_11fea84:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x11fe86c..0x11feae0: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 54 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11feae0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        NPCDataSheet_vfunc_2_0x11fe86c(this);
        return operator_delete@plt(this);
        // 0x11feae0..0x11feb04: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x11f85e4 (220 bytes, 55 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_a0);
        x24 = (int64_t)(this->ptr_a8);
        if (x0->ptr_a0 != x0->ptr_a8) {
            x21 = (int64_t)((arg1 + 8));
            do {
                auto call_2_1 = sub_8daa04(arg1, x21, &local_8, sp, x19);
                x0 = (int64_t)(call_2_1);
                x22 = (int64_t)(call_2_1);
                if (*(int64_t*)(x0) == 0) {
                    sub_5d0634(arg1, x19, /* sret_x8= */ &local_10);
                    *(int64_t*)(local_10) = 0;
                    *(int64_t*)((char*)(local_10) + 0x8) = 0;
                    *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                    *(int64_t*)(x22) = local_10;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                    if (x8 != 0) {
                        *(int64_t*)(arg1) = x8;
                    }
                    auto call_5_1 = sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                    *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                    x0 = (int64_t)(call_5_1);
                }
                x19 = (int64_t)((x19 + 24));
            } while (x24 != x19);
        }
        return x0;
        // 0x11f85e4..0x11f86c0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x11f6ce8 (1480 bytes, 370 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f6ce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_18 = 24;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        std::string sso_18 = "SpeechBubble";
        local_30 = 0;
        sub_5baa34(sp, &sso_18);
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 29285;
        local_19 = 0x6e6e6142;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "TopBanner";
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                sso_18 = "NPCTextType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_11f6f10;
            }
            x0 = (int64_t)(x20);
            loc_11f6f10:
            operator_delete@plt(x0);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 14;
        local_19 = 0x656e6e61697242;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x6f636950;
        local_1d = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "AshleyScript";
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_33_1 = sub_1624024();
        if (call_33_1 != 0) {
            auto call_34_1 = sub_162413c();
            x0 = (int64_t)(call_34_1);
            if (x0 != 0) {
                sso_18 = "NPCFontType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_11f7114;
            }
            x0 = (int64_t)(x20);
            loc_11f7114:
            operator_delete@plt(x0);
        }
        auto call_46_1 = sub_1624024();
        x0 = (int64_t)(call_46_1);
        if (x0 != 0) {
            auto call_47_1 = sub_162413c();
            x0 = (int64_t)(call_47_1);
            if (x0 != 0) {
                sso_18 = "NPCDataSheet";
                auto vcall_48_1 = x0->vfunc_5(&sso_18, g_data_0x11f773c, 0x1f0, 0);
                x0 = (int64_t)(vcall_48_1);
            }
        }
        return x0;
        // 0x11f6ce8..0x11f72b0: 370 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 86 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24a7bc8) ---
    //   [0] 0x11f6c40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11f7734  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11fe86c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11feae0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11f85e4  own implementation (rendered above); introduced by PropertySheetBase
};
