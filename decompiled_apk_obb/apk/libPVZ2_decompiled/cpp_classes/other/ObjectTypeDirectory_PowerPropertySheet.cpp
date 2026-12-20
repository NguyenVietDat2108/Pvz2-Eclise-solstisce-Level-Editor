// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: 19ObjectTypeDirectoryI18PowerPropertySheetE | VTable: 0x23b2618 (2 virtual slots) | type_info 0x23b2640
// C++ name: ObjectTypeDirectory<PowerPropertySheet>
// Inheritance (RTTI primary bases): 19ObjectTypeDirectoryI18PowerPropertySheetE -> N4Sexy13LazySingletonI19ObjectTypeDirectoryI18PowerPropertySheetEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ObjectTypeDirectory_PowerPropertySheet : public Sexy_LazySingleton_ObjectTypeDirectory_PowerPropertySheet {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x91a2ec (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // strings: ["좑"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ObjectTypeDirectory_PowerPropertySheet;
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_91a344;
            }
            x0 = (int64_t)(x21);
            loc_91a344:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        auto call_6_1 = sub_91a450((this + 8), this->ptr_10);
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_PowerPropertySheet;
        *(int64_t*)(&g_data_0x2573fd8) = 0;
        return call_6_1;
        // 0x91a2ec..0x91a380: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x91a380 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // strings: ["좑"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ObjectTypeDirectory_PowerPropertySheet;
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_91a3d8;
            }
            x0 = (int64_t)(x21);
            loc_91a3d8:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        sub_91a450((this + 8), this->ptr_10);
        this->vtable = &vtable_Sexy_LazySingleton_ObjectTypeDirectory_PowerPropertySheet;
        *(int64_t*)(&g_data_0x2573fd8) = 0;
        return operator_delete@plt(this);
        // 0x91a380..0x91a418: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x91a450 (100 bytes, 25 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_91a450(arg0, *(int64_t*)(arg1));
            sub_91a450(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 56));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x91a450..0x91a4b4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x23b2618) ---
    //   [0] 0x91a2ec  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI18PowerPropertySheetEEE; deleting destructor (calls operator delete)
    //   [1] 0x91a380  own implementation (rendered above); introduced by N4Sexy13LazySingletonI19ObjectTypeDirectoryI18PowerPropertySheetEEE; deleting destructor (calls operator delete)
};
