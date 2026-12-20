// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkGridIsYoursProperties | VTable: 0x2377fa0 (18 virtual slots) | type_info 0x2378030
// C++ name: PennyPerkGridIsYoursProperties
// Inheritance (RTTI primary bases): PennyPerkGridIsYoursProperties -> PennyPerkProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkGridIsYoursProperties : public PennyPerkProperties {
public:
    // Member Fields (17 RtClass / accessed offsets):
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8
    uint8_t u8_f0; // +0xf0
    int64_t ptr_100; // +0x100
    uint8_t u8_110; // +0x110
    int64_t ptr_120; // +0x120
    uint8_t u8_128; // +0x128
    int64_t ptr_138; // +0x138
    uint8_t u8_140; // +0x140
    int64_t ptr_150; // +0x150
    uint8_t u8_158; // +0x158
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    int64_t ptr_170; // +0x170
    int64_t ptr_178; // +0x178

    // vtable[0] @ 0x5cdf68 (104 bytes, 26 instructions)
    // strings: ["PennyPerkGridIsYoursProperties"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a188));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a188) = call_1_1;
            auto call_1_2 = sub_1373a48();
            call_1_1->vfunc_8("PennyPerkGridIsYoursProperties", call_1_2, g_data_0x5cdfd0);
            sub_5ce08c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a188));
        }
        return x0;
        // 0x5cdf68..0x5cdfd0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5ce3fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5ce3fc..0x5ce404: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5cfa98 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_PennyPerkGridIsYoursProperties;
        x0 = (int64_t)(this->ptr_170);
        if (x0 != 0) {
            this->ptr_178 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_158) & 1) == 0) {
            if (((this->u8_140) & 1) != 0) goto loc_5cfb30;
            loc_5cfad8: // loop header
            if (((this->u8_128) & 1) != 0) goto loc_5cfb40;
            loc_5cfae0: // loop header
            if (((this->u8_110) & 1) != 0) goto loc_5cfb50;
            loc_5cfae8: // loop header
            if (((this->u8_f0) & 1) != 0) goto loc_5cfb60;
            loc_5cfaf0: // loop header
            x0 = (int64_t)(this->ptr_d0);
            if (x0 != 0) {
                loc_5cfaf8: // loop header
                this->ptr_d8 = x0;
                operator_delete@plt(x0);
            }
            loc_5cfb00: // loop header
            x0 = (int64_t)(this->ptr_b8);
            if (x0 != 0) {
                this->ptr_c0 = x0;
                operator_delete@plt(x0);
            }
            return PennyPerkProperties_vfunc_2_0x5cfbc4(this);
        }
        operator_delete@plt(this->ptr_168);
        if (((this->u8_140) & 1) == 0) goto loc_5cfad8;
        loc_5cfb30:
        operator_delete@plt(this->ptr_150);
        if (((this->u8_128) & 1) == 0) goto loc_5cfae0;
        loc_5cfb40:
        operator_delete@plt(this->ptr_138);
        if (((this->u8_110) & 1) == 0) goto loc_5cfae8;
        loc_5cfb50:
        operator_delete@plt(this->ptr_120);
        if (((this->u8_f0) & 1) == 0) goto loc_5cfaf0;
        loc_5cfb60:
        operator_delete@plt(this->ptr_100);
        x0 = (int64_t)(this->ptr_d0);
        if (x0 != 0) goto loc_5cfaf8;
        goto loc_5cfb00;
        // 0x5cfa98..0x5cfb74: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5cfb74 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PennyPerkGridIsYoursProperties_vfunc_2_0x5cfa98(this);
        return operator_delete@plt(this);
        // 0x5cfb74..0x5cfb98: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x5cec7c (480 bytes, 120 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_5cee5c(this, /* sret_x8= */ sp);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
        x20 = (int64_t)(this);
        if (((call_0_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                sub_13f6710(x21, arg1);
            }
        }
        x8 = (int64_t)(this->u8_158);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_5ced94;
            goto loc_5cedfc;
        }
        if (this->ptr_160 != 0) {
            loc_5ced94:
            auto call_15_1 = sub_5cc9b8(arg1, &local_8, (this + 344));
            x20 = (int64_t)(call_15_1);
            x21 = (int64_t)((this + 344));
            if (*(int64_t*)(x20) == 0) {
                sub_5d0634(arg1, x21, /* sret_x8= */ &local_10);
                *(int64_t*)(local_10) = 0;
                *(int64_t*)((char*)(local_10) + 0x8) = 0;
                *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                *(int64_t*)(x20) = local_10;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                if (x8 != 0) {
                    *(int64_t*)(arg1) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
            }
        }
        loc_5cedfc:
        auto call_19_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_19_1);
        return x0;
        // 0x5cec7c..0x5cee5c: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // vtable[14] @ 0x5cef24 (372 bytes, 93 instructions)
    // strings: ["%","{","%","{"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        sub_14cfd1c((this + 88), /* sret_x8= */ &local_18);
        sub_14d5980("%", *(int32_t*)((char*)(this->ptr_b8) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1)))))) << 2)), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x21 = (int64_t)(((int32_t)(x21)));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_14d5980("%", ((int32_t*)(this->ptr_d0))[x21 ], /* sret_x8= */ &local_18);
        auto call_4_2 = sub_14a4c04(&local_30, "{", &local_18, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        if (((local_18) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x5cef24..0x5cf098: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // vtable[16] @ 0x5cf098 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return sub_5b5b84(sret_x8, g_data_0x1c48058, 0);
        // 0x5cf098..0x5cf0b4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ce08c (880 bytes, 220 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ce08c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 12;
        local_25 = 28015;
        local_28 = 0;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_21 = 0x646e6172;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x7466656c;
        local_25 = 0;
        local_38 = 1;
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
        local_20 = 10;
        local_25 = 116;
        local_30 = 0;
        local_21 = 0x68676972;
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
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x19 = (int64_t)(call_11_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_12_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_12_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_12_1) + 0xa) = *(__int128*)((char*)("BoardLocationSortingMethod") + 0xa);
                *(__int128*)(call_12_1) = *(__int128*)("BoardLocationSortingMethod");
                *(uint8_t*)((char*)(call_12_1) + 0x1a) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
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
                goto loc_5ce2b8;
            }
            x0 = (int64_t)(x19);
            loc_5ce2b8:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            x19 = (int64_t)(call_24_1);
            if (x0 != 0) {
                auto call_25_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_25_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_25_1) + 0xe) = *(__int128*)((char*)("PennyPerkGridIsYoursProperties") + 0xe);
                *(__int128*)(call_25_1) = *(__int128*)("PennyPerkGridIsYoursProperties");
                *(uint8_t*)((char*)(call_25_1) + 0x1e) = 0;
                auto vcall_25_2 = x19->vfunc_5(&local_20, g_data_0x5ce404, 400, 0);
                x0 = (int64_t)(vcall_25_2);
                if (((local_20) & 1) != 0) {
                    auto call_26_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_26_1);
                }
            }
        }
        return x0;
        // 0x5ce08c..0x5ce3fc: 220 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 50 basic blocks (4 unwind)
    }

    // helper @ 0x5cee5c (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5cee5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5d08ec((x21 + 8), (arg0 + 240));
        x20 = (int64_t)(call_2_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + 56));
            return call_3_2;
        }
        return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        // 0x5cee5c..0x5cef24: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1373a48 (104 bytes, 26 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1373a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d40));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591d40) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("PennyPerkProperties", call_1_2, g_data_0x1373b18);
            sub_1373b80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d40));
        }
        return x0;
        // 0x1373a48..0x1373ab0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2377fa0) ---
    //   [0] 0x5cdf68  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5ce3fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5cfa98  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5cfb74  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5cec7c  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x5cef24  own implementation (rendered above); introduced by PennyPerkProperties
    //   [15] 0x1374220  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
    //   [16] 0x5cf098  own implementation (rendered above); introduced by PennyPerkProperties
    //   [17] 0x5cfb98  inherited, implemented by PennyPerkProperties; introduced by PennyPerkProperties
};
