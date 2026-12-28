// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::NimbleAndroidAuthConnector | VTable: 0x24e3f00 (6 virtual slots) | type_info 0x24e3f30
// C++ name: Sexy::NimbleAndroidAuthConnector
// Inheritance (RTTI primary bases): Sexy::NimbleAndroidAuthConnector -> Sexy::INimbleAuthConnector
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_NimbleAndroidAuthConnector : public Sexy_INimbleAuthConnector {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8

    // vtable[0] @ 0x1685c38 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1685c38..0x1685c3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1685c3c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1685c3c..0x1685c40: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16859a0 (392 bytes, 98 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0;
        auto call_0_1 = sub_1679b24(this);
        auto vcall_0_2 = call_0_1->vfunc_9(1);
        x0 = (int64_t)(vcall_0_2);
        x19 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(vcall_0_2)));
        if (((int32_t)(x19->u8_8)) == 0) {
            auto vcall_1_1 = this->vfunc_5() /* Sexy::NimbleAndroidAuthConnector::vfunc_5 */;
            x0 = (int64_t)(vcall_1_1);
            if ((((int32_t)((((int32_t)x20) & ((int32_t)(x0))))) & 1) != 0) {
                EA_Nimble_SocialConnector_NimbleCppGoogleConnectorService_getService@plt(/* sret_x8= */ sp);
                auto v2_2 = &vtable_std_function_func_Sexy_NimbleAndroidAuthConnector_Connect_0_std_allocator_Sexy_NimbleAndroidAuthConnector_Connect_0_void_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_const;
                local_10 = (int64_t)((v2_2 + 16));
                local_0->vfunc_0(&local_10);
                x0 = (int64_t)(local_30);
                x19 = (int64_t)(&local_10);
                if (x19 != x0) {
                    if (x0 == 0) goto loc_1685a58;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                    goto loc_1685a54;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                loc_1685a54:
                auto vcall_6_1 = ((auto(*)(...))(x8))(x0);
                x0 = (int64_t)(vcall_6_1);
                loc_1685a58:
                if (x19 != 0) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                        x9 = (int64_t)(excl_9_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x19->vfunc_2();
                        auto call_11_2 = std_shared_weak_count_release_weak@plt(x19);
                        x0 = (int64_t)(call_11_2);
                    }
                }
            }
        }
        return x0;
        // 0x16859a0..0x1685b28: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x1685b28 (224 bytes, 56 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_8 = 0;
        EA_Nimble_SocialConnector_NimbleCppGoogleConnectorService_getService@plt(/* sret_x8= */ &local_8);
        auto vcall_0_2 = ((RtObject*)((local_8 + *(int64_t*)((char*)(*(int64_t*)(local_8)) - 0x18))))->vfunc_3();
        x0 = (int64_t)(vcall_0_2);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                auto call_4_2 = std_shared_weak_count_release_weak@plt(x19);
                x0 = (int64_t)(call_4_2);
            }
        }
        return x0;
        // 0x1685b28..0x1685c08: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x1685c08 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1685c08..0x1685c0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1685c40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1685c40..0x1685c48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (6 slots of 0x24e3f00) ---
    //   [0] 0x1685c38  own implementation (rendered above); introduced by Sexy::NimbleAndroidAuthConnector
    //   [1] 0x1685c3c  own implementation (rendered above); introduced by Sexy::NimbleAndroidAuthConnector; deleting destructor (calls operator delete)
    //   [2] 0x16859a0  own implementation (rendered above); introduced by Sexy::NimbleAndroidAuthConnector
    //   [3] 0x1685b28  own implementation (rendered above); introduced by Sexy::NimbleAndroidAuthConnector
    //   [4] 0x1685c08  own implementation (rendered above); introduced by Sexy::NimbleAndroidAuthConnector
    //   [5] 0x1685c40  own implementation (rendered above); introduced by Sexy::NimbleAndroidAuthConnector
};
