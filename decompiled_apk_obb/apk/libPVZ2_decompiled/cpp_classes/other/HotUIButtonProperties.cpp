// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotUIButtonProperties | VTable: 0x23c4670 (15 virtual slots) | type_info 0x23c46f0
// C++ name: HotUIButtonProperties
// Inheritance (RTTI primary bases): HotUIButtonProperties -> HotUIWidgetProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class HotUIButtonProperties : public HotUIWidgetProperties {
public:
    // Member Fields (24 RtClass / accessed offsets):
    uint8_t u8_218; // +0x218
    int64_t ptr_228; // +0x228
    uint8_t u8_230; // +0x230
    int64_t ptr_240; // +0x240
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    uint8_t u8_270; // +0x270
    int64_t ptr_280; // +0x280
    uint8_t u8_290; // +0x290
    int64_t ptr_2a0; // +0x2a0
    uint8_t u8_2b8; // +0x2b8
    int64_t ptr_2c8; // +0x2c8
    uint8_t u8_2d0; // +0x2d0
    int64_t ptr_2e0; // +0x2e0
    uint8_t u8_2f0; // +0x2f0
    int64_t ptr_300; // +0x300
    uint8_t u8_308; // +0x308
    int64_t ptr_318; // +0x318
    uint8_t u8_328; // +0x328
    int64_t ptr_338; // +0x338
    uint8_t u8_340; // +0x340
    int64_t ptr_350; // +0x350
    uint8_t u8_358; // +0x358
    int64_t ptr_368; // +0x368

    // vtable[0] @ 0xa39354 (104 bytes, 26 instructions)
    // strings: ["HotUIButtonProperties"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25774d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25774d0) = call_1_1;
            auto call_1_2 = sub_8b7838();
            call_1_1->vfunc_8("HotUIButtonProperties", call_1_2, g_data_0xa393bc);
            sub_a393fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25774d0));
        }
        return x0;
        // 0xa39354..0xa393bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa394c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa394c4..0xa394cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8f63cc (332 bytes, 83 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_HotUIButtonProperties;
        if (((this->u8_358) & 1) == 0) {
            if (((this->u8_340) & 1) != 0) goto loc_8f6474;
            loc_8f63fc: // loop header
            if (((this->u8_328) & 1) != 0) goto loc_8f6484;
            loc_8f6404: // loop header
            if (((this->u8_308) & 1) != 0) goto loc_8f6494;
            loc_8f640c: // loop header
            if (((this->u8_2f0) & 1) != 0) goto loc_8f64a4;
            loc_8f6414: // loop header
            if (((this->u8_2d0) & 1) != 0) goto loc_8f64b4;
            loc_8f641c: // loop header
            if (((this->u8_2b8) & 1) != 0) goto loc_8f64c4;
            loc_8f6424: // loop header
            if (((this->u8_290) & 1) != 0) goto loc_8f64d4;
            loc_8f642c: // loop header
            if (((this->u8_270) & 1) != 0) goto loc_8f64e4;
            loc_8f6434: // loop header
            if (((this->u8_250) & 1) != 0) goto loc_8f64f4;
            loc_8f643c: // loop header
            if (((this->u8_230) & 1) != 0) goto loc_8f6504;
            loc_8f6444: // loop header
            if (((this->u8_218) & 1) != 0) {
                loc_8f644c: // loop header
                operator_delete@plt(this->ptr_228);
            }
            loc_8f6454: // loop header
            return HotUIWidgetProperties_vfunc_2_0x63a0e4(this);
        }
        operator_delete@plt(this->ptr_368);
        if (((this->u8_340) & 1) == 0) goto loc_8f63fc;
        loc_8f6474:
        operator_delete@plt(this->ptr_350);
        if (((this->u8_328) & 1) == 0) goto loc_8f6404;
        loc_8f6484:
        operator_delete@plt(this->ptr_338);
        if (((this->u8_308) & 1) == 0) goto loc_8f640c;
        loc_8f6494:
        operator_delete@plt(this->ptr_318);
        if (((this->u8_2f0) & 1) == 0) goto loc_8f6414;
        loc_8f64a4:
        operator_delete@plt(this->ptr_300);
        if (((this->u8_2d0) & 1) == 0) goto loc_8f641c;
        loc_8f64b4:
        operator_delete@plt(this->ptr_2e0);
        if (((this->u8_2b8) & 1) == 0) goto loc_8f6424;
        loc_8f64c4:
        operator_delete@plt(this->ptr_2c8);
        if (((this->u8_290) & 1) == 0) goto loc_8f642c;
        loc_8f64d4:
        operator_delete@plt(this->ptr_2a0);
        if (((this->u8_270) & 1) == 0) goto loc_8f6434;
        loc_8f64e4:
        operator_delete@plt(this->ptr_280);
        if (((this->u8_250) & 1) == 0) goto loc_8f643c;
        loc_8f64f4:
        operator_delete@plt(this->ptr_260);
        if (((this->u8_230) & 1) == 0) goto loc_8f6444;
        loc_8f6504:
        operator_delete@plt(this->ptr_240);
        if (((this->u8_218) & 1) != 0) goto loc_8f644c;
        goto loc_8f6454;
        // 0x8f63cc..0x8f6518: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa3b8ac (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIButtonProperties_vfunc_2_0x8f63cc(this);
        return operator_delete@plt(this);
        // 0xa3b8ac..0xa3b8d0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xa3b8d0 (104 bytes, 26 instructions)
    // strings: ["HotUIButton"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25774d8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25774d8) = call_1_1;
            auto call_1_2 = sub_8b9b80();
            call_1_1->vfunc_8("HotUIButton", call_1_2, g_data_0xa39e90);
            sub_a39ed0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25774d8));
        }
        return x0;
        // 0xa3b8d0..0xa3b938: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa393fc (200 bytes, 50 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a393fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotUIButtonProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xa394cc, 880, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa393fc..0xa394c4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x23c4670) ---
    //   [0] 0xa39354  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa394c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8f63cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa3b8ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xa3b8d0  own implementation (rendered above); introduced by HotUIWidgetProperties
};
