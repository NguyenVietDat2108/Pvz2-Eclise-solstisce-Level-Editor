// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SongListElement | VTable: 0x23a8a70 (7 virtual slots) | type_info 0x23a8ab0
// C++ name: SongListElement
// Inheritance (RTTI primary bases): SongListElement -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SongListElement : public Sexy_RtObject {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x88604c (104 bytes, 26 instructions)
    // strings: ["SongListElement"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572588));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572588) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("SongListElement", call_1_2, g_data_0x8860b4);
            sub_8860f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572588));
        }
        return x0;
        // 0x88604c..0x8860b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8862d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8862d8..0x8862e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x886f1c (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SongListElement;
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_886f84;
            loc_886f4c: // loop header
            if (((this->u8_20) & 1) != 0) goto loc_886f94;
            loc_886f54: // loop header
            if (((this->u8_8) & 1) != 0) {
                loc_886f5c: // loop header
                operator_delete@plt(this->ptr_18);
            }
            loc_886f64: // loop header
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_886f4c;
        loc_886f84:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) == 0) goto loc_886f54;
        loc_886f94:
        operator_delete@plt(this->ptr_30);
        if (((this->u8_8) & 1) != 0) goto loc_886f5c;
        goto loc_886f64;
        // 0x886f1c..0x886fa8: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x88e028 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SongListElement;
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_88e098;
            loc_88e058: // loop header
            if (((this->u8_20) & 1) != 0) goto loc_88e0a8;
            loc_88e060: // loop header
            if (((this->u8_8) & 1) != 0) {
                loc_88e068: // loop header
                operator_delete@plt(this->ptr_18);
            }
            loc_88e070: // loop header
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_88e058;
        loc_88e098:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) == 0) goto loc_88e060;
        loc_88e0a8:
        operator_delete@plt(this->ptr_30);
        if (((this->u8_8) & 1) != 0) goto loc_88e068;
        goto loc_88e070;
        // 0x88e028..0x88e0bc: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8860f4 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8860f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SongListElement";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x8862e0, 104, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8860f4..0x8861b8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23a8a70) ---
    //   [0] 0x88604c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8862d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x886f1c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x88e028  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
