// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SlackWebHookPost | VTable: 0x24ca508 (7 virtual slots) | type_info 0x24ca540 | sizeof: 0x98 (152 bytes)
// C++ name: SlackWebHookPost
// Inheritance (RTTI primary bases): SlackWebHookPost -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SlackWebHookPost : public Sexy_RtObject {
public:
    // Member Fields (12 RtClass / accessed offsets):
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
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88

    // vtable[0] @ 0x13840b0 (104 bytes, 26 instructions)
    // strings: ["SlackWebHookPost"]
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2592218));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2592218) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("SlackWebHookPost", call_1_2, &SlackWebHookPost_construct_0x1384118);
            SlackWebHookPost_registerClass_0x1384178();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2592218));
        }
        return x0;
        // 0x13840b0..0x1384118: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1384238 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1384238..0x1384240: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xcc48a4 (236 bytes, 59 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SlackWebHookPost;
        x21 = (int64_t)(this->ptr_80);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_88);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0xc8)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0xc8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_80);
                goto loc_cc4900;
            }
            x0 = (int64_t)(x21);
            loc_cc4900:
            this->ptr_88 = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_68) & 1) == 0) {
            if (((this->u8_50) & 1) != 0) goto loc_cc495c;
            loc_cc4918: // loop header
            if (((this->u8_38) & 1) != 0) goto loc_cc496c;
            loc_cc4920: // loop header
            if (((this->u8_20) & 1) != 0) goto loc_cc497c;
            loc_cc4928: // loop header
            if (((this->u8_8) & 1) != 0) {
                loc_cc4930: // loop header
                operator_delete@plt(this->ptr_18);
            }
            loc_cc4938: // loop header
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_78);
        if (((this->u8_50) & 1) == 0) goto loc_cc4918;
        loc_cc495c:
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_cc4920;
        loc_cc496c:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) == 0) goto loc_cc4928;
        loc_cc497c:
        operator_delete@plt(this->ptr_30);
        if (((this->u8_8) & 1) != 0) goto loc_cc4930;
        goto loc_cc4938;
        // 0xcc48a4..0xcc4990: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13843cc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SlackWebHookPost_vfunc_2_0xcc48a4(this);
        return operator_delete@plt(this);
        // 0x13843cc..0x13843f0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1384048 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto SlackWebHookPost_getRtClass_0x1384048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2592218));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2592218) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("SlackWebHookPost", call_1_2, &SlackWebHookPost_construct_0x1384118);
            SlackWebHookPost_registerClass_0x1384178();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2592218));
        }
        return x0;
        // 0x1384048..0x13840b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1384118 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto SlackWebHookPost_construct_0x1384118(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(152);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_SlackWebHookPost;
        memset@plt((call_0_1 + 0x8), 0, 144);
        return call_0_1;
        // 0x1384118..0x1384178: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1384178 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto SlackWebHookPost_registerClass_0x1384178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SlackWebHookPost";
                auto vcall_2_1 = x0->vfunc_5(sp, &SlackWebHookPost_buildSymbols_0x1384240, 152, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1384178..0x1384238: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1384240 (188 bytes, 47 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto SlackWebHookPost_buildSymbols_0x1384240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2592218));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2592218) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("SlackWebHookPost", call_1_2, &SlackWebHookPost_construct_0x1384118);
            SlackWebHookPost_registerClass_0x1384178();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2592218));
        }
        auto call_2_1 = sub_163b0dc(x0, arg1);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2592218));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2592218) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("SlackWebHookPost", call_3_2, &SlackWebHookPost_construct_0x1384118);
            auto call_3_4 = SlackWebHookPost_registerClass_0x1384178();
            x0 = (int64_t)(call_3_4);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2592218));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        return x0;
        // 0x1384240..0x13842fc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24ca508) ---
    //   [0] 0x13840b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1384238  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xcc48a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13843cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
