// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DamageLifetime | VTable: 0x24c0b08 (7 virtual slots) | type_info 0x24c0b40 | sizeof: 0x20 (32 bytes)
// C++ name: DamageLifetime
// Inheritance (RTTI primary bases): DamageLifetime -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DamageLifetime : public Sexy_RtObject {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t Phases; // +0x8 (DamageLifetime :: std::vector<DamagePhase>, default=[])
    int64_t Phases_end; // +0x10 (DamageLifetime::Phases.__end_ :: int64_t)

    // vtable[0] @ 0x1300148 (104 bytes, 26 instructions)
    // strings: ["DamageLifetime"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bb8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590bb8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("DamageLifetime", call_1_2, &DamageLifetime_construct_0x13001b0);
            DamageLifetime_registerClass_0x1300204();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bb8));
        }
        return x0;
        // 0x1300148..0x13001b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13002c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13002c8..0x13002d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13009cc (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DamageLifetime;
        x21 = (int64_t)(this->Phases);
        if (x21 != 0) {
            x20 = (int64_t)(this->Phases_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x40));
                } while (x21 != x20);
                x0 = (int64_t)(this->Phases);
                goto loc_1300a28;
            }
            x0 = (int64_t)(x21);
            loc_1300a28:
            this->Phases_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x13009cc..0x1300a44: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1300a44 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DamageLifetime;
        x21 = (int64_t)(this->Phases);
        if (x21 != 0) {
            x20 = (int64_t)(this->Phases_end);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x40)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x40));
                } while (x21 != x20);
                x0 = (int64_t)(this->Phases);
                goto loc_1300aa0;
            }
            x0 = (int64_t)(x21);
            loc_1300aa0:
            this->Phases_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1300a44..0x1300ac4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13000e0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto DamageLifetime_getRtClass_0x13000e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bb8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590bb8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("DamageLifetime", call_1_2, &DamageLifetime_construct_0x13001b0);
            DamageLifetime_registerClass_0x1300204();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bb8));
        }
        return x0;
        // 0x13000e0..0x1300148: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13001b0 (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto DamageLifetime_construct_0x13001b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_DamageLifetime;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0x13001b0..0x1300204: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1300204 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto DamageLifetime_registerClass_0x1300204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DamageLifetime";
                auto vcall_2_1 = x0->vfunc_5(sp, &DamageLifetime_buildSymbols_0x13002d0, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1300204..0x13002c8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13002d0 (492 bytes, 123 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto DamageLifetime_buildSymbols_0x13002d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2590bb8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590bb8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("DamageLifetime", call_1_2, &DamageLifetime_construct_0x13001b0);
            DamageLifetime_registerClass_0x1300204();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2590bb8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2590bb8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590bb8) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("DamageLifetime", call_3_2, &DamageLifetime_construct_0x13001b0);
            DamageLifetime_registerClass_0x1300204();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2590bb8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_30 = 0;
        local_20 = 12;
        local_0 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("std::vector<DamagePhase>") + 0x10);
        *(__int128*)(call_4_1) = *(__int128*)("std::vector<DamagePhase>");
        *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
        auto call_4_2 = sub_1300ac4(arg0, sp);
        auto vcall_4_3 = arg0->vfunc_13(arg1, &local_20, 8, call_4_2);
        x0 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x13002d0..0x13004bc: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x1300ac4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1300ac4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_DamagePhase;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1300ac4..0x1300b98: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24c0b08) ---
    //   [0] 0x1300148  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13002c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13009cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1300a44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
