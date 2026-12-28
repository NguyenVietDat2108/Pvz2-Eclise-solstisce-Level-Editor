// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatLiveConfigToggle | VTable: 0x24a42e0 (10 virtual slots) | type_info 0x24a4d90 | sizeof: 0x28 (40 bytes)
// C++ name: CheatLiveConfigToggle
// Inheritance (RTTI primary bases): CheatLiveConfigToggle -> CheatToggle -> Cheat -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatLiveConfigToggle : public CheatToggle {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x11ce844 (100 bytes, 25 instructions)
    // strings: ["CheatLiveConfigToggle"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d470));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d470) = call_1_1;
            auto call_1_2 = CheatToggle_getRtClass_0x6a85a8();
            call_1_1->vfunc_8("CheatLiveConfigToggle", call_1_2, &CheatLiveConfigToggle_construct_0x11ce8a8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d470));
        }
        return x0;
        // 0x11ce844..0x11ce8a8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11ce908 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11ce908..0x11ce910: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11d557c (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x11d557c..0x11d55c4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x11cea10 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_75c2b8(this);
        return sub_75c7c0(call_0_1, (this + 8));
        // 0x11cea10..0x11cea34: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x11cea34 (512 bytes, 128 instructions)
    // strings: ["false","true","PVZ_T: %f - [CHEAT] CheatLiveConfigToggle %s toggled with Value: %s"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8(this);
        sub_75c374(call_0_1, (this + 8), (((int32_t)(((int32_t)(arg1)))) & 1));
        local_30 = 0;
        local_20 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((this + 8));
        x22 = (int64_t)(*(int64_t*)(0x2513070));
        if (((this->u8_8) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x21);
        } else {
            x23 = (int64_t)(this->ptr_10);
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_11cebfc;
            x24 = (int64_t)(this->ptr_18);
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_20 | 1));
                if (x23 != 0) goto loc_11ceafc;
                goto loc_11ceb0c;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_6_1);
            loc_11ceafc:
            memcpy@plt(x25, x24, x23);
            loc_11ceb0c:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        sub_6aa9dc(x22, 0x6a8468, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x22 = (int64_t)TimeMgr::GetInstance();
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            x1 = (int64_t)((x21 + 1));
        } else {
            x1 = (int64_t)(this->ptr_18);
        }
        sub_14d5764("PVZ_T: %f - [CHEAT] CheatLiveConfigToggle %s toggled with Value: %s", x1, (((((int32_t)x19) & 1) != 0) ? "true" : "false"), /* sret_x8= */ &local_8);
        auto call_16_2 = sub_1687d10(&local_8);
        x0 = (int64_t)(call_16_2);
        if (((local_8) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_11cebfc:
        throw_length_error_0x5ac64c(&local_20);
        // 0x11cea34..0x11cec34: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // vtable[9] @ 0x11cec34 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_7() /* CheatLiveConfigToggle::vfunc_7 */;
        this->vfunc_8((((int32_t)((~((int32_t)(vcall_0_1))))) & 1)) /* CheatLiveConfigToggle::vfunc_8 */;
        return this->vfunc_7() /* CheatLiveConfigToggle::vfunc_7 */;
        // 0x11cec34..0x11cec80: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a8468 (4 bytes, 1 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6a8468..0x6a846c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x75c23c (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75c23c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x75c23c..0x75c240: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x75c374 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75c374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c4d0((arg0 + 8));
        *(uint8_t*)(call_0_1) = ((int32_t)((((int32_t)(arg2)) & 1)));
        local_0 = 0;
        local_10 = 0;
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_75c4ac;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_75c434;
                goto loc_75c444;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_75c434:
            memcpy@plt(x24, x23, x22);
            loc_75c444:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto call_9_1 = sub_75c7c0(arg0, arg1);
        auto call_9_2 = sub_75c638(x21, g_data_0x75c23c, sp, (((int32_t)(call_9_1)) & 1));
        x0 = (int64_t)(call_9_2);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_75c4ac:
        throw_length_error_0x5ac64c(sp);
        // 0x75c374..0x75c4d0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x75c638 (392 bytes, 98 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75c638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(vcall_0_1);
        x23 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_75c798;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_75c6f0;
                goto loc_75c700;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_75c6f0:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_75c700:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_9 = (*(int64_t*)(x21) == *(int64_t*)((char*)(x21) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        x22 = (int64_t)(*(int64_t*)(prev_x21_9));
        if (!cond_9) {
            x20 = (int64_t)((((int32_t)x20) & 1));
            do {
                auto vcall_11_1 = x22->vfunc_5(sp, ((int32_t)x20));
                x0 = (int64_t)(vcall_11_1);
                x22 = (int64_t)((x22 + 48));
            } while (x21 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_14_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_14_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        loc_75c798:
        throw_length_error_0x5ac64c(sp);
        // 0x75c638..0x75c7c0: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x11ce7e0 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto CheatLiveConfigToggle_getRtClass_0x11ce7e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d470));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d470) = call_1_1;
            auto call_1_2 = CheatToggle_getRtClass_0x6a85a8();
            call_1_1->vfunc_8("CheatLiveConfigToggle", call_1_2, &CheatLiveConfigToggle_construct_0x11ce8a8);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d470));
        }
        return x0;
        // 0x11ce7e0..0x11ce844: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11ce8a8 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto CheatLiveConfigToggle_construct_0x11ce8a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x20) = 255;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_CheatLiveConfigToggle;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        return call_0_1;
        // 0x11ce8a8..0x11ce908: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x24a42e0) ---
    //   [0] 0x11ce844  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11ce908  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6aa118  inherited, implemented by Cheat; introduced by Sexy::RtObject
    //   [3] 0x11d557c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x11cea10  own implementation (rendered above); introduced by CheatToggle
    //   [8] 0x11cea34  own implementation (rendered above); introduced by CheatToggle
    //   [9] 0x11cec34  own implementation (rendered above); introduced by CheatToggle
};
