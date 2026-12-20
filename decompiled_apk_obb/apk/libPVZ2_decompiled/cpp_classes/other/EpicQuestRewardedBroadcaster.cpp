// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EpicQuestRewardedBroadcaster | VTable: 0x24c38e0 (3 virtual slots) | type_info 0x24c3940
// C++ name: EpicQuestRewardedBroadcaster
// Inheritance (RTTI primary bases): EpicQuestRewardedBroadcaster -> AwardBroadcaster
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EpicQuestRewardedBroadcaster : public AwardBroadcaster {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50

    // vtable[0] @ 0x13250b8 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EpicQuestRewardedBroadcaster;
        x0 = (int64_t)(this);
        if (((x0->u8_40) & 1) == 0) {
            if (((this->u8_28) & 1) != 0) goto loc_132510c;
            loc_13250e8: // loop header
            if (((this->u8_10) & 1) != 0) goto loc_132511c;
            loc_13250f0: // loop header
            return x0;
        }
        auto call_4_1 = operator_delete@plt(this->ptr_50);
        x0 = (int64_t)(call_4_1);
        if (((this->u8_28) & 1) == 0) goto loc_13250e8;
        loc_132510c:
        auto call_5_1 = operator_delete@plt(this->ptr_38);
        x0 = (int64_t)(call_5_1);
        if (((this->u8_10) & 1) == 0) goto loc_13250f0;
        loc_132511c:
        return operator_delete@plt(this->ptr_20);
        // 0x13250b8..0x132512c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x132512c (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EpicQuestRewardedBroadcaster;
        if (((this->u8_40) & 1) == 0) {
            if (((this->u8_28) & 1) != 0) goto loc_132518c;
            loc_132515c: // loop header
            if (((this->u8_10) & 1) != 0) {
                loc_1325164: // loop header
                operator_delete@plt(this->ptr_20);
            }
            loc_132516c: // loop header
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) == 0) goto loc_132515c;
        loc_132518c:
        operator_delete@plt(this->ptr_38);
        if (((this->u8_10) & 1) != 0) goto loc_1325164;
        goto loc_132516c;
        // 0x132512c..0x13251a0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1324ecc (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(this->ptr_8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(this);
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x21 = (int64_t)((this + 16));
            do {
                auto vcall_2_1 = x20->vfunc_5(x21);
                x0 = (int64_t)(vcall_2_1);
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0x1324ecc..0x1324f6c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24c38e0) ---
    //   [0] 0x13250b8  own implementation (rendered above); introduced by EpicQuestRewardedBroadcaster; deleting destructor (calls operator delete)
    //   [1] 0x132512c  own implementation (rendered above); introduced by EpicQuestRewardedBroadcaster; deleting destructor (calls operator delete)
    //   [2] 0x1324ecc  own implementation (rendered above); introduced by EpicQuestRewardedBroadcaster
};
