// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PopCap::ServicePlatform::AndroidHtmlAdPresenter | VTable: 0x24dc098 (3 virtual slots) | type_info 0x24dc0c0
// C++ name: PopCap::ServicePlatform::AndroidHtmlAdPresenter
// Inheritance (RTTI primary bases): PopCap::ServicePlatform::AndroidHtmlAdPresenter -> PopCap::ServicePlatform::IHtmlAdPresenter
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PopCap_ServicePlatform_AndroidHtmlAdPresenter : public PopCap_ServicePlatform_IHtmlAdPresenter {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_30; // +0x30
    int64_t ptr_60; // +0x60

    // vtable[0] @ 0x14b6e3c (392 bytes, 98 instructions)
    // strings: ["com/popcap/pcsp/marketing/draper/DraperHtmlActivity","ShowHtml","(Landroid/app/Activity;Ljava/lang/String;J)V"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0;
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)((this + 16));
        if (*(int64_t*)((char*)(x2) + 0x20) != 0) {
            if (x2 == x8) goto loc_14b6ea0;
            auto vcall_2_1 = x8->vfunc_2();
            local_20 = (int64_t)(vcall_2_1);
            goto loc_14b6ebc;
        }
        local_20 = 0;
        loc_14b6ebc:
        sub_6dc0c8(sp, x22);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_14b6ef4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b6ef0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b6ef0:
        ((auto(*)(...))(x8))(x0);
        loc_14b6ef4:
        sub_14b70d8((this + 64), arg3);
        auto call_10_2 = sub_14b59d0();
        auto vcall_10_3 = call_10_2->vfunc_167((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        auto vcall_10_4 = call_10_2->vfunc_6("com/popcap/pcsp/marketing/draper/DraperHtmlActivity");
        auto vcall_10_5 = call_10_2->vfunc_113(vcall_10_4, "ShowHtml", "(Landroid/app/Activity;Ljava/lang/String;J)V");
        sub_14b7278(call_10_2, vcall_10_4, vcall_10_5, this->ptr_8, vcall_10_3, this);
        auto vcall_10_7 = call_10_2->vfunc_23(vcall_10_3);
        x0 = (int64_t)(vcall_10_7);
        return x0;
        loc_14b6ea0:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        goto loc_14b6ebc;
        // 0x14b6e3c..0x14b6fc4: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14b6fc4 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_AndroidHtmlAdPresenter;
        x0 = (int64_t)(this->ptr_60);
        if ((this + 64) != x0) {
            if (x0 == 0) goto loc_14b7010;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b700c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b700c:
        ((auto(*)(...))(x8))(x0);
        loc_14b7010:
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b7038;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b7038:
        return ((auto(*)(...))(x1))(x0);
        // 0x14b6fc4..0x14b7050: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14b7050 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_AndroidHtmlAdPresenter;
        x0 = (int64_t)(this->ptr_60);
        if ((this + 64) != x0) {
            if (x0 == 0) goto loc_14b709c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b7098;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b7098:
        ((auto(*)(...))(x8))(x0);
        loc_14b709c:
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_14b70c8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b70c4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b70c4:
        ((auto(*)(...))(x8))(x0);
        loc_14b70c8:
        return operator_delete@plt(this);
        // 0x14b7050..0x14b70d8: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14b59d0 (112 bytes, 28 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b59d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        local_0 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(&g_data_0x2598038)))->vfunc_6(sp, 65542);
        x0 = (int64_t)(((((int32_t)(vcall_0_1)) == 0) ? local_0 : 0));
        return x0;
        // 0x14b59d0..0x14b5a40: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14b70d8 (416 bytes, 104 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b70d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (*(int64_t*)((char*)(x1) + 0x20) != 0) {
            if (x1 == x8) goto loc_14b713c;
            auto vcall_2_1 = x8->vfunc_2();
            local_50 = 0;
            x20 = (int64_t)(vcall_2_1);
            if (x20 != 0) goto loc_14b7164;
            goto loc_14b71b4;
        }
        local_20 = 0;
        local_50 = 0;
        loc_14b71b4:
        sub_6dc0c8(&local_30, arg0);
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_14b71ec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b71e8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b71e8:
        ((auto(*)(...))(x8))(x0);
        loc_14b71ec:
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_14b7218;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b7214;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b7214:
        ((auto(*)(...))(x8))(x0);
        loc_14b7218:
        return arg0;
        loc_14b713c:
        local_20 = (int64_t)(sp);
        x8->vfunc_3(sp);
        local_50 = 0;
        if (x20 != 0) {
            loc_14b7164:
            auto call_6_1 = operator_new@plt(64);
            *(int64_t*)(call_6_1) = &vtable_std_function_func_std_function_bool_std_allocator_std_function_bool_void;
            x1 = (int64_t)((call_6_1 + 0x10));
            x21 = (int64_t)(call_6_1);
            if (sp != x20) {
                *(int64_t*)((char*)(x21) + 0x30) = x20;
                local_20 = 0;
            } else {
                *(int64_t*)((char*)(x21) + 0x30) = x1;
                x20->vfunc_3();
            }
        }
        goto loc_14b71b4;
        // 0x14b70d8..0x14b7278: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x14b7278 (160 bytes, 40 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b7278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_142(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x14b7278..0x14b7318: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x24dc098) ---
    //   [0] 0x14b6e3c  own implementation (rendered above); introduced by PopCap::ServicePlatform::AndroidHtmlAdPresenter
    //   [1] 0x14b6fc4  own implementation (rendered above); introduced by PopCap::ServicePlatform::AndroidHtmlAdPresenter
    //   [2] 0x14b7050  own implementation (rendered above); introduced by PopCap::ServicePlatform::AndroidHtmlAdPresenter; deleting destructor (calls operator delete)
};
