// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SlackWebHookPoster | VTable: 0x2423758 (6 virtual slots) | type_info 0x2423800
// C++ name: SlackWebHookPoster
// Inheritance (RTTI primary bases): SlackWebHookPoster -> N4Sexy13LazySingletonI18SlackWebHookPosterEE
// Output group: other
// All direct bases: N4Sexy13LazySingletonI18SlackWebHookPosterEE@+0x0, Sexy::NetworkServiceListener@+0x8
// Secondary vtable 0x2423798 (offset_to_top -8, 11 slots): 0xce3fac, 0xce3fc8, 0x8665cc, 0x901ca0, 0xce3fe4, 0xce3fe8, 0xce3fec, 0x901cac, 0x901cb0, 0xce3ff0, 0x866724
#pragma once
#include "../../arm64_intrinsics.h"

class SlackWebHookPoster : public Sexy_LazySingleton_SlackWebHookPoster {
public:
    // vtable[0] @ 0xce3f64 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_SlackWebHookPoster;
        *(int64_t*)(&g_data_0x2582f18) = 0;
        return;
        // 0xce3f64..0xce3f80: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xce3f80 (28 bytes, 7 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_LazySingleton_SlackWebHookPoster;
        *(int64_t*)(&g_data_0x2582f18) = 0;
        return operator_delete@plt(this);
        // 0xce3f80..0xce3f9c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xce3f9c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xce3f9c..0xce3fa0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xce3fa0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xce3fa0..0xce3fa4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xce3fa4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xce3fa4..0xce3fa8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xce3fa8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xce3fa8..0xce3fac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xce3fac (28 bytes, 7 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto SlackWebHookPoster_0x8_vfunc_0_0xce3fac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(this) - 0x8) = &vtable_Sexy_LazySingleton_SlackWebHookPoster;
        *(int64_t*)(&g_data_0x2582f18) = 0;
        return;
        // 0xce3fac..0xce3fc8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce3fc8 (28 bytes, 7 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto SlackWebHookPoster_0x8_vfunc_1_0xce3fc8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x8)) = &vtable_Sexy_LazySingleton_SlackWebHookPoster;
        *(int64_t*)(&g_data_0x2582f18) = 0;
        return operator_delete@plt((this - 0x8));
        // 0xce3fc8..0xce3fe4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce3fe4 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto SlackWebHookPoster_0x8_vfunc_4_0xce3fe4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xce3fe4..0xce3fe8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce3fe8 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto SlackWebHookPoster_0x8_vfunc_5_0xce3fe8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xce3fe8..0xce3fec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce3fec (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto SlackWebHookPoster_0x8_vfunc_6_0xce3fec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xce3fec..0xce3ff0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce3ff0 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto SlackWebHookPoster_0x8_vfunc_9_0xce3ff0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xce3ff0..0xce3ff4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (6 slots of 0x2423758) ---
    //   [0] 0xce3f64  own implementation (rendered above); introduced by N4Sexy13LazySingletonI18SlackWebHookPosterEE
    //   [1] 0xce3f80  own implementation (rendered above); introduced by N4Sexy13LazySingletonI18SlackWebHookPosterEE; deleting destructor (calls operator delete)
    //   [2] 0xce3f9c  own implementation (rendered above); introduced by SlackWebHookPoster
    //   [3] 0xce3fa0  own implementation (rendered above); introduced by SlackWebHookPoster
    //   [4] 0xce3fa4  own implementation (rendered above); introduced by SlackWebHookPoster
    //   [5] 0xce3fa8  own implementation (rendered above); introduced by SlackWebHookPoster
};
