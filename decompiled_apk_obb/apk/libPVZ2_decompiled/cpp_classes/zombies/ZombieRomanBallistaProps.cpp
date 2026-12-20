// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieRomanBallistaProps | VTable: 0x2411e28 (14 virtual slots) | type_info 0x2411ea0
// C++ name: ZombieRomanBallistaProps
// Inheritance (RTTI primary bases): ZombieRomanBallistaProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root ZombiePropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieRomanBallistaProps : public ZombiePropertySheet {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_260; // +0x260
    uint8_t u8_268; // +0x268
    int64_t ptr_278; // +0x278
    int64_t ptr_280; // +0x280
    int64_t ptr_288; // +0x288

    // vtable[0] @ 0xbe4998 (104 bytes, 26 instructions)
    // strings: ["ZombieRomanBallistaProps"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ee58));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257ee58) = call_1_1;
            auto call_1_2 = sub_da5a98();
            call_1_1->vfunc_8("ZombieRomanBallistaProps", call_1_2, g_data_0xbe4a00);
            sub_be4a40();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ee58));
        }
        return x0;
        // 0xbe4998..0xbe4a00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbe4bfc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbe4bfc..0xbe4c04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc10d08 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ZombieRomanBallistaProps;
        this->ptr_260 = &vtable_ProbabilityTypeContainer;
        x20 = (int64_t)((this + 608));
        x22 = (int64_t)(this->ptr_280);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_288);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x40)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x40));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_280);
                goto loc_c10d78;
            }
            x0 = (int64_t)(x22);
            loc_c10d78:
            this->ptr_288 = x22;
            operator_delete@plt(x0);
        }
        this->ptr_260 = &vtable_ObjectTypeDescriptor;
        if (((this->u8_268) & 1) != 0) {
            operator_delete@plt(this->ptr_278);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        RtWeakPtr_Reset_0x14d9154((this + 600));
        return ZombiePropertySheet_vfunc_2_0xc13244(this);
        // 0xc10d08..0xc10dc4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc10dc4 (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ZombieRomanBallistaProps;
        this->ptr_260 = &vtable_ProbabilityTypeContainer;
        x20 = (int64_t)((this + 608));
        x22 = (int64_t)(this->ptr_280);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_288);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x40)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x40));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_280);
                goto loc_c10e34;
            }
            x0 = (int64_t)(x22);
            loc_c10e34:
            this->ptr_288 = x22;
            operator_delete@plt(x0);
        }
        this->ptr_260 = &vtable_ObjectTypeDescriptor;
        if (((this->u8_268) & 1) != 0) {
            operator_delete@plt(this->ptr_278);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        RtWeakPtr_Reset_0x14d9154((this + 600));
        ZombiePropertySheet_vfunc_2_0xc13244(this);
        return operator_delete@plt(this);
        // 0xc10dc4..0xc10e88: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xbe53b8 (420 bytes, 105 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x23 = (int64_t)(this->ptr_280);
        x24 = (int64_t)(this->ptr_288);
        if (x0->ptr_280 != x0->ptr_288) {
            x26 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            x27 = -1;
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x620));
                if (x20 == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x25) + 0x620) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                    *(int64_t*)(call_3_1) = x26;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int32_t*)((char*)(call_3_1) + 0x3c) = ((int32_t)x27);
                    x20 = (int64_t)(call_3_1);
                }
                auto call_4_1 = sub_5e5924((x20 + 8), (x23 + 32));
                x21 = (int64_t)(call_4_1);
                if ((x20 + 16) != x21) {
                    RtWeakPtr_InitNull_0x14d90dc();
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x21 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc();
                }
                auto call_7_1 = sub_5d8abc(&local_8);
                if (((call_7_1) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_1068d14(x20, arg1);
                }
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_13_1);
                x23 = (int64_t)((x23 + 64));
            } while (x24 != x23);
        }
        return x0;
        // 0xbe53b8..0xbe555c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xbe4a40 (224 bytes, 56 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be4a40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieRomanBallistaProps") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieRomanBallistaProps");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xbe4c04, 672, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbe4a40..0xbe4b20: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x2411e28) ---
    //   [0] 0xbe4998  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbe4bfc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc10d08  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc10dc4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xbe53b8  own implementation (rendered above); introduced by PropertySheetBase
};
