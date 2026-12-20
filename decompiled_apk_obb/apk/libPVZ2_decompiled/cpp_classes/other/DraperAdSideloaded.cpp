// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DraperAdSideloaded | VTable: 0x238db98 (8 virtual slots) | type_info 0x238dbf0
// C++ name: DraperAdSideloaded
// Inheritance (RTTI primary bases): DraperAdSideloaded -> DraperAdImmediate -> PopCap::ServicePlatform::IAd
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DraperAdSideloaded : public DraperAdImmediate {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    int64_t ptr_a8; // +0xa8

    // vtable[1] @ 0x6dd068 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DraperAdImmediate;
        OnlineImageMgr_vfunc_0_0x1386f38((this + 80));
        if (((this->u8_38) & 1) == 0) {
            if (((this->u8_20) & 1) != 0) goto loc_6dd0d0;
            loc_6dd0a0: // loop header
            if (((this->u8_8) & 1) != 0) {
                loc_6dd0a8: // loop header
                operator_delete@plt(this->ptr_18);
            }
            loc_6dd0b0: // loop header
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) == 0) goto loc_6dd0a0;
        loc_6dd0d0:
        operator_delete@plt(this->ptr_30);
        if (((this->u8_8) & 1) != 0) goto loc_6dd0a8;
        goto loc_6dd0b0;
        // 0x6dd068..0x6dd0e4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6dd0e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_a8;
        // 0x6dd0e4..0x6dd0ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x238db98) ---
    //   [0] 0x6dcfec  inherited, implemented by DraperAdImmediate; introduced by DraperAdImmediate
    //   [1] 0x6dd068  own implementation (rendered above); introduced by DraperAdImmediate; deleting destructor (calls operator delete)
    //   [2] 0x6dc510  inherited, implemented by DraperAdImmediate; introduced by DraperAdImmediate
    //   [3] 0x6dc654  inherited, implemented by DraperAdImmediate; introduced by DraperAdImmediate
    //   [4] 0x6dcfe4  inherited, implemented by DraperAdImmediate; introduced by DraperAdImmediate
    //   [5] 0x6dcd20  inherited, implemented by DraperAdImmediate; introduced by DraperAdImmediate
    //   [6] 0x6dcb98  inherited, implemented by DraperAdImmediate; introduced by DraperAdImmediate
    //   [7] 0x6dd0e4  own implementation (rendered above); introduced by DraperAdImmediate
};
