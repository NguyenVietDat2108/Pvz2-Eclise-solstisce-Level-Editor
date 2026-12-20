// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MetricsCollector | VTable: 0x23a4370 (2 virtual slots) | type_info 0x23a44d8
// C++ name: MetricsCollector
// Inheritance (RTTI primary bases): MetricsCollector
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MetricsCollector {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    int64_t ptr_228; // +0x228
    int64_t ptr_230; // +0x230

    // vtable[0] @ 0x8372a8 (208 bytes, 52 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MetricsCollector;
        x20 = (int64_t)(this->ptr_228);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_230);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_228);
                goto loc_83730c;
            }
            x0 = (int64_t)(x20);
            loc_83730c:
            this->ptr_230 = x20;
            operator_delete@plt(x0);
        }
        auto call_9_1 = sub_6da8c0((this + 104));
        x0 = (int64_t)(call_9_1);
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_837354;
            loc_83732c: // loop header
            if (((this->u8_20) & 1) != 0) goto loc_837364;
            loc_837334: // loop header
            return x0;
        }
        auto call_13_1 = operator_delete@plt(this->ptr_60);
        x0 = (int64_t)(call_13_1);
        if (((this->u8_38) & 1) == 0) goto loc_83732c;
        loc_837354:
        auto call_14_1 = operator_delete@plt(this->ptr_48);
        x0 = (int64_t)(call_14_1);
        if (((this->u8_20) & 1) == 0) goto loc_837334;
        loc_837364:
        return operator_delete@plt(this->ptr_30);
        // 0x8372a8..0x837378: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x837378 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MetricsCollector_vfunc_0_0x8372a8(this);
        return operator_delete@plt(this);
        // 0x837378..0x83739c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // --- Complete Virtual Slot Table (2 slots of 0x23a4370) ---
    //   [0] 0x8372a8  own implementation (rendered above); introduced by MetricsCollector; deleting destructor (calls operator delete)
    //   [1] 0x837378  own implementation (rendered above); introduced by MetricsCollector; deleting destructor (calls operator delete)
};
