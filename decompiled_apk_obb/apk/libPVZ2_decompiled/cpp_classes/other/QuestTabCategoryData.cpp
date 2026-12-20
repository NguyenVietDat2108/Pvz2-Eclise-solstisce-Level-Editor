// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: QuestTabCategoryData | VTable: 0x23b3f00 (7 virtual slots) | type_info 0x23b3f40
// C++ name: QuestTabCategoryData
// Inheritance (RTTI primary bases): QuestTabCategoryData -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class QuestTabCategoryData : public ObjectTypeDescriptor {
public:
    // Member Fields (14 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    uint8_t u8_68; // +0x68
    int64_t ptr_78; // +0x78
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    uint8_t u8_98; // +0x98
    int64_t ptr_a8; // +0xa8

    // vtable[0] @ 0x9282a0 (104 bytes, 26 instructions)
    // strings: ["QuestTabCategoryData"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574180));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2574180) = call_1_1;
            auto call_1_2 = sub_9c69dc();
            call_1_1->vfunc_8("QuestTabCategoryData", call_1_2, g_data_0x928308);
            sub_9283c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574180));
        }
        return x0;
        // 0x9282a0..0x928308: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x928494 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x928494..0x92849c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x928d20 (284 bytes, 71 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_QuestTabCategoryData;
        if (((this->u8_98) & 1) == 0) {
            if (((this->u8_80) & 1) != 0) goto loc_928dc0;
            loc_928d54: // loop header
            if (((this->u8_68) & 1) != 0) goto loc_928dd0;
            loc_928d5c: // loop header
            if (((this->u8_50) & 1) != 0) goto loc_928de0;
            loc_928d64: // loop header
            x20 = (int64_t)(this->ptr_38);
            if (x20 != 0) goto loc_928df0;
            loc_928d6c: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_928d74: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_928d7c: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->u8_8) & 1) != 0) {
                operator_delete@plt(this->ptr_18);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_a8);
        if (((this->u8_80) & 1) == 0) goto loc_928d54;
        loc_928dc0:
        operator_delete@plt(this->ptr_90);
        if (((this->u8_68) & 1) == 0) goto loc_928d5c;
        loc_928dd0:
        operator_delete@plt(this->ptr_78);
        if (((this->u8_50) & 1) == 0) goto loc_928d64;
        loc_928de0:
        operator_delete@plt(this->ptr_60);
        x20 = (int64_t)(this->ptr_38);
        if (x20 == 0) goto loc_928d6c;
        loc_928df0:
        x8 = (int64_t)(this->ptr_40);
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_38);
            goto loc_928e28;
        }
        x0 = (int64_t)(x20);
        loc_928e28:
        this->ptr_40 = x20;
        operator_delete@plt(x0);
        if (((this->u8_20) & 1) != 0) goto loc_928d74;
        goto loc_928d7c;
        // 0x928d20..0x928e3c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x928e3c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        QuestTabCategoryData_vfunc_2_0x928d20(this);
        return operator_delete@plt(this);
        // 0x928e3c..0x928e60: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9283c8 (204 bytes, 51 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9283c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "QuestTabCategoryData";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x92849c, 184, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x9283c8..0x928494: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23b3f00) ---
    //   [0] 0x9282a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x928494  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x928d20  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x928e3c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
