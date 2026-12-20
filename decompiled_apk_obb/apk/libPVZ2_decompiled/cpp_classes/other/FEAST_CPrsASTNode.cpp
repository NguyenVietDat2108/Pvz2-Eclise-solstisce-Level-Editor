// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: FEAST::CPrsASTNode | VTable: 0x24df078 (8 virtual slots) | type_info 0x24df0d0
// C++ name: FEAST::CPrsASTNode
// Inheritance (RTTI primary bases): FEAST::CPrsASTNode -> FEAST::IPrsNode
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class FEAST_CPrsASTNode : public FEAST_IPrsNode {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_50; // +0x50

    // vtable[0] @ 0x155c4d4 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (this != 0) {
            sub_155c574(this);
            *(int64_t*)(&g_data_0x259a038) = (*(int64_t*)(&g_data_0x259a038) - 1);
            sub_1730544(this);
        }
        return 1;
        // 0x155c4d4..0x155c51c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x155c51c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_8;
        // 0x155c51c..0x155c524: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x155c524 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((*(int64_t*)((this + 0x28)) == 0) ? 0 : (this + 0x28));
        // 0x155c524..0x155c534: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x155c534 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_10;
        // 0x155c534..0x155c53c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x155c53c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_18;
        // 0x155c53c..0x155c544: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x155c544 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(x0->ptr_18) > (uint64_t)(x1)) {
            return *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + (x1 << 3));
        }
        return 0;
        // 0x155c544..0x155c564: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x155c564 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_50 = arg1;
        return;
        // 0x155c564..0x155c56c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x155c56c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_50;
        // 0x155c56c..0x155c574: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x155c574 (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    auto sub_155c574(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_FEAST_CPrsASTNode;
        x0 = (int64_t)(this->ptr_20);
        if (x0 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != 0) {
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + (0 << 3)));
                x21 = 0;
                if (x20 == 0) {
                } else {
                    loc_155c5c8:
                    sub_155c574(x20);
                    *(int64_t*)((char*)(x22) + 0x38) = (*(int64_t*)((char*)(x22) + 0x38) - 1);
                    sub_1730544(x20);
                    x8 = (int64_t)(this->ptr_18);
                }
                loc_155c5e8:
                x21 = (int64_t)((x21 + 1));
                if ((uint64_t)(x21) < (uint64_t)(x8)) goto loc_155c5bc;
            }
            sub_1730544();
        }
        x0 = (int64_t)(this->ptr_50);
        if (x0 != 0) {
            auto vcall_10_1 = x0->vfunc_0();
            x0 = (int64_t)(vcall_10_1);
        }
        return x0;
        loc_155c5bc: // loop header
        x20 = (int64_t)(*(int64_t*)((char*)(this->ptr_20) + (x21 << 3)));
        if (x20 == 0) goto loc_155c5e8;
        goto loc_155c5c8;
        // 0x155c574..0x155c628: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1730544 (32 bytes, 8 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_1730544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            return ((RtObject*)(*(int64_t*)((x8 - 0x8))))->vfunc_2((x8 - 0x8));
        }
        return x0;
        // 0x1730544..0x1730564: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24df078) ---
    //   [0] 0x155c4d4  own implementation (rendered above); introduced by FEAST::CPrsASTNode
    //   [1] 0x155c51c  own implementation (rendered above); introduced by FEAST::CPrsASTNode
    //   [2] 0x155c524  own implementation (rendered above); introduced by FEAST::CPrsASTNode
    //   [3] 0x155c534  own implementation (rendered above); introduced by FEAST::CPrsASTNode
    //   [4] 0x155c53c  own implementation (rendered above); introduced by FEAST::CPrsASTNode
    //   [5] 0x155c544  own implementation (rendered above); introduced by FEAST::CPrsASTNode
    //   [6] 0x155c564  own implementation (rendered above); introduced by FEAST::CPrsASTNode
    //   [7] 0x155c56c  own implementation (rendered above); introduced by FEAST::CPrsASTNode
};
