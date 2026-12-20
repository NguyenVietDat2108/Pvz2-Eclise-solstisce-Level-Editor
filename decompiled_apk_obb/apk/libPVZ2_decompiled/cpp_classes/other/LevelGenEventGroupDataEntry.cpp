// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelGenEventGroupDataEntry | VTable: 0x237c7d8 (3 virtual slots) | type_info 0x237c7f0
// C++ name: LevelGenEventGroupDataEntry
// Inheritance (RTTI primary bases): LevelGenEventGroupDataEntry -> IWeightedOption
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelGenEventGroupDataEntry : public IWeightedOption {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x6077f4 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LevelGenEventGroupDataEntry;
        auto call_0_1 = sub_607898((this + 32), this->ptr_28);
        x0 = (int64_t)(call_0_1);
        if (((this->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_18);
        // 0x6077f4..0x607844: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x607844 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelGenEventGroupDataEntry;
        sub_607898((this + 32), this->ptr_28);
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x607844..0x607890: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x607890 (8 bytes, 2 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x607890..0x607898: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x607898 (184 bytes, 46 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_607898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_607898(arg0, *(int64_t*)(arg1));
            sub_607898(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            *(int64_t*)((char*)(arg1) + 0x38) = &vtable_LevelGenEventDataEntry;
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78))) & 1) != 0) goto loc_60791c;
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x58))) & 1) != 0) goto loc_60792c;
            loc_6078e8: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) != 0) goto loc_60793c;
            loc_6078f0: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                loc_6078f8: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            loc_607900: // loop header
            return operator_delete@plt(arg1);
        }
        return x0;
        loc_60791c:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x88));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x58))) & 1) == 0) goto loc_6078e8;
        loc_60792c:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x68));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) goto loc_6078f0;
        loc_60793c:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x50));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) goto loc_6078f8;
        goto loc_607900;
        // 0x607898..0x607950: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x237c7d8) ---
    //   [0] 0x6077f4  own implementation (rendered above); introduced by LevelGenEventGroupDataEntry; deleting destructor (calls operator delete)
    //   [1] 0x607844  own implementation (rendered above); introduced by LevelGenEventGroupDataEntry; deleting destructor (calls operator delete)
    //   [2] 0x607890  own implementation (rendered above); introduced by LevelGenEventGroupDataEntry
};
