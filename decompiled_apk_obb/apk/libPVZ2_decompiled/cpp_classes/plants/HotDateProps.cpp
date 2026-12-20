// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HotDateProps | VTable: 0x246db48 (14 virtual slots) | type_info 0x246dbc0
// C++ name: HotDateProps
// Inheritance (RTTI primary bases): HotDateProps -> SweetPotatoProps -> PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: plants (RTTI root PlantPropertySheet)
#pragma once
#include "../../arm64_intrinsics.h"

class HotDateProps : public SweetPotatoProps {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_1f8; // +0x1f8
    int64_t ptr_200; // +0x200

    // vtable[0] @ 0xf437a0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_f436f0(this);
        // 0xf437a0..0xf437a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf439d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf439d8..0xf439e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101f1a8 (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_HotDateProps;
        sub_77c4f8((this + 544));
        this->vtable = &vtable_SweetPotatoProps;
        this->ptr_1e8 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 488));
        x21 = (int64_t)(this->ptr_1f8);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_200);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_1f8);
                goto loc_101f238;
            }
            x0 = (int64_t)(x21);
            loc_101f238:
            this->ptr_200 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return PlantPropertySheet_vfunc_2_0x621274(this);
        // 0x101f1a8..0x101f25c: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101f25c (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_HotDateProps;
        sub_77c4f8((this + 544));
        this->vtable = &vtable_SweetPotatoProps;
        this->ptr_1e8 = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 488));
        x21 = (int64_t)(this->ptr_1f8);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_200);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_1f8);
                goto loc_101f2ec;
            }
            x0 = (int64_t)(x21);
            loc_101f2ec:
            this->ptr_200 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        PlantPropertySheet_vfunc_2_0x621274(this);
        return operator_delete@plt(this);
        // 0x101f25c..0x101f318: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x77c4f8 (328 bytes, 82 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77c4f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = &vtable_DamageInfoProps;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x22 = (int64_t)(&vtable_DamageInfoProps);
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x170) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x150));
        x20 = (int64_t)((arg0 + 288));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x158) = x0;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x120) = &vtable_PropertySheetBase;
        x21 = (int64_t)(&vtable_PropertySheetBase);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x138));
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
                goto loc_77c594;
            }
            x0 = (int64_t)(x23);
            loc_77c594:
            *(int64_t*)((char*)(arg0) + 0x138) = x23;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        *(int64_t*)((arg0 + 0xc0)) = (x22 + 16);
        x0 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xc0)) + 0x48));
        x20 = (int64_t)((arg0 + 0xc0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x110) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0xf8) = x0;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = (x21 + 16);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x22 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
                goto loc_77c618;
            }
            x0 = (int64_t)(x22);
            loc_77c618:
            *(int64_t*)((char*)(arg0) + 0xd8) = x22;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(x20);
        return sub_77dba4(arg0);
        // 0x77c4f8..0x77c640: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0xee32d4 (192 bytes, 48 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee32d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SweetPotatoProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xee339c, 544, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xee32d4..0xee3394: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf436f0 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f436f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587500));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587500) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2587160));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x160) = call_2_1;
                auto call_2_2 = sub_60fcd0();
                call_2_1->vfunc_8("SweetPotatoProps", call_2_2, g_data_0xee322c);
                sub_ee32d4();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x160));
            }
            ((auto(*)(...))(x22))(x19, "HotDateProps", x2, g_data_0xf437a4);
            sub_f437e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587500));
        }
        return x0;
        // 0xf436f0..0xf437a0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xf437e4 (204 bytes, 51 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f437e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HotDateProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf439e0, 928, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf437e4..0xf438b0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x246db48) ---
    //   [0] 0xf437a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf439d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101f1a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101f25c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
