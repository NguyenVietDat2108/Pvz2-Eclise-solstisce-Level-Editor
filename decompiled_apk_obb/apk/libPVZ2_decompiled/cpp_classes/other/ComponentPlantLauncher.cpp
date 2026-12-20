// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentPlantLauncher | VTable: 0x23a19a0 (13 virtual slots) | type_info 0x23a1a10
// C++ name: ComponentPlantLauncher
// Inheritance (RTTI primary bases): ComponentPlantLauncher -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentPlantLauncher : public GameObject {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_118; // +0x118
    int64_t ptr_128; // +0x128

    // vtable[0] @ 0x815864 (104 bytes, 26 instructions)
    // strings: ["ComponentPlantLauncher"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571900));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2571900) = call_1_1;
            auto call_1_2 = sub_8add74();
            call_1_1->vfunc_8("ComponentPlantLauncher", call_1_2, g_data_0x8158cc);
            sub_8159b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2571900));
        }
        return x0;
        // 0x815864..0x8158cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x815a70 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x815a70..0x815a78: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8185e8 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ComponentPlantLauncher;
        if (((this->u8_118) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        RtWeakPtr_Reset_0x14d9154((this + 32));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x8185e8..0x818630: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x818630 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ComponentPlantLauncher;
        if (((this->u8_118) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        RtWeakPtr_Reset_0x14d9154((this + 32));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x818630..0x818680: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x816b4c (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        // 0x816b4c..0x816b94: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8159b0 (192 bytes, 48 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8159b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ComponentPlantLauncher";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x815a78, 304, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8159b0..0x815a70: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x23a19a0) ---
    //   [0] 0x815864  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x815a70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8185e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x818630  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x816b4c  own implementation (rendered above); introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
};
