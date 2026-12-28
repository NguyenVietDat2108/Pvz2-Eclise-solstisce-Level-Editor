// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: QueuedActions | VTable: 0x24bc910 (7 virtual slots) | type_info 0x24bc9d0 | sizeof: 0x58 (88 bytes)
// C++ name: QueuedActions
// Inheritance (RTTI primary bases): QueuedActions -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class QueuedActions : public Sexy_RtObject {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10

    // vtable[0] @ 0x12cea3c (100 bytes, 25 instructions)
    // strings: ["QueuedActions"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fd80) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("QueuedActions", call_1_2, &QueuedActions_construct_0x12ceaa0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd80));
        }
        return x0;
        // 0x12cea3c..0x12ceaa0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12ceb10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12ceb10..0x12ceb18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12ceb18 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        this->vtable = &vtable_QueuedActions;
        x0 = (int64_t)(this->ptr_8);
        x9 = (int64_t)(this->ptr_10);
        if (x9 == x0) {
            this->ptr_10 = x9;
            if (x0 != 0) goto loc_12ceb98;
            goto loc_12ceba0;
        }
        x10 = (int64_t)(x0);
        x20 = 0;
        do {
            x8 = (int64_t)(*(int64_t*)((char*)(x10) + (x20 << 3)));
            if (x8 != 0) {
                x8->vfunc_3();
                x0 = (int64_t)(this->ptr_8);
                x9 = (int64_t)(this->ptr_10);
                x10 = (int64_t)(this->ptr_8);
            }
            x20 = (int64_t)((x20 + 1));
        } while ((uint64_t)(((int64_t)((x9 - x10)) >> 3)) > (uint64_t)(x20));
        this->ptr_10 = x10;
        if (x0 != 0) {
            loc_12ceb98:
            this->ptr_10 = x0;
            operator_delete@plt(x0);
        }
        loc_12ceba0:
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x12ceb18..0x12cebb0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12cec14 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        this->vtable = &vtable_QueuedActions;
        x0 = (int64_t)(this->ptr_8);
        x9 = (int64_t)(this->ptr_10);
        if (x9 == x0) {
            this->ptr_10 = x9;
            if (x0 != 0) goto loc_12cec94;
            goto loc_12cec9c;
        }
        x10 = (int64_t)(x0);
        x20 = 0;
        do {
            x8 = (int64_t)(*(int64_t*)((char*)(x10) + (x20 << 3)));
            if (x8 != 0) {
                x8->vfunc_3();
                x0 = (int64_t)(this->ptr_8);
                x9 = (int64_t)(this->ptr_10);
                x10 = (int64_t)(this->ptr_8);
            }
            x20 = (int64_t)((x20 + 1));
        } while ((uint64_t)(((int64_t)((x9 - x10)) >> 3)) > (uint64_t)(x20));
        this->ptr_10 = x10;
        if (x0 != 0) {
            loc_12cec94:
            this->ptr_10 = x0;
            operator_delete@plt(x0);
        }
        loc_12cec9c:
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x12cec14..0x12cecb4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12ce9d8 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto QueuedActions_getRtClass_0x12ce9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fd80) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("QueuedActions", call_1_2, &QueuedActions_construct_0x12ceaa0);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fd80));
        }
        return x0;
        // 0x12ce9d8..0x12cea3c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12ceaa0 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto QueuedActions_construct_0x12ceaa0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)(call_0_1) = &vtable_QueuedActions;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x50) = 0;
        return call_0_1;
        // 0x12ceaa0..0x12ceb10: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24bc910) ---
    //   [0] 0x12cea3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12ceb10  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12ceb18  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12cec14  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
