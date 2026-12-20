// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Text::GlyphCache_Memory | VTable: 0x24ebeb8 (31 virtual slots) | type_info 0x24ebfd0
// C++ name: EA::Text::GlyphCache_Memory
// Inheritance (RTTI primary bases): EA::Text::GlyphCache_Memory -> EA::Text::GlyphCache
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Text_GlyphCache_Memory : public EA_Text_GlyphCache {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t i32_16c; // +0x16c

    // vtable[1] @ 0x17b903c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Text_GlyphCache_vfunc_0_0x17b8ee8(this);
        return operator_delete@plt(this);
        // 0x17b903c..0x17b9060: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x17b8e00 (128 bytes, 32 instructions)
    // strings: ["EAText/Cache/Texture"]
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)(this->i32_16c)) & 0xfffffffe)))), (uint32_t)32U); // 0x17b8e2c
        nzcv = (((nzcv & 4u) == 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)(this->i32_16c))), (uint32_t)(34)) : 0x4u; // 0x17b8e30
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x88))) * ((int32_t)(*(int32_t*)((char*)(arg1) + 0x88)))))) * ((int32_t)((((nzcv & 4u) != 0u) ? 4 : (0 + 1)))));
        auto vcall_0_2 = ((RtObject*)(this->ptr_8))->vfunc_2(v0_1, "EAText/Cache/Texture", 0);
        *(int32_t*)((char*)(arg1) + 0x84) = ((int32_t)(this->i32_16c));
        *(int64_t*)((char*)(arg1) + 0x70) = vcall_0_2;
        *(int64_t*)((char*)(arg1) + 0x78) = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x88))) * ((int32_t)((((nzcv & 4u) != 0u) ? 4 : (0 + 1)))));
        return vcall_0_2;
        // 0x17b8e00..0x17b8e80: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x17b8e80 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
        x8 = (int64_t)(arg1);
        if (x1 != 0) {
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x16c))) & 0xfffffffe)))), (uint32_t)32U); // 0x17b8eac
            nzcv = (((nzcv & 4u) == 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x16c)))), (uint32_t)(34)) : 0x4u; // 0x17b8eb0
            auto v1_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x88))) * ((int32_t)(*(int32_t*)((char*)(x8) + 0x88)))))) * ((int32_t)((((nzcv & 4u) != 0u) ? 4 : (0 + 1)))));
            ((RtObject*)(*(int64_t*)((char*)(x0) + 0x8)))->vfunc_4(x1, v1_1);
        }
        return 1;
        // 0x17b8e80..0x17b8ed8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x17b8ed8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x17b8ed8..0x17b8ee0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[24] @ 0x17b8ee0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_17b8b58-17f3508.asm | functions_cpp/libPVZ2_17b8b58-17f3508.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x17b8ee0..0x17b8ee8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (31 slots of 0x24ebeb8) ---
    //   [0] 0x17b8ee8  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [1] 0x17b903c  own implementation (rendered above); introduced by EA::Text::GlyphCache; deleting destructor (calls operator delete)
    //   [2] 0x17b6594  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [3] 0x17b65a8  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [4] 0x17b6618  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [5] 0x17b671c  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [6] 0x17b67a8  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [7] 0x17b6864  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [8] 0x17b6878  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [9] 0x17b6a9c  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [10] 0x17b6ab0  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [11] 0x17b6b74  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [12] 0x17b6d58  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [13] 0x17b6d74  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [14] 0x17b8e00  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [15] 0x17b8e80  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [16] 0x17b7020  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [17] 0x17b7044  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [18] 0x17b7054  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [19] 0x17b74b8  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [20] 0x17b8b58  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [21] 0x17b7884  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [22] 0x17b8ed8  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [23] 0x17914e8  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [24] 0x17b8ee0  own implementation (rendered above); introduced by EA::Text::GlyphCache
    //   [25] 0x17b7ab8  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [26] 0x17b7c58  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [27] 0x17b8db4  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [28] 0x17b8dbc  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [29] 0x17b7710  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
    //   [30] 0x17b8d24  inherited, implemented by EA::Text::GlyphCache; introduced by EA::Text::GlyphCache
};
