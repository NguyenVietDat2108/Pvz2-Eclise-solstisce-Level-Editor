// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ChosenPlantsLevelQuestData | VTable: 0x238bf48 (16 virtual slots) | type_info 0x238bfd0
// C++ name: ChosenPlantsLevelQuestData
// Inheritance (RTTI primary bases): ChosenPlantsLevelQuestData -> QuestData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ChosenPlantsLevelQuestData : public QuestData {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint8_t u8_1a0; // +0x1a0
    int64_t ptr_1b0; // +0x1b0
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    uint8_t u8_1d0; // +0x1d0
    int64_t ptr_1e0; // +0x1e0

    // vtable[0] @ 0x6c86c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6c8614(this);
        // 0x6c86c4..0x6c86c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6c8898 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6c8898..0x6c88a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6ca5e0 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // strings: ["Ćl"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ChosenPlantsLevelQuestData;
        if (((this->u8_1d0) & 1) != 0) {
            operator_delete@plt(this->ptr_1e0);
        }
        x20 = (int64_t)(this->ptr_1b8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_1c0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_1b8);
                goto loc_6ca654;
            }
            x0 = (int64_t)(x20);
            loc_6ca654:
            this->ptr_1c0 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_1a0) & 1) != 0) {
            operator_delete@plt(this->ptr_1b0);
        }
        return QuestData_vfunc_2_0x6c90b4(this);
        // 0x6ca5e0..0x6ca680: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6ca680 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // strings: ["Ćl"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ChosenPlantsLevelQuestData;
        if (((this->u8_1d0) & 1) != 0) {
            operator_delete@plt(this->ptr_1e0);
        }
        x20 = (int64_t)(this->ptr_1b8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_1c0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_1b8);
                goto loc_6ca6f4;
            }
            x0 = (int64_t)(x20);
            loc_6ca6f4:
            this->ptr_1c0 = x20;
            operator_delete@plt(x0);
        }
        if (((this->u8_1a0) & 1) != 0) {
            operator_delete@plt(this->ptr_1b0);
        }
        QuestData_vfunc_2_0x6c90b4(this);
        return operator_delete@plt(this);
        // 0x6ca680..0x6ca728: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6c8b98 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_884a4c(this);
        // 0x6c8b98..0x6c8b9c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x6c8b9c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1429ba8(this);
        return sub_d95a2c(call_0_1, (this + 416));
        // 0x6c8b9c..0x6c8bc0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6c8614 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c8614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d688));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d688) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x5d0) = call_2_1;
                auto call_2_2 = sub_1639f80();
                call_2_1->vfunc_8("QuestData", call_2_2, g_data_0x6bd6fc);
                sub_6bd704();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d0));
            }
            ((auto(*)(...))(x22))(x19, "ChosenPlantsLevelQuestData", x2, g_data_0x6c86c8);
            sub_6c87b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d688));
        }
        return x0;
        // 0x6c8614..0x6c86c4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6c87b8 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c87b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ChosenPlantsLevelQuestData") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ChosenPlantsLevelQuestData");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x6c88a0, 488, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6c87b8..0x6c8898: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x884a4c (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_884a4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572520));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572520) = call_1_1;
            auto call_1_2 = sub_1314120();
            call_1_1->vfunc_8("ChosenPlantsLevelQuest", call_1_2, g_data_0x884b1c);
            sub_884b6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572520));
        }
        return x0;
        // 0x884a4c..0x884ab4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x884b6c (192 bytes, 48 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_884b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ChosenPlantsLevelQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x884c34, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x884b6c..0x884c2c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x238bf48) ---
    //   [0] 0x6c86c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6c8898  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6ca5e0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6ca680  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x6c8b98  own implementation (rendered above); introduced by QuestData
    //   [8] 0x6c5ac4  inherited, implemented by QuestData; introduced by QuestData
    //   [9] 0x6c9284  inherited, implemented by QuestData; introduced by QuestData
    //   [10] 0x6c935c  inherited, implemented by QuestData; introduced by QuestData
    //   [11] 0x6c1b20  inherited, implemented by QuestData; introduced by QuestData
    //   [12] 0x6c0d6c  inherited, implemented by QuestData; introduced by QuestData
    //   [13] 0x6c8b9c  own implementation (rendered above); introduced by QuestData
    //   [14] 0x6c936c  inherited, implemented by QuestData; introduced by QuestData
    //   [15] 0x6c0dbc  inherited, implemented by QuestData; introduced by QuestData
};
