// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PresentTypeCoin | VTable: 0x24bca68 (8 virtual slots) | type_info 0x24bcab0
// C++ name: PresentTypeCoin
// Inheritance (RTTI primary bases): PresentTypeCoin -> PresentType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PresentTypeCoin : public PresentType {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    int32_t i32_6c; // +0x6c

    // vtable[0] @ 0x12cf75c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12cf6ac(this);
        // 0x12cf75c..0x12cf760: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12cf88c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12cf88c..0x12cf894: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12d0b04 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PresentType;
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_12d0b8c;
            loc_12d0b34: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_12d0b3c: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_12d0b44: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->u8_8) & 1) != 0) {
                operator_delete@plt(this->ptr_18);
            }
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_12d0b34;
        loc_12d0b8c:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) != 0) goto loc_12d0b3c;
        goto loc_12d0b44;
        // 0x12d0b04..0x12d0ba0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x12cfa00 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        return sub_123e734(vcall_2_1, this->i32_6c);
        // 0x12cfa00..0x12cfa6c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x123e734 (88 bytes, 22 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x124) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x124))) + ((int32_t)(arg1)))));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123e734..0x123e78c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12cef88 (200 bytes, 50 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cef88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PresentType";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12cf058, 112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12cef88..0x12cf050: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12cf6ac (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12cf6ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd90));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258fd90) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258fd88));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xd88) = call_2_1;
                auto call_2_2 = sub_9c69dc();
                call_2_1->vfunc_8("PresentType", call_2_2, g_data_0x12cef1c);
                sub_12cef88();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd88));
            }
            ((auto(*)(...))(x22))(x19, "PresentTypeCoin", x2, g_data_0x12cf760);
            sub_12cf7c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd90));
        }
        return x0;
        // 0x12cf6ac..0x12cf75c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12cf7c8 (196 bytes, 49 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cf7c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PresentTypeCoin";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12cf894, 112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12cf7c8..0x12cf88c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24bca68) ---
    //   [0] 0x12cf75c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12cf88c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12d0ff0  inherited, implemented by PresentType; introduced by Sexy::RtObject
    //   [3] 0x12d0b04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x12cfa00  own implementation (rendered above); introduced by PresentType
};
