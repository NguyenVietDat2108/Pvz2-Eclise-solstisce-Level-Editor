// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N4Sexy13Delegate1wRetINS_4RtIdEPNS_8RtObjectEEE | VTable: 0x24dd598 (5 virtual slots) | type_info 0x24dd5e0
// C++ name: Sexy::Delegate1wRet<Sexy::RtId, Sexy::RtObject*>
// Inheritance (RTTI primary bases): N4Sexy13Delegate1wRetINS_4RtIdEPNS_8RtObjectEEE -> N4Sexy16DelegateWRetBaseINS_4RtIdEEE -> Sexy::DelegateBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_Delegate1wRet_Sexy_RtId_Sexy_RtObject : public Sexy_DelegateWRetBase {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x14f7298 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->vfunc_4(arg2, /* sret_x8= */ &local_10) /* Sexy::Delegate1wRet<>::vfunc_4 */;
        if (arg1 != 0) {
            sub_14d90fc(&local_8, &local_10);
            auto call_1_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            *(int64_t*)(arg1) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = (((int32_t)(call_1_2)) & 1);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x14f7298..0x14f7344: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x14f7344 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vfunc_4(arg2, /* sret_x8= */ sp) /* Sexy::Delegate1wRet<>::vfunc_4 */;
        sub_14d91c8(arg1, sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x14f7344..0x14f73c4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5ac020 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5ac020..0x5ac024: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14f73c4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14f73c4..0x14f73c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14f73c8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((auto(*)(...))(this->ptr_28))(this, *(int64_t*)((char*)(arg1) + 0x8), this->ptr_28);
        // 0x14f73c8..0x14f73d4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24dd598) ---
    //   [0] 0x14f7298  own implementation (rendered above); introduced by N4Sexy13Delegate1wRetINS_4RtIdEPNS_8RtObjectEEE
    //   [1] 0x14f7344  own implementation (rendered above); introduced by N4Sexy13Delegate1wRetINS_4RtIdEPNS_8RtObjectEEE
    //   [2] 0x5ac020  own implementation (rendered above); introduced by N4Sexy13Delegate1wRetINS_4RtIdEPNS_8RtObjectEEE
    //   [3] 0x14f73c4  own implementation (rendered above); introduced by N4Sexy13Delegate1wRetINS_4RtIdEPNS_8RtObjectEEE; deleting destructor (calls operator delete)
    //   [4] 0x14f73c8  own implementation (rendered above); introduced by N4Sexy13Delegate1wRetINS_4RtIdEPNS_8RtObjectEEE
};
