// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotCollectCollectableAction | VTable: 0x24c7290 (4 virtual slots) | type_info 0x24c72b0
// C++ name: OttoBotCollectCollectableAction
// Inheritance (RTTI primary bases): OttoBotCollectCollectableAction -> OttoBotAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotCollectCollectableAction : public OttoBotAction {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x135a518 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // strings: ["0zc"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_OttoBotCollectCollectableAction;
        auto call_0_1 = RtWeakPtr_Reset_0x14d9154((this + 32));
        this->vtable = &vtable_OttoBotAction;
        x0 = (int64_t)(call_0_1);
        if (((this->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_18);
        // 0x135a518..0x135a574: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x135a574 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // strings: ["0zc"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotCollectCollectableAction;
        RtWeakPtr_Reset_0x14d9154((this + 32));
        this->vtable = &vtable_OttoBotAction;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x135a574..0x135a5cc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x135a22c (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 32));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this + 32));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_10_2 = x19->vfunc_51();
                x0 = (int64_t)(vcall_10_2);
            }
        }
        return x0;
        // 0x135a22c..0x135a360: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x135a360 (440 bytes, 110 instructions) - deleting destructor (calls operator delete)
    // strings: ["(",")"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_66f5bc((this + 8), "(", /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 32));
        auto vcall_4_2 = x20->vfunc_48();
        auto v4_3 = (((((int32_t)(*(uint8_t*)(vcall_4_2))) & 1) != 0) ? *(int64_t*)((char*)(vcall_4_2) + 0x10) : (vcall_4_2 + 1));
        auto v4_4 = (((((int32_t)(*(uint8_t*)(vcall_4_2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(vcall_4_2)) >> 1) : *(int64_t*)((char*)(vcall_4_2) + 0x8));
        auto call_4_5 = sub_60fb50(&local_8, v4_3, v4_4);
        local_30 = (int64_t)(*(int64_t*)((char*)(call_4_5) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_4_5);
        *(int64_t*)(call_4_5) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x10) = 0;
        auto call_4_6 = sub_60fb50(&local_20, ")", 1);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_4_6) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_4_6);
        *(int64_t*)((char*)(call_4_6) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_6) + 0x10) = 0;
        *(int64_t*)(call_4_6) = 0;
        x0 = (int64_t)(call_4_6);
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x135a360..0x135a518: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24c7290) ---
    //   [0] 0x135a518  own implementation (rendered above); introduced by OttoBotAction; deleting destructor (calls operator delete)
    //   [1] 0x135a574  own implementation (rendered above); introduced by OttoBotAction; deleting destructor (calls operator delete)
    //   [2] 0x135a22c  own implementation (rendered above); introduced by OttoBotAction
    //   [3] 0x135a360  own implementation (rendered above); introduced by OttoBotAction; deleting destructor (calls operator delete)
};
