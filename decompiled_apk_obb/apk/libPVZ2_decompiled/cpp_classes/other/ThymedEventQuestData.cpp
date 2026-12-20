// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ThymedEventQuestData | VTable: 0x24d1fc8 (16 virtual slots) | type_info 0x24d2050
// C++ name: ThymedEventQuestData
// Inheritance (RTTI primary bases): ThymedEventQuestData -> EpicQuestData -> QuestData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ThymedEventQuestData : public EpicQuestData {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8

    // vtable[0] @ 0x13fae68 (104 bytes, 26 instructions)
    // strings: ["ThymedEventQuestData"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ec8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593ec8) = call_1_1;
            auto call_1_2 = sub_6c6fc4();
            call_1_1->vfunc_8("ThymedEventQuestData", call_1_2, g_data_0x13faed0);
            sub_13fafbc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ec8));
        }
        return x0;
        // 0x13fae68..0x13faed0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13fb0fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13fb0fc..0x13fb104: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1400790 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // strings: ["tpl"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ThymedEventQuestData;
        sub_13fcc78((this + 440));
        this->vtable = &vtable_EpicQuestData;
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
                goto loc_140080c;
            }
            x0 = (int64_t)(x20);
            loc_140080c:
            this->ptr_1a8 = x20;
            operator_delete@plt(x0);
        }
        return QuestData_vfunc_2_0x6c90b4(this);
        // 0x1400790..0x1400828: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1400828 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // strings: ["tpl"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ThymedEventQuestData;
        sub_13fcc78((this + 440));
        this->vtable = &vtable_EpicQuestData;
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
                goto loc_14008a4;
            }
            x0 = (int64_t)(x20);
            loc_14008a4:
            this->ptr_1a8 = x20;
            operator_delete@plt(x0);
        }
        QuestData_vfunc_2_0x6c90b4(this);
        return operator_delete@plt(this);
        // 0x1400828..0x14008c8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x13fb584 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_68fd80(this);
        // 0x13fb584..0x13fb588: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x68cf6c (196 bytes, 49 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68cf6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EpicQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x68d038, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x68cf6c..0x68d030: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x68fd80 (176 bytes, 44 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68fd80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca98));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ca98) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ca88));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xa88) = call_2_1;
                auto call_2_2 = sub_1314120();
                call_2_1->vfunc_8("EpicQuest", call_2_2, g_data_0x68cf2c);
                sub_68cf6c();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa88));
            }
            ((auto(*)(...))(x22))(x19, "ThymedEventQuest", x2, g_data_0x68fe34);
            sub_68fe84();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca98));
        }
        return x0;
        // 0x68fd80..0x68fe30: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x68fe84 (192 bytes, 48 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68fe84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ThymedEventQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x68ff4c, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x68fe84..0x68ff44: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6c6fc4 (176 bytes, 44 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c6fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d660));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d660) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "EpicQuestData", x2, g_data_0x6c7078);
            sub_6c7160();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d660));
        }
        return x0;
        // 0x6c6fc4..0x6c7074: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6c7160 (200 bytes, 50 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c7160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EpicQuestData";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x6c7230, 440, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x6c7160..0x6c7228: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13fafbc (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fafbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ThymedEventPrizeNode";
                x0->vfunc_5(sp, g_data_0x13fb104, 64, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ThymedEventQuestData";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x13fb31c, 464, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x13fafbc..0x13fb0fc: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x13fcc78 (248 bytes, 62 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fcc78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x20) goto loc_13fcd50;
            x21 = (int64_t)(&vtable_GeneralAwardSet);
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x22) - 0x8));
                }
                *(int64_t*)((char*)(x22) - 0x38) = x21;
                x23 = (int64_t)((x22 - 64));
                x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x30));
                if (x24 != 0) {
                    x25 = (int64_t)(*(int64_t*)((char*)(x22) - 0x28));
                    if (x25 != x24) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x10));
                            }
                            x26 = (int64_t)((x25 - 64));
                            if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x38))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x25) - 0x28));
                            }
                            x25 = (int64_t)(x26);
                        } while (x24 != x25);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x30));
                        goto loc_13fcd1c;
                    }
                    x0 = (int64_t)(x24);
                    loc_13fcd1c:
                    *(int64_t*)((char*)(x22) - 0x28) = x24;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_13fcd54;
        }
        return x0;
        loc_13fcd50:
        x0 = (int64_t)(x20);
        loc_13fcd54:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x13fcc78..0x13fcd70: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24d1fc8) ---
    //   [0] 0x13fae68  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13fb0fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1400790  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1400828  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x13fb584  own implementation (rendered above); introduced by QuestData
    //   [8] 0x6c5ac4  inherited, implemented by QuestData; introduced by QuestData
    //   [9] 0x6c9284  inherited, implemented by QuestData; introduced by QuestData
    //   [10] 0x6c935c  inherited, implemented by QuestData; introduced by QuestData
    //   [11] 0x6c1b20  inherited, implemented by QuestData; introduced by QuestData
    //   [12] 0x6c0d6c  inherited, implemented by QuestData; introduced by QuestData
    //   [13] 0x6c9364  inherited, implemented by QuestData; introduced by QuestData
    //   [14] 0x6c936c  inherited, implemented by QuestData; introduced by QuestData
    //   [15] 0x6c0dbc  inherited, implemented by QuestData; introduced by QuestData
};
