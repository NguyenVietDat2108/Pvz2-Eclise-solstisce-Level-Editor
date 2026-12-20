// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieStunActionDefinition | VTable: 0x2489d28 (16 virtual slots) | type_info 0x2489db0
// C++ name: ZombieStunActionDefinition
// Inheritance (RTTI primary bases): ZombieStunActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieStunActionDefinition : public ZombieActionDefinition {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    uint8_t u8_70; // +0x70
    int64_t ptr_80; // +0x80
    uint8_t u8_88; // +0x88
    int64_t ptr_98; // +0x98

    // vtable[0] @ 0x105ac98 (104 bytes, 26 instructions)
    // strings: ["ZombieStunActionDefinition"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589540));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589540) = call_1_1;
            auto call_1_2 = sub_1484918();
            call_1_1->vfunc_8("ZombieStunActionDefinition", call_1_2, g_data_0x105ad00);
            sub_105ad80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589540));
        }
        return x0;
        // 0x105ac98..0x105ad00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x105ae60 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x105ae60..0x105ae68: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x105c398 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieStunActionDefinition;
        if (((this->u8_88) & 1) == 0) {
            if (((this->u8_70) & 1) != 0) goto loc_105c3f8;
            loc_105c3c8: // loop header
            if (((this->u8_58) & 1) != 0) {
                loc_105c3d0: // loop header
                operator_delete@plt(this->ptr_68);
            }
            loc_105c3d8: // loop header
            return ZombieActionDefinition_vfunc_2_0x709164(this);
        }
        operator_delete@plt(this->ptr_98);
        if (((this->u8_70) & 1) == 0) goto loc_105c3c8;
        loc_105c3f8:
        operator_delete@plt(this->ptr_80);
        if (((this->u8_58) & 1) != 0) goto loc_105c3d0;
        goto loc_105c3d8;
        // 0x105c398..0x105c40c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x105c40c (252 bytes, 63 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieStunActionDefinition;
        if (((this->u8_88) & 1) == 0) {
            if (((this->u8_70) & 1) != 0) goto loc_105c4cc;
            loc_105c440: // loop header
            if (((this->u8_58) & 1) != 0) {
                loc_105c448: // loop header
                operator_delete@plt(this->ptr_68);
            }
            loc_105c450: // loop header
            this->vtable = &vtable_ZombieActionDefinition;
            if (((this->u8_38) & 1) != 0) {
                operator_delete@plt(this->ptr_48);
            }
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ptr_10);
            if (x20 == 0) goto loc_105c4ec;
            x8 = (int64_t)(this->ptr_18);
            if (x8 == x20) goto loc_105c4e0;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_10);
            goto loc_105c4e4;
        }
        operator_delete@plt(this->ptr_98);
        if (((this->u8_70) & 1) == 0) goto loc_105c440;
        loc_105c4cc:
        operator_delete@plt(this->ptr_80);
        if (((this->u8_58) & 1) != 0) goto loc_105c448;
        goto loc_105c450;
        loc_105c4e0:
        x0 = (int64_t)(x20);
        loc_105c4e4:
        this->ptr_18 = x20;
        operator_delete@plt(x0);
        loc_105c4ec:
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x105c40c..0x105c508: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x105b180 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_105b214(arg2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        return 1;
        // 0x105b180..0x105b214: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x105ad80 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105ad80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ZombieStunActionDefinition") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieStunActionDefinition");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x105ae68, 160, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x105ad80..0x105ae60: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x105b214 (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105b214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589548));
        if (x8 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589548) = call_1_1;
            auto call_1_2 = sub_14855f8();
            call_1_1->vfunc_8("ZombieStunActionHandler", call_1_2, g_data_0x105b470);
            sub_105b50c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589548));
        }
        auto call_2_1 = sub_8ae4cc(x8, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_1485c30(call_2_1, arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_2_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
        x20 = (int64_t)(call_2_1);
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x478))) {
            sub_14d90ec(x0, &local_8);
            *(int64_t*)((char*)(arg0) + 0x470) = (*(int64_t*)((char*)(arg0) + 0x470) + 8);
        } else {
            sub_70a5c4((arg0 + 1128), &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        return x20;
        // 0x105b214..0x105b3a0: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x105b50c (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105b50c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombieStunActionHandler") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieStunActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x105b5f4, 48, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x105b50c..0x105b5ec: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2489d28) ---
    //   [0] 0x105ac98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x105ae60  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x105c398  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x105c40c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x709040  inherited, implemented by ZombieActionDefinition; introduced by ZombieActionDefinition
    //   [15] 0x105b180  own implementation (rendered above); introduced by ZombieActionDefinition
};
