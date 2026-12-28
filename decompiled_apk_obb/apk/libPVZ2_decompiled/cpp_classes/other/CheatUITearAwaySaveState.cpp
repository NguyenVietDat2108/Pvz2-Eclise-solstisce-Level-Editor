// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatUITearAwaySaveState | VTable: 0x24cfaa8 (7 virtual slots) | type_info 0x24cfae0 | sizeof: 0x28 (40 bytes)
// C++ name: CheatUITearAwaySaveState
// Inheritance (RTTI primary bases): CheatUITearAwaySaveState -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatUITearAwaySaveState : public Sexy_RtObject {
public:
    // Member Fields (3 RtClass / accessed offsets):
    void* Path; // +0x8 (CheatUITearAwaySaveState :: std::string, default="")
    char* Path_data; // +0x18 (CheatUITearAwaySaveState::Path.__data_ :: char*)
    int64_t Location; // +0x20 (CheatUITearAwaySaveState :: Point, default={"mX":0,"mY":0})

    // vtable[0] @ 0x13c83e4 (104 bytes, 26 instructions)
    // strings: ["CheatUITearAwaySaveState"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ae0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593ae0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("CheatUITearAwaySaveState", call_1_2, &CheatUITearAwaySaveState_construct_0x13c844c);
            CheatUITearAwaySaveState_registerClass_0x13c84a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ae0));
        }
        return x0;
        // 0x13c83e4..0x13c844c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13c8584 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13c8584..0x13c858c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13cc648 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatUITearAwaySaveState;
        if (((this->Path) & 1) != 0) {
            operator_delete@plt(this->Path_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x13cc648..0x13cc688: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13cc688 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CheatUITearAwaySaveState;
        if (((this->Path) & 1) != 0) {
            operator_delete@plt(this->Path_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x13cc688..0x13cc6d0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13c837c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto CheatUITearAwaySaveState_getRtClass_0x13c837c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ae0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593ae0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("CheatUITearAwaySaveState", call_1_2, &CheatUITearAwaySaveState_construct_0x13c844c);
            CheatUITearAwaySaveState_registerClass_0x13c84a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ae0));
        }
        return x0;
        // 0x13c837c..0x13c83e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13c844c (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    auto CheatUITearAwaySaveState_construct_0x13c844c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_CheatUITearAwaySaveState;
        return call_0_1;
        // 0x13c844c..0x13c84a4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13c84a4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto CheatUITearAwaySaveState_registerClass_0x13c84a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("CheatUITearAwaySaveState") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("CheatUITearAwaySaveState");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &CheatUITearAwaySaveState_buildSymbols_0x13c858c, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x13c84a4..0x13c8584: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13c858c (580 bytes, 145 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto CheatUITearAwaySaveState_buildSymbols_0x13c858c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593ae0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xae0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("CheatUITearAwaySaveState", call_1_2, &CheatUITearAwaySaveState_construct_0x13c844c);
            CheatUITearAwaySaveState_registerClass_0x13c84a4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xae0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xae0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xae0) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("CheatUITearAwaySaveState", call_3_2, &CheatUITearAwaySaveState_construct_0x13c844c);
            CheatUITearAwaySaveState_registerClass_0x13c84a4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xae0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 8;
        local_21 = 0x68746150;
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &local_20, 8, vcall_4_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_21 = 0x6e6f697461636f4c;
        local_8 = 0;
        local_8 = 10;
        local_20 = 16;
        local_30 = 0;
        local_18 = 0;
        auto call_6_1 = sub_161b22c(arg0, &local_8);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &local_20, 32, call_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_8) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x13c858c..0x13c87d0: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24cfaa8) ---
    //   [0] 0x13c83e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13c8584  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13cc648  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13cc688  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
