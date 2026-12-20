// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType26TEmbeddedObjectManipulatorI9QuestDataLi31EEE | VTable: 0x242efb8 (4 virtual slots) | type_info 0x242efe0
// C++ name: Reflection::RCustomType::TEmbeddedObjectManipulator<QuestData, 31>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType26TEmbeddedObjectManipulatorI9QuestDataLi31EEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TEmbeddedObjectManipulator_QuestData_31 : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd79f98 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd79f98..0xd79f9c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd79f9c (888 bytes, 222 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        x22 = (int64_t)(arg3);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_1_1, 31);
            auto call_1_3 = sub_5b2aa4(*(int64_t*)(arg2), arg3);
            x0 = (int64_t)(call_1_3);
            x19 = (int64_t)(*(int64_t*)(arg2));
            x21 = (int64_t)(call_1_2);
            x22 = (int64_t)(((int32_t)(call_1_3)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_d7a230;
            auto call_2_1 = sub_14feb00(x19, ((int32_t)x22));
            if (((call_2_1) & 1) != 0) {
                local_18 = (int64_t)(((int32_t)x22));
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x19) + 0x20))) goto loc_d7a048;
                *(int64_t*)(x8) = local_18;
                *(int64_t*)((char*)(x19) + 0x18) = (*(int64_t*)((char*)(x19) + 0x18) + 8);
                x8 = (int64_t)((*(int64_t*)((char*)(x19) + 0x18) + 8));
                goto loc_d7a058;
            }
        }
        x0 = 0;
        loc_d7a230:
        return x0;
        loc_d7a048:
        sub_5b2bb0((x19 + 16), &local_18);
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
        loc_d7a058:
        if (*(int64_t*)((char*)(x19) + 0x10) != x8) {
        } else {
        }
        auto call_10_1 = sub_14feb38(x19);
        x0 = (int64_t)(call_10_1);
        x24 = (int64_t)(((int32_t)(call_10_1)));
        if (((int32_t)(((int32_t)(x0)))) != 0) {
            sub_14fc4e0(x19, ((int32_t)x24));
            auto call_11_2 = sub_163a83c();
            x0 = (int64_t)(call_11_2);
            if (x0 != 0) {
                auto vcall_12_1 = x0->vfunc_3();
                auto call_12_2 = sub_14fc4e0(x19, ((int32_t)x24));
                local_10 = 0;
                local_0 = 0;
                x22 = (int64_t)(vcall_12_1);
                x24 = (int64_t)(call_12_2);
                x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(vcall_12_1)) + 0x30));
                if (x24 != 0) {
                    auto call_13_1 = strlen@plt(x24);
                    sub_5afa28(sp, x24, call_13_1);
                    x8 = (int64_t)(local_0);
                } else {
                    x8 = 0;
                }
                local_18 = 0;
                local_38 = 0;
                x0 = (int64_t)(((char*)(&local_18) + 16));
                if ((((int32_t)x8) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = local_10;
                    *(__int128*)(x0) = *(__int128*)(&local_0);
                } else {
                    if ((uint64_t)(arg2) >= (uint64_t)(-16)) goto loc_d7a264;
                    if ((uint64_t)(arg2) < (uint64_t)(23)) {
                        local_28 = (int64_t)(((int32_t)((arg2 << 1))));
                        x25 = (int64_t)((x0 + 1));
                        if (arg2 != 0) goto loc_d7a160;
                        goto loc_d7a170;
                    }
                    auto call_21_1 = operator_new@plt(((arg2 + 16) & 0xfffffffffffffff0));
                    local_28 = (int64_t)((((arg2 + 16) & 0xfffffffffffffff0) | 1));
                    x25 = (int64_t)(call_21_1);
                    loc_d7a160:
                    memcpy@plt(x25, x24, arg2);
                    loc_d7a170:
                    *(uint8_t*)((char*)(x25) + arg2) = 0;
                }
                local_40 = 0;
                local_48 = 0;
                ((auto(*)(...))(x28))(x22, &local_18);
                if (arg2 != 0) {
                    x8 = (int64_t)(local_48);
                    if (x8 != arg2) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (arg2 != x8);
                        x0 = (int64_t)(local_40);
                        goto loc_d7a1c8;
                    }
                    x0 = (int64_t)(arg2);
                    loc_d7a1c8:
                    operator_delete@plt(x0);
                }
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_14edb24(x21, x22, 1, 1, 0, /* sret_x8= */ &local_18);
                sub_14d91c8(arg1, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = 1;
            }
        }
        *(int64_t*)((char*)(x19) + 0x18) = (*(int64_t*)((char*)(x19) + 0x18) - 8);
        goto loc_d7a230;
        loc_d7a264:
        throw_length_error_0x5ac64c();
        // 0xd79f9c..0xd7a314: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 58 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xd7a314 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xd7a314..0xd7a31c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x242efb8) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType26TEmbeddedObjectManipulatorI9QuestDataLi31EEE
    //   [1] 0xd79f98  own implementation (rendered above); introduced by N10Reflection11RCustomType26TEmbeddedObjectManipulatorI9QuestDataLi31EEE; deleting destructor (calls operator delete)
    //   [2] 0xd79f9c  own implementation (rendered above); introduced by N10Reflection11RCustomType26TEmbeddedObjectManipulatorI9QuestDataLi31EEE; deleting destructor (calls operator delete)
    //   [3] 0xd7a314  own implementation (rendered above); introduced by N10Reflection11RCustomType26TEmbeddedObjectManipulatorI9QuestDataLi31EEE
};
