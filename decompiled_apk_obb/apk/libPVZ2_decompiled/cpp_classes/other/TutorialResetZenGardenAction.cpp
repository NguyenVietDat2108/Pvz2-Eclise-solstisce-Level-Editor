// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialResetZenGardenAction | VTable: 0x23bceb0 (5 virtual slots) | type_info 0x23bcee0
// C++ name: TutorialResetZenGardenAction
// Inheritance (RTTI primary bases): TutorialResetZenGardenAction -> TutorialAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialResetZenGardenAction : public TutorialAction {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_8; // +0x8

    // vtable[0] @ 0x5e6b4c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5e6b4c..0x5e6b50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9d4770 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x9d4770..0x9d4774: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9d46f8 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        if (x8 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        }
        sub_11a11d8(x8);
        auto vcall_2_2 = this->vfunc_4() /* TutorialResetZenGardenAction::vfunc_4 */;
        this->i32_8 = 2;
        return vcall_2_2;
        // 0x9d46f8..0x9d4770: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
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
    // helper @ 0x10cc578 (64 bytes, 16 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_10cc5b8(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            return sub_10cc2bc(arg0, ((int32_t)x19), 0);
        }
        return x0;
        // 0x10cc578..0x10cc5b8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11a0104 (460 bytes, 115 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a0104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_14d8788();
        auto call_0_2 = sub_14d8934(call_0_1, "Z");
        local_10 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_7 = sub_14d8788();
        auto call_0_8 = sub_14d8934(call_0_7, "P");
        local_0 = (int64_t)(((int32_t)(call_0_8)));
        auto call_0_9 = sub_14d8788();
        sub_14d89c4(call_0_9, local_0);
        auto call_0_11 = sub_14d8788();
        auto call_0_12 = sub_14d896c(call_0_11, local_0);
        sub_14d913c(&local_20, &local_10, sp);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_4 = sub_14d8788();
        sub_14d89ec(call_4_4, local_0);
        auto call_4_6 = sub_14d8788();
        sub_14d89ec(call_4_6, local_10);
        return x19;
        // 0x11a0104..0x11a02d0: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (6 unwind)
    }

    // helper @ 0x11a0fc8 (528 bytes, 132 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a0fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != 0) {
            bool cond_1 = (*(int64_t*)((x22 + 0x8)) == *(int64_t*)(x22));
            x8 = (int64_t)(*(int64_t*)(x22));
            x9 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x22 = (int64_t)((x22 + 0x8));
            if (!cond_1) {
                x23 = (int64_t)(x8);
                loc_11a1000: // loop header
                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x10))) != ((int32_t)x20)) {
                    x23 = (int64_t)((x23 + 40));
                    if (x9 != x23) goto loc_11a1000;
                    goto loc_11a118c;
                }
                x19 = (int64_t)(*(int32_t*)(x23));
                if (((int32_t)(*(int32_t*)((char*)(x23) + 0x14))) == 7) {
                    x0 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
                    if (x0 == 0) {
                        operator_new@plt(72);
                        sub_10cc164();
                        x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x50));
                    }
                    sub_10cc578(x0, ((int32_t)x19));
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x18)));
                    x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 0x8));
                }
                bool cond_10 = ((*(int64_t*)(x22) - ((x8 + (x23 - x8)) + 40)) == 0);
                x21 = (int64_t)((x8 + (x23 - x8)));
                x23 = (int64_t)((((int64_t)((*(int64_t*)(x22) - ((x8 + (x23 - x8)) + 40))) >> 3) * 0xcccccccccccccccd));
                if (!cond_10) {
                    memmove@plt(x21);
                }
                *(int64_t*)(x22) = (x21 + (x23 * 40));
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                sub_9ebcec();
                auto vcall_14_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x119fd54);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x21 = (int64_t)(*(int64_t*)(0x2513070));
                x22 = (int64_t)(*(int64_t*)(vcall_14_2));
                x23 = 0x2513070;
                x24 = (int64_t)(*(int64_t*)((char*)(vcall_14_2) + 0x8));
                if (x22 != x24) {
                    do {
                        x22->vfunc_5(((int32_t)x20));
                        x22 = (int64_t)((x22 + 48));
                    } while (x24 != x22);
                    x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
                }
                *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x21);
                }
                auto vcall_19_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(g_data_0x119fd5c);
                *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_19_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(x23));
                x21 = (int64_t)(*(int64_t*)(vcall_19_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_19_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_20_1 = x21->vfunc_5(((int32_t)x19));
                        x0 = (int64_t)(vcall_20_1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) goto loc_11a11a0;
            }
        }
        loc_11a118c:
        return x0;
        loc_11a11a0:
        return sub_96c98c(x20);
        // 0x11a0fc8..0x11a11d8: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x11a11d8 (136 bytes, 34 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a11d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_11a0104(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x28) == *(int64_t*)((char*)(x0) + 0x30)) {
        } else {
            loc_11a120c:
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x9 == 0) goto loc_11a1200;
            bool cond_4 = (*(int64_t*)(x9) == *(int64_t*)((char*)(x9) + 0x8));
            x8 = (int64_t)(*(int64_t*)(x9));
            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            if (cond_4) goto loc_11a1200;
            x1 = (int64_t)(*(int32_t*)(x20));
            loc_11a1224: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x10))) != ((int32_t)x1)) {
                x8 = (int64_t)((x8 + 40));
                if (x9 != x8) goto loc_11a1224;
                goto loc_11a1200;
            }
            if (x8 == 0) goto loc_11a1200;
            auto call_10_1 = sub_11a0fc8(arg0);
            x0 = (int64_t)(call_10_1);
            goto loc_11a1200;
        }
        do {
            return x0;
            loc_11a1200: // loop header
            x20 = (int64_t)((x20 + 20));
        } while (x20 == x21);
        goto loc_11a120c;
        // 0x11a11d8..0x11a1260: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x23bceb0) ---
    //   [0] 0x5e6b4c  own implementation (rendered above); introduced by TutorialResetZenGardenAction
    //   [1] 0x9d4770  own implementation (rendered above); introduced by TutorialResetZenGardenAction; deleting destructor (calls operator delete)
    //   [2] 0x9d46f8  own implementation (rendered above); introduced by TutorialResetZenGardenAction; deleting destructor (calls operator delete)
    //   [3] 0x5e6b44  own implementation (rendered above); introduced by TutorialResetZenGardenAction
    //   [4] 0x5e6b48  own implementation (rendered above); introduced by TutorialResetZenGardenAction
};
