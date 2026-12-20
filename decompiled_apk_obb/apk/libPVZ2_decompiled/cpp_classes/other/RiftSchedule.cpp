// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RiftSchedule | VTable: 0x24cbde8 (14 virtual slots) | type_info 0x24cbe60
// C++ name: RiftSchedule
// Inheritance (RTTI primary bases): RiftSchedule -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RiftSchedule : public PropertySheetBase {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x13a08c0 (104 bytes, 26 instructions)
    // strings: ["RiftSchedule"]
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2592db0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2592db0) = call_1_1;
            auto call_1_2 = sub_d1faf8();
            call_1_1->vfunc_8("RiftSchedule", call_1_2, g_data_0x13a0928);
            sub_13a0984();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2592db0));
        }
        return x0;
        // 0x13a08c0..0x13a0928: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13a0b28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13a0b28..0x13a0b30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13a36b0 (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_RiftSchedule;
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_30);
            if (x20 != x21) {
                do {
                    sub_13a4fe4((x20 - 256));
                    x20 = (int64_t)((x20 - 256));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_28);
                goto loc_13a3708;
            }
            x0 = (int64_t)(x21);
            loc_13a3708:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_13a3760;
            }
            x0 = (int64_t)(x20);
            loc_13a3760:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x13a36b0..0x13a377c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13a377c (212 bytes, 53 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_RiftSchedule;
        x21 = (int64_t)(this->ptr_28);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_30);
            if (x20 != x21) {
                do {
                    sub_13a4fe4((x20 - 256));
                    x20 = (int64_t)((x20 - 256));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_28);
                goto loc_13a37d4;
            }
            x0 = (int64_t)(x21);
            loc_13a37d4:
            this->ptr_30 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_13a382c;
            }
            x0 = (int64_t)(x20);
            loc_13a382c:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x13a377c..0x13a3850: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x13a0984 (420 bytes, 105 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a0984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RiftSubEventDefinition";
                x0->vfunc_5(sp, g_data_0x13a0b30, 40, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "RiftEventDefinition";
                x0->vfunc_5(sp, g_data_0x13a0d10, 0x100, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "RiftSchedule";
                auto vcall_10_1 = x0->vfunc_5(sp, g_data_0x13a141c, 64, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x13a0984..0x13a0b28: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x13a4fe4 (336 bytes, 84 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13a4fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0xe8))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd0))) & 1) != 0) goto loc_13a5068;
            loc_13a5008: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) != 0) goto loc_13a5078;
            loc_13a5010: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) & 1) != 0) goto loc_13a5088;
            loc_13a5018: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) & 1) != 0) goto loc_13a5098;
            loc_13a5020: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) != 0) goto loc_13a50a8;
            loc_13a5028: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x58))) & 1) != 0) goto loc_13a50b8;
            loc_13a5030: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x40))) & 1) != 0) goto loc_13a50c8;
            loc_13a5038: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x20 != 0) goto loc_13a50d8;
            loc_13a5040: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) != 0) goto loc_13a5120;
            loc_13a5048: // loop header
            return x0;
        }
        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xf8));
        x0 = (int64_t)(call_11_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd0))) & 1) == 0) goto loc_13a5008;
        loc_13a5068:
        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xe0));
        x0 = (int64_t)(call_12_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) & 1) == 0) goto loc_13a5010;
        loc_13a5078:
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc8));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) & 1) == 0) goto loc_13a5018;
        loc_13a5088:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xb0));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) & 1) == 0) goto loc_13a5020;
        loc_13a5098:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x98));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x70))) & 1) == 0) goto loc_13a5028;
        loc_13a50a8:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x80));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x58))) & 1) == 0) goto loc_13a5030;
        loc_13a50b8:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x68));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x40))) & 1) == 0) goto loc_13a5038;
        loc_13a50c8:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x50));
        x0 = (int64_t)(call_18_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 == 0) goto loc_13a5040;
        loc_13a50d8:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 != x20) {
            do {
                x21 = (int64_t)((x8 - 40));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            goto loc_13a5110;
        }
        x0 = (int64_t)(x20);
        loc_13a5110:
        *(int64_t*)((char*)(arg0) + 0x30) = x20;
        auto call_25_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_25_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) == 0) goto loc_13a5048;
        loc_13a5120:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x20));
        // 0x13a4fe4..0x13a5134: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24cbde8) ---
    //   [0] 0x13a08c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13a0b28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13a36b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13a377c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
