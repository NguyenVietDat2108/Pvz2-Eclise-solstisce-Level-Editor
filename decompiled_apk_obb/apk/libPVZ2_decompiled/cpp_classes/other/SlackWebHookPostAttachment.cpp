// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SlackWebHookPostAttachment | VTable: 0x24ca4a8 (7 virtual slots) | type_info 0x24ca4e0
// C++ name: SlackWebHookPostAttachment
// Inheritance (RTTI primary bases): SlackWebHookPostAttachment -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SlackWebHookPostAttachment : public Sexy_RtObject {
public:
    // Member Fields (14 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    uint8_t u8_68; // +0x68
    int64_t ptr_78; // +0x78
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    int64_t ptr_b0; // +0xb0
    int64_t ptr_b8; // +0xb8

    // vtable[0] @ 0x1383dfc (104 bytes, 26 instructions)
    // strings: ["SlackWebHookPostAttachment"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2592210));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2592210) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("SlackWebHookPostAttachment", call_1_2, g_data_0x1383e64);
            sub_1383ea4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2592210));
        }
        return x0;
        // 0x1383dfc..0x1383e64: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1383f84 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1383f84..0x1383f8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xce20fc (260 bytes, 65 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SlackWebHookPostAttachment;
        x21 = (int64_t)(this->ptr_b0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_b8);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x40));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_b0);
                goto loc_ce2158;
            }
            x0 = (int64_t)(x21);
            loc_ce2158:
            this->ptr_b8 = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_80) & 1) == 0) {
            if (((this->u8_68) & 1) != 0) goto loc_ce21bc;
            loc_ce2170: // loop header
            if (((this->u8_50) & 1) != 0) goto loc_ce21cc;
            loc_ce2178: // loop header
            if (((this->u8_38) & 1) != 0) goto loc_ce21dc;
            loc_ce2180: // loop header
            if (((this->u8_20) & 1) != 0) goto loc_ce21ec;
            loc_ce2188: // loop header
            if (((this->u8_8) & 1) != 0) {
                loc_ce2190: // loop header
                operator_delete@plt(this->ptr_18);
            }
            loc_ce2198: // loop header
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_90);
        if (((this->u8_68) & 1) == 0) goto loc_ce2170;
        loc_ce21bc:
        operator_delete@plt(this->ptr_78);
        if (((this->u8_50) & 1) == 0) goto loc_ce2178;
        loc_ce21cc:
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_ce2180;
        loc_ce21dc:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) == 0) goto loc_ce2188;
        loc_ce21ec:
        operator_delete@plt(this->ptr_30);
        if (((this->u8_8) & 1) != 0) goto loc_ce2190;
        goto loc_ce2198;
        // 0xce20fc..0xce2200: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13843a8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SlackWebHookPostAttachment_vfunc_2_0xce20fc(this);
        return operator_delete@plt(this);
        // 0x13843a8..0x13843cc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1383ea4 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1383ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("SlackWebHookPostAttachment") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("SlackWebHookPostAttachment");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1383f8c, 200, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1383ea4..0x1383f84: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24ca4a8) ---
    //   [0] 0x1383dfc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1383f84  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xce20fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13843a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
