// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIColor | VTable: 0x2429220 (7 virtual slots) | type_info 0x2429260 | sizeof: 0x30 (48 bytes)
// C++ name: HotUIColor
// Inheritance (RTTI primary bases): HotUIColor -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIColor : public ObjectTypeDescriptor {
public:
    // Member Fields (3 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    int64_t ColorValue; // +0x20 (HotUIColor :: Color, default={"mRed":255,"mGreen":255,"mBlue":255,"mAlpha":255})

    // vtable[0] @ 0xd25584 (104 bytes, 26 instructions)
    // strings: ["HotUIColor"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583c60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583c60) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("HotUIColor", call_1_2, &HotUIColor_construct_0xd255ec);
            HotUIColor_registerClass_0xd2562c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583c60));
        }
        return x0;
        // 0xd25584..0xd255ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd257b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd257b0..0xd257b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd26384 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xd26384..0xd263cc: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd2551c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto HotUIColor_getRtClass_0xd2551c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583c60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583c60) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("HotUIColor", call_1_2, &HotUIColor_construct_0xd255ec);
            HotUIColor_registerClass_0xd2562c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583c60));
        }
        return x0;
        // 0xd2551c..0xd25584: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd255ec (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto HotUIColor_construct_0xd255ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_d256f4();
        return call_0_1;
        // 0xd255ec..0xd2562c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd2562c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto HotUIColor_registerClass_0xd2562c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIColor";
                auto vcall_2_1 = x0->vfunc_5(sp, &HotUIColor_buildSymbols_0xd257b8, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd2562c..0xd256f4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd256f4 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d256f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_HotUIColor;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        sub_153bb8c((arg0 + 32));
        auto call_0_3 = sub_153bc90(&local_8, 1);
        *(__int128*)((arg0 + 32)) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xd256f4..0xd257b0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xd257b8 (588 bytes, 147 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto HotUIColor_buildSymbols_0xd257b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2583c60));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583c60) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("HotUIColor", call_1_2, &HotUIColor_construct_0xd255ec);
            HotUIColor_registerClass_0xd2562c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2583c60));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2583c60));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583c60) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("HotUIColor", call_3_2, &HotUIColor_construct_0xd255ec);
            HotUIColor_registerClass_0xd2562c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2583c60));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "ColorValue";
        local_8 = 0;
        local_8 = 10;
        local_18 = 0;
        auto call_6_2 = sub_161b22c(arg0, &local_8);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &sso_20, 32, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_8) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xd257b8..0xd25a04: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x2429220) ---
    //   [0] 0xd25584  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd257b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9c6d68  inherited, implemented by ObjectTypeDescriptor; introduced by Sexy::RtObject
    //   [3] 0xd26384  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
