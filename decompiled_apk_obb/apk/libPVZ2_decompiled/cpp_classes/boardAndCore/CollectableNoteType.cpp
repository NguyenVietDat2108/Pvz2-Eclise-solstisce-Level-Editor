// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CollectableNoteType | VTable: 0x2437810 (7 virtual slots) | type_info 0x2437850
// C++ name: CollectableNoteType
// Inheritance (RTTI primary bases): CollectableNoteType -> CollectableType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: boardAndCore (RTTI root CollectableType)
#pragma once
#include "../../arm64_intrinsics.h"

class CollectableNoteType : public CollectableType {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint8_t u8_160; // +0x160
    int64_t ptr_170; // +0x170
    uint8_t u8_178; // +0x178
    int64_t ptr_188; // +0x188
    uint8_t u8_190; // +0x190
    int64_t ptr_1a0; // +0x1a0

    // vtable[0] @ 0xde0d98 (104 bytes, 26 instructions)
    // strings: ["CollectableNoteType"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585a68));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585a68) = call_1_1;
            auto call_1_2 = sub_107385c();
            call_1_1->vfunc_8("CollectableNoteType", call_1_2, g_data_0xde0e00);
            sub_de0e60();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585a68));
        }
        return x0;
        // 0xde0d98..0xde0e00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xde0f28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xde0f28..0xde0f30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xde1254 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CollectableNoteType;
        if (((this->u8_190) & 1) == 0) {
            if (((this->u8_178) & 1) != 0) goto loc_de12b4;
            loc_de1284: // loop header
            if (((this->u8_160) & 1) != 0) {
                loc_de128c: // loop header
                operator_delete@plt(this->ptr_170);
            }
            loc_de1294: // loop header
            return CollectableType_vfunc_2_0x6abc08(this);
        }
        operator_delete@plt(this->ptr_1a0);
        if (((this->u8_178) & 1) == 0) goto loc_de1284;
        loc_de12b4:
        operator_delete@plt(this->ptr_188);
        if (((this->u8_160) & 1) != 0) goto loc_de128c;
        goto loc_de1294;
        // 0xde1254..0xde12c8: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xde12c8 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CollectableNoteType;
        if (((this->u8_190) & 1) == 0) {
            if (((this->u8_178) & 1) != 0) goto loc_de1330;
            loc_de12f8: // loop header
            if (((this->u8_160) & 1) != 0) {
                loc_de1300: // loop header
                operator_delete@plt(this->ptr_170);
            }
            loc_de1308: // loop header
            CollectableType_vfunc_2_0x6abc08(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_1a0);
        if (((this->u8_178) & 1) == 0) goto loc_de12f8;
        loc_de1330:
        operator_delete@plt(this->ptr_188);
        if (((this->u8_160) & 1) != 0) goto loc_de1300;
        goto loc_de1308;
        // 0xde12c8..0xde1344: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xde0e60 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_de0e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CollectableNoteType";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xde0f30, 424, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xde0e60..0xde0f28: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x2437810) ---
    //   [0] 0xde0d98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xde0f28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xde1254  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xde12c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
