// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AudioMgr | VTable: 0x2377e68 (2 virtual slots) | type_info 0x2377e90
// C++ name: AudioMgr
// Inheritance (RTTI primary bases): AudioMgr -> N4Sexy13LazySingletonI8AudioMgrEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AudioMgr : public Sexy_LazySingleton_AudioMgr {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x5cccb0 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_AudioMgr;
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            do {
                this->ptr_28 = *(int64_t*)((char*)(x0) + 0x8);
                operator_delete@plt(x0);
                x0 = (int64_t)(this->ptr_28);
            } while (x0 != 0);
        }
        auto call_2_1 = sub_5ccdc4((this + 16), this->ptr_18);
        this->vtable = &vtable_Sexy_LazySingleton_AudioMgr;
        *(int64_t*)(&g_data_0x256a180) = 0;
        return call_2_1;
        // 0x5cccb0..0x5ccd1c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5ccd1c (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_AudioMgr;
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) {
            do {
                this->ptr_28 = *(int64_t*)((char*)(x0) + 0x8);
                operator_delete@plt(x0);
                x0 = (int64_t)(this->ptr_28);
            } while (x0 != 0);
        }
        sub_5ccdc4((this + 16), this->ptr_18);
        this->vtable = &vtable_Sexy_LazySingleton_AudioMgr;
        *(int64_t*)(&g_data_0x256a180) = 0;
        return operator_delete@plt(this);
        // 0x5ccd1c..0x5ccd8c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ccdc4 (92 bytes, 23 instructions, role=helper_d1, classCallers=27)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ccdc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_5ccdc4(arg0, *(int64_t*)(arg1));
            sub_5ccdc4(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x5ccdc4..0x5cce20: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2377e68) ---
    //   [0] 0x5cccb0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI8AudioMgrEE; deleting destructor (calls operator delete)
    //   [1] 0x5ccd1c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI8AudioMgrEE; deleting destructor (calls operator delete)
};
