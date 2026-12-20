// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SettingsNews::SettingsNewsData | VTable: 0x24d2b40 (7 virtual slots) | type_info 0x24d2b80
// C++ name: SettingsNews::SettingsNewsData
// Inheritance (RTTI primary bases): SettingsNews::SettingsNewsData -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SettingsNews_SettingsNewsData : public ObjectTypeDescriptor {
public:
    // Member Fields (4 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x140c130 (104 bytes, 26 instructions)
    // strings: ["SettingsNewsData"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593f68));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2593f68) = call_1_1;
            auto call_1_2 = sub_9c69dc();
            call_1_1->vfunc_8("SettingsNewsData", call_1_2, g_data_0x140c198);
            sub_140c1f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593f68));
        }
        return x0;
        // 0x140c130..0x140c198: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x140c390 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x140c390..0x140c398: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x140d6e0 (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_SettingsNews_SettingsNewsData;
        x20 = (int64_t)(this->ptr_20);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_28);
            if (x21 != x20) {
                do {
                    sub_140e484((x21 - 24), *(int64_t*)((char*)(x21) - 0x10));
                    x22 = (int64_t)((x21 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_20);
                goto loc_140d750;
            }
            x0 = (int64_t)(x20);
            loc_140d750:
            this->ptr_28 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x140d6e0..0x140d78c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x140d78c (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_SettingsNews_SettingsNewsData;
        x20 = (int64_t)(this->ptr_20);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_28);
            if (x21 != x20) {
                do {
                    sub_140e484((x21 - 24), *(int64_t*)((char*)(x21) - 0x10));
                    x22 = (int64_t)((x21 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_20);
                goto loc_140d7fc;
            }
            x0 = (int64_t)(x20);
            loc_140d7fc:
            this->ptr_28 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x140d78c..0x140d840: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x140c1f4 (412 bytes, 103 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140c1f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "NewsLocalizedEntry";
                x0->vfunc_5(sp, g_data_0x140c398, 48, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "NewsEntry";
                x0->vfunc_5(sp, g_data_0x140c510, 64, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "SettingsNewsData";
                auto vcall_10_1 = x0->vfunc_5(sp, g_data_0x140c7d0, 56, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x140c1f4..0x140c390: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x140e484 (144 bytes, 36 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140e484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_140e484(arg0, *(int64_t*)(arg1));
            sub_140e484(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50))) & 1) != 0) goto loc_140e4f0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) != 0) goto loc_140e500;
            loc_140e4c4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                loc_140e4cc: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            loc_140e4d4: // loop header
            return operator_delete@plt(arg1);
        }
        return x0;
        loc_140e4f0:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x60));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) == 0) goto loc_140e4c4;
        loc_140e500:
        operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x48));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) goto loc_140e4cc;
        goto loc_140e4d4;
        // 0x140e484..0x140e514: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24d2b40) ---
    //   [0] 0x140c130  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x140c390  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x140d6e0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x140d78c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
