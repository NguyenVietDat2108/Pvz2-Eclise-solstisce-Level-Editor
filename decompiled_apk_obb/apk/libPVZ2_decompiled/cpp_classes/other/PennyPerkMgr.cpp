// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkMgr | VTable: 0x23ba4c0 (2 virtual slots) | type_info 0x23ba4d0
// C++ name: PennyPerkMgr
// Inheritance (RTTI primary bases): PennyPerkMgr -> N4Sexy13LazySingletonI12PennyPerkMgrEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkMgr : public Sexy_LazySingleton_PennyPerkMgr {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x9acec4 (364 bytes, 91 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_PennyPerkMgr;
        x20 = (int64_t)((this + 0x8));
        x21 = (int64_t)(this->ptr_10);
        x23 = (int64_t)(*(int64_t*)((this + 0x8)));
        if (x21 != *(int64_t*)(x20)) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 16));
                x21 = (int64_t)((x21 - 16));
            } while (x23 != x21);
        }
        *(int64_t*)((char*)((this + 0x20)) - 0x10) = x23;
        x21 = (int64_t)((this + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)((this + 0x20)) + 0x8));
        x24 = (int64_t)(*(int64_t*)((this + 0x20)));
        if (*(int64_t*)((char*)(x21) + 0x8) != *(int64_t*)(x21)) {
            do {
                RtWeakPtr_Reset_0x14d9154((x22 - 16));
                x22 = (int64_t)((x22 - 16));
            } while (x24 != x22);
        }
        this->ptr_28 = x24;
        auto call_4_1 = sub_96cad4(*(int64_t*)(0x2513070), this);
        x0 = (int64_t)(call_4_1);
        x23 = (int64_t)(*(int64_t*)(x21));
        if (x23 != 0) {
            x22 = (int64_t)(this->ptr_28);
            if (x22 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 16));
                    x22 = (int64_t)((x22 - 16));
                } while (x23 != x22);
                x0 = (int64_t)(*(int64_t*)(x21));
                goto loc_9acf8c;
            }
            x0 = (int64_t)(x23);
            loc_9acf8c:
            this->ptr_28 = x23;
            auto call_9_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_9_1);
        }
        x22 = (int64_t)(this->vtable);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_10);
            if (x21 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 16));
                    x21 = (int64_t)((x21 - 16));
                } while (x22 != x21);
                x0 = (int64_t)(this->vtable);
                goto loc_9acfc8;
            }
            x0 = (int64_t)(x22);
            loc_9acfc8:
            this->ptr_10 = x22;
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
        }
        this->vtable = &vtable_Sexy_LazySingleton_PennyPerkMgr;
        *(int64_t*)(&g_data_0x256b2a8) = 0;
        return x0;
        // 0x9acec4..0x9ad030: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x9ad030 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PennyPerkMgr_vfunc_0_0x9acec4(this);
        return operator_delete@plt(this);
        // 0x9ad030..0x9ad054: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9ace58 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9ace58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->vtable);
        if (x0->vtable != 0) {
            x20 = (int64_t)(this->ptr_8);
            if (x20 == x21) goto loc_9aceac;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 16));
                x20 = (int64_t)((x20 - 16));
            } while (x21 != x20);
            x0 = (int64_t)(this->vtable);
            goto loc_9aceb0;
        }
        return x0;
        loc_9aceac:
        x0 = (int64_t)(x21);
        loc_9aceb0:
        this->ptr_8 = x21;
        return operator_delete@plt(x0);
        // 0x9ace58..0x9acec4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23ba4c0) ---
    //   [0] 0x9acec4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI12PennyPerkMgrEE; deleting destructor (calls operator delete)
    //   [1] 0x9ad030  own implementation (rendered above); introduced by N4Sexy13LazySingletonI12PennyPerkMgrEE; deleting destructor (calls operator delete)
};
