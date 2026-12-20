// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotMainMenuSystemModule | VTable: 0x24a2880 (5 virtual slots) | type_info 0x24a28b0
// C++ name: OttoBotMainMenuSystemModule
// Inheritance (RTTI primary bases): OttoBotMainMenuSystemModule -> OttoBotSystemModule
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotMainMenuSystemModule : public OttoBotSystemModule {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x1197300 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotMainMenuSystemModule;
        return sub_14845e4((this + 0x8));
        // 0x1197300..0x1197314: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1197314 (52 bytes, 13 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotMainMenuSystemModule;
        sub_14845e4((this + 0x8));
        return operator_delete@plt(this);
        // 0x1197314..0x1197348: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11972c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11972c0..0x11972c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11972c4 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_14847b4((this + 8));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this + 8));
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_148474c(x19);
        // 0x11972c4..0x11972fc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x11972fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11972fc..0x1197300: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14845e4 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_14845e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_8);
        x8 = (int64_t)(this);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x10) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x14845e4..0x14845fc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x148474c (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148474c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 3)) > (uint64_t)(*(int32_t*)((char*)(x0) + 0x20))) {
            ((RtObject*)(*(int64_t*)((char*)(x8) + (x9 << 3))))->vfunc_2();
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x9 << 3))))->vfunc_3();
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) + 1)));
            }
        }
        return x0;
        // 0x148474c..0x14847b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14847b4 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14847b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) - *(int64_t*)(*(int64_t*)(arg0)))) >> 5)) <= (uint64_t)(*(int32_t*)((char*)(arg0) + 0x20)));
        return v0_1;
        // 0x14847b4..0x14847d4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24a2880) ---
    //   [0] 0x1197300  own implementation (rendered above); introduced by OttoBotMainMenuSystemModule
    //   [1] 0x1197314  own implementation (rendered above); introduced by OttoBotMainMenuSystemModule; deleting destructor (calls operator delete)
    //   [2] 0x11972c0  own implementation (rendered above); introduced by OttoBotMainMenuSystemModule
    //   [3] 0x11972c4  own implementation (rendered above); introduced by OttoBotMainMenuSystemModule
    //   [4] 0x11972fc  own implementation (rendered above); introduced by OttoBotMainMenuSystemModule
};
