// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StringContextAwardBroadcaster | VTable: 0x24c38b8 (3 virtual slots) | type_info 0x24c3920
// C++ name: StringContextAwardBroadcaster
// Inheritance (RTTI primary bases): StringContextAwardBroadcaster -> AwardBroadcaster
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class StringContextAwardBroadcaster : public AwardBroadcaster {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0x1324fd0 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_StringContextAwardBroadcaster;
        x0 = (int64_t)(this);
        if (((x0->u8_48) & 1) == 0) {
            if (((this->u8_28) & 1) != 0) goto loc_1325024;
            loc_1325000: // loop header
            if (((this->u8_10) & 1) != 0) goto loc_1325034;
            loc_1325008: // loop header
            return x0;
        }
        auto call_4_1 = operator_delete@plt(this->ptr_58);
        x0 = (int64_t)(call_4_1);
        if (((this->u8_28) & 1) == 0) goto loc_1325000;
        loc_1325024:
        auto call_5_1 = operator_delete@plt(this->ptr_38);
        x0 = (int64_t)(call_5_1);
        if (((this->u8_10) & 1) == 0) goto loc_1325008;
        loc_1325034:
        return operator_delete@plt(this->ptr_20);
        // 0x1324fd0..0x1325044: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1325044 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_StringContextAwardBroadcaster;
        if (((this->u8_48) & 1) == 0) {
            if (((this->u8_28) & 1) != 0) goto loc_13250a4;
            loc_1325074: // loop header
            if (((this->u8_10) & 1) != 0) {
                loc_132507c: // loop header
                operator_delete@plt(this->ptr_20);
            }
            loc_1325084: // loop header
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_58);
        if (((this->u8_28) & 1) == 0) goto loc_1325074;
        loc_13250a4:
        operator_delete@plt(this->ptr_38);
        if (((this->u8_10) & 1) != 0) goto loc_132507c;
        goto loc_1325084;
        // 0x1325044..0x13250b8: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1324b68 (264 bytes, 66 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x10));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x10)))) & 1) == 0) {
            x20 = (int64_t)((x8 + 1));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
        }
        x8 = (int64_t)((x0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x21 = (int64_t)((x8 + 1));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x38));
        }
        x8 = (int64_t)((x0 + 0x48));
        x22 = (int64_t)(*(int32_t*)((char*)((x0 + 0x48)) - 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x23 = (int64_t)((x8 + 1));
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x58));
        }
        auto vcall_9_1 = x19->vfunc_3();
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_9_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1));
        x24 = (int64_t)(*(int64_t*)(vcall_9_1));
        x25 = (int64_t)(*(int64_t*)((char*)(vcall_9_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_10_1 = x24->vfunc_5(x20, x21, ((int32_t)x22), x23);
                x0 = (int64_t)(vcall_10_1);
                x24 = (int64_t)((x24 + 48));
            } while (x25 != x24);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0x1324b68..0x1324c70: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24c38b8) ---
    //   [0] 0x1324fd0  own implementation (rendered above); introduced by StringContextAwardBroadcaster; deleting destructor (calls operator delete)
    //   [1] 0x1325044  own implementation (rendered above); introduced by StringContextAwardBroadcaster; deleting destructor (calls operator delete)
    //   [2] 0x1324b68  own implementation (rendered above); introduced by StringContextAwardBroadcaster
};
