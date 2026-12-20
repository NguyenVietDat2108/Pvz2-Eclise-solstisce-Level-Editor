// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GlobalSaveData | VTable: 0x24d81d8 (7 virtual slots) | type_info 0x24d8210
// C++ name: GlobalSaveData
// Inheritance (RTTI primary bases): GlobalSaveData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GlobalSaveData : public Sexy_RtObject {
public:
    // Member Fields (21 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    int64_t ptr_a0; // +0xa0
    uint8_t u8_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    uint8_t u8_e0; // +0xe0
    int64_t ptr_f0; // +0xf0
    int64_t ptr_118; // +0x118
    int64_t ptr_120; // +0x120
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138

    // vtable[0] @ 0x1451428 (104 bytes, 26 instructions)
    // strings: ["GlobalSaveData"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595270));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2595270) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("GlobalSaveData", call_1_2, g_data_0x1451490);
            sub_1451544();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595270));
        }
        return x0;
        // 0x1451428..0x1451490: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1451920 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1451920..0x1451928: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x145a160 (492 bytes, 123 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_GlobalSaveData;
        x21 = (int64_t)(this->ptr_130);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_138);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x38)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x38));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_130);
                goto loc_145a1bc;
            }
            x0 = (int64_t)(x21);
            loc_145a1bc:
            this->ptr_138 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_118);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_120);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0xa8)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0xa8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_118);
                goto loc_145a1fc;
            }
            x0 = (int64_t)(x21);
            loc_145a1fc:
            this->ptr_120 = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_e0) & 1) != 0) {
            operator_delete@plt(this->ptr_f0);
        }
        if (((this->u8_c8) & 1) != 0) {
            operator_delete@plt(this->ptr_d8);
        }
        sub_5c95e4((this + 152), this->ptr_a0);
        x20 = (int64_t)(this->ptr_80);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_88);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_80);
                goto loc_145a270;
            }
            x0 = (int64_t)(x20);
            loc_145a270:
            this->ptr_88 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_68);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_70);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_68);
                goto loc_145a2b8;
            }
            x0 = (int64_t)(x20);
            loc_145a2b8:
            this->ptr_70 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_50);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_58);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_50);
                goto loc_145a300;
            }
            x0 = (int64_t)(x20);
            loc_145a300:
            this->ptr_58 = x20;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_38);
        if (x0 != 0) {
            this->ptr_40 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_20);
        if (x0 != 0) {
            this->ptr_28 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            this->ptr_10 = x0;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x145a160..0x145a34c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 50 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x145a34c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GlobalSaveData_vfunc_2_0x145a160(this);
        return operator_delete@plt(this);
        // 0x145a34c..0x145a370: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1451544 (988 bytes, 247 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1451544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_18 = 26;
        local_0 = 0;
        local_8 = 0;
        std::string sso_18 = "notdetermined";
        local_30 = 0;
        sub_5baa34(sp, &sso_18);
        sso_18 = "restricted";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        sso_18 = "authorized";
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                sso_18 = "AppTrackingStatus";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_14517f0;
            }
            x0 = (int64_t)(x20);
            loc_14517f0:
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_1624024();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_18 = "GlobalSaveData";
                auto vcall_29_1 = x0->vfunc_5(&sso_18, g_data_0x1451928, 360, 0);
                x0 = (int64_t)(vcall_29_1);
            }
        }
        return x0;
        // 0x1451544..0x1451920: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24d81d8) ---
    //   [0] 0x1451428  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1451920  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x145a160  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x145a34c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
