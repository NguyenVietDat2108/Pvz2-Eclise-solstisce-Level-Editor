// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: 19ObjectTypeDirectoryI10ZombieTypeE | VTable: 0x237a208 (2 virtual slots) | type_info 0x237a230
// C++ name: ObjectTypeDirectory<ZombieType>
// Inheritance (RTTI primary bases): 19ObjectTypeDirectoryI10ZombieTypeE -> N4Sexy13LazySingletonI19ObjectTypeDirectoryI10ZombieTypeEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ObjectTypeDirectory_ZombieType : public Sexy_LazySingleton_ObjectTypeDirectory_ZombieType {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x5e575c (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ObjectTypeDirectory_ZombieType;
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_5e57b4;
            }
            x0 = (int64_t)(x21);
            loc_5e57b4:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        auto call_6_1 = sub_5e58c0((this + 8), this->ptr_10);
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_ZombieType;
        *(int64_t*)(&g_data_0x256a620) = 0;
        return call_6_1;
        // 0x5e575c..0x5e57f0: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5e57f0 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ObjectTypeDirectory_ZombieType;
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_5e5848;
            }
            x0 = (int64_t)(x21);
            loc_5e5848:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        sub_5e58c0((this + 8), this->ptr_10);
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_ZombieType;
        *(int64_t*)(&g_data_0x256a620) = 0;
        return operator_delete@plt(this);
        // 0x5e57f0..0x5e5888: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5e58c0 (100 bytes, 25 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e58c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_5e58c0(arg0, *(int64_t*)(arg1));
            sub_5e58c0(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 56));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x5e58c0..0x5e5924: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x237a208) ---
    //   [0] 0x5e575c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI10ZombieTypeEEE; deleting destructor (calls operator delete)
    //   [1] 0x5e57f0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI10ZombieTypeEEE; deleting destructor (calls operator delete)
};
