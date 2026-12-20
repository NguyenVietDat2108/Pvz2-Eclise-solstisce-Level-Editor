// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemDestroyableAnimRig | VTable: 0x23b4358 (33 virtual slots) | type_info 0x23b44a0
// C++ name: GridItemDestroyableAnimRig
// Inheritance (RTTI primary bases): GridItemDestroyableAnimRig -> GravestoneAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x23b4470 (offset_to_top -16, 6 slots): 0x92a770, 0x92a7c8, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemDestroyableAnimRig : public GravestoneAnimRig {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_250; // +0x250
    int64_t ptr_258; // +0x258
    int64_t ptr_260; // +0x260
    uint8_t u8_268; // +0x268
    int64_t ptr_270; // +0x270
    int64_t ptr_278; // +0x278
    int32_t i32_280; // +0x280

    // vtable[0] @ 0x929c64 (104 bytes, 26 instructions)
    // strings: ["GridItemDestroyableAnimRig"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25741a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25741a0) = call_1_1;
            auto call_1_2 = sub_1496360();
            call_1_1->vfunc_8("GridItemDestroyableAnimRig", call_1_2, g_data_0x929ccc);
            sub_929d44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25741a0));
        }
        return x0;
        // 0x929c64..0x929ccc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x929e24 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x929e24..0x929e2c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x92a6b8 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemDestroyableAnimRig;
        this->ptr_10 = (&vtable_GridItemDestroyableAnimRig + 296);
        if (((this->u8_268) & 1) != 0) {
            operator_delete@plt(this->ptr_278);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0x92a6b8..0x92a710: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x92a710 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemDestroyableAnimRig;
        this->ptr_10 = (&vtable_GridItemDestroyableAnimRig + 296);
        if (((this->u8_268) & 1) != 0) {
            operator_delete@plt(this->ptr_278);
        }
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x92a710..0x92a770: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x92a134 (820 bytes, 205 instructions)
    // strings: ["damage%i","%i","undamaged"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_98 = 0, local_9f = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0->i32_280)) >= 1) {
            local_20 = (int64_t)((this + 617));
            local_30 = (int64_t)((this + 593));
            local_10 = (int64_t)((&local_38 | 1));
            local_28 = (int64_t)((&local_50 | 1));
            x25 = 0;
            x26 = (int64_t)((this + 592));
            x27 = (int64_t)((this + 616));
            x28 = (int64_t)(((char*)(&local_68) + 8));
            do {
                local_50 = 0;
                local_58 = 0;
                local_60 = 0;
                x8 = (int64_t)(*(uint8_t*)(x26));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) == 0) goto loc_92a22c;
                    loc_92a1dc: // loop header
                    x8 = (int64_t)(*(uint8_t*)(x27));
                    if (((x8) & 1) != 0) goto loc_92a25c;
                    x9 = (int64_t)(((uint64_t)(x8) >> 1));
                    if (((int32_t)x21) != 0) goto loc_92a264;
                    loc_92a1ec: // loop header
                    if (x9 == 0) goto loc_92a264;
                    if (&local_50 == x27) goto loc_92a31c;
                    sub_5afa28(&local_50, (((((int32_t)x8) & 1) == 0) ? local_20 : this->ptr_278), (((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : this->ptr_270));
                    goto loc_92a31c;
                }
                if (this->ptr_258 != 0) goto loc_92a1dc;
                loc_92a22c:
                if (((int32_t)x21) != 0) {
                    sub_14d5764("damage%i", ((int32_t)x21), /* sret_x8= */ &local_38);
                    if (((local_50) & 1) == 0) goto loc_92a378;
                    *(uint8_t*)(local_60) = 0;
                    local_58 = 0;
                    goto loc_92a37c;
                }
                local_38 = 0;
                local_38 = 18;
                local_48 = 0;
                *(uint8_t*)((char*)(local_10) + 0x8) = 100;
                *(int64_t*)(local_10) = *(int64_t*)("undamaged");
                loc_92a378:
                local_50 = 0;
                loc_92a37c:
                sub_5c4644(&local_50, 0);
                local_60 = (int64_t)(local_48);
                *(__int128*)(&local_50) = *(__int128*)(&local_38);
                if ((((int32_t)x19) & 1) != 0) goto loc_92a320;
                loc_92a39c:
                auto call_24_1 = sub_9db8d0(this, &local_50, (((int32_t)x21) == ((int32_t)x25)));
                x0 = (int64_t)(call_24_1);
                loc_92a3b0:
                if (((local_50) & 1) != 0) {
                    auto call_26_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_26_1);
                }
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)(this->i32_280)));
        }
        return x0;
        loc_92a25c:
        x9 = (int64_t)(this->ptr_270);
        if (((int32_t)x21) == 0) goto loc_92a1ec;
        loc_92a264:
        sub_14d5764("%i", ((int32_t)x21), /* sret_x8= */ &local_38);
        auto call_14_2 = sub_757acc(&local_38, 0, ((((this->u8_250) & 1) == 0) ? local_30 : this->ptr_260), ((((this->u8_250) & 1) == 0) ? ((uint64_t)(this->u8_250) >> 1) : this->ptr_258));
        local_9f = (int64_t)(*(int64_t*)((char*)(call_14_2) + 0x8));
        local_98 = (int64_t)(*(int64_t*)((char*)(call_14_2) + 0x1));
        *(int64_t*)(call_14_2) = 0;
        *(int64_t*)((char*)(call_14_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_14_2) + 0x10) = 0;
        x22 = (int64_t)(*(uint8_t*)(call_14_2));
        if (((local_50) & 1) == 0) {
            local_50 = 0;
        } else {
            *(uint8_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5c4644(&local_50, 0);
        local_50 = (int64_t)(((int32_t)x22));
        local_9f = 0;
        local_98 = 0;
        *(int64_t*)((char*)(local_28) + 0x7) = local_9f;
        *(int64_t*)(local_28) = local_98;
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        loc_92a31c:
        if ((((int32_t)x19) & 1) != 0) {
            loc_92a320: // loop header
            *(int32_t*)((char*)(x28) + 0x18) = 0;
            *(int64_t*)((char*)(x28) + 0x8) = 0;
            *(int64_t*)((char*)(x28) + 0x10) = 0;
            *(int64_t*)(x28) = 0;
            auto call_20_1 = sub_9dbedc(this, &local_50, 0, &local_68);
            x0 = (int64_t)(call_20_1);
            goto loc_92a3b0;
        }
        goto loc_92a39c;
        // 0x92a134..0x92a468: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x929d44 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_929d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("GridItemDestroyableAnimRig") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemDestroyableAnimRig");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x929e2c, 648, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x929d44..0x929e24: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1496360 (104 bytes, 26 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1496360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595e90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595e90) = call_1_1;
            auto call_1_2 = sub_9d8dac();
            call_1_1->vfunc_8("GravestoneAnimRig", call_1_2, g_data_0x1496430);
            sub_1496488();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595e90));
        }
        return x0;
        // 0x1496360..0x14963c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1496488 (196 bytes, 49 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1496488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GravestoneAnimRig";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1496554, 592, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1496488..0x149654c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (33 slots of 0x23b4358) ---
    //   [0] 0x929c64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x929e24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x92a6b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x92a710  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x9de944  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x9deb38  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x92a134  own implementation (rendered above); introduced by GravestoneAnimRig
};
