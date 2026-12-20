// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::BaseGLResStreamsDriver | VTable: 0x24eb3f0 (30 virtual slots) | type_info 0x24eb4e0
// C++ name: Sexy::BaseGLResStreamsDriver
// Inheritance (RTTI primary bases): Sexy::BaseGLResStreamsDriver -> Sexy::BaseResStreamsDriver -> Sexy::IResStreamsDriver
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_BaseGLResStreamsDriver : public Sexy_BaseResStreamsDriver {
public:
    // vtable[0] @ 0x176ecfc (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_BaseGLResStreamsDriver;
        sub_174cfd8((this + 464));
        return Sexy_BaseResStreamsDriver_vfunc_0_0x176c8a0(this);
        // 0x176ecfc..0x176ed34: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x176ed34 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        __builtin_trap();
        return;
        // 0x176ed34..0x176ed38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x176e648 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
        if (x8 != 0) {
            free@plt(x8);
            *(int64_t*)((char*)(arg1) + 0x48) = 0;
        }
        auto vcall_2_1 = this->vfunc_29() /* Sexy::BaseGLResStreamsDriver::vfunc_29 */;
        auto vcall_2_2 = vcall_2_1->vfunc_22();
        vcall_2_2->vfunc_26(16);
        auto vcall_2_4 = this->vfunc_29() /* Sexy::BaseGLResStreamsDriver::vfunc_29 */;
        auto vcall_2_5 = vcall_2_4->vfunc_22();
        vcall_2_5->vfunc_68(0, 0);
        glBindTexture@plt(3553, 0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x1c));
        if (((int32_t)(x8)) != 0) {
            memset@plt(*(int64_t*)((char*)(arg1) + 0x40), 0, (x8 << 4));
        }
        return 1;
        // 0x176e648..0x176e700: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[29] -> __cxa_pure_virtual (imported function, no body in this module)

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x174cfd8 (52 bytes, 13 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_174cfd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x0 != 0) {
            auto call_1_1 = operator_delete_array@plt(x0);
            x0 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = 0;
        *(uint8_t*)(arg0) = 0;
        return x0;
        // 0x174cfd8..0x174d00c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (30 slots of 0x24eb3f0) ---
    //   [0] 0x176ecfc  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [1] 0x176ed34  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [2] 0x176cae4  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [3] __cxa_pure_virtual (imported)  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [4] __cxa_pure_virtual (imported)  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [5] 0x176e648  own implementation (rendered above); introduced by Sexy::BaseResStreamsDriver
    //   [6] 0x176d9bc  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [7] 0x176d9c4  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [8] 0x176d9c8  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [9] __cxa_pure_virtual (imported)  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [10] __cxa_pure_virtual (imported)  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [11] __cxa_pure_virtual (imported)  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [12] __cxa_pure_virtual (imported)  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [13] 0x176d0f8  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [14] 0x176d1ac  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [15] 0x176d224  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [16] 0x176d2f0  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [17] 0x176d640  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [18] 0x176d6cc  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [19] 0x176d794  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [20] __cxa_pure_virtual (imported)  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [21] 0x176d9cc  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [22] 0x176d9d4  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [23] 0x176d4c8  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [24] 0x176d9dc  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [25] 0x176d9e0  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [26] 0x176d9e8  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [27] 0x168d528  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [28] 0x176d590  inherited, implemented by Sexy::BaseResStreamsDriver; introduced by Sexy::BaseResStreamsDriver
    //   [29] __cxa_pure_virtual (imported)  own implementation (rendered above); introduced by Sexy::BaseGLResStreamsDriver
};
