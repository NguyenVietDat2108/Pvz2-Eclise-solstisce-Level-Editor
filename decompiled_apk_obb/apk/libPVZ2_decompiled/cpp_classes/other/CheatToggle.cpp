// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatToggle | VTable: 0x2388878 (10 virtual slots) | type_info 0x23888d0 | sizeof: 0x28 (40 bytes)
// C++ name: CheatToggle
// Inheritance (RTTI primary bases): CheatToggle -> Cheat -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatToggle : public Cheat {
public:
    // Member Fields (6 RtClass / accessed offsets):
    float f32_4; // +0x4
    uint8_t u8_8; // +0x8
    float f32_c; // +0xc
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_24; // +0x24

    // vtable[0] @ 0x6a8650 (168 bytes, 42 instructions)
    // strings: ["Cheat","CheatToggle"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d248));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d248) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d240));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x240) = call_2_1;
                auto call_2_2 = RtObject_getRtClass_0x1639f80();
                call_2_1->vfunc_8("Cheat", call_2_2, &Cheat_construct_0x6a8534);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x240));
            }
            ((auto(*)(...))(x22))(x19, "CheatToggle", x2, &CheatToggle_construct_0x6a86f8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d248));
        }
        return x0;
        // 0x6a8650..0x6a86f8: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6a8758 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6a8758..0x6a8760: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6aa1a0 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x6aa1a0..0x6aa1e8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6aa1e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_24;
        // 0x6aa1e8..0x6aa1f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x6aa1f0 (496 bytes, 124 instructions)
    // strings: ["true","false","PVZ_T: %f - [CHEAT] Cheat Toggled: %s with Value: %s"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        this->u8_24 = ((int32_t)((((int32_t)(arg1)) & 1)));
        local_30 = 0;
        local_20 = 0;
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x26 = (int64_t)((this + 0x8));
        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
            local_30 = (int64_t)(this->ptr_10);
            *(__int128*)(&local_20) = this->vtable;
        } else {
            x21 = (int64_t)(this->ptr_10);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6aa3a8;
            x22 = (int64_t)(this->ptr_18);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_6aa2a8;
                goto loc_6aa2b8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_6aa2a8:
            memcpy@plt(x23, x22, x21);
            loc_6aa2b8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_6aa9dc(x20, g_data_0x6a8468, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        if (((this->vtable) & 1) == 0) {
            x1 = (int64_t)((this + 1));
        } else {
            x1 = (int64_t)(this->ptr_18);
        }
        sub_14d5764("PVZ_T: %f - [CHEAT] Cheat Toggled: %s with Value: %s", x1, ((((int32_t)(this->u8_24)) == 0) ? "false" : "true"), /* sret_x8= */ &local_8);
        auto call_16_2 = sub_1687d10(&local_8);
        x0 = (int64_t)(call_16_2);
        if (((local_8) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_6aa3a8:
        throw_length_error_0x5ac64c(&local_20);
        // 0x6aa1f0..0x6aa3e0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // vtable[9] @ 0x6aa3e0 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_7() /* CheatToggle::vfunc_7 */;
        this->vfunc_8((((int32_t)((~((int32_t)(vcall_0_1))))) & 1)) /* CheatToggle::vfunc_8 */;
        return this->vfunc_7() /* CheatToggle::vfunc_7 */;
        // 0x6aa3e0..0x6aa42c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a8468 (4 bytes, 1 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6a8468..0x6a846c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6a85a8 (168 bytes, 42 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto CheatToggle_getRtClass_0x6a85a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d248));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d248) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d240));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x240) = call_2_1;
                auto call_2_2 = RtObject_getRtClass_0x1639f80();
                call_2_1->vfunc_8("Cheat", call_2_2, &Cheat_construct_0x6a8534);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x240));
            }
            ((auto(*)(...))(x22))(x19, "CheatToggle", x2, &CheatToggle_construct_0x6a86f8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d248));
        }
        return x0;
        // 0x6a85a8..0x6a8650: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6a86f8 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto CheatToggle_construct_0x6a86f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x20) = 255;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_CheatToggle;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        return call_0_1;
        // 0x6a86f8..0x6a8758: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x2388878) ---
    //   [0] 0x6a8650  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6a8758  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6aa118  inherited, implemented by Cheat; introduced by Sexy::RtObject
    //   [3] 0x6aa1a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x6aa1e8  own implementation (rendered above); introduced by CheatToggle
    //   [8] 0x6aa1f0  own implementation (rendered above); introduced by CheatToggle
    //   [9] 0x6aa3e0  own implementation (rendered above); introduced by CheatToggle
};
