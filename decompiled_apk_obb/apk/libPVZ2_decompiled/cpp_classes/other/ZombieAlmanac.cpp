// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAlmanac | VTable: 0x24d93d0 (3 virtual slots) | type_info 0x24d93f0
// C++ name: ZombieAlmanac
// Inheritance (RTTI primary bases): ZombieAlmanac -> NameMapperBase
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAlmanac : public NameMapperBase {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10

    // vtable[1] @ 0x147cb88 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_NameMapperBase;
        sub_5ac5a0((this + 8), this->ptr_10);
        return operator_delete@plt(this);
        // 0x147cb88..0x147cbc4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x147c650 (424 bytes, 106 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5e5924((x21 + 8), arg1);
        x20 = (int64_t)(call_2_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_9_2 = sub_10695f4(x20);
        x0 = (int64_t)(call_9_2);
        x8 = (int64_t)((call_9_2 + 8));
        if ((x0 + 8) != arg2) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0x8)) >> 1) : *(int64_t*)((char*)(x0) + 0x10));
            sub_5afa28(arg2, (((((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x18) : (x8 + 1)), v10_1);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x147c650..0x147c7f8: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10695f4 (396 bytes, 99 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10695f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x50)));
        x19 = (int64_t)((arg0 + 0x50));
        x20 = (int64_t)(arg0);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_1069638;
            goto loc_1069718;
        }
        if (*(int64_t*)((char*)(arg0) + 0x58) != 0) {
            loc_1069638:
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x20 == 0) {
                auto call_5_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
                *(int64_t*)((call_5_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x620) = call_5_1;
                *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_5_1) + 0x38) = 0;
                *(int64_t*)(call_5_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_5_1) + 0x8) = (call_5_1 + 0x10);
                *(int32_t*)((char*)(call_5_1) + 0x3c) = -1;
                x20 = (int64_t)(call_5_1);
            }
            auto call_6_1 = sub_5e5924((x20 + 8), arg0);
            x19 = (int64_t)(call_6_1);
            if ((x20 + 16) != x19) {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x19 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
            }
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        loc_1069718:
        return x20;
        // 0x10695f4..0x1069780: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24d93d0) ---
    //   [0] 0x9f17b4  inherited, implemented by NameMapperBase; introduced by NameMapperBase
    //   [1] 0x147cb88  own implementation (rendered above); introduced by NameMapperBase; deleting destructor (calls operator delete)
    //   [2] 0x147c650  own implementation (rendered above); introduced by ZombieAlmanac
};
