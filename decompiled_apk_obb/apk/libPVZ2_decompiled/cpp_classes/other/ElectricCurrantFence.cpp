// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ElectricCurrantFence | VTable: 0x243b5f8 (13 virtual slots) | type_info 0x2453380
// C++ name: ElectricCurrantFence
// Inheritance (RTTI primary bases): ElectricCurrantFence -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ElectricCurrantFence : public GameObject {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0xe583fc (104 bytes, 26 instructions)
    // strings: ["ElectricCurrantFence"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586670));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586670) = call_1_1;
            auto call_1_2 = sub_8add74();
            call_1_1->vfunc_8("ElectricCurrantFence", call_1_2, g_data_0xe58464);
            sub_e584c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586670));
        }
        return x0;
        // 0xe583fc..0xe58464: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe58594 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe58594..0xe5859c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xe58a64 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ElectricCurrantFence;
        sub_e58af8(this);
        x21 = (int64_t)(this->ptr_20);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_28);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_20);
                goto loc_e58ac0;
            }
            x0 = (int64_t)(x21);
            loc_e58ac0:
            this->ptr_28 = x21;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xe58a64..0xe58af8: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xe58c84 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ElectricCurrantFence_vfunc_2_0xe58a64(this);
        return operator_delete@plt(this);
        // 0xe58c84..0xe58ca8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe584c8 (204 bytes, 51 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e584c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ElectricCurrantFence";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe5859c, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe584c8..0xe58594: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe589f8 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e589f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_e58a4c;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_e58a50;
        }
        return x0;
        loc_e58a4c:
        x0 = (int64_t)(x21);
        loc_e58a50:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xe589f8..0xe58a64: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xe58af8 (396 bytes, 99 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e58af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        loc_e58b2c:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x21 != x20) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
            x21 = (int64_t)((x20 + 8));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x21 != x24) {
                do {
                    sub_14d91c8(x20, (x20 + 8));
                    int64_t prev_x20_4 = x20;
                    x20 = (int64_t)((x20 + 8));
                    x22 = (int64_t)((prev_x20_4 + 8));
                } while (x22 != x24);
                x20 = (int64_t)(x22);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                if (x21 == x20) goto loc_e58ba0;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x20 != x21);
            loc_e58ba0:
            *(int64_t*)((char*)(arg0) + 0x28) = x20;
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_8aeb28(x20);
            goto loc_e58b24;
        }
        if (x21 != x20) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x0 = (int64_t)(call_13_1);
                x21 = (int64_t)((x21 - 8));
            } while (x20 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x20;
        return x0;
        loc_e58b24: // loop header
        auto call_1_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_1_1);
        goto loc_e58b2c;
        // 0xe58af8..0xe58c84: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x243b5f8) ---
    //   [0] 0xe583fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe58594  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xe58a64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xe58c84  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
};
