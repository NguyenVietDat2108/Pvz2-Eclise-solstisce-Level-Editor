// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BoardSaveState | VTable: 0x238d220 (13 virtual slots) | type_info 0x238d290
// C++ name: BoardSaveState
// Inheritance (RTTI primary bases): BoardSaveState -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BoardSaveState : public GameObject {
public:
    // Member Fields (12 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    int64_t ptr_90; // +0x90
    int64_t ptr_98; // +0x98

    // vtable[0] @ 0x6d6b68 (104 bytes, 26 instructions)
    // strings: ["BoardSaveState"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d910));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d910) = call_1_1;
            auto call_1_2 = sub_8add74();
            call_1_1->vfunc_8("BoardSaveState", call_1_2, g_data_0x6d6bd0);
            sub_6d6c10();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d910));
        }
        return x0;
        // 0x6d6b68..0x6d6bd0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6d6ea8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6d6ea8..0x6d6eb0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6d982c (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // strings: ["hkm"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_BoardSaveState;
        sub_6da8c0((this + 176));
        x0 = (int64_t)(this->ptr_90);
        if (x0 != 0) {
            this->ptr_98 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_78);
        if (x0 != 0) {
            this->ptr_80 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_60);
        if (x0 != 0) {
            this->ptr_68 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_48);
        if (x0 != 0) {
            this->ptr_50 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            this->ptr_38 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_18);
        if (x0 != 0) {
            this->ptr_20 = x0;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x6d982c..0x6d98c4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6d98c4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BoardSaveState_vfunc_2_0x6d982c(this);
        return operator_delete@plt(this);
        // 0x6d98c4..0x6d98e8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x6d946c (956 bytes, 239 instructions)
    // strings: ["boarddata","levelmodulemanagerdata"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        GameObject_vfunc_6_0x8ae788();
        auto call_0_2 = sub_ce4d8c();
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5afa28(sp, "boarddata", 9);
        local_18 = 0;
        local_30 = 0;
        local_38 = 0;
        x0 = (int64_t)(((char*)(&local_18) + 16));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_0_2)) + 0x30));
        if (((local_0) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_10;
            *(__int128*)(x0) = *(__int128*)(&local_0);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6d9748;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_6d9548;
                goto loc_6d9558;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_6d9548:
            memcpy@plt(x23, x22, x21);
            loc_6d9558:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        ((auto(*)(...))(x26))(x20, &local_18);
        if (x20 != 0) {
            x8 = (int64_t)(local_48);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_40);
                goto loc_6d95b0;
            }
            x0 = (int64_t)(x20);
            loc_6d95b0:
            operator_delete@plt(x0);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_22_1 = sub_ce4d8c();
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5afa28(sp, "levelmodulemanagerdata", 22);
        local_18 = 0;
        local_30 = 0;
        local_38 = 0;
        x0 = (int64_t)(((char*)(&local_18) + 16));
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(*(int64_t*)((char*)(call_22_1) + 0x3e0));
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(call_22_1) + 0x3e0))) + 0x30));
        if (((local_0) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_10;
            *(__int128*)(x0) = *(__int128*)(&local_0);
        } else {
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_6d974c;
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x19 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x19 != 0) goto loc_6d9684;
                goto loc_6d9694;
            }
            auto call_28_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_28_1);
            loc_6d9684:
            memcpy@plt(x22, x21, x19);
            loc_6d9694:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        ((auto(*)(...))(x24))(x20, &local_18);
        if (x19 != 0) {
            x8 = (int64_t)(local_48);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_40);
                goto loc_6d96ec;
            }
            x0 = (int64_t)(x19);
            loc_6d96ec:
            operator_delete@plt(x0);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return 1;
        loc_6d9748:
        throw_length_error_0x5ac64c();
        loc_6d974c:
        throw_length_error_0x5ac64c();
        // 0x6d946c..0x6d9828: 239 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 75 basic blocks (4 unwind)
    }

    // vtable[11] @ 0x6d9828 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6d9828..0x6d982c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6d6c10 (412 bytes, 103 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d6c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TodSmoothArray";
                x0->vfunc_5(sp, g_data_0x6d6eb0, 16, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "GameplayMetrics";
                x0->vfunc_5(sp, g_data_0x6d70dc, 432, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "BoardSaveState";
                auto vcall_10_1 = x0->vfunc_5(sp, g_data_0x6d8be0, 624, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x6d6c10..0x6d6dac: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x6da8c0 (272 bytes, 68 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6da8c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (*(int64_t*)((char*)(x0) + 0x198) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1a0));
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x18)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x18));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
                goto loc_6da90c;
            }
            x0 = (int64_t)(x21);
            loc_6da90c:
            *(int64_t*)((char*)(arg0) + 0x1a0) = x21;
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x170))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x140))) & 1) != 0) goto loc_6da96c;
            loc_6da924: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x108))) & 1) != 0) goto loc_6da97c;
            loc_6da92c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf0))) & 1) != 0) goto loc_6da98c;
            loc_6da934: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd8))) & 1) != 0) goto loc_6da99c;
            loc_6da93c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) != 0) goto loc_6da9ac;
            loc_6da944: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 1) != 0) goto loc_6da9bc;
            loc_6da94c: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x180));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x140))) & 1) == 0) goto loc_6da924;
        loc_6da96c:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x150));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x108))) & 1) == 0) goto loc_6da92c;
        loc_6da97c:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x118));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf0))) & 1) == 0) goto loc_6da934;
        loc_6da98c:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x100));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd8))) & 1) == 0) goto loc_6da93c;
        loc_6da99c:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) == 0) goto loc_6da944;
        loc_6da9ac:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd0));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa8))) & 1) == 0) goto loc_6da94c;
        loc_6da9bc:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xb8));
        // 0x6da8c0..0x6da9d0: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x238d220) ---
    //   [0] 0x6d6b68  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6d6ea8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6d982c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6d98c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x6d946c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6d9828  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
};
