// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SaveGameHeader | VTable: 0x242f480 (7 virtual slots) | type_info 0x242f4c0
// C++ name: SaveGameHeader
// Inheritance (RTTI primary bases): SaveGameHeader -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SaveGameHeader : public Sexy_RtObject {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    uint8_t u8_68; // +0x68
    int64_t ptr_78; // +0x78
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8

    // vtable[0] @ 0xd7e45c (104 bytes, 26 instructions)
    // strings: ["SaveGameHeader"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584f10));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2584f10) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("SaveGameHeader", call_1_2, g_data_0xd7e4c4);
            sub_d7e504();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584f10));
        }
        return x0;
        // 0xd7e45c..0xd7e4c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd7e7a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd7e7a4..0xd7e7ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd7f864 (372 bytes, 93 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_SaveGameHeader;
        *(int64_t*)((this + 0xc0)) = &vtable_PropertySheetBase;
        x20 = (int64_t)((this + 0xc0));
        x21 = (int64_t)(&vtable_PropertySheetBase);
        x22 = (int64_t)(this->ptr_d0);
        if (x22 != 0) {
            x8 = (int64_t)(this->ptr_d8);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(this->ptr_d0);
                goto loc_d7f8e0;
            }
            x0 = (int64_t)(x22);
            loc_d7f8e0:
            this->ptr_d8 = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        *(int64_t*)((this + 0x88)) = x21;
        x20 = (int64_t)((this + 0x88));
        x21 = (int64_t)(*(int64_t*)((char*)((this + 0x88)) + 0x10));
        if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
            x8 = (int64_t)(this->ptr_a0);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_98);
                goto loc_d7f938;
            }
            x0 = (int64_t)(x21);
            loc_d7f938:
            this->ptr_a0 = x21;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        if (((this->u8_68) & 1) != 0) {
            operator_delete@plt(this->ptr_78);
        }
        x20 = (int64_t)(this->ptr_50);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_58);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_50);
                goto loc_d7f998;
            }
            x0 = (int64_t)(x20);
            loc_d7f998:
            this->ptr_58 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_28) & 1) != 0) {
            operator_delete@plt(this->ptr_38);
        }
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xd7f864..0xd7f9d8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd819fc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SaveGameHeader_vfunc_2_0xd7f864(this);
        return operator_delete@plt(this);
        // 0xd819fc..0xd81a20: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd7e504 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7e504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SaveGameHeader";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd7e7ac, 264, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd7e504..0xd7e5c8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x242f480) ---
    //   [0] 0xd7e45c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd7e7a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd7f864  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd819fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
