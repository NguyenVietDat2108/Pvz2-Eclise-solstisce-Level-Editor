// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: 19ObjectTypeDirectoryI33PrimeText_PotentialTypeface_AliasE | VTable: 0x2399bf8 (2 virtual slots) | type_info 0x2399c20
// C++ name: ObjectTypeDirectory<PrimeText_PotentialTypeface_Alias>
// Inheritance (RTTI primary bases): 19ObjectTypeDirectoryI33PrimeText_PotentialTypeface_AliasE -> N4Sexy13LazySingletonI19ObjectTypeDirectoryI33PrimeText_PotentialTypeface_AliasEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ObjectTypeDirectory_PrimeText_PotentialTypeface_Alias : public Sexy_LazySingleton_ObjectTypeDirectory_PrimeText_PotentialTypeface_Alias {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x78e910 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ObjectTypeDirectory_PrimeText_PotentialTypeface_Alias;
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_78e968;
            }
            x0 = (int64_t)(x21);
            loc_78e968:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        auto call_6_1 = sub_78ea74((this + 8), this->ptr_10);
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_PrimeText_PotentialTypeface_Alias;
        *(int64_t*)(&g_data_0x2570308) = 0;
        return call_6_1;
        // 0x78e910..0x78e9a4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x78e9a4 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ObjectTypeDirectory_PrimeText_PotentialTypeface_Alias;
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_78e9fc;
            }
            x0 = (int64_t)(x21);
            loc_78e9fc:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        sub_78ea74((this + 8), this->ptr_10);
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_PrimeText_PotentialTypeface_Alias;
        *(int64_t*)(&g_data_0x2570308) = 0;
        return operator_delete@plt(this);
        // 0x78e9a4..0x78ea3c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x78ea74 (100 bytes, 25 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_78ea74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_78ea74(arg0, *(int64_t*)(arg1));
            sub_78ea74(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 56));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x78ea74..0x78ead8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2399bf8) ---
    //   [0] 0x78e910  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI33PrimeText_PotentialTypeface_AliasEEE; deleting destructor (calls operator delete)
    //   [1] 0x78e9a4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI33PrimeText_PotentialTypeface_AliasEEE; deleting destructor (calls operator delete)
};
