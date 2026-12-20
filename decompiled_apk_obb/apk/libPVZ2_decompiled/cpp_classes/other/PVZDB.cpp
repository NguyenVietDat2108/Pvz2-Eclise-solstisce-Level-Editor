// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZDB | VTable: 0x2377a68 (2 virtual slots) | type_info 0x2377a90
// C++ name: PVZDB
// Inheritance (RTTI primary bases): PVZDB -> N4Sexy13LazySingletonI5PVZDBEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PVZDB : public Sexy_LazySingleton_PVZDB {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_80; // +0x80
    int64_t ptr_98; // +0x98

    // vtable[0] @ 0x5c39a4 (288 bytes, 72 instructions) - deleting destructor (calls operator delete)
    // strings: [" ;\\"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_PVZDB;
        sub_5c456c((this + 144), this->ptr_98);
        sub_5c45c8((this + 120), this->ptr_80);
        x0 = (int64_t)(this->ptr_60);
        if (x0 != 0) {
            this->ptr_68 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_48);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_50);
            if (x21 != x20) {
                x22 = (int64_t)(g_data_0x1c48058);
                do {
                    auto call_5_1 = sub_14d8788();
                    sub_14d89ec(call_5_1, *(int32_t*)((char*)(x21) - 0x18));
                    *(int64_t*)((char*)(x21) - 0x10) = x22;
                    x21 = (int64_t)((x21 - 32));
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_48);
                goto loc_5c3a38;
            }
            x0 = (int64_t)(x20);
            loc_5c3a38:
            this->ptr_50 = x20;
            operator_delete@plt(x0);
        }
        auto call_9_1 = sub_5c44c8((this + 48));
        this->ptr_10 = &vtable_Sexy_Event0;
        x0 = (int64_t)(call_9_1);
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_5c3a90;
            }
            x0 = (int64_t)(x21);
            loc_5c3a90:
            this->ptr_20 = x21;
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
        }
        this->vtable = &vtable_Sexy_LazySingleton_PVZDB;
        *(int64_t*)(&g_data_0x256a0d8) = 0;
        return x0;
        // 0x5c39a4..0x5c3ac4: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x5c3ac4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PVZDB_vfunc_0_0x5c39a4(this);
        return operator_delete@plt(this);
        // 0x5c3ac4..0x5c3ae8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c44c8 (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c44c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_5c4550;
            x22 = (int64_t)(g_data_0x1c48058);
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
                }
                auto call_7_1 = sub_14d8788();
                sub_14d89ec(call_7_1, *(int32_t*)((char*)(x21) - 0x78));
                *(int64_t*)((char*)(x21) - 0x70) = x22;
                x21 = (int64_t)((x21 - 128));
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_5c4554;
        }
        return x0;
        loc_5c4550:
        x0 = (int64_t)(x20);
        loc_5c4554:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x5c44c8..0x5c456c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x5c456c (92 bytes, 23 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c456c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_5c456c(arg0, *(int64_t*)(arg1));
            sub_5c456c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            auto call_1_3 = sub_14d8788();
            sub_14d89ec(call_1_3, *(int32_t*)((char*)(arg1) + 0x30));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x5c456c..0x5c45c8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x5c45c8 (124 bytes, 31 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c45c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_5c45c8(arg0, *(int64_t*)(arg1));
            sub_5c45c8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x90))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0xa0));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x50));
            }
            auto call_5_1 = sub_14d8788();
            sub_14d89ec(call_5_1, *(int32_t*)((char*)(arg1) + 0x30));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x5c45c8..0x5c4644: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (2 slots of 0x2377a68) ---
    //   [0] 0x5c39a4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI5PVZDBEE; deleting destructor (calls operator delete)
    //   [1] 0x5c3ac4  own implementation (rendered above); introduced by N4Sexy13LazySingletonI5PVZDBEE; deleting destructor (calls operator delete)
};
