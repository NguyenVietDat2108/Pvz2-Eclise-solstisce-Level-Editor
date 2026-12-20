// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BuyProductQuestData | VTable: 0x238be98 (16 virtual slots) | type_info 0x238bf20
// C++ name: BuyProductQuestData
// Inheritance (RTTI primary bases): BuyProductQuestData -> QuestData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BuyProductQuestData : public QuestData {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8

    // vtable[0] @ 0x6c6768 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_6c66b8(this);
        // 0x6c6768..0x6c676c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6c691c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6c691c..0x6c6924: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6ca4d8 (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // strings: ["hgl"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_BuyProductQuestData;
        x20 = (int64_t)(this->ptr_1a0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_1a8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_1a0);
                goto loc_6ca53c;
            }
            x0 = (int64_t)(x20);
            loc_6ca53c:
            this->ptr_1a8 = x20;
            operator_delete@plt(x0);
        }
        return QuestData_vfunc_2_0x6c90b4(this);
        // 0x6ca4d8..0x6ca558: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6ca558 (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // strings: ["hgl"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_BuyProductQuestData;
        x20 = (int64_t)(this->ptr_1a0);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_1a8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_1a0);
                goto loc_6ca5bc;
            }
            x0 = (int64_t)(x20);
            loc_6ca5bc:
            this->ptr_1a8 = x20;
            operator_delete@plt(x0);
        }
        QuestData_vfunc_2_0x6c90b4(this);
        return operator_delete@plt(this);
        // 0x6ca558..0x6ca5e0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x6c6af4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_109024c(this);
        // 0x6c6af4..0x6c6af8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6c66b8 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto sub_6c66b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d650));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d650) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "BuyProductQuestData", x2, g_data_0x6c676c);
            sub_6c6854();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d650));
        }
        return x0;
        // 0x6c66b8..0x6c6768: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6c6854 (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c6854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BuyProductQuestData";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x6c6924, 440, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6c6854..0x6c691c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x109024c (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_109024c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589c28));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589c28) = call_1_1;
            auto call_1_2 = sub_1314120();
            call_1_1->vfunc_8("BuyProductQuest", call_1_2, g_data_0x109031c);
            sub_109036c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589c28));
        }
        return x0;
        // 0x109024c..0x10902b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x109036c (196 bytes, 49 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109036c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BuyProductQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1090438, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x109036c..0x1090430: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x238be98) ---
    //   [0] 0x6c6768  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6c691c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6ca4d8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6ca558  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x6c6af4  own implementation (rendered above); introduced by QuestData
    //   [8] 0x6c5ac4  inherited, implemented by QuestData; introduced by QuestData
    //   [9] 0x6c9284  inherited, implemented by QuestData; introduced by QuestData
    //   [10] 0x6c935c  inherited, implemented by QuestData; introduced by QuestData
    //   [11] 0x6c1b20  inherited, implemented by QuestData; introduced by QuestData
    //   [12] 0x6c0d6c  inherited, implemented by QuestData; introduced by QuestData
    //   [13] 0x6c9364  inherited, implemented by QuestData; introduced by QuestData
    //   [14] 0x6c936c  inherited, implemented by QuestData; introduced by QuestData
    //   [15] 0x6c0dbc  inherited, implemented by QuestData; introduced by QuestData
};
