// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustServerConfig | VTable: 0x237f3e8 (7 virtual slots) | type_info 0x237f420
// C++ name: JoustServerConfig
// Inheritance (RTTI primary bases): JoustServerConfig -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustServerConfig : public Sexy_RtObject {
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

    // vtable[0] @ 0x62a038 (104 bytes, 26 instructions)
    // strings: ["JoustServerConfig"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b120));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256b120) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("JoustServerConfig", call_1_2, g_data_0x62a0a0);
            sub_62a100();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b120));
        }
        return x0;
        // 0x62a038..0x62a0a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x62a1c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x62a1c4..0x62a1cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x62bb04 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_JoustServerConfig;
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_62bb6c;
            loc_62bb34: // loop header
            if (((this->u8_20) & 1) != 0) goto loc_62bb7c;
            loc_62bb3c: // loop header
            if (((this->u8_8) & 1) != 0) {
                loc_62bb44: // loop header
                operator_delete@plt(this->ptr_18);
            }
            loc_62bb4c: // loop header
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_62bb34;
        loc_62bb6c:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) == 0) goto loc_62bb3c;
        loc_62bb7c:
        operator_delete@plt(this->ptr_30);
        if (((this->u8_8) & 1) != 0) goto loc_62bb44;
        goto loc_62bb4c;
        // 0x62bb04..0x62bb90: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x62bb90 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_JoustServerConfig;
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_62bc00;
            loc_62bbc0: // loop header
            if (((this->u8_20) & 1) != 0) goto loc_62bc10;
            loc_62bbc8: // loop header
            if (((this->u8_8) & 1) != 0) {
                loc_62bbd0: // loop header
                operator_delete@plt(this->ptr_18);
            }
            loc_62bbd8: // loop header
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_62bbc0;
        loc_62bc00:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) == 0) goto loc_62bbc8;
        loc_62bc10:
        operator_delete@plt(this->ptr_30);
        if (((this->u8_8) & 1) != 0) goto loc_62bbd0;
        goto loc_62bbd8;
        // 0x62bb90..0x62bc24: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62a100 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62a100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "JoustServerConfig";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x62a1cc, 104, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x62a100..0x62a1c4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x237f3e8) ---
    //   [0] 0x62a038  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x62a1c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x62bb04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x62bb90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
