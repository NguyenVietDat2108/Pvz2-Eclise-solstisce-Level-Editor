// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PresentTypePowerupUse | VTable: 0x24bcb48 (8 virtual slots) | type_info 0x24bcb90
// C++ name: PresentTypePowerupUse
// Inheritance (RTTI primary bases): PresentTypePowerupUse -> PresentType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PresentTypePowerupUse : public PresentType {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_30; // +0x30
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_50; // +0x50
    int64_t ptr_60; // +0x60
    uint8_t u8_70; // +0x70
    int64_t ptr_80; // +0x80
    int32_t i32_88; // +0x88

    // vtable[0] @ 0x12cff80 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12cfed0(this);
        // 0x12cff80..0x12cff84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12d00c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12d00c4..0x12d00cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12d0d10 (180 bytes, 45 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PresentTypePowerupUse;
        if (((this->u8_70) & 1) != 0) {
            operator_delete@plt(this->ptr_80);
        }
        this->vtable = &vtable_PresentType;
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_12d0db0;
            loc_12d0d60: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_12d0d68: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_12d0d70: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->u8_8) & 1) != 0) {
                operator_delete@plt(this->ptr_18);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_12d0d60;
        loc_12d0db0:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) != 0) goto loc_12d0d68;
        goto loc_12d0d70;
        // 0x12d0d10..0x12d0dc4: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12d0dc4 (188 bytes, 47 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PresentTypePowerupUse;
        if (((this->u8_70) & 1) != 0) {
            operator_delete@plt(this->ptr_80);
        }
        this->vtable = &vtable_PresentType;
        if (((this->u8_50) & 1) == 0) {
            if (((this->u8_38) & 1) != 0) goto loc_12d0e6c;
            loc_12d0e14: // loop header
            if (((this->u8_20) & 1) != 0) {
                loc_12d0e1c: // loop header
                operator_delete@plt(this->ptr_30);
            }
            loc_12d0e24: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->u8_8) & 1) != 0) {
                operator_delete@plt(this->ptr_18);
            }
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_60);
        if (((this->u8_38) & 1) == 0) goto loc_12d0e14;
        loc_12d0e6c:
        operator_delete@plt(this->ptr_48);
        if (((this->u8_20) & 1) != 0) goto loc_12d0e1c;
        goto loc_12d0e24;
        // 0x12d0dc4..0x12d0e80: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x12d02c8 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        return sub_1243e68(vcall_2_1, (this + 112), this->i32_88);
        // 0x12d02c8..0x12d0338: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1243e68 (276 bytes, 69 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243e68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x2a8) - *(int64_t*)((char*)(arg0) + 0x2a0)));
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = 0;
            x23 = 0;
            x24 = (int64_t)(((int64_t)(x8) >> 5));
            x25 = (int64_t)((x21 + 16));
            x26 = (int64_t)(v1_1);
            x27 = 0x100000000;
            loc_1243ec4: // loop header
            x8 = (int64_t)(*(uint8_t*)((char*)(x25) - 0x10));
            if (((x8) & 1) == 0) {
                x0 = (int64_t)((x25 - 15));
                x28 = (int64_t)(((uint64_t)(x8) >> 1));
            } else {
                x0 = (int64_t)(*(int64_t*)(x25));
                x28 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
            }
            if ((((uint64_t)(x26) < (uint64_t)(x28)) ? x26 : x28) != 0) {
                auto call_6_1 = memcmp@plt(x0, x20);
                if (((int32_t)(call_6_1)) != 0) goto loc_1243efc;
            }
            if (x28 != x26) {
                loc_1243efc:
                x22 = (int64_t)((x22 + x27));
                x23 = (int64_t)((x23 + 1));
                x25 = (int64_t)((x25 + 32));
                if ((uint64_t)(x24) > (uint64_t)(x23)) goto loc_1243ec4;
                goto loc_1243f2c;
            }
            if ((((int32_t)x23) & (1ULL << 31)) == 0) {
                auto v11_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)((x21 + ((int64_t)(x22) >> 27))) + 0x18))) + ((int32_t)x19)))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)((x21 + ((int64_t)(x22) >> 27))) + 0x18))) + ((int32_t)x19))))) >> 31)));
                *(int32_t*)((char*)((x21 + ((int64_t)(x22) >> 27))) + 0x18) = ((int32_t)(v11_1));
            }
        }
        loc_1243f2c:
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x1243e68..0x1243f7c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x12cef88 (200 bytes, 50 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cef88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PresentType";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12cf058, 112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12cef88..0x12cf050: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12cfed0 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12cfed0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fda0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258fda0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258fd88));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xd88) = call_2_1;
                auto call_2_2 = sub_9c69dc();
                call_2_1->vfunc_8("PresentType", call_2_2, g_data_0x12cef1c);
                sub_12cef88();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd88));
            }
            ((auto(*)(...))(x22))(x19, "PresentTypePowerupUse", x2, g_data_0x12cff84);
            sub_12cfffc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fda0));
        }
        return x0;
        // 0x12cfed0..0x12cff80: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12cfffc (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cfffc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PresentTypePowerupUse";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12d00cc, 144, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12cfffc..0x12d00c4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (8 slots of 0x24bcb48) ---
    //   [0] 0x12cff80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12d00c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12d0d10  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12d0dc4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x12d02c8  own implementation (rendered above); introduced by PresentType
};
