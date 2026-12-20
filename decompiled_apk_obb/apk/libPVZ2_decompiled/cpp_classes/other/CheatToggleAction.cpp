// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatToggleAction | VTable: 0x23888f8 (10 virtual slots) | type_info 0x2388950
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
        return sub_6a8760(this);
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
    // helper @ 0x6a8760 (244 bytes, 61 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto sub_6a8760(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d250));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d250) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d248));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x24) + 0x248) = call_2_1;
                x2 = (int64_t)(*(int64_t*)(&g_data_0x256d240));
                x20 = (int64_t)(call_2_1);
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_2_1)) + 0x40));
                if (x2 == 0) {
                    auto call_3_1 = sub_163a068();
                    *(int64_t*)((char*)(x26) + 0x240) = call_3_1;
                    auto call_3_2 = sub_1639f80();
                    call_3_1->vfunc_8("Cheat", call_3_2, g_data_0x6a8534);
                    x2 = (int64_t)(*(int64_t*)((char*)(x26) + 0x240));
                }
                ((auto(*)(...))(x25))(x20, "CheatToggle", x2, g_data_0x6a86f8);
                x2 = (int64_t)(*(int64_t*)((char*)(x24) + 0x248));
            }
            ((auto(*)(...))(x23))(x19, "CheatToggleAction", x2, g_data_0x6a8858);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d250));
        }
        return x0;
        // 0x6a8760..0x6a8854: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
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
