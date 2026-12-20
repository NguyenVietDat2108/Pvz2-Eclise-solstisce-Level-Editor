// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Text::TextureInfo | VTable: 0x24ebd80 (4 virtual slots) | type_info 0x24ebfb0
// C++ name: EA::Text::TextureInfo
// Inheritance (RTTI primary bases): EA::Text::TextureInfo
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Text_TextureInfo {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_40; // +0x40
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_148; // +0x148

    // vtable[0] @ 0x17b5fec (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        this->vtable = &vtable_EA_Text_TextureInfo;
        x0 = (int64_t)(this);
        x1 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(x0) + 0x58)))->vfunc_4(x1, (*(int64_t*)((char*)(x0) + 0x50) - x1));
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x17b5fec..0x17b6030: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x17b6030 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        this->vtable = &vtable_EA_Text_TextureInfo;
        x1 = (int64_t)(this->ptr_40);
        if (x1 != 0) {
            ((RtObject*)(this->ptr_58))->vfunc_4(x1, (this->ptr_50 - x1));
        }
        return operator_delete@plt(this);
        // 0x17b6030..0x17b6080: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x17b6080 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)((this + 320));
        do {
            uint32_t excl_1_1 = *(volatile uint32_t*)(x8);
            *(volatile uint32_t*)(x8) = ((int32_t)((((int32_t)(excl_1_1)) + 1)));
            x0 = (int64_t)((((int32_t)(excl_1_1)) + 1));
        } while (0 != 0);
        return x0;
        // 0x17b6080..0x17b6098: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x17b6098 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        x8 = (int64_t)((this + 320));
        do {
            uint32_t excl_1_1 = *(volatile uint32_t*)(x8);
            *(volatile uint32_t*)(x8) = ((int32_t)((((int32_t)(excl_1_1)) - 1)));
            x0 = (int64_t)((((int32_t)(excl_1_1)) - 1));
        } while (0 != 0);
        if ((nzcv & 4u) != 0u) {
            x9 = 1;
            loc_17b60cc:
            x10 = (int64_t)(*(int32_t*)(x8));
            do {
                uint32_t excl_6_1 = *(volatile uint32_t*)(x8);
                if (((int32_t)(excl_6_1)) != ((int32_t)x10)) goto loc_17b60c8;
                *(volatile uint32_t*)(x8) = ((int32_t)x9);
            } while (0 != 0);
            x20 = (int64_t)(this->ptr_148);
            if (x20 != 0) {
                this->vfunc_0() /* EA::Text::TextureInfo::vfunc_0 */;
                x20->vfunc_4(this, 0);
            }
            x0 = 0;
        }
        return x0;
        loc_17b60c8: // loop header
        goto loc_17b60cc;
        // 0x17b6098..0x17b6124: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24ebd80) ---
    //   [0] 0x17b5fec  own implementation (rendered above); introduced by EA::Text::TextureInfo
    //   [1] 0x17b6030  own implementation (rendered above); introduced by EA::Text::TextureInfo; deleting destructor (calls operator delete)
    //   [2] 0x17b6080  own implementation (rendered above); introduced by EA::Text::TextureInfo
    //   [3] 0x17b6098  own implementation (rendered above); introduced by EA::Text::TextureInfo
};
