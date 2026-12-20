// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::Mesh | VTable: 0x24e93a8 (4 virtual slots) | type_info 0x24e93d8
// C++ name: Sexy::Mesh
// Inheritance (RTTI primary bases): Sexy::Mesh
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_Mesh {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x1738858 (248 bytes, 62 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        this->vtable = &vtable_Sexy_Mesh;
        x0 = (int64_t)(this->ptr_20);
        x8 = (int64_t)(&vtable_Sexy_Mesh);
        if (x0 != 0) {
            x0->vfunc_9(this);
            x8 = (int64_t)(this->vtable);
        }
        this->vfunc_2();
        auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x20)))->vfunc_29(this);
        x0 = (int64_t)(vcall_2_2);
        if (this->ptr_40 != 0) {
            *(int64_t*)((char*)(*(int64_t*)(this->ptr_38)) + 0x8) = *(int64_t*)((char*)(this->ptr_30) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(this->ptr_30) + 0x8)) = *(int64_t*)(this->ptr_38);
            this->ptr_40 = 0;
            x0 = (int64_t)(this->ptr_38);
            x20 = (int64_t)((this + 48));
            if (x0 != x20) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != x20);
            }
        }
        if (((this->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_18);
        // 0x1738858..0x1738950: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1738950 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_Mesh_vfunc_0_0x1738858(this);
        return operator_delete@plt(this);
        // 0x1738950..0x1738974: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1738974 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)((this + 48));
        x21 = (int64_t)(this->ptr_38);
        if ((x0 + 48) == x0->ptr_38) {
        } else {
            loc_17389a8:
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if (x0 == 0) goto loc_173899c;
            auto vcall_4_1 = x0->vfunc_1();
            x0 = (int64_t)(vcall_4_1);
            goto loc_173899c;
        }
        do {
            if (*(int64_t*)((char*)(x19) + 0x40) != 0) {
                *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(x19) + 0x38))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x30)) + 0x8);
                *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x30)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(x19) + 0x38));
                *(int64_t*)((char*)(x19) + 0x40) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
                if (x0 != x20) {
                    do {
                        operator_delete@plt(x0);
                        x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                    } while (x0 != x20);
                }
            }
            return x0;
            loc_173899c: // loop header
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        } while (x20 == x21);
        goto loc_17389a8;
        // 0x1738974..0x1738a10: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1738a10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_20 = arg1;
        return;
        // 0x1738a10..0x1738a18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x17387fc (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_17387fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8))) + 0x8) = *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8);
            *(int64_t*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8)) = *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x0 != arg0) {
                do {
                    operator_delete@plt(x0);
                    x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                } while (x0 != arg0);
            }
        }
        return x0;
        // 0x17387fc..0x1738858: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24e93a8) ---
    //   [0] 0x1738858  own implementation (rendered above); introduced by Sexy::Mesh; deleting destructor (calls operator delete)
    //   [1] 0x1738950  own implementation (rendered above); introduced by Sexy::Mesh; deleting destructor (calls operator delete)
    //   [2] 0x1738974  own implementation (rendered above); introduced by Sexy::Mesh; deleting destructor (calls operator delete)
    //   [3] 0x1738a10  own implementation (rendered above); introduced by Sexy::Mesh
};
