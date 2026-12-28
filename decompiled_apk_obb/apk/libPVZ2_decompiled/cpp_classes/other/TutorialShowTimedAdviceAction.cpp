// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialShowTimedAdviceAction | VTable: 0x249b340 (5 virtual slots) | type_info 0x249b370
// C++ name: TutorialShowTimedAdviceAction
// Inheritance (RTTI primary bases): TutorialShowTimedAdviceAction -> RunnableAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialShowTimedAdviceAction : public RunnableAction {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int32_t i32_8; // +0x8
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    uint8_t u8_28; // +0x28
    uint8_t u8_29; // +0x29

    // vtable[0] @ 0x113f9bc (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_TutorialShowTimedAdviceAction;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_29)) != 0) {
            this->u8_29 = 0;
            auto call_1_1 = sub_70e0ec();
            auto call_1_2 = sub_7113f4(call_1_1, this);
            x0 = (int64_t)(call_1_2);
        }
        if (((this->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_20);
        // 0x113f9bc..0x113fa2c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x113fa68 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_TutorialShowTimedAdviceAction;
        if (((int32_t)(this->u8_29)) != 0) {
            this->u8_29 = 0;
            auto call_1_1 = sub_70e0ec();
            sub_7113f4(call_1_1, this);
        }
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x113fa68..0x113fad4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x113fad4 (348 bytes, 87 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_48 = 0, local_50 = 0;
        *(int32_t*)((char*)((this + 0x30)) + 0x8) = 1;
        ((RtObject*)((this + 0x30)))->vfunc_2();
        if (((int32_t)(*(int32_t*)((char*)((this + 0x30)) + 0x8))) == 2) {
            auto vcall_1_1 = this->vfunc_4() /* TutorialShowTimedAdviceAction::vfunc_4 */;
            this->i32_8 = 2;
            x0 = (int64_t)(vcall_1_1);
        } else {
            if (((int32_t)(this->u8_28)) != 0) {
                this->u8_29 = 1;
                auto call_3_1 = sub_70e0ec();
                local_48 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
                *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x113fc30);
                local_18 = (int64_t)(&vtable_Sexy_Delegate0);
                sub_711354(call_3_1, &local_48, 3, 0, &local_18);
            }
            auto call_4_1 = sub_70e0ec();
            sub_14cfd1c((this + 16), /* sret_x8= */ sp);
            auto call_4_3 = sub_7119ac(call_4_1, sp, 10);
            x0 = (int64_t)(call_4_3);
            if (((local_0) & 1) != 0) {
                auto call_5_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_5_1);
            }
        }
        return x0;
        // 0x113fad4..0x113fc30: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x113fc80 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = ((RtObject*)((this + 0x30)))->vfunc_3();
        x0 = (int64_t)(vcall_0_1);
        if (((int32_t)(*(int32_t*)((char*)((this + 0x30)) + 0x8))) == 2) {
            auto vcall_1_1 = this->vfunc_4() /* TutorialShowTimedAdviceAction::vfunc_4 */;
            this->i32_8 = 2;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x113fc80..0x113fcd4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x113fcd4 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_70e0ec();
        return sub_711a68();
        // 0x113fcd4..0x113fce8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x70e0ec (20 bytes, 5 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70e0ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xae8);
        // 0x70e0ec..0x70e100: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x711354 (160 bytes, 40 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_1c = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_8 = 0;
        *(__int128*)(&local_4c) = *(__int128*)((char*)(arg1) + 0x14);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = *(__int128*)((char*)(arg1) + 0x8);
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg4) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg4) + 0x8);
        auto call_0_1 = sub_71b830(*(int64_t*)((char*)(arg0) + 0x1c0), &local_38, arg2, arg3, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x711354..0x7113f4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7113f4 (8 bytes, 2 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7113f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_71b968(*(int64_t*)((char*)(arg0) + 0x1c0));
        // 0x7113f4..0x7113fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7119ac (188 bytes, 47 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7119ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        x20 = (int64_t)(((int32_t)(arg2)));
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
        }
        auto call_3_1 = sub_779e08(x19, sp, ((int32_t)x20));
        x0 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0x7119ac..0x711a68: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x711a68 (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_711a68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        if (x0 != 0) {
            return sub_779f7c();
        }
        return x0;
        // 0x711a68..0x711a78: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x779e08 (200 bytes, 50 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_779e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        std::string sso_0 = "MessageBar";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(call_0_1);
        auto call_2_1 = sub_1404494(x21, arg1, ((int32_t)x19));
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x779e08..0x779ed0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x779f7c (176 bytes, 44 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_779f7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        std::string sso_0 = "MessageBar";
        auto call_0_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), sp);
        x19 = (int64_t)(call_0_1);
        auto call_2_1 = sub_14044fc(x19);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x779f7c..0x77a02c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x113fc30 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113fc30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x29))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x29) = 0;
            auto call_1_1 = sub_70e0ec();
            sub_7113f4(call_1_1, arg0);
        }
        arg0->vfunc_4();
        *(int32_t*)((char*)(arg0) + 0x8) = 2;
        return 0;
        // 0x113fc30..0x113fc80: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x113fce8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113fce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x113fce8..0x113fd04: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1404494 (104 bytes, 26 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1404494(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(1568);
            sub_142eaac();
            *(int64_t*)((char*)(arg0) + 0x210) = call_1_1;
            x21 = (int64_t)(call_1_1);
        }
        return sub_142ec4c(x21, arg1, ((int32_t)x19));
        // 0x1404494..0x14044fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x14044fc (16 bytes, 4 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14044fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (x0 != 0) {
            return sub_142ec44();
        }
        return x0;
        // 0x14044fc..0x140450c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x142eaac (64 bytes, 16 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142eaac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_MessageWidget;
        *(int64_t*)((arg0 + 524)) = 0;
        *(int32_t*)((char*)(arg0) + 0x8) = 0;
        auto call_0_1 = memset@plt((arg0 + 536), 0, 1032);
        return call_0_1;
        // 0x142eaac..0x142eaec: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x249b340) ---
    //   [0] 0x113f9bc  own implementation (rendered above); introduced by TutorialShowTimedAdviceAction; deleting destructor (calls operator delete)
    //   [1] 0x113fa68  own implementation (rendered above); introduced by TutorialShowTimedAdviceAction; deleting destructor (calls operator delete)
    //   [2] 0x113fad4  own implementation (rendered above); introduced by TutorialShowTimedAdviceAction; deleting destructor (calls operator delete)
    //   [3] 0x113fc80  own implementation (rendered above); introduced by TutorialShowTimedAdviceAction
    //   [4] 0x113fcd4  own implementation (rendered above); introduced by TutorialShowTimedAdviceAction
};
