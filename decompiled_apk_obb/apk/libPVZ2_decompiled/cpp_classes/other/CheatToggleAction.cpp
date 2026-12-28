// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatToggleAction | VTable: 0x23888f8 (10 virtual slots) | type_info 0x2388950 | sizeof: 0x60 (96 bytes)
// C++ name: CheatToggleAction
// Inheritance (RTTI primary bases): CheatToggleAction -> CheatToggle -> Cheat -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatToggleAction : public CheatToggle {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_24; // +0x24
    int64_t ptr_50; // +0x50

    // vtable[0] @ 0x6a8854 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return CheatToggleAction_getRtClass_0x6a8760(this);
        // 0x6a8854..0x6a8858: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6a8988 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6a8988..0x6a8990: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6aa42c (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_CheatToggleAction;
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_6aa478;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6aa474;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6aa474:
        ((auto(*)(...))(x8))(x0);
        loc_6aa478:
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x6aa42c..0x6aa4a8: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6aa4a8 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        this->vtable = &vtable_CheatToggleAction;
        x0 = (int64_t)(this->ptr_50);
        if ((this + 48) != x0) {
            if (x0 == 0) goto loc_6aa4f4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6aa4f0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6aa4f0:
        ((auto(*)(...))(x8))(x0);
        loc_6aa4f4:
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x6aa4a8..0x6aa52c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x6aa52c (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_4 = 0;
        auto vcall_0_1 = this->vfunc_7() /* CheatToggle::vfunc_7 */;
        this->vfunc_8((((int32_t)((~((int32_t)(vcall_0_1))))) & 1)) /* CheatToggle::vfunc_8 */;
        auto vcall_0_3 = this->vfunc_7() /* CheatToggle::vfunc_7 */;
        x8 = (int64_t)((((int32_t)(vcall_0_3)) & 1));
        if (((int32_t)(this->u8_24)) != ((int32_t)(x8))) {
            local_4 = (int64_t)(((int32_t)x8));
            x0 = (int64_t)(this->ptr_50);
            if (x0 == 0) goto loc_6aa5e4;
            x0->vfunc_6(&local_4);
        }
        x0 = (int64_t)((((int32_t)(this->u8_24)) != 0));
        return x0;
        loc_6aa5e4:
        auto call_6_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_6_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_6_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x6aa52c..0x6aa610: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a8760 (244 bytes, 61 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto CheatToggleAction_getRtClass_0x6a8760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d250));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d250) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d248));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x24) + 0x248) = call_2_1;
                x2 = (int64_t)(*(int64_t*)(&g_data_0x256d240));
                x20 = (int64_t)(call_2_1);
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_2_1)) + 0x40));
                if (x2 == 0) {
                    auto call_3_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x26) + 0x240) = call_3_1;
                    auto call_3_2 = RtObject_getRtClass_0x1639f80();
                    call_3_1->vfunc_8("Cheat", call_3_2, &Cheat_construct_0x6a8534);
                    x2 = (int64_t)(*(int64_t*)((char*)(x26) + 0x240));
                }
                ((auto(*)(...))(x25))(x20, "CheatToggle", x2, &CheatToggle_construct_0x6a86f8);
                x2 = (int64_t)(*(int64_t*)((char*)(x24) + 0x248));
            }
            ((auto(*)(...))(x23))(x19, "CheatToggleAction", x2, &CheatToggleAction_construct_0x6a8858);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d250));
        }
        return x0;
        // 0x6a8760..0x6a8854: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x6a8858 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto CheatToggleAction_construct_0x6a8858(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(96);
        sub_6a8898();
        return call_0_1;
        // 0x6a8858..0x6a8898: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6a8898 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_40 = 0;
        sub_6aa710(arg0, &local_8, &local_20, 0);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_6a88fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_6a88f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_6a88f8:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_6a88fc:
        if (((local_8) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x6a8898..0x6a8988: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x6aa710 (340 bytes, 85 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6aa710(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_Cheat;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)((arg0 + 0x8));
        x24 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_6aa844;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_6aa7bc;
                goto loc_6aa7cc;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_6aa7bc:
            auto call_7_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_6aa7cc:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)x21) & 1)));
        *(int32_t*)((char*)(arg0) + 0x20) = 255;
        *(int64_t*)(arg0) = &vtable_CheatToggleAction;
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x8 != 0) {
            if (arg2 == x8) goto loc_6aa814;
            *(int64_t*)((char*)(arg0) + 0x50) = x8;
            *(int64_t*)((char*)(arg2) + 0x20) = 0;
            goto loc_6aa82c;
        }
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        loc_6aa82c:
        return x0;
        loc_6aa814:
        *(int64_t*)((char*)(arg0) + 0x50) = (arg0 + 48);
        auto vcall_13_1 = ((RtObject*)(*(int64_t*)((char*)(arg2) + 0x20)))->vfunc_3((arg0 + 48));
        x0 = (int64_t)(vcall_13_1);
        goto loc_6aa82c;
        loc_6aa844:
        throw_length_error_0x5ac64c(arg0);
        // 0x6aa710..0x6aa864: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x23888f8) ---
    //   [0] 0x6a8854  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6a8988  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6aa42c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6aa4a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x6aa1e8  inherited, implemented by CheatToggle; introduced by CheatToggle
    //   [8] 0x6aa1f0  inherited, implemented by CheatToggle; introduced by CheatToggle
    //   [9] 0x6aa52c  own implementation (rendered above); introduced by CheatToggle
};
