// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::GLMeshPiece | VTable: 0x24eab08 (2 virtual slots) | type_info 0x24eab20
// C++ name: Sexy::GLMeshPiece
// Inheritance (RTTI primary bases): Sexy::GLMeshPiece -> Sexy::MeshPiece
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_GLMeshPiece : public Sexy_MeshPiece {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_70; // +0x70

    // vtable[0] @ 0x1766204 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_Sexy_GLMeshPiece;
        x0 = (int64_t)(*(int64_t*)((this + 0x68)));
        x20 = (int64_t)((this + 0x68));
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        x0 = (int64_t)(this->ptr_70);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        this->vtable = 0;
        this->ptr_8 = 0;
        return Sexy_MeshPiece_vfunc_0_0x1738658(this);
        // 0x1766204..0x1766254: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1766254 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vtable = &vtable_Sexy_GLMeshPiece;
        x0 = (int64_t)(*(int64_t*)((this + 0x68)));
        x20 = (int64_t)((this + 0x68));
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        x0 = (int64_t)(this->ptr_70);
        if (x0 != 0) {
            operator_delete_array@plt(x0);
        }
        this->vtable = 0;
        this->ptr_8 = 0;
        Sexy_MeshPiece_vfunc_0_0x1738658(this);
        return operator_delete@plt(this);
        // 0x1766254..0x17662ac: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x24eab08) ---
    //   [0] 0x1766204  own implementation (rendered above); introduced by Sexy::MeshPiece
    //   [1] 0x1766254  own implementation (rendered above); introduced by Sexy::MeshPiece; deleting destructor (calls operator delete)
};
