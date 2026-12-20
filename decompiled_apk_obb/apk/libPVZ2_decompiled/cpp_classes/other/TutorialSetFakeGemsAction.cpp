// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialSetFakeGemsAction | VTable: 0x2420270 (5 virtual slots) | type_info 0x24202a0
// C++ name: TutorialSetFakeGemsAction
// Inheritance (RTTI primary bases): TutorialSetFakeGemsAction -> TutorialAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialSetFakeGemsAction : public TutorialAction {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    int32_t i32_18; // +0x18

    // vtable[0] @ 0x5e6b4c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b4c..0x5e6b50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc91c68 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xc91c68..0xc91c6c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc91b98 (208 bytes, 52 instructions) - deleting destructor (calls operator delete)
    // strings: ["UIWorldMapGemBank"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "UIWorldMapGemBank";
        auto call_0_1 = sub_5beb44(sp);
        x20 = (int64_t)(call_0_1);
        sub_1091250(x20, this->i32_18);
        auto vcall_2_2 = this->vfunc_4() /* TutorialSetFakeGemsAction::vfunc_4 */;
        this->i32_8 = 2;
        x0 = (int64_t)(vcall_2_2);
        return x0;
        // 0xc91b98..0xc91c68: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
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
    // helper @ 0x1091250 (180 bytes, 45 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1091250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        *(int32_t*)((char*)(arg0) + 0x1a0) = ((int32_t)(arg1));
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)(((((int32_t)(arg1)) >= 0) ? (arg0 + 416) : (arg0 + 412))))));
        auto v0_2 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1a4))) - ((int32_t)(*(int32_t*)(((((int32_t)(arg1)) >= 0) ? (arg0 + 416) : (arg0 + 412)))))) >= 0) ? ((int32_t)(v0_1)) : (-((int32_t)(v0_1))));
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((((float)((int32_t)(((int32_t)(v0_2))))) * 0.02f));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0x1a8) = (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        *(int32_t*)((char*)(arg0) + 0x1ac) = 1;
        return (fminf(s8, 0.5f) + *(float*)((char*)(x20) + 0x24));
        // 0x1091250..0x1091304: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x2420270) ---
    //   [0] 0x5e6b4c  own implementation (rendered above); introduced by TutorialSetFakeGemsAction
    //   [1] 0xc91c68  own implementation (rendered above); introduced by TutorialSetFakeGemsAction; deleting destructor (calls operator delete)
    //   [2] 0xc91b98  own implementation (rendered above); introduced by TutorialSetFakeGemsAction; deleting destructor (calls operator delete)
    //   [3] 0x5e6b44  own implementation (rendered above); introduced by TutorialSetFakeGemsAction
    //   [4] 0x5e6b48  own implementation (rendered above); introduced by TutorialSetFakeGemsAction
};
