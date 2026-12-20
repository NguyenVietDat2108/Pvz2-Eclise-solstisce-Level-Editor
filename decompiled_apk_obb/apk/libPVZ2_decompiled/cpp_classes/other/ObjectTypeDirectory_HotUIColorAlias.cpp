// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: 19ObjectTypeDirectoryI15HotUIColorAliasE | VTable: 0x23b6478 (2 virtual slots) | type_info 0x23b64a0
// C++ name: ObjectTypeDirectory<HotUIColorAlias>
// Inheritance (RTTI primary bases): 19ObjectTypeDirectoryI15HotUIColorAliasE -> N4Sexy13LazySingletonI19ObjectTypeDirectoryI15HotUIColorAliasEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ObjectTypeDirectory_HotUIColorAlias : public Sexy_LazySingleton_ObjectTypeDirectory_HotUIColorAlias {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x95b39c (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ObjectTypeDirectory_HotUIColorAlias;
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_95b3f4;
            }
            x0 = (int64_t)(x21);
            loc_95b3f4:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        auto call_6_1 = sub_95b500((this + 8), this->ptr_10);
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_HotUIColorAlias;
        *(int64_t*)(&g_data_0x2574870) = 0;
        return call_6_1;
        // 0x95b39c..0x95b430: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x95b430 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ObjectTypeDirectory_HotUIColorAlias;
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_95b488;
            }
            x0 = (int64_t)(x21);
            loc_95b488:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        sub_95b500((this + 8), this->ptr_10);
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_HotUIColorAlias;
        *(int64_t*)(&g_data_0x2574870) = 0;
        return operator_delete@plt(this);
        // 0x95b430..0x95b4c8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x95b500 (100 bytes, 25 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95b500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_95b500(arg0, *(int64_t*)(arg1));
            sub_95b500(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 56));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x95b500..0x95b564: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23b6478) ---
    //   [0] 0x95b39c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI15HotUIColorAliasEEE; deleting destructor (calls operator delete)
    //   [1] 0x95b430  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI15HotUIColorAliasEEE; deleting destructor (calls operator delete)
};
