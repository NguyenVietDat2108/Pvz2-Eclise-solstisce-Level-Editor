// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::IO::EATextMemoryStream | VTable: 0x24e6598 (16 virtual slots) | type_info 0x24e6620
// C++ name: EA::IO::EATextMemoryStream
// Inheritance (RTTI primary bases): EA::IO::EATextMemoryStream -> EA::IO::MemoryStream -> EA::IO::IStream
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_IO_EATextMemoryStream : public EA_IO_MemoryStream {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int32_t i32_28; // +0x28
    int64_t ptr_58; // +0x58

    // vtable[1] @ 0x16fde34 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EA_IO_MemoryStream;
        if (this->ptr_8 != 0) {
            sub_16cc938();
        }
        return operator_delete@plt(this);
        // 0x16fde34..0x16fde74: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x16fdda8 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(this->i32_28);
        if (((int32_t)(x8)) >= 2) {
            this->i32_28 = ((int32_t)((((int32_t)x8) - 1)));
            x0 = (int64_t)((((int32_t)x8) - 1));
        } else {
            x20 = (int64_t)(this->ptr_58);
            if (x20 != 0) {
                this->vfunc_0() /* EA::IO::MemoryStream::vfunc_0 */;
                x20->vfunc_4(this, 0);
            }
            x0 = 0;
        }
        return x0;
        // 0x16fdda8..0x16fde10: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16cc938 (100 bytes, 25 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_16ca164-1704b18.asm | functions_cpp/libPVZ2_16ca164-1704b18.cpp
    static auto sub_16cc938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (((int32_t)(x8)) >= 2) {
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)x8) - 1)));
            x0 = (int64_t)((((int32_t)x8) - 1));
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1c))) != 0) {
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_4(*(int64_t*)((char*)(arg0) + 0x10), 0);
            }
            arg0->vfunc_1();
            x0 = 0;
        }
        return x0;
        // 0x16cc938..0x16cc99c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24e6598) ---
    //   [0] 0x16cca1c  inherited, implemented by EA::IO::MemoryStream; introduced by EA::IO::MemoryStream
    //   [1] 0x16fde34  own implementation (rendered above); introduced by EA::IO::MemoryStream; deleting destructor (calls operator delete)
    //   [2] 0x16cd4f4  inherited, implemented by EA::IO::MemoryStream; introduced by EA::IO::MemoryStream
    //   [3] 0x16fdda8  own implementation (rendered above); introduced by EA::IO::MemoryStream
    //   [4] 0x16cd508  inherited, implemented by EA::IO::MemoryStream; introduced by EA::IO::MemoryStream
    //   [5] 0x16cd514  inherited, implemented by EA::IO::MemoryStream; introduced by EA::IO::MemoryStream
    //   [6] 0x16cd51c  inherited, implemented by EA::IO::MemoryStream; introduced by EA::IO::MemoryStream
    //   [7] 0x16cd524  inherited, implemented by EA::IO::MemoryStream; introduced by EA::IO::MemoryStream
    //   [8] 0x16cd59c  inherited, implemented by EA::IO::MemoryStream; introduced by EA::IO::MemoryStream
    //   [9] 0x16cd0dc  inherited, implemented by EA::IO::MemoryStream; introduced by EA::IO::MemoryStream
    //   [10] 0x16cd2d0  inherited, implemented by EA::IO::MemoryStream; introduced by EA::IO::MemoryStream
    //   [11] 0x16cd2fc  inherited, implemented by EA::IO::MemoryStream; introduced by EA::IO::MemoryStream
    //   [12] 0x16cd5a4  inherited, implemented by EA::IO::MemoryStream; introduced by EA::IO::MemoryStream
    //   [13] 0x16cd3b0  inherited, implemented by EA::IO::MemoryStream; introduced by EA::IO::MemoryStream
    //   [14] 0x16cd5b4  inherited, implemented by EA::IO::MemoryStream; introduced by EA::IO::MemoryStream
    //   [15] 0x16cd41c  inherited, implemented by EA::IO::MemoryStream; introduced by EA::IO::MemoryStream
};
