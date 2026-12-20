// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DynamicTutorialBase | VTable: 0x23b9590 (15 virtual slots) | type_info 0x23b9610
// C++ name: DynamicTutorialBase
// Inheritance (RTTI primary bases): DynamicTutorialBase -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DynamicTutorialBase : public GameSubSystem {
public:
    // vtable[0] @ 0x9a183c (104 bytes, 26 instructions)
    // strings: ["DynamicTutorialBase"]
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575460));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2575460) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("DynamicTutorialBase", call_1_2, g_data_0x9a18a4);
            sub_9a190c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575460));
        }
        return x0;
        // 0x9a183c..0x9a18a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9a19d4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9a19d4..0x9a19dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9a21cc (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DynamicTutorialBase;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x9a21cc..0x9a2200: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9a2200 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DynamicTutorialBase;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x9a2200..0x9a223c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x9a1c90 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ce4d8c(this);
        auto call_0_2 = sub_aa1be0();
        return sub_7dec74(call_0_2, this);
        // 0x9a1c90..0x9a1cb8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7dec74 (356 bytes, 89 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7dec74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x10)) + 0x8));
        if (x0 != 0) {
            x9 = (int64_t)(x0);
            x20 = (int64_t)(x8);
            do {
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x1)) ? (x9 + 8) : x9)));
                x20 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(prev_x9_2) + 0x20)) < (uint64_t)(x1)) ? x20 : prev_x9_2));
            } while (x9 != 0);
            if (x20 != x8) {
                if ((uint64_t)(*(int64_t*)((char*)(x20) + 0x20)) <= (uint64_t)(x1)) {
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    if (x9 != 0) {
                        do {
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)(x9));
                        } while (*(int64_t*)(x8) != 0);
                        goto loc_7ded14;
                    }
                    x8 = (int64_t)(*(int64_t*)((x20 + 0x10)));
                    x9 = (int64_t)((x20 + 0x10));
                    if (*(int64_t*)(x8) != x20) {
                        do {
                            bool cond_9 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                        } while (cond_9);
                    }
                    loc_7ded14:
                    if (*(int64_t*)((char*)(arg0) + 0x8) == x20) {
                        *(int64_t*)((char*)(arg0) + 0x8) = x8;
                    }
                    *(int64_t*)((char*)(arg0) + 0x18) = (x21 - 1);
                    sub_6ab0c0(x0, x20);
                    auto call_12_2 = operator_delete@plt(x20);
                    x0 = (int64_t)(call_12_2);
                }
            }
        }
        if (x21 != 0) {
            if (*(int64_t*)((char*)(arg0) + 0x18) == 0) goto loc_7ded58;
        }
        return x0;
        loc_7ded58:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x40)) + 0x34) = 0;
        auto v16_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28))) >> 4) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x8 = (int64_t)(v16_1);
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5(0);
            x20 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x20 != 0) {
                x21 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(arg0) + 0x28) + x21) - 0x28)))->vfunc_5(0);
                    x20 = (int64_t)((x20 - 1));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != 0);
            }
        }
        return sub_96c79c(*(int64_t*)((char*)(arg0) + 0x48), 0x5fe6a0);
        // 0x7dec74..0x7dedd8: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x9a190c (200 bytes, 50 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a190c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DynamicTutorialBase";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x9a19dc, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x9a190c..0x9a19d4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xaa1be0 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0x6c8);
        // 0xaa1be0..0xaa1be8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23b9590) ---
    //   [0] 0x9a183c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9a19d4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9a21cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x9a2200  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x9a1c90  own implementation (rendered above); introduced by GameObject
    //   [13] 0x7c5784  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
