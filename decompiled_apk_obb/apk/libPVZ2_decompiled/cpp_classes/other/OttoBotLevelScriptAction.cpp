// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotLevelScriptAction | VTable: 0x24c6b60 (4 virtual slots) | type_info 0x24c6b80
// C++ name: OttoBotLevelScriptAction
// Inheritance (RTTI primary bases): OttoBotLevelScriptAction -> OttoBotScriptAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotLevelScriptAction : public OttoBotScriptAction {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int32_t i32_10; // +0x10
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    int32_t i32_30; // +0x30

    // vtable[0] @ 0x135322c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_OttoBotLevelScriptAction;
        x0 = (int64_t)(this);
        if (((x0->u8_18) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x28));
        // 0x135322c..0x1353250: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1353250 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotLevelScriptAction;
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        return operator_delete@plt(this);
        // 0x1353250..0x1353290: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13531d4 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4dc8(this);
        auto call_0_2 = sub_cad504(call_0_1, (this + 24), 0, 0, 0, 1);
        this->i32_10 = ((int32_t)((((int32_t)(this->i32_10)) + 1)));
        return call_0_2;
        // 0x13531d4..0x1353218: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1353218 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->i32_10)) >= ((int32_t)(this->i32_30)));
        // 0x1353218..0x135322c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xcad504 (216 bytes, 54 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cad504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)((arg0 + 4936));
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg5)));
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        *(uint8_t*)((char*)(arg0) + 5056) = 0;
        *(int32_t*)((char*)(arg0) + 0x1340) = ((int32_t)x23);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 == 0) goto loc_cad5b0;
            auto vcall_4_1 = x0->vfunc_3();
            if (((vcall_4_1) & 1) == 0) goto loc_cad5b0;
        }
        if ((((int32_t)x22) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x12d0) = 10;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x1 = 17;
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1208));
        } else {
            loc_cad5b0:
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x1 = 10;
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1208));
        }
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)x8);
        return sub_665140(x0, x1, ((int32_t)x20), ((int32_t)x19));
        // 0xcad504..0xcad5dc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24c6b60) ---
    //   [0] 0x135322c  own implementation (rendered above); introduced by OttoBotScriptAction; deleting destructor (calls operator delete)
    //   [1] 0x1353250  own implementation (rendered above); introduced by OttoBotScriptAction; deleting destructor (calls operator delete)
    //   [2] 0x13531d4  own implementation (rendered above); introduced by OttoBotScriptAction
    //   [3] 0x1353218  own implementation (rendered above); introduced by OttoBotScriptAction
};
