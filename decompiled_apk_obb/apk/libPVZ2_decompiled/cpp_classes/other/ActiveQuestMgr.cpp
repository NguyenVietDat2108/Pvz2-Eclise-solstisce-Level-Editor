// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ActiveQuestMgr | VTable: 0x242ee38 (2 virtual slots) | type_info 0x242ef30
// C++ name: ActiveQuestMgr
// Inheritance (RTTI primary bases): ActiveQuestMgr -> N4Sexy13LazySingletonI14ActiveQuestMgrEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ActiveQuestMgr : public Sexy_LazySingleton_ActiveQuestMgr {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0xd770f8 (256 bytes, 64 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ActiveQuestMgr;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_38);
        if (x0->ptr_38 != 0) {
            x20 = (int64_t)(this->ptr_40);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_38);
                goto loc_d77150;
            }
            x0 = (int64_t)(x21);
            loc_d77150:
            this->ptr_40 = x21;
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_d7718c;
            }
            x0 = (int64_t)(x21);
            loc_d7718c:
            this->ptr_28 = x21;
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        x21 = (int64_t)(this->ptr_8);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_10);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_8);
                goto loc_d771c8;
            }
            x0 = (int64_t)(x21);
            loc_d771c8:
            this->ptr_10 = x21;
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        this->vtable = &vtable_Sexy_LazySingleton_ActiveQuestMgr;
        *(int64_t*)(&g_data_0x2584cf8) = 0;
        return x0;
        // 0xd770f8..0xd771f8: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd771f8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ActiveQuestMgr_vfunc_0_0xd770f8(this);
        return operator_delete@plt(this);
        // 0xd771f8..0xd7721c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x242ee38) ---
    //   [0] 0xd770f8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI14ActiveQuestMgrEE; deleting destructor (calls operator delete)
    //   [1] 0xd771f8  own implementation (rendered above); introduced by N4Sexy13LazySingletonI14ActiveQuestMgrEE; deleting destructor (calls operator delete)
};
