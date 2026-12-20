// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialEnableIncludelistingAction | VTable: 0x24296e0 (5 virtual slots) | type_info 0x2429710
// C++ name: TutorialEnableIncludelistingAction
// Inheritance (RTTI primary bases): TutorialEnableIncludelistingAction -> TutorialAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialEnableIncludelistingAction : public TutorialAction {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0xd29600 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_TutorialEnableIncludelistingAction;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_18);
        if (x0->ptr_18 != 0) {
            x8 = (int64_t)(this->ptr_20);
            if (x8 == x20) goto loc_d29670;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_18);
            goto loc_d29674;
        }
        return x0;
        loc_d29670:
        x0 = (int64_t)(x20);
        loc_d29674:
        this->ptr_20 = x20;
        return operator_delete@plt(x0);
        // 0xd29600..0xd29688: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd29688 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_TutorialEnableIncludelistingAction;
        x20 = (int64_t)(this->ptr_18);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_20);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_18);
                goto loc_d296ec;
            }
            x0 = (int64_t)(x20);
            loc_d296ec:
            this->ptr_20 = x20;
            operator_delete@plt(x0);
        }
        return operator_delete@plt(this);
        // 0xd29688..0xd29708: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd29560 (160 bytes, 40 instructions)
    // strings: ["Lk^"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_TutorialDisableIncludelistingAction;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        sub_10c7ae0(this->ptr_10, call_0_1);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569da0));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(40);
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0xda0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)(call_1_1) = &vtable_TutorialInputManager;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            x0 = (int64_t)(call_1_1);
        }
        sub_145e984(x0, (this + 24));
        auto vcall_2_2 = this->vfunc_4() /* TutorialEnableIncludelistingAction::vfunc_4 */;
        this->i32_8 = 2;
        return vcall_2_2;
        // 0xd29560..0xd29600: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5e6b44 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b44..0x5e6b48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x5e6b48 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b48..0x5e6b4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x76a384 (32 bytes, 8 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76a384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_SequentialActionRunner;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return;
        // 0x76a384..0x76a3a4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10c7ae0 (108 bytes, 27 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10c7ae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_76a384();
            *(int64_t*)((char*)(arg0) + 0x30) = call_1_1;
            x21 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(arg1) + 0x10) = arg0;
        return x21->vfunc_5(arg1);
        // 0x10c7ae0..0x10c7b4c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x145e984 (156 bytes, 39 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145e984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x8 != x21) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = x21;
        sub_96c79c(*(int64_t*)(0x2513070), g_data_0x145e8e8);
        *(uint8_t*)((char*)(arg0) + 0x8) = 1;
        x0 = (int64_t)((arg0 + 16));
        x21 = 0x2513070;
        if (x0 != arg1) {
            sub_644574(x0, *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
        }
        return sub_96c79c(*(int64_t*)(x21), g_data_0x145e8e8);
        // 0x145e984..0x145ea20: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24296e0) ---
    //   [0] 0xd29600  own implementation (rendered above); introduced by TutorialEnableIncludelistingAction; deleting destructor (calls operator delete)
    //   [1] 0xd29688  own implementation (rendered above); introduced by TutorialEnableIncludelistingAction; deleting destructor (calls operator delete)
    //   [2] 0xd29560  own implementation (rendered above); introduced by TutorialEnableIncludelistingAction
    //   [3] 0x5e6b44  own implementation (rendered above); introduced by TutorialEnableIncludelistingAction
    //   [4] 0x5e6b48  own implementation (rendered above); introduced by TutorialEnableIncludelistingAction
};
