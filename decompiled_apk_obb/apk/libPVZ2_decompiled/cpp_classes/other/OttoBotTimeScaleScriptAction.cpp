// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotTimeScaleScriptAction | VTable: 0x249a9f0 (4 virtual slots) | type_info 0x249aa10
// C++ name: OttoBotTimeScaleScriptAction
// Inheritance (RTTI primary bases): OttoBotTimeScaleScriptAction -> OttoBotScriptAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotTimeScaleScriptAction : public OttoBotScriptAction {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_10; // +0x10

    // vtable[1] @ 0x113d104 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x113d104..0x113d108: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x113d098 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(x20) + 0x30) = ((int32_t)(this->i32_10));
        return x0;
        // 0x113d098..0x113d0fc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x113d0fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x113d0fc..0x113d104: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x249a9f0) ---
    //   [0] 0x78b96c  inherited, implemented by OttoBotScriptAction; introduced by OttoBotScriptAction
    //   [1] 0x113d104  own implementation (rendered above); introduced by OttoBotScriptAction; deleting destructor (calls operator delete)
    //   [2] 0x113d098  own implementation (rendered above); introduced by OttoBotScriptAction
    //   [3] 0x113d0fc  own implementation (rendered above); introduced by OttoBotScriptAction
};
