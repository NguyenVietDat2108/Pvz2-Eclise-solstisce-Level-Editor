// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CheatGameUnlockPlantCommand | VTable: 0x24a4518 (10 virtual slots) | type_info 0x24a4570 | sizeof: 0x30 (48 bytes)
// C++ name: CheatGameUnlockPlantCommand
// Inheritance (RTTI primary bases): CheatGameUnlockPlantCommand -> CheatToggle -> Cheat -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CheatGameUnlockPlantCommand : public CheatToggle {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int32_t i32_28; // +0x28

    // vtable[0] @ 0x11cb91c (100 bytes, 25 instructions)
    // strings: ["CheatGameUnlockPlantCommand"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d3e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d3e8) = call_1_1;
            auto call_1_2 = CheatToggle_getRtClass_0x6a85a8();
            call_1_1->vfunc_8("CheatGameUnlockPlantCommand", call_1_2, &CheatGameUnlockPlantCommand_construct_0x11cb980);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d3e8));
        }
        return x0;
        // 0x11cb91c..0x11cb980: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11cb9e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11cb9e8..0x11cb9f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11d3f38 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // strings: ["Єj"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Cheat;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x11d3f38..0x11d3f80: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x11cb9f0 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc(this);
        return sub_1242b08(call_0_1, this->i32_28);
        // 0x11cb9f0..0x11cba14: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x11cba14 (416 bytes, 104 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto vcall_0_1 = this->vfunc_7() /* CheatGameUnlockPlantCommand::vfunc_7 */;
        auto call_0_2 = sub_8bf6fc();
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_2);
        if ((((int32_t)(((int32_t)(vcall_0_1)))) & 1) != 0) {
            auto call_1_1 = sub_1182b6c();
            sub_1175f5c(call_1_1, this->i32_28, /* sret_x8= */ &local_20);
            sub_1242534(x20, &local_20);
            if (((local_20) & 1) == 0) goto loc_11cba94;
            operator_delete@plt(local_30);
            goto loc_11cba94;
        }
        sub_1242ed4(x20, this->i32_28);
        loc_11cba94:
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((this + 0x8));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(this->ptr_10);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_11cbb7c;
            x19 = (int64_t)(this->ptr_18);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_11cbb18;
                goto loc_11cbb28;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_10_1);
            loc_11cbb18:
            memcpy@plt(x22, x19, x21);
            loc_11cbb28:
            *(uint8_t*)((char*)(x22) + x21) = 0;
        }
        auto call_13_1 = sub_6aa9dc(x20, 0x6a8468, sp);
        x0 = (int64_t)(call_13_1);
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        loc_11cbb7c:
        throw_length_error_0x5ac64c(sp);
        // 0x11cba14..0x11cbbb4: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // vtable[9] @ 0x11cbbb4 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_7() /* CheatGameUnlockPlantCommand::vfunc_7 */;
        this->vfunc_8((((int32_t)((~((int32_t)(vcall_0_1))))) & 1)) /* CheatGameUnlockPlantCommand::vfunc_8 */;
        return this->vfunc_7() /* CheatGameUnlockPlantCommand::vfunc_7 */;
        // 0x11cbbb4..0x11cbc00: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a8468 (4 bytes, 1 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6a8468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6a8468..0x6a846c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11cb8b8 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto CheatGameUnlockPlantCommand_getRtClass_0x11cb8b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d3e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d3e8) = call_1_1;
            auto call_1_2 = CheatToggle_getRtClass_0x6a85a8();
            call_1_1->vfunc_8("CheatGameUnlockPlantCommand", call_1_2, &CheatGameUnlockPlantCommand_construct_0x11cb980);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d3e8));
        }
        return x0;
        // 0x11cb8b8..0x11cb91c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11cb980 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto CheatGameUnlockPlantCommand_construct_0x11cb980(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x20) = 255;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        *(int64_t*)(call_0_1) = &vtable_CheatGameUnlockPlantCommand;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = -1;
        return call_0_1;
        // 0x11cb980..0x11cb9e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1242534 (200 bytes, 50 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x188));
        if (x8 == *(int64_t*)((char*)(x19) + 0x188)) {
        } else {
            loc_1242574:
            if (((int32_t)(*(int32_t*)(x20))) != ((int32_t)x0)) goto loc_1242568;
        }
        do {
            if (x8 != x20) {
                x21 = (int64_t)(((int64_t)((x8 - (x20 + 4))) >> 2));
                if ((x8 - (x20 + 4)) != 0) {
                    memmove@plt(x20);
                }
                *(int64_t*)((char*)(x19) + 0x190) = (x20 + (x21 << 2));
                if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                }
                return sub_9ebcec();
            }
            return x0;
            loc_1242568: // loop header
            x20 = (int64_t)((x20 + 4));
        } while (x8 == x20);
        goto loc_1242574;
        // 0x1242534..0x12425fc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1242ed4 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1242ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1242ed4..0x1242ed8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (10 slots of 0x24a4518) ---
    //   [0] 0x11cb91c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11cb9e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6aa118  inherited, implemented by Cheat; introduced by Sexy::RtObject
    //   [3] 0x11d3f38  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x11cb9f0  own implementation (rendered above); introduced by CheatToggle
    //   [8] 0x11cba14  own implementation (rendered above); introduced by CheatToggle
    //   [9] 0x11cbbb4  own implementation (rendered above); introduced by CheatToggle
};
