// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::IO::EATextFileStream | VTable: 0x24e64a0 (25 virtual slots) | type_info 0x24e6570
// C++ name: EA::IO::EATextFileStream
// Inheritance (RTTI primary bases): EA::IO::EATextFileStream -> EA::IO::FileStream -> EA::IO::IStream
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_IO_EATextFileStream : public EA_IO_FileStream {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int32_t i32_c0; // +0xc0
    int64_t ptr_e0; // +0xe0

    // vtable[1] @ 0x16fde10 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_IO_FileStream_vfunc_0_0x16cb27c(this);
        return operator_delete@plt(this);
        // 0x16fde10..0x16fde34: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16fdd40 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(this->i32_c0);
        if (((int32_t)(x8)) >= 2) {
            this->i32_c0 = ((int32_t)((((int32_t)x8) - 1)));
            x0 = (int64_t)((((int32_t)x8) - 1));
        } else {
            x20 = (int64_t)(this->ptr_e0);
            if (x20 != 0) {
                this->vfunc_0() /* EA::IO::FileStream::vfunc_0 */;
                x20->vfunc_4(this, 0);
            }
            x0 = 0;
        }
        return x0;
        // 0x16fdd40..0x16fdda8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (25 slots of 0x24e64a0) ---
    //   [0] 0x16cb27c  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [1] 0x16fde10  own implementation (rendered above); introduced by EA::IO::FileStream; deleting destructor (calls operator delete)
    //   [2] 0x16cb55c  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [3] 0x16fdd40  own implementation (rendered above); introduced by EA::IO::FileStream
    //   [4] 0x16cc40c  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [5] 0x16cb9b4  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [6] 0x16cb9bc  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [7] 0x16cb304  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [8] 0x16cb9c4  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [9] 0x16cbbac  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [10] 0x16cbc00  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [11] 0x16cbcd8  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [12] 0x16cbfb8  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [13] 0x16cbff4  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [14] 0x16cc28c  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [15] 0x16cc258  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [16] 0x16cad60  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [17] 0x16caef0  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [18] 0x16cb018  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [19] 0x16cb140  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [20] 0x16cb5e4  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [21] 0x16cb5f4  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [22] 0x16cb640  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [23] 0x16cb68c  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
    //   [24] 0x16cb6d8  inherited, implemented by EA::IO::FileStream; introduced by EA::IO::FileStream
};
