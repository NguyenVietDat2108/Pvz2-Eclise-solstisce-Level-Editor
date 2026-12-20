// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Text::BmpTextureInfo | VTable: 0x24ebbe0 (4 virtual slots) | type_info 0x24ebd30
// C++ name: EA::Text::BmpTextureInfo
// Inheritance (RTTI primary bases): EA::Text::BmpTextureInfo -> EA::Text::TextureInfo
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Text_BmpTextureInfo : public EA_Text_TextureInfo {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_150; // +0x150
    int64_t ptr_160; // +0x160
    int64_t ptr_168; // +0x168
    int64_t ptr_178; // +0x178

    // vtable[0] @ 0x17b29c0 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        this->vtable = &vtable_EA_Text_BmpTextureInfo;
        x1 = (int64_t)(this->ptr_150);
        if (x1 != (this + 345)) {
            if (x1 != 0) {
                if ((this->ptr_160 - x1) >= 3) {
                    if (this->ptr_178 != x1) {
                        ((RtObject*)(this->ptr_168))->vfunc_4();
                    }
                }
            }
        }
        return EA_Text_TextureInfo_vfunc_0_0x17b5fec(this);
        // 0x17b29c0..0x17b2a34: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x17b2a34 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_177d718-17b8b58.asm | functions_cpp/libPVZ2_177d718-17b8b58.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        this->vtable = &vtable_EA_Text_BmpTextureInfo;
        x1 = (int64_t)(this->ptr_150);
        if (x1 != (this + 345)) {
            if (x1 != 0) {
                if ((this->ptr_160 - x1) >= 3) {
                    if (this->ptr_178 != x1) {
                        ((RtObject*)(this->ptr_168))->vfunc_4();
                    }
                }
            }
        }
        EA_Text_TextureInfo_vfunc_0_0x17b5fec(this);
        return operator_delete@plt(this);
        // 0x17b2a34..0x17b2ab0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24ebbe0) ---
    //   [0] 0x17b29c0  own implementation (rendered above); introduced by EA::Text::TextureInfo
    //   [1] 0x17b2a34  own implementation (rendered above); introduced by EA::Text::TextureInfo; deleting destructor (calls operator delete)
    //   [2] 0x17b6080  inherited, implemented by EA::Text::TextureInfo; introduced by EA::Text::TextureInfo
    //   [3] 0x17b6098  inherited, implemented by EA::Text::TextureInfo; introduced by EA::Text::TextureInfo
};
