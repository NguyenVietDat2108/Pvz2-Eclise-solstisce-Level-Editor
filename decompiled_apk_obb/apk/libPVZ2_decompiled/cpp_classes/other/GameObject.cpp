// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GameObject | VTable: 0x23aa3b0 (13 virtual slots) | type_info 0x23aa420
// C++ name: GameObject
// Inheritance (RTTI primary bases): GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class GameObject : public Sexy_RtObject {
public:
    // vtable[0] @ 0x8adddc (104 bytes, 26 instructions)
    // strings: ["GameObject"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d70));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2572d70) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("GameObject", call_1_2, g_data_0x8ade44);
            sub_8adeac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572d70));
        }
        return x0;
        // 0x8adddc..0x8ade44: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8adffc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8adffc..0x8ae004: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8ae3f4 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GameObject;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        RtWeakPtr_Reset_0x14d9154((this + 8));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x8ae3f4..0x8ae45c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x8ae45c (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GameObject;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        RtWeakPtr_Reset_0x14d9154((this + 8));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x8ae45c..0x8ae4cc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[6] @ 0x8ae788 (668 bytes, 167 instructions)
    // strings: ["objdata"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        local_0 = 0;
        local_10 = 0;
        sub_5afa28(sp, "objdata", 7);
        local_18 = 0;
        local_38 = 0;
        x0 = (int64_t)(((char*)(&local_18) + 16));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (((local_0) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = local_10;
            *(__int128*)(x0) = *(__int128*)(&local_0);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_8ae994;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_8ae854;
                goto loc_8ae864;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_8ae854:
            memcpy@plt(x23, x22, x21);
            loc_8ae864:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_40 = 0;
        local_48 = 0;
        Sexy_RtObject_vfunc_6_0x163a0f4(this, &local_18);
        if (x21 != 0) {
            x8 = (int64_t)(local_48);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_40);
                goto loc_8ae8bc;
            }
            x0 = (int64_t)(x21);
            loc_8ae8bc:
            operator_delete@plt(x0);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x8)) + 0x10))) != 0) {
            auto vcall_23_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x8add70);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_23_1));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_23_1) + 0x8));
            if (x21 != x22) {
                do {
                    x21->vfunc_5(this);
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
        }
        return 1;
        loc_8ae994:
        throw_length_error_0x5ac64c();
        // 0x8ae788..0x8aea24: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 48 basic blocks (2 unwind)
    }

    // vtable[7] @ 0x5b20fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b20fc..0x5b2100: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x5b2100 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b2100..0x5b2104: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x5b2104 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b2104..0x5b2108: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x5b0630 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b0630..0x5b0634: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x5b2108 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b2108..0x5b210c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x5b210c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b210c..0x5b2110: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x23aa3b0) ---
    //   [0] 0x8adddc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8adffc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8ae3f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x8ae45c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  own implementation (rendered above); introduced by Sexy::RtObject
    //   [7] 0x5b20fc  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  own implementation (rendered above); introduced by GameObject
    //   [9] 0x5b2104  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  own implementation (rendered above); introduced by GameObject
    //   [11] 0x5b2108  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5b210c  own implementation (rendered above); introduced by GameObject
};
